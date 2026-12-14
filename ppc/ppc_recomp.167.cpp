#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82C94190"))) PPC_WEAK_FUNC(sub_82C94190);
PPC_FUNC_IMPL(__imp__sub_82C94190) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8238e9a0
	ctx.lr = 0x82C941A8;
	sub_8238E9A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c941b8
	if (cr0.eq) goto loc_82C941B8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8238ea98
	ctx.lr = 0x82C941B8;
	sub_8238EA98(ctx, base);
loc_82C941B8:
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

__attribute__((alias("__imp__sub_82C941CC"))) PPC_WEAK_FUNC(sub_82C941CC);
PPC_FUNC_IMPL(__imp__sub_82C941CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C941D0"))) PPC_WEAK_FUNC(sub_82C941D0);
PPC_FUNC_IMPL(__imp__sub_82C941D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// bl 0x821b3ab8
	ctx.lr = 0x82C941E8;
	sub_821B3AB8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82a38970
	ctx.lr = 0x82C941F0;
	sub_82A38970(ctx, base);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
	// ld r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94214"))) PPC_WEAK_FUNC(sub_82C94214);
PPC_FUNC_IMPL(__imp__sub_82C94214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C94218"))) PPC_WEAK_FUNC(sub_82C94218);
PPC_FUNC_IMPL(__imp__sub_82C94218) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// stb r3,6129(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6129, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94224"))) PPC_WEAK_FUNC(sub_82C94224);
PPC_FUNC_IMPL(__imp__sub_82C94224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C94228"))) PPC_WEAK_FUNC(sub_82C94228);
PPC_FUNC_IMPL(__imp__sub_82C94228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9423c
	if (cr6.eq) goto loc_82C9423C;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
loc_82C9423C:
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// addi r3,r11,31128
	ctx.r3.s64 = ctx.r11.s64 + 31128;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94248"))) PPC_WEAK_FUNC(sub_82C94248);
PPC_FUNC_IMPL(__imp__sub_82C94248) {
	PPC_FUNC_PROLOGUE();
	// b 0x821b5d68
	sub_821B5D68(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9424C"))) PPC_WEAK_FUNC(sub_82C9424C);
PPC_FUNC_IMPL(__imp__sub_82C9424C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C94250"))) PPC_WEAK_FUNC(sub_82C94250);
PPC_FUNC_IMPL(__imp__sub_82C94250) {
	PPC_FUNC_PROLOGUE();
	// b 0x821b5ab8
	sub_821B5AB8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C94254"))) PPC_WEAK_FUNC(sub_82C94254);
PPC_FUNC_IMPL(__imp__sub_82C94254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C94258"))) PPC_WEAK_FUNC(sub_82C94258);
PPC_FUNC_IMPL(__imp__sub_82C94258) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,252
	ctx.r4.s64 = 252;
	// li r3,255
	ctx.r3.s64 = 255;
	// bl 0x82a38858
	ctx.lr = 0x82C94274;
	sub_82A38858(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82c942a0
	if (!cr0.eq) goto loc_82C942A0;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82c942b8
	if (!cr6.eq) goto loc_82C942B8;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,251
	ctx.r4.s64 = 251;
	// li r3,255
	ctx.r3.s64 = 255;
	// bl 0x82a38858
	ctx.lr = 0x82C94298;
	sub_82A38858(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c942a8
	if (cr0.eq) goto loc_82C942A8;
loc_82C942A0:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82c942b8
	goto loc_82C942B8;
loc_82C942A8:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
loc_82C942B8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C942C8"))) PPC_WEAK_FUNC(sub_82C942C8);
PPC_FUNC_IMPL(__imp__sub_82C942C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,220
	ctx.r4.s64 = 220;
	// li r3,255
	ctx.r3.s64 = 255;
	// bl 0x82a38858
	ctx.lr = 0x82C942E4;
	sub_82A38858(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c942f4
	if (cr0.eq) goto loc_82C942F4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c94300
	goto loc_82C94300;
loc_82C942F4:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82C94300:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94310"))) PPC_WEAK_FUNC(sub_82C94310);
PPC_FUNC_IMPL(__imp__sub_82C94310) {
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
	// bl 0x823bc0f8
	ctx.lr = 0x82C94320;
	sub_823BC0F8(ctx, base);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9433C"))) PPC_WEAK_FUNC(sub_82C9433C);
PPC_FUNC_IMPL(__imp__sub_82C9433C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C94340"))) PPC_WEAK_FUNC(sub_82C94340);
PPC_FUNC_IMPL(__imp__sub_82C94340) {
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
	// bl 0x823bc0f8
	ctx.lr = 0x82C94350;
	sub_823BC0F8(ctx, base);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9436C"))) PPC_WEAK_FUNC(sub_82C9436C);
PPC_FUNC_IMPL(__imp__sub_82C9436C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C94370"))) PPC_WEAK_FUNC(sub_82C94370);
PPC_FUNC_IMPL(__imp__sub_82C94370) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r3,50
	ctx.r9.s64 = ctx.r3.s64 + 50;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r7,16
	ctx.r7.s64 = 16;
	// sth r11,4(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4, ctx.r11.u16);
	// sth r11,6(r3)
	PPC_STORE_U16(ctx.r3.u32 + 6, ctx.r11.u16);
	// sth r11,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r11.u16);
	// sth r11,10(r3)
	PPC_STORE_U16(ctx.r3.u32 + 10, ctx.r11.u16);
	// sth r11,12(r3)
	PPC_STORE_U16(ctx.r3.u32 + 12, ctx.r11.u16);
	// sth r11,14(r3)
	PPC_STORE_U16(ctx.r3.u32 + 14, ctx.r11.u16);
	// sth r11,16(r3)
	PPC_STORE_U16(ctx.r3.u32 + 16, ctx.r11.u16);
	// sth r11,18(r3)
	PPC_STORE_U16(ctx.r3.u32 + 18, ctx.r11.u16);
	// sth r11,20(r3)
	PPC_STORE_U16(ctx.r3.u32 + 20, ctx.r11.u16);
	// sth r11,22(r3)
	PPC_STORE_U16(ctx.r3.u32 + 22, ctx.r11.u16);
	// sth r11,24(r3)
	PPC_STORE_U16(ctx.r3.u32 + 24, ctx.r11.u16);
	// sth r11,26(r3)
	PPC_STORE_U16(ctx.r3.u32 + 26, ctx.r11.u16);
	// sth r11,28(r3)
	PPC_STORE_U16(ctx.r3.u32 + 28, ctx.r11.u16);
	// sth r11,30(r3)
	PPC_STORE_U16(ctx.r3.u32 + 30, ctx.r11.u16);
	// sth r11,32(r3)
	PPC_STORE_U16(ctx.r3.u32 + 32, ctx.r11.u16);
	// sth r11,34(r3)
	PPC_STORE_U16(ctx.r3.u32 + 34, ctx.r11.u16);
	// sth r11,36(r3)
	PPC_STORE_U16(ctx.r3.u32 + 36, ctx.r11.u16);
	// sth r11,38(r3)
	PPC_STORE_U16(ctx.r3.u32 + 38, ctx.r11.u16);
	// sth r11,40(r3)
	PPC_STORE_U16(ctx.r3.u32 + 40, ctx.r11.u16);
	// sth r11,42(r3)
	PPC_STORE_U16(ctx.r3.u32 + 42, ctx.r11.u16);
	// sth r11,44(r3)
	PPC_STORE_U16(ctx.r3.u32 + 44, ctx.r11.u16);
	// sth r11,46(r3)
	PPC_STORE_U16(ctx.r3.u32 + 46, ctx.r11.u16);
	// sth r11,48(r3)
	PPC_STORE_U16(ctx.r3.u32 + 48, ctx.r11.u16);
	// sth r11,210(r3)
	PPC_STORE_U16(ctx.r3.u32 + 210, ctx.r11.u16);
	// sth r11,212(r3)
	PPC_STORE_U16(ctx.r3.u32 + 212, ctx.r11.u16);
	// sth r11,214(r3)
	PPC_STORE_U16(ctx.r3.u32 + 214, ctx.r11.u16);
	// sth r11,216(r3)
	PPC_STORE_U16(ctx.r3.u32 + 216, ctx.r11.u16);
	// sth r11,218(r3)
	PPC_STORE_U16(ctx.r3.u32 + 218, ctx.r11.u16);
loc_82C943F0:
	// li r8,10
	ctx.r8.s64 = 10;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82C943FC:
	// stbx r11,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82c943fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C943FC;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r9,r9,10
	ctx.r9.s64 = ctx.r9.s64 + 10;
	// bne 0x82c943f0
	if (!cr0.eq) goto loc_82C943F0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94418"))) PPC_WEAK_FUNC(sub_82C94418);
PPC_FUNC_IMPL(__imp__sub_82C94418) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// sth r11,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r11.u16);
	// addi r9,r3,28
	ctx.r9.s64 = ctx.r3.s64 + 28;
	// stb r10,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r10.u8);
	// li r7,16
	ctx.r7.s64 = 16;
	// sth r11,4(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4, ctx.r11.u16);
	// sth r11,6(r3)
	PPC_STORE_U16(ctx.r3.u32 + 6, ctx.r11.u16);
	// sth r11,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r11.u16);
	// sth r11,10(r3)
	PPC_STORE_U16(ctx.r3.u32 + 10, ctx.r11.u16);
	// sth r11,12(r3)
	PPC_STORE_U16(ctx.r3.u32 + 12, ctx.r11.u16);
	// sth r11,14(r3)
	PPC_STORE_U16(ctx.r3.u32 + 14, ctx.r11.u16);
	// sth r11,16(r3)
	PPC_STORE_U16(ctx.r3.u32 + 16, ctx.r11.u16);
	// sth r11,18(r3)
	PPC_STORE_U16(ctx.r3.u32 + 18, ctx.r11.u16);
	// sth r11,20(r3)
	PPC_STORE_U16(ctx.r3.u32 + 20, ctx.r11.u16);
	// sth r11,22(r3)
	PPC_STORE_U16(ctx.r3.u32 + 22, ctx.r11.u16);
	// sth r11,24(r3)
	PPC_STORE_U16(ctx.r3.u32 + 24, ctx.r11.u16);
	// sth r11,26(r3)
	PPC_STORE_U16(ctx.r3.u32 + 26, ctx.r11.u16);
loc_82C94474:
	// li r8,10
	ctx.r8.s64 = 10;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82C94480:
	// stbx r11,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82c94480
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C94480;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r9,r9,10
	ctx.r9.s64 = ctx.r9.s64 + 10;
	// bne 0x82c94474
	if (!cr0.eq) goto loc_82C94474;
	// addi r30,r3,188
	ctx.r30.s64 = ctx.r3.s64 + 188;
	// li r31,18
	ctx.r31.s64 = 18;
loc_82C944A0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c94370
	ctx.lr = 0x82C944A8;
	sub_82C94370(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,220
	ctx.r30.s64 = ctx.r30.s64 + 220;
	// bne 0x82c944a0
	if (!cr0.eq) goto loc_82C944A0;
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

__attribute__((alias("__imp__sub_82C944CC"))) PPC_WEAK_FUNC(sub_82C944CC);
PPC_FUNC_IMPL(__imp__sub_82C944CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C944D0"))) PPC_WEAK_FUNC(sub_82C944D0);
PPC_FUNC_IMPL(__imp__sub_82C944D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82C944D8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r31,r3,8305
	ctx.r31.s64 = ctx.r3.s64 + 8305;
	// li r28,2
	ctx.r28.s64 = 2;
	// li r29,0
	ctx.r29.s64 = 0;
loc_82C944F0:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c94418
	ctx.lr = 0x82C944F8;
	sub_82C94418(ctx, base);
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r29,-1(r31)
	PPC_STORE_U8(ctx.r31.u32 + -1, ctx.r29.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9450C;
	sub_82A0FBE0(ctx, base);
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,17
	ctx.r3.s64 = ctx.r31.s64 + 17;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9451C;
	sub_82A0FBE0(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r27,r27,4148
	ctx.r27.s64 = ctx.r27.s64 + 4148;
	// addi r31,r31,36
	ctx.r31.s64 = ctx.r31.s64 + 36;
	// bne 0x82c944f0
	if (!cr0.eq) goto loc_82C944F0;
	// stw r29,8296(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8296, ctx.r29.u32);
	// sth r29,8300(r30)
	PPC_STORE_U16(ctx.r30.u32 + 8300, ctx.r29.u16);
	// stw r29,8376(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8376, ctx.r29.u32);
	// stb r29,8380(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8380, ctx.r29.u8);
	// stb r29,8381(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8381, ctx.r29.u8);
	// stb r29,8382(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8382, ctx.r29.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9454C"))) PPC_WEAK_FUNC(sub_82C9454C);
PPC_FUNC_IMPL(__imp__sub_82C9454C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C94550"))) PPC_WEAK_FUNC(sub_82C94550);
PPC_FUNC_IMPL(__imp__sub_82C94550) {
	PPC_FUNC_PROLOGUE();
	// stb r4,8432(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8432, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94558"))) PPC_WEAK_FUNC(sub_82C94558);
PPC_FUNC_IMPL(__imp__sub_82C94558) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,8432(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8432);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94560"))) PPC_WEAK_FUNC(sub_82C94560);
PPC_FUNC_IMPL(__imp__sub_82C94560) {
	PPC_FUNC_PROLOGUE();
	// stw r4,8436(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8436, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94568"))) PPC_WEAK_FUNC(sub_82C94568);
PPC_FUNC_IMPL(__imp__sub_82C94568) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,8436(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8436);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94570"))) PPC_WEAK_FUNC(sub_82C94570);
PPC_FUNC_IMPL(__imp__sub_82C94570) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,8524(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8524);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94578"))) PPC_WEAK_FUNC(sub_82C94578);
PPC_FUNC_IMPL(__imp__sub_82C94578) {
	PPC_FUNC_PROLOGUE();
	// lhz r3,8528(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8528);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94580"))) PPC_WEAK_FUNC(sub_82C94580);
PPC_FUNC_IMPL(__imp__sub_82C94580) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82c94370
	ctx.lr = 0x82C94598;
	sub_82C94370(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82C945B0"))) PPC_WEAK_FUNC(sub_82C945B0);
PPC_FUNC_IMPL(__imp__sub_82C945B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82360f30
	ctx.lr = 0x82C945D0;
	sub_82360F30(ctx, base);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r5,16(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82c945e8
	if (cr6.lt) goto loc_82C945E8;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82c945ec
	goto loc_82C945EC;
loc_82C945E8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82C945EC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r6,64(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	// bl 0x82361a48
	ctx.lr = 0x82C945F8;
	sub_82361A48(ctx, base);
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

__attribute__((alias("__imp__sub_82C94610"))) PPC_WEAK_FUNC(sub_82C94610);
PPC_FUNC_IMPL(__imp__sub_82C94610) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// li r30,0
	ctx.r30.s64 = 0;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r30,8432(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8432, ctx.r30.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,8436(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8436, ctx.r10.u32);
	// addi r11,r3,8440
	ctx.r11.s64 = ctx.r3.s64 + 8440;
	// lwz r10,8460(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8460);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// stw r30,8456(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8456, ctx.r30.u32);
	// blt cr6,0x82c94654
	if (cr6.lt) goto loc_82C94654;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82c94658
	goto loc_82C94658;
loc_82C94654:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82C94658:
	// stb r30,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r30.u8);
	// addi r11,r31,8468
	ctx.r11.s64 = ctx.r31.s64 + 8468;
	// lwz r10,8488(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8488);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// stw r30,8484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8484, ctx.r30.u32);
	// blt cr6,0x82c94674
	if (cr6.lt) goto loc_82C94674;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82C94674:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// bl 0x82c944d0
	ctx.lr = 0x82C94680;
	sub_82C944D0(ctx, base);
	// lwz r10,8516(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8516);
	// addi r11,r31,8496
	ctx.r11.s64 = ctx.r31.s64 + 8496;
	// stw r30,8512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8512, ctx.r30.u32);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82c94698
	if (cr6.lt) goto loc_82C94698;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82C94698:
	// li r10,16
	ctx.r10.s64 = 16;
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// sth r30,8528(r31)
	PPC_STORE_U16(ctx.r31.u32 + 8528, ctx.r30.u16);
	// stw r10,8524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8524, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82C946C0"))) PPC_WEAK_FUNC(sub_82C946C0);
PPC_FUNC_IMPL(__imp__sub_82C946C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,8956
	ctx.r4.s64 = ctx.r11.s64 + 8956;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x82C946F0;
	sub_82A12C20(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82C94700;
	sub_821BABE8(ctx, base);
	// li r9,8
	ctx.r9.s64 = 8;
	// addi r11,r1,140
	ctx.r11.s64 = ctx.r1.s64 + 140;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82C94710:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82c94710
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C94710;
	// li r9,8
	ctx.r9.s64 = 8;
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
	// addi r11,r1,92
	ctx.r11.s64 = ctx.r1.s64 + 92;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82C9472C:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82c9472c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C9472C;
	// li r9,16
	ctx.r9.s64 = 16;
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
	// addi r11,r1,224
	ctx.r11.s64 = ctx.r1.s64 + 224;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r10,r11,-4
	ctx.r10.s64 = ctx.r11.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82C9474C:
	// stwu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82c9474c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C9474C;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stb r8,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r8.u8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82C94760:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82c94760
	if (!cr6.eq) goto loc_82C94760;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x82390ab0
	ctx.lr = 0x82C94788;
	sub_82390AB0(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82C9478C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82c9478c
	if (!cr6.eq) goto loc_82C9478C;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x82390ab0
	ctx.lr = 0x82C947B4;
	sub_82390AB0(ctx, base);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a12c20
	ctx.lr = 0x82C947C4;
	sub_82A12C20(ctx, base);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a12c20
	ctx.lr = 0x82C947D4;
	sub_82A12C20(ctx, base);
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82390ab0
	ctx.lr = 0x82C947E4;
	sub_82390AB0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82C947F4;
	sub_821BABE8(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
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

__attribute__((alias("__imp__sub_82C9480C"))) PPC_WEAK_FUNC(sub_82C9480C);
PPC_FUNC_IMPL(__imp__sub_82C9480C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C94810"))) PPC_WEAK_FUNC(sub_82C94810);
PPC_FUNC_IMPL(__imp__sub_82C94810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C9483C;
	sub_821BABE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,8992
	ctx.r4.s64 = ctx.r11.s64 + 8992;
	// addi r5,r31,8440
	ctx.r5.s64 = ctx.r31.s64 + 8440;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb1ab0
	ctx.lr = 0x82C94854;
	sub_82CB1AB0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,8980
	ctx.r4.s64 = ctx.r11.s64 + 8980;
	// addi r5,r31,8468
	ctx.r5.s64 = ctx.r31.s64 + 8468;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb1ab0
	ctx.lr = 0x82C9486C;
	sub_82CB1AB0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// addi r5,r11,-15500
	ctx.r5.s64 = ctx.r11.s64 + -15500;
	// addi r4,r10,8972
	ctx.r4.s64 = ctx.r10.s64 + 8972;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb2090
	ctx.lr = 0x82C94888;
	sub_82CB2090(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82390de0
	ctx.lr = 0x82C94894;
	sub_82390DE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c948cc
	if (!cr0.eq) goto loc_82C948CC;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82C948A0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C948B0;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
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
loc_82C948CC:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82c948a0
	goto loc_82C948A0;
}

__attribute__((alias("__imp__sub_82C948D4"))) PPC_WEAK_FUNC(sub_82C948D4);
PPC_FUNC_IMPL(__imp__sub_82C948D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C948D8"))) PPC_WEAK_FUNC(sub_82C948D8);
PPC_FUNC_IMPL(__imp__sub_82C948D8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ba028
	ctx.lr = 0x82C948F8;
	sub_821BA028(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8508
	ctx.lr = 0x82C94904;
	sub_82CA8508(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C94914;
	sub_821BABE8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94928"))) PPC_WEAK_FUNC(sub_82C94928);
PPC_FUNC_IMPL(__imp__sub_82C94928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C94930;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C94950;
	sub_821BABE8(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c948d8
	ctx.lr = 0x82C94960;
	sub_82C948D8(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,8468
	ctx.r3.s64 = ctx.r31.s64 + 8468;
	// bl 0x821bb0d8
	ctx.lr = 0x82C94974;
	sub_821BB0D8(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82C94978:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82c94978
	if (!cr6.eq) goto loc_82C94978;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r31,8440
	ctx.r3.s64 = ctx.r31.s64 + 8440;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82C949A0;
	sub_821BB018(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r11,8432(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8432, ctx.r11.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r10,8436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8436, ctx.r10.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C949C0;
	sub_821BABE8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C949C8"))) PPC_WEAK_FUNC(sub_82C949C8);
PPC_FUNC_IMPL(__imp__sub_82C949C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82c946c0
	ctx.lr = 0x82C949EC;
	sub_82C946C0(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82C949F4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82c949f4
	if (!cr6.eq) goto loc_82C949F4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r31,8468
	ctx.r3.s64 = ctx.r31.s64 + 8468;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82C94A1C;
	sub_821BB018(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82C94A20:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82c94a20
	if (!cr6.eq) goto loc_82C94A20;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r31,8440
	ctx.r3.s64 = ctx.r31.s64 + 8440;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82C94A48;
	sub_821BB018(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r11,8432(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8432, ctx.r11.u8);
	// stw r10,8436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8436, ctx.r10.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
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

__attribute__((alias("__imp__sub_82C94A70"))) PPC_WEAK_FUNC(sub_82C94A70);
PPC_FUNC_IMPL(__imp__sub_82C94A70) {
	PPC_FUNC_PROLOGUE();
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,8496
	ctx.r3.s64 = ctx.r3.s64 + 8496;
	// b 0x821bb0d8
	sub_821BB0D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C94A80"))) PPC_WEAK_FUNC(sub_82C94A80);
PPC_FUNC_IMPL(__imp__sub_82C94A80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C94A88;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,1
	ctx.r29.s64 = 1;
loc_82C94A98:
	// lis r11,-32055
	ctx.r11.s64 = -2100756480;
	// li r5,18
	ctx.r5.s64 = 18;
	// addi r6,r11,17792
	ctx.r6.s64 = ctx.r11.s64 + 17792;
	// li r4,220
	ctx.r4.s64 = 220;
	// addi r3,r30,188
	ctx.r3.s64 = ctx.r30.s64 + 188;
	// bl 0x821b0070
	ctx.lr = 0x82C94AB0;
	sub_821B0070(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c94418
	ctx.lr = 0x82C94AB8;
	sub_82C94418(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4148
	ctx.r30.s64 = ctx.r30.s64 + 4148;
	// bge 0x82c94a98
	if (!cr0.lt) goto loc_82C94A98;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,8296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8296, ctx.r11.u32);
	// sth r11,8300(r31)
	PPC_STORE_U16(ctx.r31.u32 + 8300, ctx.r11.u16);
	// stw r11,8384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8384, ctx.r11.u32);
	// stw r11,8388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8388, ctx.r11.u32);
	// stw r11,8392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8392, ctx.r11.u32);
	// stw r11,8400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8400, ctx.r11.u32);
	// stw r11,8404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8404, ctx.r11.u32);
	// stw r11,8408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8408, ctx.r11.u32);
	// stw r11,8416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8416, ctx.r11.u32);
	// stw r11,8420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8420, ctx.r11.u32);
	// stw r11,8424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8424, ctx.r11.u32);
	// bl 0x82c944d0
	ctx.lr = 0x82C94AFC;
	sub_82C944D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C94B08"))) PPC_WEAK_FUNC(sub_82C94B08);
PPC_FUNC_IMPL(__imp__sub_82C94B08) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,8496
	ctx.r3.s64 = ctx.r3.s64 + 8496;
	// bl 0x821babe8
	ctx.lr = 0x82C94B2C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,8468
	ctx.r3.s64 = ctx.r31.s64 + 8468;
	// bl 0x821babe8
	ctx.lr = 0x82C94B3C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,8440
	ctx.r3.s64 = ctx.r31.s64 + 8440;
	// bl 0x821babe8
	ctx.lr = 0x82C94B4C;
	sub_821BABE8(ctx, base);
	// addi r3,r31,8416
	ctx.r3.s64 = ctx.r31.s64 + 8416;
	// bl 0x82dac4d8
	ctx.lr = 0x82C94B54;
	sub_82DAC4D8(ctx, base);
	// addi r3,r31,8400
	ctx.r3.s64 = ctx.r31.s64 + 8400;
	// bl 0x82fe2150
	ctx.lr = 0x82C94B5C;
	sub_82FE2150(ctx, base);
	// addi r3,r31,8384
	ctx.r3.s64 = ctx.r31.s64 + 8384;
	// bl 0x83005c68
	ctx.lr = 0x82C94B64;
	sub_83005C68(ctx, base);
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

__attribute__((alias("__imp__sub_82C94B78"))) PPC_WEAK_FUNC(sub_82C94B78);
PPC_FUNC_IMPL(__imp__sub_82C94B78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x82C94B80;
	__savegprlr_19(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-5792(r1)
	ea = -5792 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r19,r4
	ctx.r19.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x821babe8
	ctx.lr = 0x82C94BA0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x821babe8
	ctx.lr = 0x82C94BB0;
	sub_821BABE8(ctx, base);
	// lbz r11,8304(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 8304);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c94bfc
	if (cr0.eq) goto loc_82C94BFC;
	// addi r5,r29,8322
	ctx.r5.s64 = ctx.r29.s64 + 8322;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c946c0
	ctx.lr = 0x82C94BCC;
	sub_82C946C0(ctx, base);
	// addi r11,r1,464
	ctx.r11.s64 = ctx.r1.s64 + 464;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82C94BD4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82c94bd4
	if (!cr6.eq) goto loc_82C94BD4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82C94BFC;
	sub_821BB018(ctx, base);
loc_82C94BFC:
	// lbz r11,8340(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 8340);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c94c48
	if (cr0.eq) goto loc_82C94C48;
	// addi r5,r29,8358
	ctx.r5.s64 = ctx.r29.s64 + 8358;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c946c0
	ctx.lr = 0x82C94C18;
	sub_82C946C0(ctx, base);
	// addi r11,r1,464
	ctx.r11.s64 = ctx.r1.s64 + 464;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82C94C20:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82c94c20
	if (!cr6.eq) goto loc_82C94C20;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82C94C48;
	sub_821BB018(ctx, base);
loc_82C94C48:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x821babe8
	ctx.lr = 0x82C94C58;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C94C68;
	sub_821BABE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10680
	ctx.r4.s64 = ctx.r11.s64 + 10680;
	// lbz r11,8382(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 8382);
	// extsb r5,r11
	ctx.r5.s64 = ctx.r11.s8;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94C80;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10664
	ctx.r4.s64 = ctx.r11.s64 + 10664;
	// lbz r11,8381(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 8381);
	// extsb r5,r11
	ctx.r5.s64 = ctx.r11.s8;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94C98;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,0(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// addi r4,r11,10656
	ctx.r4.s64 = ctx.r11.s64 + 10656;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94CAC;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbz r5,2(r29)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2);
	// addi r4,r11,10640
	ctx.r4.s64 = ctx.r11.s64 + 10640;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94CC0;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,10628
	ctx.r4.s64 = ctx.r11.s64 + 10628;
	// addi r5,r1,832
	ctx.r5.s64 = ctx.r1.s64 + 832;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb1ab0
	ctx.lr = 0x82C94CD8;
	sub_82CB1AB0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,10616
	ctx.r4.s64 = ctx.r11.s64 + 10616;
	// addi r5,r29,8305
	ctx.r5.s64 = ctx.r29.s64 + 8305;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb2090
	ctx.lr = 0x82C94CF0;
	sub_82CB2090(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4);
	// addi r4,r11,10604
	ctx.r4.s64 = ctx.r11.s64 + 10604;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94D04;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,6(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 6);
	// addi r4,r11,10592
	ctx.r4.s64 = ctx.r11.s64 + 10592;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94D18;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,8(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 8);
	// addi r4,r11,10580
	ctx.r4.s64 = ctx.r11.s64 + 10580;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94D2C;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,10(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 10);
	// addi r4,r11,10568
	ctx.r4.s64 = ctx.r11.s64 + 10568;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94D40;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,12(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 12);
	// addi r4,r11,10556
	ctx.r4.s64 = ctx.r11.s64 + 10556;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94D54;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,14(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 14);
	// addi r4,r11,10544
	ctx.r4.s64 = ctx.r11.s64 + 10544;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94D68;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,16(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 16);
	// addi r4,r11,10536
	ctx.r4.s64 = ctx.r11.s64 + 10536;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94D7C;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lhz r5,18(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 18);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10524
	ctx.r4.s64 = ctx.r11.s64 + 10524;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94D90;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,20(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 20);
	// addi r4,r11,10512
	ctx.r4.s64 = ctx.r11.s64 + 10512;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94DA4;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,22(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 22);
	// addi r4,r11,10496
	ctx.r4.s64 = ctx.r11.s64 + 10496;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94DB8;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,24(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 24);
	// addi r4,r11,10484
	ctx.r4.s64 = ctx.r11.s64 + 10484;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94DCC;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,26(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 26);
	// addi r4,r11,10468
	ctx.r4.s64 = ctx.r11.s64 + 10468;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94DE0;
	sub_82CB1BF8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// bl 0x823602a8
	ctx.lr = 0x82C94DF0;
	sub_823602A8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// addi r30,r11,11920
	ctx.r30.s64 = ctx.r11.s64 + 11920;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C94E04;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r28,r29,28
	ctx.r28.s64 = ctx.r29.s64 + 28;
	// li r27,16
	ctx.r27.s64 = 16;
	// addi r22,r11,-19980
	ctx.r22.s64 = ctx.r11.s64 + -19980;
loc_82C94E14:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82C94E18:
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// lbzx r4,r28,r31
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r31.u32);
	// bl 0x8239b7f8
	ctx.lr = 0x82C94E24;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C94E2C;
	sub_823628A0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,10
	cr6.compare<int32_t>(ctx.r31.s32, 10, xer);
	// blt cr6,0x82c94e18
	if (cr6.lt) goto loc_82C94E18;
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r28,r28,10
	ctx.r28.s64 = ctx.r28.s64 + 10;
	// bne 0x82c94e14
	if (!cr0.eq) goto loc_82C94E14;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// addi r20,r11,11924
	ctx.r20.s64 = ctx.r11.s64 + 11924;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C94E58;
	sub_823628A0(ctx, base);
	// addi r4,r1,5348
	ctx.r4.s64 = ctx.r1.s64 + 5348;
	// addi r3,r1,2368
	ctx.r3.s64 = ctx.r1.s64 + 2368;
	// bl 0x82360e18
	ctx.lr = 0x82C94E64;
	sub_82360E18(ctx, base);
	// lwz r11,2388(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2388);
	// lwz r5,2368(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2368);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c94e78
	if (!cr6.lt) goto loc_82C94E78;
	// addi r5,r1,2368
	ctx.r5.s64 = ctx.r1.s64 + 2368;
loc_82C94E78:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10460
	ctx.r4.s64 = ctx.r11.s64 + 10460;
	// bl 0x82cb1e08
	ctx.lr = 0x82C94E88;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2368
	ctx.r3.s64 = ctx.r1.s64 + 2368;
	// bl 0x821babe8
	ctx.lr = 0x82C94E98;
	sub_821BABE8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823602a8
	ctx.lr = 0x82C94EA8;
	sub_823602A8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C94EB4;
	sub_823628A0(ctx, base);
	// addi r28,r29,-32
	ctx.r28.s64 = ctx.r29.s64 + -32;
	// li r31,18
	ctx.r31.s64 = 18;
loc_82C94EBC:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwzu r4,220(r28)
	ea = 220 + ctx.r28.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r28.u32 = ea;
	// bl 0x8235fe30
	ctx.lr = 0x82C94EC8;
	sub_8235FE30(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C94ED0;
	sub_823628A0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82c94ebc
	if (!cr0.eq) goto loc_82C94EBC;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C94EE4;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,3008
	ctx.r3.s64 = ctx.r1.s64 + 3008;
	// bl 0x82360e18
	ctx.lr = 0x82C94EF0;
	sub_82360E18(ctx, base);
	// lwz r11,3028(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3028);
	// lwz r5,3008(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3008);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c94f04
	if (!cr6.lt) goto loc_82C94F04;
	// addi r5,r1,3008
	ctx.r5.s64 = ctx.r1.s64 + 3008;
loc_82C94F04:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10448
	ctx.r4.s64 = ctx.r11.s64 + 10448;
	// bl 0x82cb1e08
	ctx.lr = 0x82C94F14;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3008
	ctx.r3.s64 = ctx.r1.s64 + 3008;
	// bl 0x821babe8
	ctx.lr = 0x82C94F24;
	sub_821BABE8(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,3424
	ctx.r3.s64 = ctx.r1.s64 + 3424;
	// addi r31,r11,-2320
	ctx.r31.s64 = ctx.r11.s64 + -2320;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x82C94F38;
	sub_821BA028(ctx, base);
	// addi r4,r1,3424
	ctx.r4.s64 = ctx.r1.s64 + 3424;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C94F44;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3424
	ctx.r3.s64 = ctx.r1.s64 + 3424;
	// bl 0x821babe8
	ctx.lr = 0x82C94F54;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r28,4
	ctx.r28.s64 = 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C94F80;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C94F8C;
	sub_823628A0(ctx, base);
	// addi r26,r29,-28
	ctx.r26.s64 = ctx.r29.s64 + -28;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C94F94:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C94FA0;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C94FA8;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c94f94
	if (!cr0.eq) goto loc_82C94F94;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C94FBC;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,3072
	ctx.r3.s64 = ctx.r1.s64 + 3072;
	// bl 0x82360e18
	ctx.lr = 0x82C94FC8;
	sub_82360E18(ctx, base);
	// lwz r11,3092(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3092);
	// lwz r5,3072(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3072);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c94fdc
	if (!cr6.lt) goto loc_82C94FDC;
	// addi r5,r1,3072
	ctx.r5.s64 = ctx.r1.s64 + 3072;
loc_82C94FDC:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10436
	ctx.r4.s64 = ctx.r11.s64 + 10436;
	// bl 0x82cb1e08
	ctx.lr = 0x82C94FEC;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3072
	ctx.r3.s64 = ctx.r1.s64 + 3072;
	// bl 0x821babe8
	ctx.lr = 0x82C94FFC;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4992
	ctx.r3.s64 = ctx.r1.s64 + 4992;
	// bl 0x821ba028
	ctx.lr = 0x82C95008;
	sub_821BA028(ctx, base);
	// addi r4,r1,4992
	ctx.r4.s64 = ctx.r1.s64 + 4992;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95014;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4992
	ctx.r3.s64 = ctx.r1.s64 + 4992;
	// bl 0x821babe8
	ctx.lr = 0x82C95024;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C9504C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95058;
	sub_823628A0(ctx, base);
	// addi r26,r29,-26
	ctx.r26.s64 = ctx.r29.s64 + -26;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95060:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C9506C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95074;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95060
	if (!cr0.eq) goto loc_82C95060;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95088;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2016
	ctx.r3.s64 = ctx.r1.s64 + 2016;
	// bl 0x82360e18
	ctx.lr = 0x82C95094;
	sub_82360E18(ctx, base);
	// lwz r11,2036(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2036);
	// lwz r5,2016(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2016);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c950a8
	if (!cr6.lt) goto loc_82C950A8;
	// addi r5,r1,2016
	ctx.r5.s64 = ctx.r1.s64 + 2016;
loc_82C950A8:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10420
	ctx.r4.s64 = ctx.r11.s64 + 10420;
	// bl 0x82cb1e08
	ctx.lr = 0x82C950B8;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2016
	ctx.r3.s64 = ctx.r1.s64 + 2016;
	// bl 0x821babe8
	ctx.lr = 0x82C950C8;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5056
	ctx.r3.s64 = ctx.r1.s64 + 5056;
	// bl 0x821ba028
	ctx.lr = 0x82C950D4;
	sub_821BA028(ctx, base);
	// addi r4,r1,5056
	ctx.r4.s64 = ctx.r1.s64 + 5056;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C950E0;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5056
	ctx.r3.s64 = ctx.r1.s64 + 5056;
	// bl 0x821babe8
	ctx.lr = 0x82C950F0;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95118;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95124;
	sub_823628A0(ctx, base);
	// addi r26,r29,-24
	ctx.r26.s64 = ctx.r29.s64 + -24;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C9512C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95138;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95140;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c9512c
	if (!cr0.eq) goto loc_82C9512C;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95154;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2560
	ctx.r3.s64 = ctx.r1.s64 + 2560;
	// bl 0x82360e18
	ctx.lr = 0x82C95160;
	sub_82360E18(ctx, base);
	// lwz r11,2580(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2580);
	// lwz r5,2560(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2560);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95174
	if (!cr6.lt) goto loc_82C95174;
	// addi r5,r1,2560
	ctx.r5.s64 = ctx.r1.s64 + 2560;
loc_82C95174:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10404
	ctx.r4.s64 = ctx.r11.s64 + 10404;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95184;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2560
	ctx.r3.s64 = ctx.r1.s64 + 2560;
	// bl 0x821babe8
	ctx.lr = 0x82C95194;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5120
	ctx.r3.s64 = ctx.r1.s64 + 5120;
	// bl 0x821ba028
	ctx.lr = 0x82C951A0;
	sub_821BA028(ctx, base);
	// addi r4,r1,5120
	ctx.r4.s64 = ctx.r1.s64 + 5120;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C951AC;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5120
	ctx.r3.s64 = ctx.r1.s64 + 5120;
	// bl 0x821babe8
	ctx.lr = 0x82C951BC;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C951E4;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C951F0;
	sub_823628A0(ctx, base);
	// addi r26,r29,-22
	ctx.r26.s64 = ctx.r29.s64 + -22;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C951F8:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95204;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C9520C;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c951f8
	if (!cr0.eq) goto loc_82C951F8;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95220;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x82360e18
	ctx.lr = 0x82C9522C;
	sub_82360E18(ctx, base);
	// lwz r11,628(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 628);
	// lwz r5,608(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 608);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95240
	if (!cr6.lt) goto loc_82C95240;
	// addi r5,r1,608
	ctx.r5.s64 = ctx.r1.s64 + 608;
loc_82C95240:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10388
	ctx.r4.s64 = ctx.r11.s64 + 10388;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95250;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x821babe8
	ctx.lr = 0x82C95260;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5184
	ctx.r3.s64 = ctx.r1.s64 + 5184;
	// bl 0x821ba028
	ctx.lr = 0x82C9526C;
	sub_821BA028(ctx, base);
	// addi r4,r1,5184
	ctx.r4.s64 = ctx.r1.s64 + 5184;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95278;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5184
	ctx.r3.s64 = ctx.r1.s64 + 5184;
	// bl 0x821babe8
	ctx.lr = 0x82C95288;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C952B0;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C952BC;
	sub_823628A0(ctx, base);
	// addi r26,r29,-20
	ctx.r26.s64 = ctx.r29.s64 + -20;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C952C4:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C952D0;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C952D8;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c952c4
	if (!cr0.eq) goto loc_82C952C4;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C952EC;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2624
	ctx.r3.s64 = ctx.r1.s64 + 2624;
	// bl 0x82360e18
	ctx.lr = 0x82C952F8;
	sub_82360E18(ctx, base);
	// lwz r11,2644(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2644);
	// lwz r5,2624(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2624);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c9530c
	if (!cr6.lt) goto loc_82C9530C;
	// addi r5,r1,2624
	ctx.r5.s64 = ctx.r1.s64 + 2624;
loc_82C9530C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10376
	ctx.r4.s64 = ctx.r11.s64 + 10376;
	// bl 0x82cb1e08
	ctx.lr = 0x82C9531C;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2624
	ctx.r3.s64 = ctx.r1.s64 + 2624;
	// bl 0x821babe8
	ctx.lr = 0x82C9532C;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5248
	ctx.r3.s64 = ctx.r1.s64 + 5248;
	// bl 0x821ba028
	ctx.lr = 0x82C95338;
	sub_821BA028(ctx, base);
	// addi r4,r1,5248
	ctx.r4.s64 = ctx.r1.s64 + 5248;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95344;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5248
	ctx.r3.s64 = ctx.r1.s64 + 5248;
	// bl 0x821babe8
	ctx.lr = 0x82C95354;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C9537C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95388;
	sub_823628A0(ctx, base);
	// addi r26,r29,-18
	ctx.r26.s64 = ctx.r29.s64 + -18;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95390:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C9539C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C953A4;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95390
	if (!cr0.eq) goto loc_82C95390;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C953B8;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x82360e18
	ctx.lr = 0x82C953C4;
	sub_82360E18(ctx, base);
	// lwz r11,692(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 692);
	// lwz r5,672(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 672);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c953d8
	if (!cr6.lt) goto loc_82C953D8;
	// addi r5,r1,672
	ctx.r5.s64 = ctx.r1.s64 + 672;
loc_82C953D8:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10356
	ctx.r4.s64 = ctx.r11.s64 + 10356;
	// bl 0x82cb1e08
	ctx.lr = 0x82C953E8;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x821babe8
	ctx.lr = 0x82C953F8;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3488
	ctx.r3.s64 = ctx.r1.s64 + 3488;
	// bl 0x821ba028
	ctx.lr = 0x82C95404;
	sub_821BA028(ctx, base);
	// addi r4,r1,3488
	ctx.r4.s64 = ctx.r1.s64 + 3488;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95410;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3488
	ctx.r3.s64 = ctx.r1.s64 + 3488;
	// bl 0x821babe8
	ctx.lr = 0x82C95420;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95448;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95454;
	sub_823628A0(ctx, base);
	// addi r26,r29,-16
	ctx.r26.s64 = ctx.r29.s64 + -16;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C9545C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95468;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95470;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c9545c
	if (!cr0.eq) goto loc_82C9545C;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95484;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2688
	ctx.r3.s64 = ctx.r1.s64 + 2688;
	// bl 0x82360e18
	ctx.lr = 0x82C95490;
	sub_82360E18(ctx, base);
	// lwz r11,2708(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2708);
	// lwz r5,2688(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2688);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c954a4
	if (!cr6.lt) goto loc_82C954A4;
	// addi r5,r1,2688
	ctx.r5.s64 = ctx.r1.s64 + 2688;
loc_82C954A4:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10340
	ctx.r4.s64 = ctx.r11.s64 + 10340;
	// bl 0x82cb1e08
	ctx.lr = 0x82C954B4;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2688
	ctx.r3.s64 = ctx.r1.s64 + 2688;
	// bl 0x821babe8
	ctx.lr = 0x82C954C4;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4448
	ctx.r3.s64 = ctx.r1.s64 + 4448;
	// bl 0x821ba028
	ctx.lr = 0x82C954D0;
	sub_821BA028(ctx, base);
	// addi r4,r1,4448
	ctx.r4.s64 = ctx.r1.s64 + 4448;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C954DC;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4448
	ctx.r3.s64 = ctx.r1.s64 + 4448;
	// bl 0x821babe8
	ctx.lr = 0x82C954EC;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95514;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95520;
	sub_823628A0(ctx, base);
	// addi r26,r29,-14
	ctx.r26.s64 = ctx.r29.s64 + -14;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95528:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95534;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C9553C;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95528
	if (!cr0.eq) goto loc_82C95528;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95550;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x82360e18
	ctx.lr = 0x82C9555C;
	sub_82360E18(ctx, base);
	// lwz r11,756(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 756);
	// lwz r5,736(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 736);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95570
	if (!cr6.lt) goto loc_82C95570;
	// addi r5,r1,736
	ctx.r5.s64 = ctx.r1.s64 + 736;
loc_82C95570:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10316
	ctx.r4.s64 = ctx.r11.s64 + 10316;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95580;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x821babe8
	ctx.lr = 0x82C95590;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3552
	ctx.r3.s64 = ctx.r1.s64 + 3552;
	// bl 0x821ba028
	ctx.lr = 0x82C9559C;
	sub_821BA028(ctx, base);
	// addi r4,r1,3552
	ctx.r4.s64 = ctx.r1.s64 + 3552;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C955A8;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3552
	ctx.r3.s64 = ctx.r1.s64 + 3552;
	// bl 0x821babe8
	ctx.lr = 0x82C955B8;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C955E0;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C955EC;
	sub_823628A0(ctx, base);
	// addi r26,r29,-12
	ctx.r26.s64 = ctx.r29.s64 + -12;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C955F4:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95600;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95608;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c955f4
	if (!cr0.eq) goto loc_82C955F4;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9561C;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2752
	ctx.r3.s64 = ctx.r1.s64 + 2752;
	// bl 0x82360e18
	ctx.lr = 0x82C95628;
	sub_82360E18(ctx, base);
	// lwz r11,2772(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2772);
	// lwz r5,2752(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2752);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c9563c
	if (!cr6.lt) goto loc_82C9563C;
	// addi r5,r1,2752
	ctx.r5.s64 = ctx.r1.s64 + 2752;
loc_82C9563C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10296
	ctx.r4.s64 = ctx.r11.s64 + 10296;
	// bl 0x82cb1e08
	ctx.lr = 0x82C9564C;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2752
	ctx.r3.s64 = ctx.r1.s64 + 2752;
	// bl 0x821babe8
	ctx.lr = 0x82C9565C;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5152
	ctx.r3.s64 = ctx.r1.s64 + 5152;
	// bl 0x821ba028
	ctx.lr = 0x82C95668;
	sub_821BA028(ctx, base);
	// addi r4,r1,5152
	ctx.r4.s64 = ctx.r1.s64 + 5152;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95674;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5152
	ctx.r3.s64 = ctx.r1.s64 + 5152;
	// bl 0x821babe8
	ctx.lr = 0x82C95684;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C956AC;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C956B8;
	sub_823628A0(ctx, base);
	// addi r26,r29,-10
	ctx.r26.s64 = ctx.r29.s64 + -10;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C956C0:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C956CC;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C956D4;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c956c0
	if (!cr0.eq) goto loc_82C956C0;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C956E8;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x82360e18
	ctx.lr = 0x82C956F4;
	sub_82360E18(ctx, base);
	// lwz r11,820(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 820);
	// lwz r5,800(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 800);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95708
	if (!cr6.lt) goto loc_82C95708;
	// addi r5,r1,800
	ctx.r5.s64 = ctx.r1.s64 + 800;
loc_82C95708:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10284
	ctx.r4.s64 = ctx.r11.s64 + 10284;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95718;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x821babe8
	ctx.lr = 0x82C95728;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3616
	ctx.r3.s64 = ctx.r1.s64 + 3616;
	// bl 0x821ba028
	ctx.lr = 0x82C95734;
	sub_821BA028(ctx, base);
	// addi r4,r1,3616
	ctx.r4.s64 = ctx.r1.s64 + 3616;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95740;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3616
	ctx.r3.s64 = ctx.r1.s64 + 3616;
	// bl 0x821babe8
	ctx.lr = 0x82C95750;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95778;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95784;
	sub_823628A0(ctx, base);
	// addi r26,r29,-8
	ctx.r26.s64 = ctx.r29.s64 + -8;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C9578C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95798;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C957A0;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c9578c
	if (!cr0.eq) goto loc_82C9578C;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C957B4;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2816
	ctx.r3.s64 = ctx.r1.s64 + 2816;
	// bl 0x82360e18
	ctx.lr = 0x82C957C0;
	sub_82360E18(ctx, base);
	// lwz r11,2836(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2836);
	// lwz r5,2816(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2816);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c957d4
	if (!cr6.lt) goto loc_82C957D4;
	// addi r5,r1,2816
	ctx.r5.s64 = ctx.r1.s64 + 2816;
loc_82C957D4:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10268
	ctx.r4.s64 = ctx.r11.s64 + 10268;
	// bl 0x82cb1e08
	ctx.lr = 0x82C957E4;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2816
	ctx.r3.s64 = ctx.r1.s64 + 2816;
	// bl 0x821babe8
	ctx.lr = 0x82C957F4;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4512
	ctx.r3.s64 = ctx.r1.s64 + 4512;
	// bl 0x821ba028
	ctx.lr = 0x82C95800;
	sub_821BA028(ctx, base);
	// addi r4,r1,4512
	ctx.r4.s64 = ctx.r1.s64 + 4512;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C9580C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4512
	ctx.r3.s64 = ctx.r1.s64 + 4512;
	// bl 0x821babe8
	ctx.lr = 0x82C9581C;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95844;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95850;
	sub_823628A0(ctx, base);
	// addi r26,r29,-6
	ctx.r26.s64 = ctx.r29.s64 + -6;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95858:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95864;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C9586C;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95858
	if (!cr0.eq) goto loc_82C95858;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95880;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x82360e18
	ctx.lr = 0x82C9588C;
	sub_82360E18(ctx, base);
	// lwz r11,884(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 884);
	// lwz r5,864(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 864);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c958a0
	if (!cr6.lt) goto loc_82C958A0;
	// addi r5,r1,864
	ctx.r5.s64 = ctx.r1.s64 + 864;
loc_82C958A0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10256
	ctx.r4.s64 = ctx.r11.s64 + 10256;
	// bl 0x82cb1e08
	ctx.lr = 0x82C958B0;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x821babe8
	ctx.lr = 0x82C958C0;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3680
	ctx.r3.s64 = ctx.r1.s64 + 3680;
	// bl 0x821ba028
	ctx.lr = 0x82C958CC;
	sub_821BA028(ctx, base);
	// addi r4,r1,3680
	ctx.r4.s64 = ctx.r1.s64 + 3680;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C958D8;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3680
	ctx.r3.s64 = ctx.r1.s64 + 3680;
	// bl 0x821babe8
	ctx.lr = 0x82C958E8;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95910;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9591C;
	sub_823628A0(ctx, base);
	// addi r26,r29,-4
	ctx.r26.s64 = ctx.r29.s64 + -4;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95924:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95930;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95938;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95924
	if (!cr0.eq) goto loc_82C95924;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9594C;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2880
	ctx.r3.s64 = ctx.r1.s64 + 2880;
	// bl 0x82360e18
	ctx.lr = 0x82C95958;
	sub_82360E18(ctx, base);
	// lwz r11,2900(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2900);
	// lwz r5,2880(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2880);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c9596c
	if (!cr6.lt) goto loc_82C9596C;
	// addi r5,r1,2880
	ctx.r5.s64 = ctx.r1.s64 + 2880;
loc_82C9596C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10244
	ctx.r4.s64 = ctx.r11.s64 + 10244;
	// bl 0x82cb1e08
	ctx.lr = 0x82C9597C;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2880
	ctx.r3.s64 = ctx.r1.s64 + 2880;
	// bl 0x821babe8
	ctx.lr = 0x82C9598C;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4960
	ctx.r3.s64 = ctx.r1.s64 + 4960;
	// bl 0x821ba028
	ctx.lr = 0x82C95998;
	sub_821BA028(ctx, base);
	// addi r4,r1,4960
	ctx.r4.s64 = ctx.r1.s64 + 4960;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C959A4;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4960
	ctx.r3.s64 = ctx.r1.s64 + 4960;
	// bl 0x821babe8
	ctx.lr = 0x82C959B4;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C959DC;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C959E8;
	sub_823628A0(ctx, base);
	// addi r26,r29,-2
	ctx.r26.s64 = ctx.r29.s64 + -2;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C959F0:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C959FC;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95A04;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c959f0
	if (!cr0.eq) goto loc_82C959F0;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95A18;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2944
	ctx.r3.s64 = ctx.r1.s64 + 2944;
	// bl 0x82360e18
	ctx.lr = 0x82C95A24;
	sub_82360E18(ctx, base);
	// lwz r11,2964(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2964);
	// lwz r5,2944(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2944);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95a38
	if (!cr6.lt) goto loc_82C95A38;
	// addi r5,r1,2944
	ctx.r5.s64 = ctx.r1.s64 + 2944;
loc_82C95A38:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10232
	ctx.r4.s64 = ctx.r11.s64 + 10232;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95A48;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2944
	ctx.r3.s64 = ctx.r1.s64 + 2944;
	// bl 0x821babe8
	ctx.lr = 0x82C95A58;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3744
	ctx.r3.s64 = ctx.r1.s64 + 3744;
	// bl 0x821ba028
	ctx.lr = 0x82C95A64;
	sub_821BA028(ctx, base);
	// addi r4,r1,3744
	ctx.r4.s64 = ctx.r1.s64 + 3744;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95A70;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3744
	ctx.r3.s64 = ctx.r1.s64 + 3744;
	// bl 0x821babe8
	ctx.lr = 0x82C95A80;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95AA8;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95AB4;
	sub_823628A0(ctx, base);
	// mr r26,r29
	ctx.r26.u64 = ctx.r29.u64;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95ABC:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95AC8;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95AD0;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95abc
	if (!cr0.eq) goto loc_82C95ABC;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95AE4;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// bl 0x82360e18
	ctx.lr = 0x82C95AF0;
	sub_82360E18(ctx, base);
	// lwz r11,980(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 980);
	// lwz r5,960(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 960);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95b04
	if (!cr6.lt) goto loc_82C95B04;
	// addi r5,r1,960
	ctx.r5.s64 = ctx.r1.s64 + 960;
loc_82C95B04:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10216
	ctx.r4.s64 = ctx.r11.s64 + 10216;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95B14;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// bl 0x821babe8
	ctx.lr = 0x82C95B24;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4576
	ctx.r3.s64 = ctx.r1.s64 + 4576;
	// bl 0x821ba028
	ctx.lr = 0x82C95B30;
	sub_821BA028(ctx, base);
	// addi r4,r1,4576
	ctx.r4.s64 = ctx.r1.s64 + 4576;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95B3C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4576
	ctx.r3.s64 = ctx.r1.s64 + 4576;
	// bl 0x821babe8
	ctx.lr = 0x82C95B4C;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95B74;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95B80;
	sub_823628A0(ctx, base);
	// addi r26,r29,2
	ctx.r26.s64 = ctx.r29.s64 + 2;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95B88:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95B94;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95B9C;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95b88
	if (!cr0.eq) goto loc_82C95B88;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95BB0;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// bl 0x82360e18
	ctx.lr = 0x82C95BBC;
	sub_82360E18(ctx, base);
	// lwz r11,1012(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1012);
	// lwz r5,992(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 992);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95bd0
	if (!cr6.lt) goto loc_82C95BD0;
	// addi r5,r1,992
	ctx.r5.s64 = ctx.r1.s64 + 992;
loc_82C95BD0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10200
	ctx.r4.s64 = ctx.r11.s64 + 10200;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95BE0;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// bl 0x821babe8
	ctx.lr = 0x82C95BF0;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3808
	ctx.r3.s64 = ctx.r1.s64 + 3808;
	// bl 0x821ba028
	ctx.lr = 0x82C95BFC;
	sub_821BA028(ctx, base);
	// addi r4,r1,3808
	ctx.r4.s64 = ctx.r1.s64 + 3808;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95C08;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3808
	ctx.r3.s64 = ctx.r1.s64 + 3808;
	// bl 0x821babe8
	ctx.lr = 0x82C95C18;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95C40;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95C4C;
	sub_823628A0(ctx, base);
	// addi r26,r29,4
	ctx.r26.s64 = ctx.r29.s64 + 4;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95C54:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95C60;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95C68;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95c54
	if (!cr0.eq) goto loc_82C95C54;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95C7C;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,3040
	ctx.r3.s64 = ctx.r1.s64 + 3040;
	// bl 0x82360e18
	ctx.lr = 0x82C95C88;
	sub_82360E18(ctx, base);
	// lwz r11,3060(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3060);
	// lwz r5,3040(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3040);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95c9c
	if (!cr6.lt) goto loc_82C95C9C;
	// addi r5,r1,3040
	ctx.r5.s64 = ctx.r1.s64 + 3040;
loc_82C95C9C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10184
	ctx.r4.s64 = ctx.r11.s64 + 10184;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95CAC;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3040
	ctx.r3.s64 = ctx.r1.s64 + 3040;
	// bl 0x821babe8
	ctx.lr = 0x82C95CBC;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5280
	ctx.r3.s64 = ctx.r1.s64 + 5280;
	// bl 0x821ba028
	ctx.lr = 0x82C95CC8;
	sub_821BA028(ctx, base);
	// addi r4,r1,5280
	ctx.r4.s64 = ctx.r1.s64 + 5280;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95CD4;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5280
	ctx.r3.s64 = ctx.r1.s64 + 5280;
	// bl 0x821babe8
	ctx.lr = 0x82C95CE4;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95D0C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95D18;
	sub_823628A0(ctx, base);
	// addi r26,r29,6
	ctx.r26.s64 = ctx.r29.s64 + 6;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95D20:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95D2C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95D34;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95d20
	if (!cr0.eq) goto loc_82C95D20;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95D48;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x82360e18
	ctx.lr = 0x82C95D54;
	sub_82360E18(ctx, base);
	// lwz r11,1076(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1076);
	// lwz r5,1056(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1056);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95d68
	if (!cr6.lt) goto loc_82C95D68;
	// addi r5,r1,1056
	ctx.r5.s64 = ctx.r1.s64 + 1056;
loc_82C95D68:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10168
	ctx.r4.s64 = ctx.r11.s64 + 10168;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95D78;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x821babe8
	ctx.lr = 0x82C95D88;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3872
	ctx.r3.s64 = ctx.r1.s64 + 3872;
	// bl 0x821ba028
	ctx.lr = 0x82C95D94;
	sub_821BA028(ctx, base);
	// addi r4,r1,3872
	ctx.r4.s64 = ctx.r1.s64 + 3872;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95DA0;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3872
	ctx.r3.s64 = ctx.r1.s64 + 3872;
	// bl 0x821babe8
	ctx.lr = 0x82C95DB0;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95DD8;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95DE4;
	sub_823628A0(ctx, base);
	// addi r26,r29,8
	ctx.r26.s64 = ctx.r29.s64 + 8;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95DEC:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95DF8;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95E00;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95dec
	if (!cr0.eq) goto loc_82C95DEC;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95E14;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2080
	ctx.r3.s64 = ctx.r1.s64 + 2080;
	// bl 0x82360e18
	ctx.lr = 0x82C95E20;
	sub_82360E18(ctx, base);
	// lwz r11,2100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2100);
	// lwz r5,2080(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2080);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95e34
	if (!cr6.lt) goto loc_82C95E34;
	// addi r5,r1,2080
	ctx.r5.s64 = ctx.r1.s64 + 2080;
loc_82C95E34:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10152
	ctx.r4.s64 = ctx.r11.s64 + 10152;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95E44;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2080
	ctx.r3.s64 = ctx.r1.s64 + 2080;
	// bl 0x821babe8
	ctx.lr = 0x82C95E54;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4640
	ctx.r3.s64 = ctx.r1.s64 + 4640;
	// bl 0x821ba028
	ctx.lr = 0x82C95E60;
	sub_821BA028(ctx, base);
	// addi r4,r1,4640
	ctx.r4.s64 = ctx.r1.s64 + 4640;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95E6C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4640
	ctx.r3.s64 = ctx.r1.s64 + 4640;
	// bl 0x821babe8
	ctx.lr = 0x82C95E7C;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95EA4;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95EB0;
	sub_823628A0(ctx, base);
	// addi r26,r29,10
	ctx.r26.s64 = ctx.r29.s64 + 10;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95EB8:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95EC4;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95ECC;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95eb8
	if (!cr0.eq) goto loc_82C95EB8;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95EE0;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// bl 0x82360e18
	ctx.lr = 0x82C95EEC;
	sub_82360E18(ctx, base);
	// lwz r11,1140(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1140);
	// lwz r5,1120(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1120);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95f00
	if (!cr6.lt) goto loc_82C95F00;
	// addi r5,r1,1120
	ctx.r5.s64 = ctx.r1.s64 + 1120;
loc_82C95F00:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10136
	ctx.r4.s64 = ctx.r11.s64 + 10136;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95F10;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// bl 0x821babe8
	ctx.lr = 0x82C95F20;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3936
	ctx.r3.s64 = ctx.r1.s64 + 3936;
	// bl 0x821ba028
	ctx.lr = 0x82C95F2C;
	sub_821BA028(ctx, base);
	// addi r4,r1,3936
	ctx.r4.s64 = ctx.r1.s64 + 3936;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95F38;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3936
	ctx.r3.s64 = ctx.r1.s64 + 3936;
	// bl 0x821babe8
	ctx.lr = 0x82C95F48;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95F70;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95F7C;
	sub_823628A0(ctx, base);
	// addi r26,r29,12
	ctx.r26.s64 = ctx.r29.s64 + 12;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95F84:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95F90;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95F98;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95f84
	if (!cr0.eq) goto loc_82C95F84;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95FAC;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2592
	ctx.r3.s64 = ctx.r1.s64 + 2592;
	// bl 0x82360e18
	ctx.lr = 0x82C95FB8;
	sub_82360E18(ctx, base);
	// lwz r11,2612(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2612);
	// lwz r5,2592(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2592);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95fcc
	if (!cr6.lt) goto loc_82C95FCC;
	// addi r5,r1,2592
	ctx.r5.s64 = ctx.r1.s64 + 2592;
loc_82C95FCC:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10124
	ctx.r4.s64 = ctx.r11.s64 + 10124;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95FDC;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2592
	ctx.r3.s64 = ctx.r1.s64 + 2592;
	// bl 0x821babe8
	ctx.lr = 0x82C95FEC;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5024
	ctx.r3.s64 = ctx.r1.s64 + 5024;
	// bl 0x821ba028
	ctx.lr = 0x82C95FF8;
	sub_821BA028(ctx, base);
	// addi r4,r1,5024
	ctx.r4.s64 = ctx.r1.s64 + 5024;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96004;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5024
	ctx.r3.s64 = ctx.r1.s64 + 5024;
	// bl 0x821babe8
	ctx.lr = 0x82C96014;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C9603C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96048;
	sub_823628A0(ctx, base);
	// addi r26,r29,14
	ctx.r26.s64 = ctx.r29.s64 + 14;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96050:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C9605C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96064;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96050
	if (!cr0.eq) goto loc_82C96050;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96078;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// bl 0x82360e18
	ctx.lr = 0x82C96084;
	sub_82360E18(ctx, base);
	// lwz r11,1204(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1204);
	// lwz r5,1184(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1184);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96098
	if (!cr6.lt) goto loc_82C96098;
	// addi r5,r1,1184
	ctx.r5.s64 = ctx.r1.s64 + 1184;
loc_82C96098:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10108
	ctx.r4.s64 = ctx.r11.s64 + 10108;
	// bl 0x82cb1e08
	ctx.lr = 0x82C960A8;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// bl 0x821babe8
	ctx.lr = 0x82C960B8;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4000
	ctx.r3.s64 = ctx.r1.s64 + 4000;
	// bl 0x821ba028
	ctx.lr = 0x82C960C4;
	sub_821BA028(ctx, base);
	// addi r4,r1,4000
	ctx.r4.s64 = ctx.r1.s64 + 4000;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C960D0;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4000
	ctx.r3.s64 = ctx.r1.s64 + 4000;
	// bl 0x821babe8
	ctx.lr = 0x82C960E0;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96108;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96114;
	sub_823628A0(ctx, base);
	// addi r26,r29,16
	ctx.r26.s64 = ctx.r29.s64 + 16;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C9611C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96128;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96130;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c9611c
	if (!cr0.eq) goto loc_82C9611C;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96144;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2144
	ctx.r3.s64 = ctx.r1.s64 + 2144;
	// bl 0x82360e18
	ctx.lr = 0x82C96150;
	sub_82360E18(ctx, base);
	// lwz r11,2164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2164);
	// lwz r5,2144(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96164
	if (!cr6.lt) goto loc_82C96164;
	// addi r5,r1,2144
	ctx.r5.s64 = ctx.r1.s64 + 2144;
loc_82C96164:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10092
	ctx.r4.s64 = ctx.r11.s64 + 10092;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96174;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2144
	ctx.r3.s64 = ctx.r1.s64 + 2144;
	// bl 0x821babe8
	ctx.lr = 0x82C96184;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4704
	ctx.r3.s64 = ctx.r1.s64 + 4704;
	// bl 0x821ba028
	ctx.lr = 0x82C96190;
	sub_821BA028(ctx, base);
	// addi r4,r1,4704
	ctx.r4.s64 = ctx.r1.s64 + 4704;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C9619C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4704
	ctx.r3.s64 = ctx.r1.s64 + 4704;
	// bl 0x821babe8
	ctx.lr = 0x82C961AC;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C961D4;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C961E0;
	sub_823628A0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r26,r29,238
	ctx.r26.s64 = ctx.r29.s64 + 238;
	// li r24,18
	ctx.r24.s64 = 18;
	// addi r21,r11,10088
	ctx.r21.s64 = ctx.r11.s64 + 10088;
loc_82C961F0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C961FC;
	sub_823628A0(ctx, base);
	// mr r25,r26
	ctx.r25.u64 = ctx.r26.u64;
	// li r23,16
	ctx.r23.s64 = 16;
loc_82C96204:
	// li r27,0
	ctx.r27.s64 = 0;
loc_82C96208:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lbzx r4,r25,r27
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r27.u32);
	// bl 0x8239b7f8
	ctx.lr = 0x82C96214;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C9621C;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r27,10
	cr6.compare<int32_t>(ctx.r27.s32, 10, xer);
	// blt cr6,0x82c96208
	if (cr6.lt) goto loc_82C96208;
	// addic. r23,r23,-1
	xer.ca = ctx.r23.u32 > 0;
	ctx.r23.s64 = ctx.r23.s64 + -1;
	cr0.compare<int32_t>(ctx.r23.s32, 0, xer);
	// addi r25,r25,10
	ctx.r25.s64 = ctx.r25.s64 + 10;
	// bne 0x82c96204
	if (!cr0.eq) goto loc_82C96204;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96240;
	sub_823628A0(ctx, base);
	// addic. r24,r24,-1
	xer.ca = ctx.r24.u32 > 0;
	ctx.r24.s64 = ctx.r24.s64 + -1;
	cr0.compare<int32_t>(ctx.r24.s32, 0, xer);
	// addi r26,r26,220
	ctx.r26.s64 = ctx.r26.s64 + 220;
	// bne 0x82c961f0
	if (!cr0.eq) goto loc_82C961F0;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96258;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// bl 0x82360e18
	ctx.lr = 0x82C96264;
	sub_82360E18(ctx, base);
	// lwz r11,1268(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1268);
	// lwz r5,1248(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1248);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96278
	if (!cr6.lt) goto loc_82C96278;
	// addi r5,r1,1248
	ctx.r5.s64 = ctx.r1.s64 + 1248;
loc_82C96278:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10076
	ctx.r4.s64 = ctx.r11.s64 + 10076;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96288;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// bl 0x821babe8
	ctx.lr = 0x82C96298;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4064
	ctx.r3.s64 = ctx.r1.s64 + 4064;
	// bl 0x821ba028
	ctx.lr = 0x82C962A4;
	sub_821BA028(ctx, base);
	// addi r4,r1,4064
	ctx.r4.s64 = ctx.r1.s64 + 4064;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C962B0;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4064
	ctx.r3.s64 = ctx.r1.s64 + 4064;
	// bl 0x821babe8
	ctx.lr = 0x82C962C0;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C962E8;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C962F4;
	sub_823628A0(ctx, base);
	// addi r26,r29,178
	ctx.r26.s64 = ctx.r29.s64 + 178;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C962FC:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96308;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96310;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c962fc
	if (!cr0.eq) goto loc_82C962FC;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96324;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2848
	ctx.r3.s64 = ctx.r1.s64 + 2848;
	// bl 0x82360e18
	ctx.lr = 0x82C96330;
	sub_82360E18(ctx, base);
	// lwz r11,2868(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2868);
	// lwz r5,2848(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2848);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96344
	if (!cr6.lt) goto loc_82C96344;
	// addi r5,r1,2848
	ctx.r5.s64 = ctx.r1.s64 + 2848;
loc_82C96344:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10064
	ctx.r4.s64 = ctx.r11.s64 + 10064;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96354;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2848
	ctx.r3.s64 = ctx.r1.s64 + 2848;
	// bl 0x821babe8
	ctx.lr = 0x82C96364;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5216
	ctx.r3.s64 = ctx.r1.s64 + 5216;
	// bl 0x821ba028
	ctx.lr = 0x82C96370;
	sub_821BA028(ctx, base);
	// addi r4,r1,5216
	ctx.r4.s64 = ctx.r1.s64 + 5216;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C9637C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5216
	ctx.r3.s64 = ctx.r1.s64 + 5216;
	// bl 0x821babe8
	ctx.lr = 0x82C9638C;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C963B4;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C963C0;
	sub_823628A0(ctx, base);
	// addi r26,r29,180
	ctx.r26.s64 = ctx.r29.s64 + 180;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C963C8:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C963D4;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C963DC;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c963c8
	if (!cr0.eq) goto loc_82C963C8;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C963F0;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// bl 0x82360e18
	ctx.lr = 0x82C963FC;
	sub_82360E18(ctx, base);
	// lwz r11,1332(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1332);
	// lwz r5,1312(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1312);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96410
	if (!cr6.lt) goto loc_82C96410;
	// addi r5,r1,1312
	ctx.r5.s64 = ctx.r1.s64 + 1312;
loc_82C96410:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10044
	ctx.r4.s64 = ctx.r11.s64 + 10044;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96420;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// bl 0x821babe8
	ctx.lr = 0x82C96430;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4128
	ctx.r3.s64 = ctx.r1.s64 + 4128;
	// bl 0x821ba028
	ctx.lr = 0x82C9643C;
	sub_821BA028(ctx, base);
	// addi r4,r1,4128
	ctx.r4.s64 = ctx.r1.s64 + 4128;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96448;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4128
	ctx.r3.s64 = ctx.r1.s64 + 4128;
	// bl 0x821babe8
	ctx.lr = 0x82C96458;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96480;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9648C;
	sub_823628A0(ctx, base);
	// addi r26,r29,182
	ctx.r26.s64 = ctx.r29.s64 + 182;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96494:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C964A0;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C964A8;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96494
	if (!cr0.eq) goto loc_82C96494;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C964BC;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2208
	ctx.r3.s64 = ctx.r1.s64 + 2208;
	// bl 0x82360e18
	ctx.lr = 0x82C964C8;
	sub_82360E18(ctx, base);
	// lwz r11,2228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2228);
	// lwz r5,2208(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2208);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c964dc
	if (!cr6.lt) goto loc_82C964DC;
	// addi r5,r1,2208
	ctx.r5.s64 = ctx.r1.s64 + 2208;
loc_82C964DC:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10028
	ctx.r4.s64 = ctx.r11.s64 + 10028;
	// bl 0x82cb1e08
	ctx.lr = 0x82C964EC;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2208
	ctx.r3.s64 = ctx.r1.s64 + 2208;
	// bl 0x821babe8
	ctx.lr = 0x82C964FC;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4768
	ctx.r3.s64 = ctx.r1.s64 + 4768;
	// bl 0x821ba028
	ctx.lr = 0x82C96508;
	sub_821BA028(ctx, base);
	// addi r4,r1,4768
	ctx.r4.s64 = ctx.r1.s64 + 4768;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96514;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4768
	ctx.r3.s64 = ctx.r1.s64 + 4768;
	// bl 0x821babe8
	ctx.lr = 0x82C96524;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C9654C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96558;
	sub_823628A0(ctx, base);
	// addi r26,r29,184
	ctx.r26.s64 = ctx.r29.s64 + 184;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96560:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C9656C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96574;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96560
	if (!cr0.eq) goto loc_82C96560;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96588;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1376
	ctx.r3.s64 = ctx.r1.s64 + 1376;
	// bl 0x82360e18
	ctx.lr = 0x82C96594;
	sub_82360E18(ctx, base);
	// lwz r11,1396(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1396);
	// lwz r5,1376(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1376);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c965a8
	if (!cr6.lt) goto loc_82C965A8;
	// addi r5,r1,1376
	ctx.r5.s64 = ctx.r1.s64 + 1376;
loc_82C965A8:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10008
	ctx.r4.s64 = ctx.r11.s64 + 10008;
	// bl 0x82cb1e08
	ctx.lr = 0x82C965B8;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1376
	ctx.r3.s64 = ctx.r1.s64 + 1376;
	// bl 0x821babe8
	ctx.lr = 0x82C965C8;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4192
	ctx.r3.s64 = ctx.r1.s64 + 4192;
	// bl 0x821ba028
	ctx.lr = 0x82C965D4;
	sub_821BA028(ctx, base);
	// addi r4,r1,4192
	ctx.r4.s64 = ctx.r1.s64 + 4192;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C965E0;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4192
	ctx.r3.s64 = ctx.r1.s64 + 4192;
	// bl 0x821babe8
	ctx.lr = 0x82C965F0;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96618;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96624;
	sub_823628A0(ctx, base);
	// addi r26,r29,186
	ctx.r26.s64 = ctx.r29.s64 + 186;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C9662C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96638;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96640;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c9662c
	if (!cr0.eq) goto loc_82C9662C;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96654;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2656
	ctx.r3.s64 = ctx.r1.s64 + 2656;
	// bl 0x82360e18
	ctx.lr = 0x82C96660;
	sub_82360E18(ctx, base);
	// lwz r11,2676(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2676);
	// lwz r5,2656(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2656);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96674
	if (!cr6.lt) goto loc_82C96674;
	// addi r5,r1,2656
	ctx.r5.s64 = ctx.r1.s64 + 2656;
loc_82C96674:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9984
	ctx.r4.s64 = ctx.r11.s64 + 9984;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96684;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2656
	ctx.r3.s64 = ctx.r1.s64 + 2656;
	// bl 0x821babe8
	ctx.lr = 0x82C96694;
	sub_821BABE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4148(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4148);
	// addi r4,r11,9976
	ctx.r4.s64 = ctx.r11.s64 + 9976;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C966A8;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbz r5,4150(r29)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r29.u32 + 4150);
	// addi r4,r11,9960
	ctx.r4.s64 = ctx.r11.s64 + 9960;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C966BC;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,9948
	ctx.r4.s64 = ctx.r11.s64 + 9948;
	// addi r5,r1,768
	ctx.r5.s64 = ctx.r1.s64 + 768;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb1ab0
	ctx.lr = 0x82C966D4;
	sub_82CB1AB0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,9936
	ctx.r4.s64 = ctx.r11.s64 + 9936;
	// addi r5,r29,8341
	ctx.r5.s64 = ctx.r29.s64 + 8341;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb2090
	ctx.lr = 0x82C966EC;
	sub_82CB2090(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4152(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4152);
	// addi r4,r11,9924
	ctx.r4.s64 = ctx.r11.s64 + 9924;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C96700;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4154(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4154);
	// addi r4,r11,9912
	ctx.r4.s64 = ctx.r11.s64 + 9912;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C96714;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4156(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4156);
	// addi r4,r11,9900
	ctx.r4.s64 = ctx.r11.s64 + 9900;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C96728;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4158(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4158);
	// addi r4,r11,9888
	ctx.r4.s64 = ctx.r11.s64 + 9888;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C9673C;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4160(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4160);
	// addi r4,r11,9876
	ctx.r4.s64 = ctx.r11.s64 + 9876;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C96750;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4162(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4162);
	// addi r4,r11,9864
	ctx.r4.s64 = ctx.r11.s64 + 9864;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C96764;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4164(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4164);
	// addi r4,r11,9856
	ctx.r4.s64 = ctx.r11.s64 + 9856;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C96778;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4166(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4166);
	// addi r4,r11,9844
	ctx.r4.s64 = ctx.r11.s64 + 9844;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C9678C;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4168(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4168);
	// addi r4,r11,9832
	ctx.r4.s64 = ctx.r11.s64 + 9832;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C967A0;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4170(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4170);
	// addi r4,r11,9816
	ctx.r4.s64 = ctx.r11.s64 + 9816;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C967B4;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4172(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4172);
	// addi r4,r11,9804
	ctx.r4.s64 = ctx.r11.s64 + 9804;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C967C8;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4174(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4174);
	// addi r4,r11,9788
	ctx.r4.s64 = ctx.r11.s64 + 9788;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C967DC;
	sub_82CB1BF8(ctx, base);
	// lwz r10,5344(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 5344);
	// addi r11,r1,5344
	ctx.r11.s64 = ctx.r1.s64 + 5344;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96804;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// bl 0x823628a0
	ctx.lr = 0x82C96810;
	sub_823628A0(ctx, base);
	// addi r27,r29,4176
	ctx.r27.s64 = ctx.r29.s64 + 4176;
	// li r25,16
	ctx.r25.s64 = 16;
loc_82C96818:
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C9681C:
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// lbzx r4,r26,r27
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + ctx.r27.u32);
	// bl 0x8239b7f8
	ctx.lr = 0x82C96828;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96830;
	sub_823628A0(ctx, base);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmpwi cr6,r26,10
	cr6.compare<int32_t>(ctx.r26.s32, 10, xer);
	// blt cr6,0x82c9681c
	if (cr6.lt) goto loc_82C9681C;
	// addic. r25,r25,-1
	xer.ca = ctx.r25.u32 > 0;
	ctx.r25.s64 = ctx.r25.s64 + -1;
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// addi r27,r27,10
	ctx.r27.s64 = ctx.r27.s64 + 10;
	// bne 0x82c96818
	if (!cr0.eq) goto loc_82C96818;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// bl 0x823628a0
	ctx.lr = 0x82C96854;
	sub_823628A0(ctx, base);
	// addi r4,r1,5348
	ctx.r4.s64 = ctx.r1.s64 + 5348;
	// addi r3,r1,1440
	ctx.r3.s64 = ctx.r1.s64 + 1440;
	// bl 0x82360e18
	ctx.lr = 0x82C96860;
	sub_82360E18(ctx, base);
	// lwz r11,1460(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1460);
	// lwz r5,1440(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1440);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96874
	if (!cr6.lt) goto loc_82C96874;
	// addi r5,r1,1440
	ctx.r5.s64 = ctx.r1.s64 + 1440;
loc_82C96874:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9780
	ctx.r4.s64 = ctx.r11.s64 + 9780;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96884;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1440
	ctx.r3.s64 = ctx.r1.s64 + 1440;
	// bl 0x821babe8
	ctx.lr = 0x82C96894;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5088
	ctx.r3.s64 = ctx.r1.s64 + 5088;
	// bl 0x821ba028
	ctx.lr = 0x82C968A0;
	sub_821BA028(ctx, base);
	// addi r4,r1,5088
	ctx.r4.s64 = ctx.r1.s64 + 5088;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C968AC;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5088
	ctx.r3.s64 = ctx.r1.s64 + 5088;
	// bl 0x821babe8
	ctx.lr = 0x82C968BC;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C968E4;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C968F0;
	sub_823628A0(ctx, base);
	// addi r26,r29,4116
	ctx.r26.s64 = ctx.r29.s64 + 4116;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C968F8:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r26.u32 = ea;
	// bl 0x8235fe30
	ctx.lr = 0x82C96904;
	sub_8235FE30(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C9690C;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c968f8
	if (!cr0.eq) goto loc_82C968F8;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96920;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2272
	ctx.r3.s64 = ctx.r1.s64 + 2272;
	// bl 0x82360e18
	ctx.lr = 0x82C9692C;
	sub_82360E18(ctx, base);
	// lwz r11,2292(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2292);
	// lwz r5,2272(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2272);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96940
	if (!cr6.lt) goto loc_82C96940;
	// addi r5,r1,2272
	ctx.r5.s64 = ctx.r1.s64 + 2272;
loc_82C96940:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9768
	ctx.r4.s64 = ctx.r11.s64 + 9768;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96950;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2272
	ctx.r3.s64 = ctx.r1.s64 + 2272;
	// bl 0x821babe8
	ctx.lr = 0x82C96960;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4256
	ctx.r3.s64 = ctx.r1.s64 + 4256;
	// bl 0x821ba028
	ctx.lr = 0x82C9696C;
	sub_821BA028(ctx, base);
	// addi r4,r1,4256
	ctx.r4.s64 = ctx.r1.s64 + 4256;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96978;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4256
	ctx.r3.s64 = ctx.r1.s64 + 4256;
	// bl 0x821babe8
	ctx.lr = 0x82C96988;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C969B0;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C969BC;
	sub_823628A0(ctx, base);
	// addi r26,r29,4120
	ctx.r26.s64 = ctx.r29.s64 + 4120;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C969C4:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C969D0;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C969D8;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c969c4
	if (!cr0.eq) goto loc_82C969C4;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C969EC;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1504
	ctx.r3.s64 = ctx.r1.s64 + 1504;
	// bl 0x82360e18
	ctx.lr = 0x82C969F8;
	sub_82360E18(ctx, base);
	// lwz r11,1524(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1524);
	// lwz r5,1504(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1504);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96a0c
	if (!cr6.lt) goto loc_82C96A0C;
	// addi r5,r1,1504
	ctx.r5.s64 = ctx.r1.s64 + 1504;
loc_82C96A0C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9756
	ctx.r4.s64 = ctx.r11.s64 + 9756;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96A1C;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1504
	ctx.r3.s64 = ctx.r1.s64 + 1504;
	// bl 0x821babe8
	ctx.lr = 0x82C96A2C;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4832
	ctx.r3.s64 = ctx.r1.s64 + 4832;
	// bl 0x821ba028
	ctx.lr = 0x82C96A38;
	sub_821BA028(ctx, base);
	// addi r4,r1,4832
	ctx.r4.s64 = ctx.r1.s64 + 4832;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96A44;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4832
	ctx.r3.s64 = ctx.r1.s64 + 4832;
	// bl 0x821babe8
	ctx.lr = 0x82C96A54;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96A7C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96A88;
	sub_823628A0(ctx, base);
	// addi r26,r29,4122
	ctx.r26.s64 = ctx.r29.s64 + 4122;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96A90:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96A9C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96AA4;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96a90
	if (!cr0.eq) goto loc_82C96A90;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96AB8;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2976
	ctx.r3.s64 = ctx.r1.s64 + 2976;
	// bl 0x82360e18
	ctx.lr = 0x82C96AC4;
	sub_82360E18(ctx, base);
	// lwz r11,2996(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2996);
	// lwz r5,2976(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2976);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96ad8
	if (!cr6.lt) goto loc_82C96AD8;
	// addi r5,r1,2976
	ctx.r5.s64 = ctx.r1.s64 + 2976;
loc_82C96AD8:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9740
	ctx.r4.s64 = ctx.r11.s64 + 9740;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96AE8;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2976
	ctx.r3.s64 = ctx.r1.s64 + 2976;
	// bl 0x821babe8
	ctx.lr = 0x82C96AF8;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4320
	ctx.r3.s64 = ctx.r1.s64 + 4320;
	// bl 0x821ba028
	ctx.lr = 0x82C96B04;
	sub_821BA028(ctx, base);
	// addi r4,r1,4320
	ctx.r4.s64 = ctx.r1.s64 + 4320;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96B10;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4320
	ctx.r3.s64 = ctx.r1.s64 + 4320;
	// bl 0x821babe8
	ctx.lr = 0x82C96B20;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96B48;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96B54;
	sub_823628A0(ctx, base);
	// addi r26,r29,4124
	ctx.r26.s64 = ctx.r29.s64 + 4124;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96B5C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96B68;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96B70;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96b5c
	if (!cr0.eq) goto loc_82C96B5C;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96B84;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1568
	ctx.r3.s64 = ctx.r1.s64 + 1568;
	// bl 0x82360e18
	ctx.lr = 0x82C96B90;
	sub_82360E18(ctx, base);
	// lwz r11,1588(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1588);
	// lwz r5,1568(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1568);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96ba4
	if (!cr6.lt) goto loc_82C96BA4;
	// addi r5,r1,1568
	ctx.r5.s64 = ctx.r1.s64 + 1568;
loc_82C96BA4:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9724
	ctx.r4.s64 = ctx.r11.s64 + 9724;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96BB4;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1568
	ctx.r3.s64 = ctx.r1.s64 + 1568;
	// bl 0x821babe8
	ctx.lr = 0x82C96BC4;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5312
	ctx.r3.s64 = ctx.r1.s64 + 5312;
	// bl 0x821ba028
	ctx.lr = 0x82C96BD0;
	sub_821BA028(ctx, base);
	// addi r4,r1,5312
	ctx.r4.s64 = ctx.r1.s64 + 5312;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96BDC;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5312
	ctx.r3.s64 = ctx.r1.s64 + 5312;
	// bl 0x821babe8
	ctx.lr = 0x82C96BEC;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96C14;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96C20;
	sub_823628A0(ctx, base);
	// addi r26,r29,4126
	ctx.r26.s64 = ctx.r29.s64 + 4126;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96C28:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96C34;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96C3C;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96c28
	if (!cr0.eq) goto loc_82C96C28;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96C50;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2336
	ctx.r3.s64 = ctx.r1.s64 + 2336;
	// bl 0x82360e18
	ctx.lr = 0x82C96C5C;
	sub_82360E18(ctx, base);
	// lwz r11,2356(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2356);
	// lwz r5,2336(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2336);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96c70
	if (!cr6.lt) goto loc_82C96C70;
	// addi r5,r1,2336
	ctx.r5.s64 = ctx.r1.s64 + 2336;
loc_82C96C70:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9708
	ctx.r4.s64 = ctx.r11.s64 + 9708;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96C80;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2336
	ctx.r3.s64 = ctx.r1.s64 + 2336;
	// bl 0x821babe8
	ctx.lr = 0x82C96C90;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4384
	ctx.r3.s64 = ctx.r1.s64 + 4384;
	// bl 0x821ba028
	ctx.lr = 0x82C96C9C;
	sub_821BA028(ctx, base);
	// addi r4,r1,4384
	ctx.r4.s64 = ctx.r1.s64 + 4384;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96CA8;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4384
	ctx.r3.s64 = ctx.r1.s64 + 4384;
	// bl 0x821babe8
	ctx.lr = 0x82C96CB8;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96CE0;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96CEC;
	sub_823628A0(ctx, base);
	// addi r26,r29,4128
	ctx.r26.s64 = ctx.r29.s64 + 4128;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96CF4:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96D00;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96D08;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96cf4
	if (!cr0.eq) goto loc_82C96CF4;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96D1C;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1632
	ctx.r3.s64 = ctx.r1.s64 + 1632;
	// bl 0x82360e18
	ctx.lr = 0x82C96D28;
	sub_82360E18(ctx, base);
	// lwz r11,1652(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1652);
	// lwz r5,1632(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1632);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96d3c
	if (!cr6.lt) goto loc_82C96D3C;
	// addi r5,r1,1632
	ctx.r5.s64 = ctx.r1.s64 + 1632;
loc_82C96D3C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9696
	ctx.r4.s64 = ctx.r11.s64 + 9696;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96D4C;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1632
	ctx.r3.s64 = ctx.r1.s64 + 1632;
	// bl 0x821babe8
	ctx.lr = 0x82C96D5C;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4896
	ctx.r3.s64 = ctx.r1.s64 + 4896;
	// bl 0x821ba028
	ctx.lr = 0x82C96D68;
	sub_821BA028(ctx, base);
	// addi r4,r1,4896
	ctx.r4.s64 = ctx.r1.s64 + 4896;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96D74;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4896
	ctx.r3.s64 = ctx.r1.s64 + 4896;
	// bl 0x821babe8
	ctx.lr = 0x82C96D84;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96DAC;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96DB8;
	sub_823628A0(ctx, base);
	// addi r26,r29,4130
	ctx.r26.s64 = ctx.r29.s64 + 4130;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96DC0:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96DCC;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96DD4;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96dc0
	if (!cr0.eq) goto loc_82C96DC0;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96DE8;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2720
	ctx.r3.s64 = ctx.r1.s64 + 2720;
	// bl 0x82360e18
	ctx.lr = 0x82C96DF4;
	sub_82360E18(ctx, base);
	// lwz r11,2740(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2740);
	// lwz r5,2720(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2720);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96e08
	if (!cr6.lt) goto loc_82C96E08;
	// addi r5,r1,2720
	ctx.r5.s64 = ctx.r1.s64 + 2720;
loc_82C96E08:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9676
	ctx.r4.s64 = ctx.r11.s64 + 9676;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96E18;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2720
	ctx.r3.s64 = ctx.r1.s64 + 2720;
	// bl 0x821babe8
	ctx.lr = 0x82C96E28;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3456
	ctx.r3.s64 = ctx.r1.s64 + 3456;
	// bl 0x821ba028
	ctx.lr = 0x82C96E34;
	sub_821BA028(ctx, base);
	// addi r4,r1,3456
	ctx.r4.s64 = ctx.r1.s64 + 3456;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96E40;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3456
	ctx.r3.s64 = ctx.r1.s64 + 3456;
	// bl 0x821babe8
	ctx.lr = 0x82C96E50;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96E78;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96E84;
	sub_823628A0(ctx, base);
	// addi r26,r29,4132
	ctx.r26.s64 = ctx.r29.s64 + 4132;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96E8C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96E98;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96EA0;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96e8c
	if (!cr0.eq) goto loc_82C96E8C;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96EB4;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1696
	ctx.r3.s64 = ctx.r1.s64 + 1696;
	// bl 0x82360e18
	ctx.lr = 0x82C96EC0;
	sub_82360E18(ctx, base);
	// lwz r11,1716(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1716);
	// lwz r5,1696(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1696);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96ed4
	if (!cr6.lt) goto loc_82C96ED4;
	// addi r5,r1,1696
	ctx.r5.s64 = ctx.r1.s64 + 1696;
loc_82C96ED4:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9660
	ctx.r4.s64 = ctx.r11.s64 + 9660;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96EE4;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1696
	ctx.r3.s64 = ctx.r1.s64 + 1696;
	// bl 0x821babe8
	ctx.lr = 0x82C96EF4;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3520
	ctx.r3.s64 = ctx.r1.s64 + 3520;
	// bl 0x821ba028
	ctx.lr = 0x82C96F00;
	sub_821BA028(ctx, base);
	// addi r4,r1,3520
	ctx.r4.s64 = ctx.r1.s64 + 3520;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96F0C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3520
	ctx.r3.s64 = ctx.r1.s64 + 3520;
	// bl 0x821babe8
	ctx.lr = 0x82C96F1C;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96F44;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96F50;
	sub_823628A0(ctx, base);
	// addi r26,r29,4134
	ctx.r26.s64 = ctx.r29.s64 + 4134;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96F58:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96F64;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96F6C;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96f58
	if (!cr0.eq) goto loc_82C96F58;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96F80;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2400
	ctx.r3.s64 = ctx.r1.s64 + 2400;
	// bl 0x82360e18
	ctx.lr = 0x82C96F8C;
	sub_82360E18(ctx, base);
	// lwz r11,2420(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2420);
	// lwz r5,2400(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2400);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96fa0
	if (!cr6.lt) goto loc_82C96FA0;
	// addi r5,r1,2400
	ctx.r5.s64 = ctx.r1.s64 + 2400;
loc_82C96FA0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9636
	ctx.r4.s64 = ctx.r11.s64 + 9636;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96FB0;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2400
	ctx.r3.s64 = ctx.r1.s64 + 2400;
	// bl 0x821babe8
	ctx.lr = 0x82C96FC0;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3584
	ctx.r3.s64 = ctx.r1.s64 + 3584;
	// bl 0x821ba028
	ctx.lr = 0x82C96FCC;
	sub_821BA028(ctx, base);
	// addi r4,r1,3584
	ctx.r4.s64 = ctx.r1.s64 + 3584;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96FD8;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3584
	ctx.r3.s64 = ctx.r1.s64 + 3584;
	// bl 0x821babe8
	ctx.lr = 0x82C96FE8;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97010;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9701C;
	sub_823628A0(ctx, base);
	// addi r26,r29,4136
	ctx.r26.s64 = ctx.r29.s64 + 4136;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97024:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97030;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97038;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97024
	if (!cr0.eq) goto loc_82C97024;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9704C;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1760
	ctx.r3.s64 = ctx.r1.s64 + 1760;
	// bl 0x82360e18
	ctx.lr = 0x82C97058;
	sub_82360E18(ctx, base);
	// lwz r11,1780(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1780);
	// lwz r5,1760(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1760);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c9706c
	if (!cr6.lt) goto loc_82C9706C;
	// addi r5,r1,1760
	ctx.r5.s64 = ctx.r1.s64 + 1760;
loc_82C9706C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9616
	ctx.r4.s64 = ctx.r11.s64 + 9616;
	// bl 0x82cb1e08
	ctx.lr = 0x82C9707C;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1760
	ctx.r3.s64 = ctx.r1.s64 + 1760;
	// bl 0x821babe8
	ctx.lr = 0x82C9708C;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3648
	ctx.r3.s64 = ctx.r1.s64 + 3648;
	// bl 0x821ba028
	ctx.lr = 0x82C97098;
	sub_821BA028(ctx, base);
	// addi r4,r1,3648
	ctx.r4.s64 = ctx.r1.s64 + 3648;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C970A4;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3648
	ctx.r3.s64 = ctx.r1.s64 + 3648;
	// bl 0x821babe8
	ctx.lr = 0x82C970B4;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C970DC;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C970E8;
	sub_823628A0(ctx, base);
	// addi r26,r29,4138
	ctx.r26.s64 = ctx.r29.s64 + 4138;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C970F0:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C970FC;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97104;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c970f0
	if (!cr0.eq) goto loc_82C970F0;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97118;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2912
	ctx.r3.s64 = ctx.r1.s64 + 2912;
	// bl 0x82360e18
	ctx.lr = 0x82C97124;
	sub_82360E18(ctx, base);
	// lwz r11,2932(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2932);
	// lwz r5,2912(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2912);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97138
	if (!cr6.lt) goto loc_82C97138;
	// addi r5,r1,2912
	ctx.r5.s64 = ctx.r1.s64 + 2912;
loc_82C97138:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9604
	ctx.r4.s64 = ctx.r11.s64 + 9604;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97148;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2912
	ctx.r3.s64 = ctx.r1.s64 + 2912;
	// bl 0x821babe8
	ctx.lr = 0x82C97158;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3712
	ctx.r3.s64 = ctx.r1.s64 + 3712;
	// bl 0x821ba028
	ctx.lr = 0x82C97164;
	sub_821BA028(ctx, base);
	// addi r4,r1,3712
	ctx.r4.s64 = ctx.r1.s64 + 3712;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97170;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3712
	ctx.r3.s64 = ctx.r1.s64 + 3712;
	// bl 0x821babe8
	ctx.lr = 0x82C97180;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C971A8;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C971B4;
	sub_823628A0(ctx, base);
	// addi r26,r29,4140
	ctx.r26.s64 = ctx.r29.s64 + 4140;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C971BC:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C971C8;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C971D0;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c971bc
	if (!cr0.eq) goto loc_82C971BC;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C971E4;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1824
	ctx.r3.s64 = ctx.r1.s64 + 1824;
	// bl 0x82360e18
	ctx.lr = 0x82C971F0;
	sub_82360E18(ctx, base);
	// lwz r11,1844(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1844);
	// lwz r5,1824(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1824);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97204
	if (!cr6.lt) goto loc_82C97204;
	// addi r5,r1,1824
	ctx.r5.s64 = ctx.r1.s64 + 1824;
loc_82C97204:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9588
	ctx.r4.s64 = ctx.r11.s64 + 9588;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97214;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1824
	ctx.r3.s64 = ctx.r1.s64 + 1824;
	// bl 0x821babe8
	ctx.lr = 0x82C97224;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3776
	ctx.r3.s64 = ctx.r1.s64 + 3776;
	// bl 0x821ba028
	ctx.lr = 0x82C97230;
	sub_821BA028(ctx, base);
	// addi r4,r1,3776
	ctx.r4.s64 = ctx.r1.s64 + 3776;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C9723C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3776
	ctx.r3.s64 = ctx.r1.s64 + 3776;
	// bl 0x821babe8
	ctx.lr = 0x82C9724C;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97274;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97280;
	sub_823628A0(ctx, base);
	// addi r26,r29,4142
	ctx.r26.s64 = ctx.r29.s64 + 4142;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97288:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97294;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C9729C;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97288
	if (!cr0.eq) goto loc_82C97288;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C972B0;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2464
	ctx.r3.s64 = ctx.r1.s64 + 2464;
	// bl 0x82360e18
	ctx.lr = 0x82C972BC;
	sub_82360E18(ctx, base);
	// lwz r11,2484(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2484);
	// lwz r5,2464(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2464);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c972d0
	if (!cr6.lt) goto loc_82C972D0;
	// addi r5,r1,2464
	ctx.r5.s64 = ctx.r1.s64 + 2464;
loc_82C972D0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9576
	ctx.r4.s64 = ctx.r11.s64 + 9576;
	// bl 0x82cb1e08
	ctx.lr = 0x82C972E0;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2464
	ctx.r3.s64 = ctx.r1.s64 + 2464;
	// bl 0x821babe8
	ctx.lr = 0x82C972F0;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3840
	ctx.r3.s64 = ctx.r1.s64 + 3840;
	// bl 0x821ba028
	ctx.lr = 0x82C972FC;
	sub_821BA028(ctx, base);
	// addi r4,r1,3840
	ctx.r4.s64 = ctx.r1.s64 + 3840;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97308;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3840
	ctx.r3.s64 = ctx.r1.s64 + 3840;
	// bl 0x821babe8
	ctx.lr = 0x82C97318;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97340;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9734C;
	sub_823628A0(ctx, base);
	// addi r26,r29,4144
	ctx.r26.s64 = ctx.r29.s64 + 4144;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97354:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97360;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97368;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97354
	if (!cr0.eq) goto loc_82C97354;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9737C;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1888
	ctx.r3.s64 = ctx.r1.s64 + 1888;
	// bl 0x82360e18
	ctx.lr = 0x82C97388;
	sub_82360E18(ctx, base);
	// lwz r11,1908(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1908);
	// lwz r5,1888(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1888);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c9739c
	if (!cr6.lt) goto loc_82C9739C;
	// addi r5,r1,1888
	ctx.r5.s64 = ctx.r1.s64 + 1888;
loc_82C9739C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9564
	ctx.r4.s64 = ctx.r11.s64 + 9564;
	// bl 0x82cb1e08
	ctx.lr = 0x82C973AC;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1888
	ctx.r3.s64 = ctx.r1.s64 + 1888;
	// bl 0x821babe8
	ctx.lr = 0x82C973BC;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3904
	ctx.r3.s64 = ctx.r1.s64 + 3904;
	// bl 0x821ba028
	ctx.lr = 0x82C973C8;
	sub_821BA028(ctx, base);
	// addi r4,r1,3904
	ctx.r4.s64 = ctx.r1.s64 + 3904;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C973D4;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3904
	ctx.r3.s64 = ctx.r1.s64 + 3904;
	// bl 0x821babe8
	ctx.lr = 0x82C973E4;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C9740C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97418;
	sub_823628A0(ctx, base);
	// addi r26,r29,4146
	ctx.r26.s64 = ctx.r29.s64 + 4146;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97420:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C9742C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97434;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97420
	if (!cr0.eq) goto loc_82C97420;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97448;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2784
	ctx.r3.s64 = ctx.r1.s64 + 2784;
	// bl 0x82360e18
	ctx.lr = 0x82C97454;
	sub_82360E18(ctx, base);
	// lwz r11,2804(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2804);
	// lwz r5,2784(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2784);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97468
	if (!cr6.lt) goto loc_82C97468;
	// addi r5,r1,2784
	ctx.r5.s64 = ctx.r1.s64 + 2784;
loc_82C97468:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9552
	ctx.r4.s64 = ctx.r11.s64 + 9552;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97478;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2784
	ctx.r3.s64 = ctx.r1.s64 + 2784;
	// bl 0x821babe8
	ctx.lr = 0x82C97488;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3968
	ctx.r3.s64 = ctx.r1.s64 + 3968;
	// bl 0x821ba028
	ctx.lr = 0x82C97494;
	sub_821BA028(ctx, base);
	// addi r4,r1,3968
	ctx.r4.s64 = ctx.r1.s64 + 3968;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C974A0;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3968
	ctx.r3.s64 = ctx.r1.s64 + 3968;
	// bl 0x821babe8
	ctx.lr = 0x82C974B0;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C974D8;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C974E4;
	sub_823628A0(ctx, base);
	// addi r26,r29,4148
	ctx.r26.s64 = ctx.r29.s64 + 4148;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C974EC:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C974F8;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97500;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c974ec
	if (!cr0.eq) goto loc_82C974EC;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97514;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1952
	ctx.r3.s64 = ctx.r1.s64 + 1952;
	// bl 0x82360e18
	ctx.lr = 0x82C97520;
	sub_82360E18(ctx, base);
	// lwz r11,1972(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1972);
	// lwz r5,1952(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1952);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97534
	if (!cr6.lt) goto loc_82C97534;
	// addi r5,r1,1952
	ctx.r5.s64 = ctx.r1.s64 + 1952;
loc_82C97534:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9536
	ctx.r4.s64 = ctx.r11.s64 + 9536;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97544;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1952
	ctx.r3.s64 = ctx.r1.s64 + 1952;
	// bl 0x821babe8
	ctx.lr = 0x82C97554;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4032
	ctx.r3.s64 = ctx.r1.s64 + 4032;
	// bl 0x821ba028
	ctx.lr = 0x82C97560;
	sub_821BA028(ctx, base);
	// addi r4,r1,4032
	ctx.r4.s64 = ctx.r1.s64 + 4032;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C9756C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4032
	ctx.r3.s64 = ctx.r1.s64 + 4032;
	// bl 0x821babe8
	ctx.lr = 0x82C9757C;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C975A4;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C975B0;
	sub_823628A0(ctx, base);
	// addi r26,r29,4150
	ctx.r26.s64 = ctx.r29.s64 + 4150;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C975B8:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C975C4;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C975CC;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c975b8
	if (!cr0.eq) goto loc_82C975B8;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C975E0;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2528
	ctx.r3.s64 = ctx.r1.s64 + 2528;
	// bl 0x82360e18
	ctx.lr = 0x82C975EC;
	sub_82360E18(ctx, base);
	// lwz r11,2548(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2548);
	// lwz r5,2528(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2528);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97600
	if (!cr6.lt) goto loc_82C97600;
	// addi r5,r1,2528
	ctx.r5.s64 = ctx.r1.s64 + 2528;
loc_82C97600:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9520
	ctx.r4.s64 = ctx.r11.s64 + 9520;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97610;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2528
	ctx.r3.s64 = ctx.r1.s64 + 2528;
	// bl 0x821babe8
	ctx.lr = 0x82C97620;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4096
	ctx.r3.s64 = ctx.r1.s64 + 4096;
	// bl 0x821ba028
	ctx.lr = 0x82C9762C;
	sub_821BA028(ctx, base);
	// addi r4,r1,4096
	ctx.r4.s64 = ctx.r1.s64 + 4096;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97638;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4096
	ctx.r3.s64 = ctx.r1.s64 + 4096;
	// bl 0x821babe8
	ctx.lr = 0x82C97648;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97670;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9767C;
	sub_823628A0(ctx, base);
	// addi r26,r29,4152
	ctx.r26.s64 = ctx.r29.s64 + 4152;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97684:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97690;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97698;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97684
	if (!cr0.eq) goto loc_82C97684;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C976AC;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// bl 0x82360e18
	ctx.lr = 0x82C976B8;
	sub_82360E18(ctx, base);
	// lwz r11,948(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 948);
	// lwz r5,928(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 928);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c976cc
	if (!cr6.lt) goto loc_82C976CC;
	// addi r5,r1,928
	ctx.r5.s64 = ctx.r1.s64 + 928;
loc_82C976CC:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9504
	ctx.r4.s64 = ctx.r11.s64 + 9504;
	// bl 0x82cb1e08
	ctx.lr = 0x82C976DC;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// bl 0x821babe8
	ctx.lr = 0x82C976EC;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4160
	ctx.r3.s64 = ctx.r1.s64 + 4160;
	// bl 0x821ba028
	ctx.lr = 0x82C976F8;
	sub_821BA028(ctx, base);
	// addi r4,r1,4160
	ctx.r4.s64 = ctx.r1.s64 + 4160;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97704;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4160
	ctx.r3.s64 = ctx.r1.s64 + 4160;
	// bl 0x821babe8
	ctx.lr = 0x82C97714;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C9773C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97748;
	sub_823628A0(ctx, base);
	// addi r26,r29,4154
	ctx.r26.s64 = ctx.r29.s64 + 4154;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97750:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C9775C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97764;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97750
	if (!cr0.eq) goto loc_82C97750;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97778;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x82360e18
	ctx.lr = 0x82C97784;
	sub_82360E18(ctx, base);
	// lwz r11,916(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 916);
	// lwz r5,896(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 896);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97798
	if (!cr6.lt) goto loc_82C97798;
	// addi r5,r1,896
	ctx.r5.s64 = ctx.r1.s64 + 896;
loc_82C97798:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9488
	ctx.r4.s64 = ctx.r11.s64 + 9488;
	// bl 0x82cb1e08
	ctx.lr = 0x82C977A8;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x821babe8
	ctx.lr = 0x82C977B8;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4224
	ctx.r3.s64 = ctx.r1.s64 + 4224;
	// bl 0x821ba028
	ctx.lr = 0x82C977C4;
	sub_821BA028(ctx, base);
	// addi r4,r1,4224
	ctx.r4.s64 = ctx.r1.s64 + 4224;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C977D0;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4224
	ctx.r3.s64 = ctx.r1.s64 + 4224;
	// bl 0x821babe8
	ctx.lr = 0x82C977E0;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97808;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97814;
	sub_823628A0(ctx, base);
	// addi r26,r29,4156
	ctx.r26.s64 = ctx.r29.s64 + 4156;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C9781C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97828;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97830;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c9781c
	if (!cr0.eq) goto loc_82C9781C;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97844;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// bl 0x82360e18
	ctx.lr = 0x82C97850;
	sub_82360E18(ctx, base);
	// lwz r11,1044(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1044);
	// lwz r5,1024(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1024);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97864
	if (!cr6.lt) goto loc_82C97864;
	// addi r5,r1,1024
	ctx.r5.s64 = ctx.r1.s64 + 1024;
loc_82C97864:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9472
	ctx.r4.s64 = ctx.r11.s64 + 9472;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97874;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// bl 0x821babe8
	ctx.lr = 0x82C97884;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4288
	ctx.r3.s64 = ctx.r1.s64 + 4288;
	// bl 0x821ba028
	ctx.lr = 0x82C97890;
	sub_821BA028(ctx, base);
	// addi r4,r1,4288
	ctx.r4.s64 = ctx.r1.s64 + 4288;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C9789C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4288
	ctx.r3.s64 = ctx.r1.s64 + 4288;
	// bl 0x821babe8
	ctx.lr = 0x82C978AC;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C978D4;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C978E0;
	sub_823628A0(ctx, base);
	// addi r26,r29,4158
	ctx.r26.s64 = ctx.r29.s64 + 4158;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C978E8:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C978F4;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C978FC;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c978e8
	if (!cr0.eq) goto loc_82C978E8;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97910;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x82360e18
	ctx.lr = 0x82C9791C;
	sub_82360E18(ctx, base);
	// lwz r11,1108(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1108);
	// lwz r5,1088(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1088);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97930
	if (!cr6.lt) goto loc_82C97930;
	// addi r5,r1,1088
	ctx.r5.s64 = ctx.r1.s64 + 1088;
loc_82C97930:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9456
	ctx.r4.s64 = ctx.r11.s64 + 9456;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97940;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x821babe8
	ctx.lr = 0x82C97950;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4352
	ctx.r3.s64 = ctx.r1.s64 + 4352;
	// bl 0x821ba028
	ctx.lr = 0x82C9795C;
	sub_821BA028(ctx, base);
	// addi r4,r1,4352
	ctx.r4.s64 = ctx.r1.s64 + 4352;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97968;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4352
	ctx.r3.s64 = ctx.r1.s64 + 4352;
	// bl 0x821babe8
	ctx.lr = 0x82C97978;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C979A0;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C979AC;
	sub_823628A0(ctx, base);
	// addi r26,r29,4160
	ctx.r26.s64 = ctx.r29.s64 + 4160;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C979B4:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C979C0;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C979C8;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c979b4
	if (!cr0.eq) goto loc_82C979B4;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C979DC;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// bl 0x82360e18
	ctx.lr = 0x82C979E8;
	sub_82360E18(ctx, base);
	// lwz r11,1172(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1172);
	// lwz r5,1152(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1152);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c979fc
	if (!cr6.lt) goto loc_82C979FC;
	// addi r5,r1,1152
	ctx.r5.s64 = ctx.r1.s64 + 1152;
loc_82C979FC:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9444
	ctx.r4.s64 = ctx.r11.s64 + 9444;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97A0C;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// bl 0x821babe8
	ctx.lr = 0x82C97A1C;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4416
	ctx.r3.s64 = ctx.r1.s64 + 4416;
	// bl 0x821ba028
	ctx.lr = 0x82C97A28;
	sub_821BA028(ctx, base);
	// addi r4,r1,4416
	ctx.r4.s64 = ctx.r1.s64 + 4416;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97A34;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4416
	ctx.r3.s64 = ctx.r1.s64 + 4416;
	// bl 0x821babe8
	ctx.lr = 0x82C97A44;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97A6C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97A78;
	sub_823628A0(ctx, base);
	// addi r26,r29,4162
	ctx.r26.s64 = ctx.r29.s64 + 4162;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97A80:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97A8C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97A94;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97a80
	if (!cr0.eq) goto loc_82C97A80;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97AA8;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// bl 0x82360e18
	ctx.lr = 0x82C97AB4;
	sub_82360E18(ctx, base);
	// lwz r11,1236(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1236);
	// lwz r5,1216(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1216);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97ac8
	if (!cr6.lt) goto loc_82C97AC8;
	// addi r5,r1,1216
	ctx.r5.s64 = ctx.r1.s64 + 1216;
loc_82C97AC8:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9428
	ctx.r4.s64 = ctx.r11.s64 + 9428;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97AD8;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// bl 0x821babe8
	ctx.lr = 0x82C97AE8;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4480
	ctx.r3.s64 = ctx.r1.s64 + 4480;
	// bl 0x821ba028
	ctx.lr = 0x82C97AF4;
	sub_821BA028(ctx, base);
	// addi r4,r1,4480
	ctx.r4.s64 = ctx.r1.s64 + 4480;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97B00;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4480
	ctx.r3.s64 = ctx.r1.s64 + 4480;
	// bl 0x821babe8
	ctx.lr = 0x82C97B10;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97B38;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97B44;
	sub_823628A0(ctx, base);
	// addi r26,r29,4164
	ctx.r26.s64 = ctx.r29.s64 + 4164;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97B4C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97B58;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97B60;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97b4c
	if (!cr0.eq) goto loc_82C97B4C;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97B74;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// bl 0x82360e18
	ctx.lr = 0x82C97B80;
	sub_82360E18(ctx, base);
	// lwz r11,1300(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1300);
	// lwz r5,1280(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1280);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97b94
	if (!cr6.lt) goto loc_82C97B94;
	// addi r5,r1,1280
	ctx.r5.s64 = ctx.r1.s64 + 1280;
loc_82C97B94:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9412
	ctx.r4.s64 = ctx.r11.s64 + 9412;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97BA4;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// bl 0x821babe8
	ctx.lr = 0x82C97BB4;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4544
	ctx.r3.s64 = ctx.r1.s64 + 4544;
	// bl 0x821ba028
	ctx.lr = 0x82C97BC0;
	sub_821BA028(ctx, base);
	// addi r4,r1,4544
	ctx.r4.s64 = ctx.r1.s64 + 4544;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97BCC;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4544
	ctx.r3.s64 = ctx.r1.s64 + 4544;
	// bl 0x821babe8
	ctx.lr = 0x82C97BDC;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97C04;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97C10;
	sub_823628A0(ctx, base);
	// addi r27,r29,4386
	ctx.r27.s64 = ctx.r29.s64 + 4386;
	// li r24,18
	ctx.r24.s64 = 18;
loc_82C97C18:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97C24;
	sub_823628A0(ctx, base);
	// mr r25,r27
	ctx.r25.u64 = ctx.r27.u64;
	// li r23,16
	ctx.r23.s64 = 16;
loc_82C97C2C:
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C97C30:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lbzx r4,r25,r26
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r26.u32);
	// bl 0x8239b7f8
	ctx.lr = 0x82C97C3C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97C44;
	sub_823628A0(ctx, base);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmpwi cr6,r26,10
	cr6.compare<int32_t>(ctx.r26.s32, 10, xer);
	// blt cr6,0x82c97c30
	if (cr6.lt) goto loc_82C97C30;
	// addic. r23,r23,-1
	xer.ca = ctx.r23.u32 > 0;
	ctx.r23.s64 = ctx.r23.s64 + -1;
	cr0.compare<int32_t>(ctx.r23.s32, 0, xer);
	// addi r25,r25,10
	ctx.r25.s64 = ctx.r25.s64 + 10;
	// bne 0x82c97c2c
	if (!cr0.eq) goto loc_82C97C2C;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97C68;
	sub_823628A0(ctx, base);
	// addic. r24,r24,-1
	xer.ca = ctx.r24.u32 > 0;
	ctx.r24.s64 = ctx.r24.s64 + -1;
	cr0.compare<int32_t>(ctx.r24.s32, 0, xer);
	// addi r27,r27,220
	ctx.r27.s64 = ctx.r27.s64 + 220;
	// bne 0x82c97c18
	if (!cr0.eq) goto loc_82C97C18;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97C80;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// bl 0x82360e18
	ctx.lr = 0x82C97C8C;
	sub_82360E18(ctx, base);
	// lwz r11,1364(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1364);
	// lwz r5,1344(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1344);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97ca0
	if (!cr6.lt) goto loc_82C97CA0;
	// addi r5,r1,1344
	ctx.r5.s64 = ctx.r1.s64 + 1344;
loc_82C97CA0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9400
	ctx.r4.s64 = ctx.r11.s64 + 9400;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97CB0;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// bl 0x821babe8
	ctx.lr = 0x82C97CC0;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4608
	ctx.r3.s64 = ctx.r1.s64 + 4608;
	// bl 0x821ba028
	ctx.lr = 0x82C97CCC;
	sub_821BA028(ctx, base);
	// addi r4,r1,4608
	ctx.r4.s64 = ctx.r1.s64 + 4608;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97CD8;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4608
	ctx.r3.s64 = ctx.r1.s64 + 4608;
	// bl 0x821babe8
	ctx.lr = 0x82C97CE8;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97D10;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97D1C;
	sub_823628A0(ctx, base);
	// addi r26,r29,4326
	ctx.r26.s64 = ctx.r29.s64 + 4326;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97D24:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97D30;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97D38;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97d24
	if (!cr0.eq) goto loc_82C97D24;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97D4C;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1408
	ctx.r3.s64 = ctx.r1.s64 + 1408;
	// bl 0x82360e18
	ctx.lr = 0x82C97D58;
	sub_82360E18(ctx, base);
	// lwz r11,1428(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1428);
	// lwz r5,1408(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1408);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97d6c
	if (!cr6.lt) goto loc_82C97D6C;
	// addi r5,r1,1408
	ctx.r5.s64 = ctx.r1.s64 + 1408;
loc_82C97D6C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9388
	ctx.r4.s64 = ctx.r11.s64 + 9388;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97D7C;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1408
	ctx.r3.s64 = ctx.r1.s64 + 1408;
	// bl 0x821babe8
	ctx.lr = 0x82C97D8C;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4672
	ctx.r3.s64 = ctx.r1.s64 + 4672;
	// bl 0x821ba028
	ctx.lr = 0x82C97D98;
	sub_821BA028(ctx, base);
	// addi r4,r1,4672
	ctx.r4.s64 = ctx.r1.s64 + 4672;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97DA4;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4672
	ctx.r3.s64 = ctx.r1.s64 + 4672;
	// bl 0x821babe8
	ctx.lr = 0x82C97DB4;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97DDC;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97DE8;
	sub_823628A0(ctx, base);
	// addi r26,r29,4328
	ctx.r26.s64 = ctx.r29.s64 + 4328;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97DF0:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97DFC;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97E04;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97df0
	if (!cr0.eq) goto loc_82C97DF0;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97E18;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1472
	ctx.r3.s64 = ctx.r1.s64 + 1472;
	// bl 0x82360e18
	ctx.lr = 0x82C97E24;
	sub_82360E18(ctx, base);
	// lwz r11,1492(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1492);
	// lwz r5,1472(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1472);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97e38
	if (!cr6.lt) goto loc_82C97E38;
	// addi r5,r1,1472
	ctx.r5.s64 = ctx.r1.s64 + 1472;
loc_82C97E38:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9368
	ctx.r4.s64 = ctx.r11.s64 + 9368;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97E48;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1472
	ctx.r3.s64 = ctx.r1.s64 + 1472;
	// bl 0x821babe8
	ctx.lr = 0x82C97E58;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4736
	ctx.r3.s64 = ctx.r1.s64 + 4736;
	// bl 0x821ba028
	ctx.lr = 0x82C97E64;
	sub_821BA028(ctx, base);
	// addi r4,r1,4736
	ctx.r4.s64 = ctx.r1.s64 + 4736;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97E70;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4736
	ctx.r3.s64 = ctx.r1.s64 + 4736;
	// bl 0x821babe8
	ctx.lr = 0x82C97E80;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97EA8;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97EB4;
	sub_823628A0(ctx, base);
	// addi r26,r29,4330
	ctx.r26.s64 = ctx.r29.s64 + 4330;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97EBC:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97EC8;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97ED0;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97ebc
	if (!cr0.eq) goto loc_82C97EBC;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97EE4;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1536
	ctx.r3.s64 = ctx.r1.s64 + 1536;
	// bl 0x82360e18
	ctx.lr = 0x82C97EF0;
	sub_82360E18(ctx, base);
	// lwz r11,1556(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1556);
	// lwz r5,1536(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1536);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97f04
	if (!cr6.lt) goto loc_82C97F04;
	// addi r5,r1,1536
	ctx.r5.s64 = ctx.r1.s64 + 1536;
loc_82C97F04:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9352
	ctx.r4.s64 = ctx.r11.s64 + 9352;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97F14;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1536
	ctx.r3.s64 = ctx.r1.s64 + 1536;
	// bl 0x821babe8
	ctx.lr = 0x82C97F24;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4800
	ctx.r3.s64 = ctx.r1.s64 + 4800;
	// bl 0x821ba028
	ctx.lr = 0x82C97F30;
	sub_821BA028(ctx, base);
	// addi r4,r1,4800
	ctx.r4.s64 = ctx.r1.s64 + 4800;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97F3C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4800
	ctx.r3.s64 = ctx.r1.s64 + 4800;
	// bl 0x821babe8
	ctx.lr = 0x82C97F4C;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97F74;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97F80;
	sub_823628A0(ctx, base);
	// addi r26,r29,4332
	ctx.r26.s64 = ctx.r29.s64 + 4332;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97F88:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97F94;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97F9C;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97f88
	if (!cr0.eq) goto loc_82C97F88;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97FB0;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1600
	ctx.r3.s64 = ctx.r1.s64 + 1600;
	// bl 0x82360e18
	ctx.lr = 0x82C97FBC;
	sub_82360E18(ctx, base);
	// lwz r11,1620(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1620);
	// lwz r5,1600(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1600);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97fd0
	if (!cr6.lt) goto loc_82C97FD0;
	// addi r5,r1,1600
	ctx.r5.s64 = ctx.r1.s64 + 1600;
loc_82C97FD0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9332
	ctx.r4.s64 = ctx.r11.s64 + 9332;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97FE0;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1600
	ctx.r3.s64 = ctx.r1.s64 + 1600;
	// bl 0x821babe8
	ctx.lr = 0x82C97FF0;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4864
	ctx.r3.s64 = ctx.r1.s64 + 4864;
	// bl 0x821ba028
	ctx.lr = 0x82C97FFC;
	sub_821BA028(ctx, base);
	// addi r4,r1,4864
	ctx.r4.s64 = ctx.r1.s64 + 4864;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C98008;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4864
	ctx.r3.s64 = ctx.r1.s64 + 4864;
	// bl 0x821babe8
	ctx.lr = 0x82C98018;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C98040;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9804C;
	sub_823628A0(ctx, base);
	// addi r27,r29,4334
	ctx.r27.s64 = ctx.r29.s64 + 4334;
	// li r31,18
	ctx.r31.s64 = 18;
loc_82C98054:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r27)
	ea = 220 + ctx.r27.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r27.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C98060;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98068;
	sub_823628A0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82c98054
	if (!cr0.eq) goto loc_82C98054;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9807C;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1664
	ctx.r3.s64 = ctx.r1.s64 + 1664;
	// bl 0x82360e18
	ctx.lr = 0x82C98088;
	sub_82360E18(ctx, base);
	// lwz r11,1684(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1684);
	// lwz r5,1664(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1664);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c9809c
	if (!cr6.lt) goto loc_82C9809C;
	// addi r5,r1,1664
	ctx.r5.s64 = ctx.r1.s64 + 1664;
loc_82C9809C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9308
	ctx.r4.s64 = ctx.r11.s64 + 9308;
	// bl 0x82cb1e08
	ctx.lr = 0x82C980AC;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1664
	ctx.r3.s64 = ctx.r1.s64 + 1664;
	// bl 0x821babe8
	ctx.lr = 0x82C980BC;
	sub_821BABE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,8296(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8296);
	// addi r4,r11,9300
	ctx.r4.s64 = ctx.r11.s64 + 9300;
	// bl 0x82cb1ca8
	ctx.lr = 0x82C980D0;
	sub_82CB1CA8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,8300(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 8300);
	// addi r4,r11,9288
	ctx.r4.s64 = ctx.r11.s64 + 9288;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C980E4;
	sub_82CB1BF8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823602a8
	ctx.lr = 0x82C980F4;
	sub_823602A8(ctx, base);
	// lwz r11,8388(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8388);
	// lwz r10,8384(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8384);
	// li r23,20
	ctx.r23.s64 = 20;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r24,r29,8384
	ctx.r24.s64 = ctx.r29.s64 + 8384;
	// divw r31,r11,r23
	ctx.r31.s32 = PPCDivide(ctx.r11.s32, ctx.r23.s32);
	// bl 0x823628a0
	ctx.lr = 0x82C98118;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98164
	if (!cr6.gt) goto loc_82C98164;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98128:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r23
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r23.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c99034
	if (!cr6.gt) goto loc_82C99034;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lwzx r4,r11,r26
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// bl 0x8235fe30
	ctx.lr = 0x82C9814C;
	sub_8235FE30(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98154;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,20
	ctx.r26.s64 = ctx.r26.s64 + 20;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98128
	if (cr6.lt) goto loc_82C98128;
loc_82C98164:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98170;
	sub_823628A0(ctx, base);
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// addi r3,r1,1728
	ctx.r3.s64 = ctx.r1.s64 + 1728;
	// bl 0x82360e18
	ctx.lr = 0x82C9817C;
	sub_82360E18(ctx, base);
	// lwz r11,1748(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1748);
	// lwz r5,1728(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1728);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98190
	if (!cr6.lt) goto loc_82C98190;
	// addi r5,r1,1728
	ctx.r5.s64 = ctx.r1.s64 + 1728;
loc_82C98190:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9276
	ctx.r4.s64 = ctx.r11.s64 + 9276;
	// bl 0x82cb1e08
	ctx.lr = 0x82C981A0;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1728
	ctx.r3.s64 = ctx.r1.s64 + 1728;
	// bl 0x821babe8
	ctx.lr = 0x82C981B0;
	sub_821BABE8(ctx, base);
	// lwz r10,272(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C981D8;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C981E4;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98234
	if (!cr6.gt) goto loc_82C98234;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C981F4:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r23
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r23.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c99040
	if (!cr6.gt) goto loc_82C99040;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lbz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// bl 0x8239b7f8
	ctx.lr = 0x82C9821C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98224;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,20
	ctx.r26.s64 = ctx.r26.s64 + 20;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c981f4
	if (cr6.lt) goto loc_82C981F4;
loc_82C98234:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98240;
	sub_823628A0(ctx, base);
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// addi r3,r1,1792
	ctx.r3.s64 = ctx.r1.s64 + 1792;
	// bl 0x82360e18
	ctx.lr = 0x82C9824C;
	sub_82360E18(ctx, base);
	// lwz r11,1812(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1812);
	// lwz r5,1792(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1792);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98260
	if (!cr6.lt) goto loc_82C98260;
	// addi r5,r1,1792
	ctx.r5.s64 = ctx.r1.s64 + 1792;
loc_82C98260:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9264
	ctx.r4.s64 = ctx.r11.s64 + 9264;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98270;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1792
	ctx.r3.s64 = ctx.r1.s64 + 1792;
	// bl 0x821babe8
	ctx.lr = 0x82C98280;
	sub_821BABE8(ctx, base);
	// lwz r10,272(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C982A8;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C982B4;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98304
	if (!cr6.gt) goto loc_82C98304;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C982C4:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r23
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r23.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c9904c
	if (!cr6.gt) goto loc_82C9904C;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lbz r4,5(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// bl 0x8239b7f8
	ctx.lr = 0x82C982EC;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C982F4;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,20
	ctx.r26.s64 = ctx.r26.s64 + 20;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c982c4
	if (cr6.lt) goto loc_82C982C4;
loc_82C98304:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98310;
	sub_823628A0(ctx, base);
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// addi r3,r1,1856
	ctx.r3.s64 = ctx.r1.s64 + 1856;
	// bl 0x82360e18
	ctx.lr = 0x82C9831C;
	sub_82360E18(ctx, base);
	// lwz r11,1876(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1876);
	// lwz r5,1856(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1856);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98330
	if (!cr6.lt) goto loc_82C98330;
	// addi r5,r1,1856
	ctx.r5.s64 = ctx.r1.s64 + 1856;
loc_82C98330:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9252
	ctx.r4.s64 = ctx.r11.s64 + 9252;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98340;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1856
	ctx.r3.s64 = ctx.r1.s64 + 1856;
	// bl 0x821babe8
	ctx.lr = 0x82C98350;
	sub_821BABE8(ctx, base);
	// lwz r10,272(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C98378;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98384;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c983d4
	if (!cr6.gt) goto loc_82C983D4;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98394:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r23
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r23.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c99058
	if (!cr6.gt) goto loc_82C99058;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x8235fe30
	ctx.lr = 0x82C983BC;
	sub_8235FE30(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C983C4;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,20
	ctx.r26.s64 = ctx.r26.s64 + 20;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98394
	if (cr6.lt) goto loc_82C98394;
loc_82C983D4:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C983E0;
	sub_823628A0(ctx, base);
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// addi r3,r1,1920
	ctx.r3.s64 = ctx.r1.s64 + 1920;
	// bl 0x82360e18
	ctx.lr = 0x82C983EC;
	sub_82360E18(ctx, base);
	// lwz r11,1940(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1940);
	// lwz r5,1920(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1920);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98400
	if (!cr6.lt) goto loc_82C98400;
	// addi r5,r1,1920
	ctx.r5.s64 = ctx.r1.s64 + 1920;
loc_82C98400:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9236
	ctx.r4.s64 = ctx.r11.s64 + 9236;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98410;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1920
	ctx.r3.s64 = ctx.r1.s64 + 1920;
	// bl 0x821babe8
	ctx.lr = 0x82C98420;
	sub_821BABE8(ctx, base);
	// lwz r10,272(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C98448;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98454;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c984ac
	if (!cr6.gt) goto loc_82C984AC;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98464:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r23
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r23.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c99064
	if (!cr6.gt) goto loc_82C99064;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x8239b7f8
	ctx.lr = 0x82C98494;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C9849C;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,20
	ctx.r26.s64 = ctx.r26.s64 + 20;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98464
	if (cr6.lt) goto loc_82C98464;
loc_82C984AC:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C984B8;
	sub_823628A0(ctx, base);
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// addi r3,r1,1984
	ctx.r3.s64 = ctx.r1.s64 + 1984;
	// bl 0x82360e18
	ctx.lr = 0x82C984C4;
	sub_82360E18(ctx, base);
	// lwz r11,2004(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2004);
	// lwz r5,1984(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1984);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c984d8
	if (!cr6.lt) goto loc_82C984D8;
	// addi r5,r1,1984
	ctx.r5.s64 = ctx.r1.s64 + 1984;
loc_82C984D8:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9224
	ctx.r4.s64 = ctx.r11.s64 + 9224;
	// bl 0x82cb1e08
	ctx.lr = 0x82C984E8;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1984
	ctx.r3.s64 = ctx.r1.s64 + 1984;
	// bl 0x821babe8
	ctx.lr = 0x82C984F8;
	sub_821BABE8(ctx, base);
	// lwz r10,272(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C98520;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C9852C;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98584
	if (!cr6.gt) goto loc_82C98584;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C9853C:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r23
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r23.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c99070
	if (!cr6.gt) goto loc_82C99070;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lbz r11,13(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x8239b7f8
	ctx.lr = 0x82C9856C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98574;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,20
	ctx.r26.s64 = ctx.r26.s64 + 20;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c9853c
	if (cr6.lt) goto loc_82C9853C;
loc_82C98584:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98590;
	sub_823628A0(ctx, base);
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// addi r3,r1,2048
	ctx.r3.s64 = ctx.r1.s64 + 2048;
	// bl 0x82360e18
	ctx.lr = 0x82C9859C;
	sub_82360E18(ctx, base);
	// lwz r11,2068(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2068);
	// lwz r5,2048(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2048);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c985b0
	if (!cr6.lt) goto loc_82C985B0;
	// addi r5,r1,2048
	ctx.r5.s64 = ctx.r1.s64 + 2048;
loc_82C985B0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9216
	ctx.r4.s64 = ctx.r11.s64 + 9216;
	// bl 0x82cb1e08
	ctx.lr = 0x82C985C0;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2048
	ctx.r3.s64 = ctx.r1.s64 + 2048;
	// bl 0x821babe8
	ctx.lr = 0x82C985D0;
	sub_821BABE8(ctx, base);
	// lwz r10,272(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C985F8;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98604;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c9865c
	if (!cr6.gt) goto loc_82C9865C;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98614:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r23
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r23.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c9907c
	if (!cr6.gt) goto loc_82C9907C;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lbz r11,14(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 14);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x8239b7f8
	ctx.lr = 0x82C98644;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C9864C;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,20
	ctx.r26.s64 = ctx.r26.s64 + 20;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98614
	if (cr6.lt) goto loc_82C98614;
loc_82C9865C:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98668;
	sub_823628A0(ctx, base);
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// addi r3,r1,2112
	ctx.r3.s64 = ctx.r1.s64 + 2112;
	// bl 0x82360e18
	ctx.lr = 0x82C98674;
	sub_82360E18(ctx, base);
	// lwz r11,2132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2132);
	// lwz r5,2112(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98688
	if (!cr6.lt) goto loc_82C98688;
	// addi r5,r1,2112
	ctx.r5.s64 = ctx.r1.s64 + 2112;
loc_82C98688:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9208
	ctx.r4.s64 = ctx.r11.s64 + 9208;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98698;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2112
	ctx.r3.s64 = ctx.r1.s64 + 2112;
	// bl 0x821babe8
	ctx.lr = 0x82C986A8;
	sub_821BABE8(ctx, base);
	// lwz r10,272(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C986D0;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C986DC;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c9872c
	if (!cr6.gt) goto loc_82C9872C;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C986EC:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r23
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r23.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c99088
	if (!cr6.gt) goto loc_82C99088;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lbz r4,15(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15);
	// bl 0x8239b7f8
	ctx.lr = 0x82C98714;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C9871C;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,20
	ctx.r26.s64 = ctx.r26.s64 + 20;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c986ec
	if (cr6.lt) goto loc_82C986EC;
loc_82C9872C:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98738;
	sub_823628A0(ctx, base);
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// addi r3,r1,2176
	ctx.r3.s64 = ctx.r1.s64 + 2176;
	// bl 0x82360e18
	ctx.lr = 0x82C98744;
	sub_82360E18(ctx, base);
	// lwz r11,2196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2196);
	// lwz r5,2176(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98758
	if (!cr6.lt) goto loc_82C98758;
	// addi r5,r1,2176
	ctx.r5.s64 = ctx.r1.s64 + 2176;
loc_82C98758:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9192
	ctx.r4.s64 = ctx.r11.s64 + 9192;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98768;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2176
	ctx.r3.s64 = ctx.r1.s64 + 2176;
	// bl 0x821babe8
	ctx.lr = 0x82C98778;
	sub_821BABE8(ctx, base);
	// lwz r10,272(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C987A0;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C987AC;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98820
	if (!cr6.gt) goto loc_82C98820;
	// li r25,0
	ctx.r25.s64 = 0;
loc_82C987BC:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r23
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r23.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c99094
	if (!cr6.gt) goto loc_82C99094;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// add r26,r11,r25
	ctx.r26.u64 = ctx.r11.u64 + ctx.r25.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C987E4;
	sub_823628A0(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lbz r4,16(r26)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + 16);
	// lbz r26,17(r26)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r26.u32 + 17);
	// bl 0x8239b7f8
	ctx.lr = 0x82C987F4;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C987FC;
	sub_823628A0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x8239b7f8
	ctx.lr = 0x82C98804;
	sub_8239B7F8(ctx, base);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98810;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r25,r25,20
	ctx.r25.s64 = ctx.r25.s64 + 20;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c987bc
	if (cr6.lt) goto loc_82C987BC;
loc_82C98820:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C9882C;
	sub_823628A0(ctx, base);
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// addi r3,r1,2240
	ctx.r3.s64 = ctx.r1.s64 + 2240;
	// bl 0x82360e18
	ctx.lr = 0x82C98838;
	sub_82360E18(ctx, base);
	// lwz r11,2260(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2260);
	// lwz r5,2240(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2240);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c9884c
	if (!cr6.lt) goto loc_82C9884C;
	// addi r5,r1,2240
	ctx.r5.s64 = ctx.r1.s64 + 2240;
loc_82C9884C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9180
	ctx.r4.s64 = ctx.r11.s64 + 9180;
	// bl 0x82cb1e08
	ctx.lr = 0x82C9885C;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2240
	ctx.r3.s64 = ctx.r1.s64 + 2240;
	// bl 0x821babe8
	ctx.lr = 0x82C9886C;
	sub_821BABE8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x823602a8
	ctx.lr = 0x82C9887C;
	sub_823602A8(ctx, base);
	// lwz r11,8404(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8404);
	// lwz r10,8400(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8400);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r25,r29,8400
	ctx.r25.s64 = ctx.r29.s64 + 8400;
	// srawi r31,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r31.s64 = ctx.r11.s32 >> 3;
	// bl 0x823628a0
	ctx.lr = 0x82C9889C;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c988e8
	if (!cr6.gt) goto loc_82C988E8;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C988AC:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c990a0
	if (!cr6.gt) goto loc_82C990A0;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// lwzx r4,r11,r26
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// bl 0x8235fe30
	ctx.lr = 0x82C988D0;
	sub_8235FE30(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C988D8;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,8
	ctx.r26.s64 = ctx.r26.s64 + 8;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c988ac
	if (cr6.lt) goto loc_82C988AC;
loc_82C988E8:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x823628a0
	ctx.lr = 0x82C988F4;
	sub_823628A0(ctx, base);
	// addi r4,r1,3108
	ctx.r4.s64 = ctx.r1.s64 + 3108;
	// addi r3,r1,2304
	ctx.r3.s64 = ctx.r1.s64 + 2304;
	// bl 0x82360e18
	ctx.lr = 0x82C98900;
	sub_82360E18(ctx, base);
	// lwz r11,2324(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2324);
	// lwz r5,2304(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2304);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98914
	if (!cr6.lt) goto loc_82C98914;
	// addi r5,r1,2304
	ctx.r5.s64 = ctx.r1.s64 + 2304;
loc_82C98914:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9168
	ctx.r4.s64 = ctx.r11.s64 + 9168;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98924;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2304
	ctx.r3.s64 = ctx.r1.s64 + 2304;
	// bl 0x821babe8
	ctx.lr = 0x82C98934;
	sub_821BABE8(ctx, base);
	// lwz r10,3104(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3104);
	// addi r11,r1,3104
	ctx.r11.s64 = ctx.r1.s64 + 3104;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C9895C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x823628a0
	ctx.lr = 0x82C98968;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c989b8
	if (!cr6.gt) goto loc_82C989B8;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98978:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c990ac
	if (!cr6.gt) goto loc_82C990AC;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// lbz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// bl 0x8239b7f8
	ctx.lr = 0x82C989A0;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C989A8;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,8
	ctx.r26.s64 = ctx.r26.s64 + 8;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98978
	if (cr6.lt) goto loc_82C98978;
loc_82C989B8:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x823628a0
	ctx.lr = 0x82C989C4;
	sub_823628A0(ctx, base);
	// addi r4,r1,3108
	ctx.r4.s64 = ctx.r1.s64 + 3108;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82360e18
	ctx.lr = 0x82C989D0;
	sub_82360E18(ctx, base);
	// lwz r11,532(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 532);
	// lwz r5,512(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 512);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c989e4
	if (!cr6.lt) goto loc_82C989E4;
	// addi r5,r1,512
	ctx.r5.s64 = ctx.r1.s64 + 512;
loc_82C989E4:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9156
	ctx.r4.s64 = ctx.r11.s64 + 9156;
	// bl 0x82cb1e08
	ctx.lr = 0x82C989F4;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x821babe8
	ctx.lr = 0x82C98A04;
	sub_821BABE8(ctx, base);
	// lwz r10,3104(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3104);
	// addi r11,r1,3104
	ctx.r11.s64 = ctx.r1.s64 + 3104;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C98A2C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x823628a0
	ctx.lr = 0x82C98A38;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98a88
	if (!cr6.gt) goto loc_82C98A88;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98A48:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c990b8
	if (!cr6.gt) goto loc_82C990B8;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// lbz r4,5(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// bl 0x8239b7f8
	ctx.lr = 0x82C98A70;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98A78;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,8
	ctx.r26.s64 = ctx.r26.s64 + 8;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98a48
	if (cr6.lt) goto loc_82C98A48;
loc_82C98A88:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x823628a0
	ctx.lr = 0x82C98A94;
	sub_823628A0(ctx, base);
	// addi r4,r1,3108
	ctx.r4.s64 = ctx.r1.s64 + 3108;
	// addi r3,r1,2432
	ctx.r3.s64 = ctx.r1.s64 + 2432;
	// bl 0x82360e18
	ctx.lr = 0x82C98AA0;
	sub_82360E18(ctx, base);
	// lwz r11,2452(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2452);
	// lwz r5,2432(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2432);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98ab4
	if (!cr6.lt) goto loc_82C98AB4;
	// addi r5,r1,2432
	ctx.r5.s64 = ctx.r1.s64 + 2432;
loc_82C98AB4:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9144
	ctx.r4.s64 = ctx.r11.s64 + 9144;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98AC4;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2432
	ctx.r3.s64 = ctx.r1.s64 + 2432;
	// bl 0x821babe8
	ctx.lr = 0x82C98AD4;
	sub_821BABE8(ctx, base);
	// lwz r10,3104(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3104);
	// addi r11,r1,3104
	ctx.r11.s64 = ctx.r1.s64 + 3104;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C98AFC;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x823628a0
	ctx.lr = 0x82C98B08;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98b58
	if (!cr6.gt) goto loc_82C98B58;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98B18:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c990c4
	if (!cr6.gt) goto loc_82C990C4;
	// add r11,r26,r11
	ctx.r11.u64 = ctx.r26.u64 + ctx.r11.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// lbz r4,6(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// bl 0x8239b7f8
	ctx.lr = 0x82C98B40;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98B48;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,8
	ctx.r26.s64 = ctx.r26.s64 + 8;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98b18
	if (cr6.lt) goto loc_82C98B18;
loc_82C98B58:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x823628a0
	ctx.lr = 0x82C98B64;
	sub_823628A0(ctx, base);
	// addi r4,r1,3108
	ctx.r4.s64 = ctx.r1.s64 + 3108;
	// addi r3,r1,2496
	ctx.r3.s64 = ctx.r1.s64 + 2496;
	// bl 0x82360e18
	ctx.lr = 0x82C98B70;
	sub_82360E18(ctx, base);
	// lwz r11,2516(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2516);
	// lwz r5,2496(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2496);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98b84
	if (!cr6.lt) goto loc_82C98B84;
	// addi r5,r1,2496
	ctx.r5.s64 = ctx.r1.s64 + 2496;
loc_82C98B84:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9132
	ctx.r4.s64 = ctx.r11.s64 + 9132;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98B94;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2496
	ctx.r3.s64 = ctx.r1.s64 + 2496;
	// bl 0x821babe8
	ctx.lr = 0x82C98BA4;
	sub_821BABE8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x823602a8
	ctx.lr = 0x82C98BB4;
	sub_823602A8(ctx, base);
	// lwz r11,8420(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8420);
	// lwz r10,8416(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8416);
	// li r24,12
	ctx.r24.s64 = 12;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// addi r25,r29,8416
	ctx.r25.s64 = ctx.r29.s64 + 8416;
	// divw r31,r11,r24
	ctx.r31.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// bl 0x823628a0
	ctx.lr = 0x82C98BD8;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98c24
	if (!cr6.gt) goto loc_82C98C24;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98BE8:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r24
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r24.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c990d0
	if (!cr6.gt) goto loc_82C990D0;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// lwzx r4,r26,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r11.u32);
	// bl 0x8235fe30
	ctx.lr = 0x82C98C0C;
	sub_8235FE30(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98C14;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,12
	ctx.r26.s64 = ctx.r26.s64 + 12;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98be8
	if (cr6.lt) goto loc_82C98BE8;
loc_82C98C24:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x823628a0
	ctx.lr = 0x82C98C30;
	sub_823628A0(ctx, base);
	// addi r4,r1,3268
	ctx.r4.s64 = ctx.r1.s64 + 3268;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x82360e18
	ctx.lr = 0x82C98C3C;
	sub_82360E18(ctx, base);
	// lwz r11,564(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 564);
	// lwz r5,544(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 544);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98c50
	if (!cr6.lt) goto loc_82C98C50;
	// addi r5,r1,544
	ctx.r5.s64 = ctx.r1.s64 + 544;
loc_82C98C50:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9112
	ctx.r4.s64 = ctx.r11.s64 + 9112;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98C60;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x821babe8
	ctx.lr = 0x82C98C70;
	sub_821BABE8(ctx, base);
	// lwz r10,3264(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3264);
	// addi r11,r1,3264
	ctx.r11.s64 = ctx.r1.s64 + 3264;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C98C98;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x823628a0
	ctx.lr = 0x82C98CA4;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98cf4
	if (!cr6.gt) goto loc_82C98CF4;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98CB4:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r24
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r24.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c990dc
	if (!cr6.gt) goto loc_82C990DC;
	// add r11,r26,r11
	ctx.r11.u64 = ctx.r26.u64 + ctx.r11.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x8235fe30
	ctx.lr = 0x82C98CDC;
	sub_8235FE30(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98CE4;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,12
	ctx.r26.s64 = ctx.r26.s64 + 12;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98cb4
	if (cr6.lt) goto loc_82C98CB4;
loc_82C98CF4:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x823628a0
	ctx.lr = 0x82C98D00;
	sub_823628A0(ctx, base);
	// addi r4,r1,3268
	ctx.r4.s64 = ctx.r1.s64 + 3268;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x82360e18
	ctx.lr = 0x82C98D0C;
	sub_82360E18(ctx, base);
	// lwz r11,596(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 596);
	// lwz r5,576(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 576);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98d20
	if (!cr6.lt) goto loc_82C98D20;
	// addi r5,r1,576
	ctx.r5.s64 = ctx.r1.s64 + 576;
loc_82C98D20:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9092
	ctx.r4.s64 = ctx.r11.s64 + 9092;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98D30;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x821babe8
	ctx.lr = 0x82C98D40;
	sub_821BABE8(ctx, base);
	// lwz r10,3264(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3264);
	// addi r11,r1,3264
	ctx.r11.s64 = ctx.r1.s64 + 3264;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C98D68;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x823628a0
	ctx.lr = 0x82C98D74;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98dc4
	if (!cr6.gt) goto loc_82C98DC4;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98D84:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r24
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r24.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c990e8
	if (!cr6.gt) goto loc_82C990E8;
	// add r11,r26,r11
	ctx.r11.u64 = ctx.r26.u64 + ctx.r11.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// lbz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// bl 0x8239b7f8
	ctx.lr = 0x82C98DAC;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98DB4;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,12
	ctx.r26.s64 = ctx.r26.s64 + 12;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98d84
	if (cr6.lt) goto loc_82C98D84;
loc_82C98DC4:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x823628a0
	ctx.lr = 0x82C98DD0;
	sub_823628A0(ctx, base);
	// addi r4,r1,3268
	ctx.r4.s64 = ctx.r1.s64 + 3268;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x82360e18
	ctx.lr = 0x82C98DDC;
	sub_82360E18(ctx, base);
	// lwz r11,660(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 660);
	// lwz r5,640(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 640);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98df0
	if (!cr6.lt) goto loc_82C98DF0;
	// addi r5,r1,640
	ctx.r5.s64 = ctx.r1.s64 + 640;
loc_82C98DF0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9072
	ctx.r4.s64 = ctx.r11.s64 + 9072;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98E00;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x821babe8
	ctx.lr = 0x82C98E10;
	sub_821BABE8(ctx, base);
	// lwz r10,3264(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3264);
	// addi r11,r1,3264
	ctx.r11.s64 = ctx.r1.s64 + 3264;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C98E38;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x823628a0
	ctx.lr = 0x82C98E44;
	sub_823628A0(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98e94
	if (!cr6.gt) goto loc_82C98E94;
	// li r28,0
	ctx.r28.s64 = 0;
loc_82C98E54:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r24
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r24.s32);
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// ble cr6,0x82c990f4
	if (!cr6.gt) goto loc_82C990F4;
	// add r11,r28,r11
	ctx.r11.u64 = ctx.r28.u64 + ctx.r11.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// lbz r4,9(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9);
	// bl 0x8239b7f8
	ctx.lr = 0x82C98E7C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98E84;
	sub_823628A0(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,12
	ctx.r28.s64 = ctx.r28.s64 + 12;
	// cmpw cr6,r30,r31
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98e54
	if (cr6.lt) goto loc_82C98E54;
loc_82C98E94:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x823628a0
	ctx.lr = 0x82C98EA0;
	sub_823628A0(ctx, base);
	// addi r4,r1,3268
	ctx.r4.s64 = ctx.r1.s64 + 3268;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x82360e18
	ctx.lr = 0x82C98EAC;
	sub_82360E18(ctx, base);
	// lwz r11,724(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 724);
	// lwz r5,704(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 704);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98ec0
	if (!cr6.lt) goto loc_82C98EC0;
	// addi r5,r1,704
	ctx.r5.s64 = ctx.r1.s64 + 704;
loc_82C98EC0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9052
	ctx.r4.s64 = ctx.r11.s64 + 9052;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98ED0;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x821babe8
	ctx.lr = 0x82C98EE0;
	sub_821BABE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9040
	ctx.r4.s64 = ctx.r11.s64 + 9040;
	// lbz r11,8380(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 8380);
	// extsb r5,r11
	ctx.r5.s64 = ctx.r11.s8;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C98EF8;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,8376(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8376);
	// addi r4,r11,9028
	ctx.r4.s64 = ctx.r11.s64 + 9028;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C98F0C;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,9016
	ctx.r4.s64 = ctx.r11.s64 + 9016;
	// addi r5,r29,8496
	ctx.r5.s64 = ctx.r29.s64 + 8496;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb1ab0
	ctx.lr = 0x82C98F24;
	sub_82CB1AB0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,5504
	ctx.r3.s64 = ctx.r1.s64 + 5504;
	// bl 0x823936d8
	ctx.lr = 0x82C98F34;
	sub_823936D8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,5520
	ctx.r3.s64 = ctx.r1.s64 + 5520;
	// addi r4,r11,9004
	ctx.r4.s64 = ctx.r11.s64 + 9004;
	// bl 0x823628a0
	ctx.lr = 0x82C98F44;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-17716
	ctx.r4.s64 = ctx.r11.s64 + -17716;
	// bl 0x823628a0
	ctx.lr = 0x82C98F50;
	sub_823628A0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8239d920
	ctx.lr = 0x82C98F58;
	sub_8239D920(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-18844
	ctx.r4.s64 = ctx.r11.s64 + -18844;
	// bl 0x823628a0
	ctx.lr = 0x82C98F64;
	sub_823628A0(ctx, base);
	// addi r4,r1,5528
	ctx.r4.s64 = ctx.r1.s64 + 5528;
	// addi r3,r1,4928
	ctx.r3.s64 = ctx.r1.s64 + 4928;
	// bl 0x82360e18
	ctx.lr = 0x82C98F70;
	sub_82360E18(ctx, base);
	// addi r4,r1,4928
	ctx.r4.s64 = ctx.r1.s64 + 4928;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x821ff4e8
	ctx.lr = 0x82C98F7C;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4928
	ctx.r3.s64 = ctx.r1.s64 + 4928;
	// bl 0x821babe8
	ctx.lr = 0x82C98F8C;
	sub_821BABE8(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// addi r5,r11,-15500
	ctx.r5.s64 = ctx.r11.s64 + -15500;
	// addi r4,r10,8972
	ctx.r4.s64 = ctx.r10.s64 + 8972;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82cb2090
	ctx.lr = 0x82C98FA8;
	sub_82CB2090(ctx, base);
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82390de0
	ctx.lr = 0x82C98FB4;
	sub_82390DE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r3,r1,5504
	ctx.r3.s64 = ctx.r1.s64 + 5504;
	// bne 0x82c99100
	if (!cr0.eq) goto loc_82C99100;
	// bl 0x82392700
	ctx.lr = 0x82C98FC4;
	sub_82392700(ctx, base);
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x8235fda0
	ctx.lr = 0x82C98FCC;
	sub_8235FDA0(ctx, base);
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x8235fda0
	ctx.lr = 0x82C98FD4;
	sub_8235FDA0(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x8235fda0
	ctx.lr = 0x82C98FDC;
	sub_8235FDA0(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8235fda0
	ctx.lr = 0x82C98FE4;
	sub_8235FDA0(ctx, base);
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// bl 0x8235fda0
	ctx.lr = 0x82C98FEC;
	sub_8235FDA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C98FFC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x821babe8
	ctx.lr = 0x82C9900C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x821babe8
	ctx.lr = 0x82C9901C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x821babe8
	ctx.lr = 0x82C9902C;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c99170
	goto loc_82C99170;
loc_82C99034:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C99040;
	sub_82A0F848(ctx, base);
loc_82C99040:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C9904C;
	sub_82A0F848(ctx, base);
loc_82C9904C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C99058;
	sub_82A0F848(ctx, base);
loc_82C99058:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C99064;
	sub_82A0F848(ctx, base);
loc_82C99064:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C99070;
	sub_82A0F848(ctx, base);
loc_82C99070:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C9907C;
	sub_82A0F848(ctx, base);
loc_82C9907C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C99088;
	sub_82A0F848(ctx, base);
loc_82C99088:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C99094;
	sub_82A0F848(ctx, base);
loc_82C99094:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C990A0;
	sub_82A0F848(ctx, base);
loc_82C990A0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C990AC;
	sub_82A0F848(ctx, base);
loc_82C990AC:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C990B8;
	sub_82A0F848(ctx, base);
loc_82C990B8:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C990C4;
	sub_82A0F848(ctx, base);
loc_82C990C4:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C990D0;
	sub_82A0F848(ctx, base);
loc_82C990D0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C990DC;
	sub_82A0F848(ctx, base);
loc_82C990DC:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C990E8;
	sub_82A0F848(ctx, base);
loc_82C990E8:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C990F4;
	sub_82A0F848(ctx, base);
loc_82C990F4:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C99100;
	sub_82A0F848(ctx, base);
loc_82C99100:
	// bl 0x82392700
	ctx.lr = 0x82C99104;
	sub_82392700(ctx, base);
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x8235fda0
	ctx.lr = 0x82C9910C;
	sub_8235FDA0(ctx, base);
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x8235fda0
	ctx.lr = 0x82C99114;
	sub_8235FDA0(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x8235fda0
	ctx.lr = 0x82C9911C;
	sub_8235FDA0(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8235fda0
	ctx.lr = 0x82C99124;
	sub_8235FDA0(ctx, base);
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// bl 0x8235fda0
	ctx.lr = 0x82C9912C;
	sub_8235FDA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C9913C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x821babe8
	ctx.lr = 0x82C9914C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x821babe8
	ctx.lr = 0x82C9915C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x821babe8
	ctx.lr = 0x82C9916C;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C99170:
	// addi r1,r1,5792
	ctx.r1.s64 = ctx.r1.s64 + 5792;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C99178"))) PPC_WEAK_FUNC(sub_82C99178);
PPC_FUNC_IMPL(__imp__sub_82C99178) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82c94a80
	ctx.lr = 0x82C99190;
	sub_82C94A80(ctx, base);
	// addi r3,r31,8440
	ctx.r3.s64 = ctx.r31.s64 + 8440;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82C991A0;
	sub_821BABE8(ctx, base);
	// addi r3,r31,8468
	ctx.r3.s64 = ctx.r31.s64 + 8468;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82C991B0;
	sub_821BABE8(ctx, base);
	// addi r3,r31,8496
	ctx.r3.s64 = ctx.r31.s64 + 8496;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82C991C0;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c94610
	ctx.lr = 0x82C991C8;
	sub_82C94610(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82C991E0"))) PPC_WEAK_FUNC(sub_82C991E0);
PPC_FUNC_IMPL(__imp__sub_82C991E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c99254
	if (cr6.lt) goto loc_82C99254;
	// beq cr6,0x82c9923c
	if (cr6.eq) goto loc_82C9923C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82c992bc
	if (!cr6.lt) goto loc_82C992BC;
	// bl 0x8238e9a0
	ctx.lr = 0x82C99214;
	sub_8238E9A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99224
	if (cr0.eq) goto loc_82C99224;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238ea98
	ctx.lr = 0x82C99224;
	sub_8238EA98(ctx, base);
loc_82C99224:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C99238;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82c992bc
	goto loc_82C992BC;
loc_82C9923C:
	// bl 0x8238e9a0
	ctx.lr = 0x82C99240;
	sub_8238E9A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c992bc
	if (cr0.eq) goto loc_82C992BC;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8238ea98
	ctx.lr = 0x82C99250;
	sub_8238EA98(ctx, base);
	// b 0x82c992bc
	goto loc_82C992BC;
loc_82C99254:
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,6136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6136);
	// bl 0x82c94550
	ctx.lr = 0x82C99264;
	sub_82C94550(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r3,6136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6136);
	// bl 0x82c94560
	ctx.lr = 0x82C99270;
	sub_82C94560(ctx, base);
	// lwz r11,100(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 100);
	// li r3,164
	ctx.r3.s64 = 164;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x821b0058
	ctx.lr = 0x82C99284;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9929c
	if (cr0.eq) goto loc_82C9929C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82cb2108
	ctx.lr = 0x82C99294;
	sub_82CB2108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82c992a0
	goto loc_82C992A0;
loc_82C9929C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82C992A0:
	// stw r4,88(r30)
	PPC_STORE_U32(ctx.r30.u32 + 88, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82c992b4
	if (cr0.eq) goto loc_82C992B4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C992B4;
	sub_821B1B88(ctx, base);
loc_82C992B4:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r11.u32);
loc_82C992BC:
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

__attribute__((alias("__imp__sub_82C992D4"))) PPC_WEAK_FUNC(sub_82C992D4);
PPC_FUNC_IMPL(__imp__sub_82C992D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C992D8"))) PPC_WEAK_FUNC(sub_82C992D8);
PPC_FUNC_IMPL(__imp__sub_82C992D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r10,8(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c99364
	if (!cr6.eq) goto loc_82C99364;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x82c9935c
	if (!cr6.eq) goto loc_82C9935C;
	// lwz r10,152(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r10,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r10.u32);
	// lwz r10,156(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// stw r10,96(r3)
	PPC_STORE_U32(ctx.r3.u32 + 96, ctx.r10.u32);
	// stb r9,144(r11)
	PPC_STORE_U8(ctx.r11.u32 + 144, ctx.r9.u8);
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r31,r11,6136
	ctx.r31.s64 = ctx.r11.s64 + 6136;
	// lwz r3,6136(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6136);
	// bne cr6,0x82c99344
	if (!cr6.eq) goto loc_82C99344;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82C99344:
	// bl 0x82c94550
	ctx.lr = 0x82C99348;
	sub_82C94550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,92(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// bl 0x82c94560
	ctx.lr = 0x82C99354;
	sub_82C94560(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r11.u32);
loc_82C9935C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c99368
	goto loc_82C99368;
loc_82C99364:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C99368:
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

__attribute__((alias("__imp__sub_82C99380"))) PPC_WEAK_FUNC(sub_82C99380);
PPC_FUNC_IMPL(__imp__sub_82C99380) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821b1c50
	ctx.lr = 0x82C993A8;
	sub_821B1C50(ctx, base);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r9,-32249
	ctx.r9.s64 = -2113470464;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,10724
	ctx.r10.s64 = ctx.r10.s64 + 10724;
	// addi r9,r9,10692
	ctx.r9.s64 = ctx.r9.s64 + 10692;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C993F4"))) PPC_WEAK_FUNC(sub_82C993F4);
PPC_FUNC_IMPL(__imp__sub_82C993F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C993F8"))) PPC_WEAK_FUNC(sub_82C993F8);
PPC_FUNC_IMPL(__imp__sub_82C993F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,10724
	ctx.r11.s64 = ctx.r11.s64 + 10724;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82C99424;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c99434
	if (cr0.eq) goto loc_82C99434;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C99434;
	sub_821B0060(ctx, base);
loc_82C99434:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82C99450"))) PPC_WEAK_FUNC(sub_82C99450);
PPC_FUNC_IMPL(__imp__sub_82C99450) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,170
	ctx.r10.s64 = 170;
	// addi r3,r3,18
	ctx.r3.s64 = ctx.r3.s64 + 18;
	// li r5,49
	ctx.r5.s64 = 49;
	// li r4,0
	ctx.r4.s64 = 0;
	// std r11,0(r31)
	PPC_STORE_U64(ctx.r31.u32 + 0, ctx.r11.u64);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
	// stb r11,13(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13, ctx.r11.u8);
	// stb r11,14(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14, ctx.r11.u8);
	// stb r11,15(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15, ctx.r11.u8);
	// stb r11,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r11.u8);
	// stb r11,17(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17, ctx.r11.u8);
	// stb r11,67(r31)
	PPC_STORE_U8(ctx.r31.u32 + 67, ctx.r11.u8);
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// sth r11,76(r31)
	PPC_STORE_U16(ctx.r31.u32 + 76, ctx.r11.u16);
	// stb r11,78(r31)
	PPC_STORE_U8(ctx.r31.u32 + 78, ctx.r11.u8);
	// stb r11,79(r31)
	PPC_STORE_U8(ctx.r31.u32 + 79, ctx.r11.u8);
	// stb r11,80(r31)
	PPC_STORE_U8(ctx.r31.u32 + 80, ctx.r11.u8);
	// stb r11,81(r31)
	PPC_STORE_U8(ctx.r31.u32 + 81, ctx.r11.u8);
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r10,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r10.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C994C0;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82C994D8"))) PPC_WEAK_FUNC(sub_82C994D8);
PPC_FUNC_IMPL(__imp__sub_82C994D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82C994E0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r5,73
	ctx.r5.s64 = 73;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,7
	ctx.r3.s64 = ctx.r3.s64 + 7;
	// stb r30,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r30.u8);
	// stb r30,5(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5, ctx.r30.u8);
	// stb r30,6(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6, ctx.r30.u8);
	// stb r30,153(r31)
	PPC_STORE_U8(ctx.r31.u32 + 153, ctx.r30.u8);
	// stb r30,154(r31)
	PPC_STORE_U8(ctx.r31.u32 + 154, ctx.r30.u8);
	// stb r30,155(r31)
	PPC_STORE_U8(ctx.r31.u32 + 155, ctx.r30.u8);
	// stb r30,156(r31)
	PPC_STORE_U8(ctx.r31.u32 + 156, ctx.r30.u8);
	// stb r30,918(r31)
	PPC_STORE_U8(ctx.r31.u32 + 918, ctx.r30.u8);
	// stb r30,919(r31)
	PPC_STORE_U8(ctx.r31.u32 + 919, ctx.r30.u8);
	// stb r30,923(r31)
	PPC_STORE_U8(ctx.r31.u32 + 923, ctx.r30.u8);
	// stb r30,924(r31)
	PPC_STORE_U8(ctx.r31.u32 + 924, ctx.r30.u8);
	// stb r30,925(r31)
	PPC_STORE_U8(ctx.r31.u32 + 925, ctx.r30.u8);
	// stb r30,926(r31)
	PPC_STORE_U8(ctx.r31.u32 + 926, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C99534;
	sub_82A0FBE0(ctx, base);
	// li r5,73
	ctx.r5.s64 = 73;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C99544;
	sub_82A0FBE0(ctx, base);
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,927
	ctx.r3.s64 = ctx.r31.s64 + 927;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C99554;
	sub_82A0FBE0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r27,2
	ctx.r27.s64 = 2;
	// sth r30,176(r31)
	PPC_STORE_U16(ctx.r31.u32 + 176, ctx.r30.u16);
	// stw r11,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r11.u32);
	// addi r29,r31,212
	ctx.r29.s64 = ctx.r31.s64 + 212;
	// stw r27,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r27.u32);
	// li r28,8
	ctx.r28.s64 = 8;
	// stw r27,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r27.u32);
	// stw r11,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r11.u32);
	// stw r11,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r11.u32);
	// stw r11,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r11.u32);
	// sth r30,188(r31)
	PPC_STORE_U16(ctx.r31.u32 + 188, ctx.r30.u16);
	// stw r27,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r27.u32);
loc_82C99588:
	// li r11,170
	ctx.r11.s64 = 170;
	// std r30,-12(r29)
	PPC_STORE_U64(ctx.r29.u32 + -12, ctx.r30.u64);
	// li r5,49
	ctx.r5.s64 = 49;
	// stw r30,-4(r29)
	PPC_STORE_U32(ctx.r29.u32 + -4, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r30.u8);
	// addi r3,r29,6
	ctx.r3.s64 = ctx.r29.s64 + 6;
	// stb r30,1(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1, ctx.r30.u8);
	// stb r30,2(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2, ctx.r30.u8);
	// stb r30,3(r29)
	PPC_STORE_U8(ctx.r29.u32 + 3, ctx.r30.u8);
	// stb r30,4(r29)
	PPC_STORE_U8(ctx.r29.u32 + 4, ctx.r30.u8);
	// stb r30,5(r29)
	PPC_STORE_U8(ctx.r29.u32 + 5, ctx.r30.u8);
	// stb r30,55(r29)
	PPC_STORE_U8(ctx.r29.u32 + 55, ctx.r30.u8);
	// stw r30,60(r29)
	PPC_STORE_U32(ctx.r29.u32 + 60, ctx.r30.u32);
	// sth r30,64(r29)
	PPC_STORE_U16(ctx.r29.u32 + 64, ctx.r30.u16);
	// stb r30,66(r29)
	PPC_STORE_U8(ctx.r29.u32 + 66, ctx.r30.u8);
	// stb r30,67(r29)
	PPC_STORE_U8(ctx.r29.u32 + 67, ctx.r30.u8);
	// stb r30,68(r29)
	PPC_STORE_U8(ctx.r29.u32 + 68, ctx.r30.u8);
	// stb r30,69(r29)
	PPC_STORE_U8(ctx.r29.u32 + 69, ctx.r30.u8);
	// stw r30,72(r29)
	PPC_STORE_U32(ctx.r29.u32 + 72, ctx.r30.u32);
	// stw r11,56(r29)
	PPC_STORE_U32(ctx.r29.u32 + 56, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C995E0;
	sub_82A0FBE0(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,88
	ctx.r29.s64 = ctx.r29.s64 + 88;
	// bne 0x82c99588
	if (!cr0.eq) goto loc_82C99588;
	// addi r9,r31,908
	ctx.r9.s64 = ctx.r31.s64 + 908;
	// addi r10,r31,904
	ctx.r10.s64 = ctx.r31.s64 + 904;
loc_82C995F4:
	// li r8,5
	ctx.r8.s64 = 5;
	// sth r30,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r30.u16);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82C99604:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82c99604
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C99604;
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// addi r9,r9,5
	ctx.r9.s64 = ctx.r9.s64 + 5;
	// bne 0x82c995f4
	if (!cr0.eq) goto loc_82C995F4;
	// li r10,3
	ctx.r10.s64 = 3;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,920
	ctx.r9.s64 = ctx.r31.s64 + 920;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82C99630:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82c99630
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C99630;
	// li r5,60
	ctx.r5.s64 = 60;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,944
	ctx.r3.s64 = ctx.r31.s64 + 944;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9964C;
	sub_82A0FBE0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C99654"))) PPC_WEAK_FUNC(sub_82C99654);
PPC_FUNC_IMPL(__imp__sub_82C99654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99658"))) PPC_WEAK_FUNC(sub_82C99658);
PPC_FUNC_IMPL(__imp__sub_82C99658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r30,r3,8
	ctx.r30.s64 = ctx.r3.s64 + 8;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r31,100
	ctx.r31.s64 = 100;
loc_82C9967C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c994d8
	ctx.lr = 0x82C99684;
	sub_82C994D8(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,1008
	ctx.r30.s64 = ctx.r30.s64 + 1008;
	// bne 0x82c9967c
	if (!cr0.eq) goto loc_82C9967C;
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

__attribute__((alias("__imp__sub_82C996A8"))) PPC_WEAK_FUNC(sub_82C996A8);
PPC_FUNC_IMPL(__imp__sub_82C996A8) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,6148(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6148, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C996B8"))) PPC_WEAK_FUNC(sub_82C996B8);
PPC_FUNC_IMPL(__imp__sub_82C996B8) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C996C0"))) PPC_WEAK_FUNC(sub_82C996C0);
PPC_FUNC_IMPL(__imp__sub_82C996C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82c996d4
	if (cr6.lt) goto loc_82C996D4;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// blelr cr6
	if (!cr6.gt) return;
loc_82C996D4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C996DC"))) PPC_WEAK_FUNC(sub_82C996DC);
PPC_FUNC_IMPL(__imp__sub_82C996DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C996E0"))) PPC_WEAK_FUNC(sub_82C996E0);
PPC_FUNC_IMPL(__imp__sub_82C996E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c996fc
	if (cr6.lt) goto loc_82C996FC;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bgt cr6,0x82c996fc
	if (cr6.gt) goto loc_82C996FC;
	// stw r4,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82C996FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99704"))) PPC_WEAK_FUNC(sub_82C99704);
PPC_FUNC_IMPL(__imp__sub_82C99704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99708"))) PPC_WEAK_FUNC(sub_82C99708);
PPC_FUNC_IMPL(__imp__sub_82C99708) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c99774
	if (cr6.eq) goto loc_82C99774;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r3,16
	ctx.r9.s64 = ctx.r3.s64 + 16;
loc_82C99718:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82c9972c
	if (cr6.lt) goto loc_82C9972C;
	// cmpwi cr6,r10,100
	cr6.compare<int32_t>(ctx.r10.s32, 100, xer);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// blt cr6,0x82c99730
	if (cr6.lt) goto loc_82C99730;
loc_82C9972C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99730:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c99744
	if (cr6.eq) goto loc_82C99744;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r4
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r4.u32, xer);
	// beq cr6,0x82c99758
	if (cr6.eq) goto loc_82C99758;
loc_82C99744:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,1008
	ctx.r9.s64 = ctx.r9.s64 + 1008;
	// cmpwi cr6,r10,100
	cr6.compare<int32_t>(ctx.r10.s32, 100, xer);
	// blt cr6,0x82c99718
	if (cr6.lt) goto loc_82C99718;
	// b 0x82c99774
	goto loc_82C99774;
loc_82C99758:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82c99774
	if (cr6.lt) goto loc_82C99774;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// blelr cr6
	if (!cr6.gt) return;
loc_82C99774:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9977C"))) PPC_WEAK_FUNC(sub_82C9977C);
PPC_FUNC_IMPL(__imp__sub_82C9977C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99780"))) PPC_WEAK_FUNC(sub_82C99780);
PPC_FUNC_IMPL(__imp__sub_82C99780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82c997cc
	if (cr6.lt) goto loc_82C997CC;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// bge cr6,0x82c997cc
	if (!cr6.lt) goto loc_82C997CC;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c997b0
	if (cr6.lt) goto loc_82C997B0;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c997b0
	if (!cr6.lt) goto loc_82C997B0;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c997b4
	goto loc_82C997B4;
loc_82C997B0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C997B4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c997cc
	if (cr6.eq) goto loc_82C997CC;
	// mulli r10,r5,88
	ctx.r10.s64 = ctx.r5.s64 * 88;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r3,r11,200
	ctx.r3.s64 = ctx.r11.s64 + 200;
	// blr 
	return;
loc_82C997CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C997D4"))) PPC_WEAK_FUNC(sub_82C997D4);
PPC_FUNC_IMPL(__imp__sub_82C997D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C997D8"))) PPC_WEAK_FUNC(sub_82C997D8);
PPC_FUNC_IMPL(__imp__sub_82C997D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c997f8
	if (cr6.lt) goto loc_82C997F8;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c997f8
	if (!cr6.lt) goto loc_82C997F8;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c997fc
	goto loc_82C997FC;
loc_82C997F8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C997FC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99810"))) PPC_WEAK_FUNC(sub_82C99810);
PPC_FUNC_IMPL(__imp__sub_82C99810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99844
	if (cr6.lt) goto loc_82C99844;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99844
	if (!cr6.lt) goto loc_82C99844;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r31,r11,16
	ctx.r31.s64 = ctx.r11.s64 + 16;
	// b 0x82c99848
	goto loc_82C99848;
loc_82C99844:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82C99848:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82c99858
	if (!cr6.eq) goto loc_82C99858;
loc_82C99850:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9987c
	goto loc_82C9987C;
loc_82C99858:
	// lbz r11,7(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 7);
	// addi r30,r31,7
	ctx.r30.s64 = ctx.r31.s64 + 7;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c99850
	if (cr0.eq) goto loc_82C99850;
	// bl 0x82f0bd18
	ctx.lr = 0x82C9986C;
	sub_82F0BD18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// bne 0x82c9987c
	if (!cr0.eq) goto loc_82C9987C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82C9987C:
	// bl 0x82c94228
	ctx.lr = 0x82C99880;
	sub_82C94228(ctx, base);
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

__attribute__((alias("__imp__sub_82C99898"))) PPC_WEAK_FUNC(sub_82C99898);
PPC_FUNC_IMPL(__imp__sub_82C99898) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c998b8
	if (cr6.lt) goto loc_82C998B8;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c998b8
	if (!cr6.lt) goto loc_82C998B8;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c998bc
	goto loc_82C998BC;
loc_82C998B8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C998BC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c998cc
	if (!cr6.eq) goto loc_82C998CC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C998CC:
	// lbz r10,927(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 927);
	// addi r11,r11,927
	ctx.r11.s64 = ctx.r11.s64 + 927;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 & ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C998E4"))) PPC_WEAK_FUNC(sub_82C998E4);
PPC_FUNC_IMPL(__imp__sub_82C998E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C998E8"))) PPC_WEAK_FUNC(sub_82C998E8);
PPC_FUNC_IMPL(__imp__sub_82C998E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99908
	if (cr6.lt) goto loc_82C99908;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99908
	if (!cr6.lt) goto loc_82C99908;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9990c
	goto loc_82C9990C;
loc_82C99908:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9990C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99920"))) PPC_WEAK_FUNC(sub_82C99920);
PPC_FUNC_IMPL(__imp__sub_82C99920) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99940
	if (cr6.lt) goto loc_82C99940;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99940
	if (!cr6.lt) goto loc_82C99940;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99944
	goto loc_82C99944;
loc_82C99940:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99944:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,11
	ctx.r3.s64 = 11;
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r3,5(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99958"))) PPC_WEAK_FUNC(sub_82C99958);
PPC_FUNC_IMPL(__imp__sub_82C99958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99978
	if (cr6.lt) goto loc_82C99978;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99978
	if (!cr6.lt) goto loc_82C99978;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9997c
	goto loc_82C9997C;
loc_82C99978:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9997C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9998c
	if (!cr6.eq) goto loc_82C9998C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9998C:
	// lbz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 156);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9999C"))) PPC_WEAK_FUNC(sub_82C9999C);
PPC_FUNC_IMPL(__imp__sub_82C9999C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C999A0"))) PPC_WEAK_FUNC(sub_82C999A0);
PPC_FUNC_IMPL(__imp__sub_82C999A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82c99898
	ctx.lr = 0x82C999B4;
	sub_82C99898(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82c999c4
	if (!cr0.eq) goto loc_82C999C4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c99a44
	goto loc_82C99A44;
loc_82C999C4:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r11.u32);
	// stb r11,16(r10)
	PPC_STORE_U8(ctx.r10.u32 + 16, ctx.r11.u8);
	// bl 0x8227ee78
	ctx.lr = 0x82C999E4;
	sub_8227EE78(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8227ef38
	ctx.lr = 0x82C999EC;
	sub_8227EF38(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99a10
	if (cr0.eq) goto loc_82C99A10;
	// bl 0x8227ee78
	ctx.lr = 0x82C999F8;
	sub_8227EE78(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8227ef38
	ctx.lr = 0x82C99A00;
	sub_8227EF38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a11f80
	ctx.lr = 0x82C99A10;
	sub_82A11F80(ctx, base);
loc_82C99A10:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82C99A18:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82c99a3c
	if (cr0.eq) goto loc_82C99A3C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82c99a18
	if (cr6.eq) goto loc_82C99A18;
loc_82C99A3C:
	// cntlzw r11,r9
	ctx.r11.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82C99A44:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99A58"))) PPC_WEAK_FUNC(sub_82C99A58);
PPC_FUNC_IMPL(__imp__sub_82C99A58) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99A68;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99a74
	if (cr0.eq) goto loc_82C99A74;
	// ld r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
loc_82C99A74:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99A84"))) PPC_WEAK_FUNC(sub_82C99A84);
PPC_FUNC_IMPL(__imp__sub_82C99A84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99A88"))) PPC_WEAK_FUNC(sub_82C99A88);
PPC_FUNC_IMPL(__imp__sub_82C99A88) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99A98;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99aa4
	if (cr0.eq) goto loc_82C99AA4;
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
loc_82C99AA4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99AB4"))) PPC_WEAK_FUNC(sub_82C99AB4);
PPC_FUNC_IMPL(__imp__sub_82C99AB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99AB8"))) PPC_WEAK_FUNC(sub_82C99AB8);
PPC_FUNC_IMPL(__imp__sub_82C99AB8) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99AC8;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82c99ad8
	if (!cr0.eq) goto loc_82C99AD8;
	// li r3,170
	ctx.r3.s64 = 170;
	// b 0x82c99adc
	goto loc_82C99ADC;
loc_82C99AD8:
	// lwz r3,68(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
loc_82C99ADC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99AEC"))) PPC_WEAK_FUNC(sub_82C99AEC);
PPC_FUNC_IMPL(__imp__sub_82C99AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99AF0"))) PPC_WEAK_FUNC(sub_82C99AF0);
PPC_FUNC_IMPL(__imp__sub_82C99AF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99b10
	if (cr6.lt) goto loc_82C99B10;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99b10
	if (!cr6.lt) goto loc_82C99B10;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99b14
	goto loc_82C99B14;
loc_82C99B10:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99B14:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c99b24
	if (!cr6.eq) goto loc_82C99B24;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C99B24:
	// lbz r11,918(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 918);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99B30"))) PPC_WEAK_FUNC(sub_82C99B30);
PPC_FUNC_IMPL(__imp__sub_82C99B30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C99B48:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C99B50;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99b68
	if (cr0.eq) goto loc_82C99B68;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c99b68
	if (cr6.eq) goto loc_82C99B68;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82C99B68:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x82c99b48
	if (cr6.lt) goto loc_82C99B48;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99B88"))) PPC_WEAK_FUNC(sub_82C99B88);
PPC_FUNC_IMPL(__imp__sub_82C99B88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99ba8
	if (cr6.lt) goto loc_82C99BA8;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99ba8
	if (!cr6.lt) goto loc_82C99BA8;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99bac
	goto loc_82C99BAC;
loc_82C99BA8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99BAC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c99bbc
	if (!cr6.eq) goto loc_82C99BBC;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82c99bc0
	goto loc_82C99BC0;
loc_82C99BBC:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
loc_82C99BC0:
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99BD4"))) PPC_WEAK_FUNC(sub_82C99BD4);
PPC_FUNC_IMPL(__imp__sub_82C99BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99BD8"))) PPC_WEAK_FUNC(sub_82C99BD8);
PPC_FUNC_IMPL(__imp__sub_82C99BD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99c00
	if (cr6.lt) goto loc_82C99C00;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99c00
	if (!cr6.lt) goto loc_82C99C00;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99c04
	goto loc_82C99C04;
loc_82C99C00:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99C04:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c99c14
	if (!cr6.eq) goto loc_82C99C14;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82c99c18
	goto loc_82C99C18;
loc_82C99C14:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
loc_82C99C18:
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82c99c38
	if (cr6.eq) goto loc_82C99C38;
	// blelr cr6
	if (!cr6.gt) return;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x82c99c40
	if (!cr6.gt) goto loc_82C99C40;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82C99C38:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C99C40:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99C48"))) PPC_WEAK_FUNC(sub_82C99C48);
PPC_FUNC_IMPL(__imp__sub_82C99C48) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99C58;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99c64
	if (cr0.eq) goto loc_82C99C64;
	// lbz r3,12(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
loc_82C99C64:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99C74"))) PPC_WEAK_FUNC(sub_82C99C74);
PPC_FUNC_IMPL(__imp__sub_82C99C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99C78"))) PPC_WEAK_FUNC(sub_82C99C78);
PPC_FUNC_IMPL(__imp__sub_82C99C78) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99C88;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99c94
	if (cr0.eq) goto loc_82C99C94;
	// lbz r3,14(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 14);
loc_82C99C94:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99CA4"))) PPC_WEAK_FUNC(sub_82C99CA4);
PPC_FUNC_IMPL(__imp__sub_82C99CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99CA8"))) PPC_WEAK_FUNC(sub_82C99CA8);
PPC_FUNC_IMPL(__imp__sub_82C99CA8) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99CB8;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99cc8
	if (cr0.eq) goto loc_82C99CC8;
	// lbz r11,67(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 67);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
loc_82C99CC8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99CD8"))) PPC_WEAK_FUNC(sub_82C99CD8);
PPC_FUNC_IMPL(__imp__sub_82C99CD8) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99CE8;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99cf4
	if (cr0.eq) goto loc_82C99CF4;
	// lbz r3,17(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
loc_82C99CF4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99D04"))) PPC_WEAK_FUNC(sub_82C99D04);
PPC_FUNC_IMPL(__imp__sub_82C99D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99D08"))) PPC_WEAK_FUNC(sub_82C99D08);
PPC_FUNC_IMPL(__imp__sub_82C99D08) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99D18;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99d24
	if (cr0.eq) goto loc_82C99D24;
	// lhz r3,76(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 76);
loc_82C99D24:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99D34"))) PPC_WEAK_FUNC(sub_82C99D34);
PPC_FUNC_IMPL(__imp__sub_82C99D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99D38"))) PPC_WEAK_FUNC(sub_82C99D38);
PPC_FUNC_IMPL(__imp__sub_82C99D38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99d58
	if (cr6.lt) goto loc_82C99D58;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99d58
	if (!cr6.lt) goto loc_82C99D58;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99d5c
	goto loc_82C99D5C;
loc_82C99D58:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99D5C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c99d6c
	if (!cr6.eq) goto loc_82C99D6C;
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_82C99D6C:
	// lbz r11,919(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 919);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99D78"))) PPC_WEAK_FUNC(sub_82C99D78);
PPC_FUNC_IMPL(__imp__sub_82C99D78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99d98
	if (cr6.lt) goto loc_82C99D98;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99d98
	if (!cr6.lt) goto loc_82C99D98;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99d9c
	goto loc_82C99D9C;
loc_82C99D98:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99D9C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c99dc8
	if (cr6.eq) goto loc_82C99DC8;
	// cmpwi cr6,r5,3
	cr6.compare<int32_t>(ctx.r5.s32, 3, xer);
	// bge cr6,0x82c99dc8
	if (!cr6.lt) goto loc_82C99DC8;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lbz r11,920(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 920);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r11,r11,0
	ctx.r11.s64 = ctx.r11.s64 + 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
loc_82C99DC8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99DD0"))) PPC_WEAK_FUNC(sub_82C99DD0);
PPC_FUNC_IMPL(__imp__sub_82C99DD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99df0
	if (cr6.lt) goto loc_82C99DF0;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99df0
	if (!cr6.lt) goto loc_82C99DF0;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99df4
	goto loc_82C99DF4;
loc_82C99DF0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99DF4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c99e04
	if (!cr6.eq) goto loc_82C99E04;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C99E04:
	// lbz r11,923(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 923);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99E14"))) PPC_WEAK_FUNC(sub_82C99E14);
PPC_FUNC_IMPL(__imp__sub_82C99E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99E18"))) PPC_WEAK_FUNC(sub_82C99E18);
PPC_FUNC_IMPL(__imp__sub_82C99E18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99e38
	if (cr6.lt) goto loc_82C99E38;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99e38
	if (!cr6.lt) goto loc_82C99E38;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99e3c
	goto loc_82C99E3C;
loc_82C99E38:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99E3C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beqlr cr6
	if (cr6.eq) return;
	// addi r3,r11,944
	ctx.r3.s64 = ctx.r11.s64 + 944;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99E50"))) PPC_WEAK_FUNC(sub_82C99E50);
PPC_FUNC_IMPL(__imp__sub_82C99E50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82c99e9c
	if (cr6.lt) goto loc_82C99E9C;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// bge cr6,0x82c99e9c
	if (!cr6.lt) goto loc_82C99E9C;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99e80
	if (cr6.lt) goto loc_82C99E80;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99e80
	if (!cr6.lt) goto loc_82C99E80;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99e84
	goto loc_82C99E84;
loc_82C99E80:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99E84:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c99e9c
	if (cr6.eq) goto loc_82C99E9C;
	// addi r10,r5,452
	ctx.r10.s64 = ctx.r5.s64 + 452;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
loc_82C99E9C:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99EA4"))) PPC_WEAK_FUNC(sub_82C99EA4);
PPC_FUNC_IMPL(__imp__sub_82C99EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99EA8"))) PPC_WEAK_FUNC(sub_82C99EA8);
PPC_FUNC_IMPL(__imp__sub_82C99EA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82c99f08
	if (cr6.lt) goto loc_82C99F08;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// bge cr6,0x82c99f08
	if (!cr6.lt) goto loc_82C99F08;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// blt cr6,0x82c99f08
	if (cr6.lt) goto loc_82C99F08;
	// cmpwi cr6,r6,5
	cr6.compare<int32_t>(ctx.r6.s32, 5, xer);
	// bge cr6,0x82c99f08
	if (!cr6.lt) goto loc_82C99F08;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99ee8
	if (cr6.lt) goto loc_82C99EE8;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99ee8
	if (!cr6.lt) goto loc_82C99EE8;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99eec
	goto loc_82C99EEC;
loc_82C99EE8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99EEC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c99f08
	if (cr6.eq) goto loc_82C99F08;
	// mulli r10,r5,5
	ctx.r10.s64 = ctx.r5.s64 * 5;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// lbz r3,908(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 908);
	// blr 
	return;
loc_82C99F08:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99F10"))) PPC_WEAK_FUNC(sub_82C99F10);
PPC_FUNC_IMPL(__imp__sub_82C99F10) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99F20;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99f38
	if (cr0.eq) goto loc_82C99F38;
	// addi r3,r3,18
	ctx.r3.s64 = ctx.r3.s64 + 18;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c99f3c
	if (!cr0.eq) goto loc_82C99F3C;
loc_82C99F38:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C99F3C:
	// bl 0x82c94228
	ctx.lr = 0x82C99F40;
	sub_82C94228(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99F50"))) PPC_WEAK_FUNC(sub_82C99F50);
PPC_FUNC_IMPL(__imp__sub_82C99F50) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99F60;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99f6c
	if (cr0.eq) goto loc_82C99F6C;
	// lbz r3,78(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 78);
loc_82C99F6C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99F7C"))) PPC_WEAK_FUNC(sub_82C99F7C);
PPC_FUNC_IMPL(__imp__sub_82C99F7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99F80"))) PPC_WEAK_FUNC(sub_82C99F80);
PPC_FUNC_IMPL(__imp__sub_82C99F80) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C99F90;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99f9c
	if (cr0.eq) goto loc_82C99F9C;
	// lbz r3,79(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 79);
loc_82C99F9C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99FAC"))) PPC_WEAK_FUNC(sub_82C99FAC);
PPC_FUNC_IMPL(__imp__sub_82C99FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99FB0"))) PPC_WEAK_FUNC(sub_82C99FB0);
PPC_FUNC_IMPL(__imp__sub_82C99FB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99fd0
	if (cr6.lt) goto loc_82C99FD0;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99fd0
	if (!cr6.lt) goto loc_82C99FD0;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99fd4
	goto loc_82C99FD4;
loc_82C99FD0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99FD4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c99fe4
	if (!cr6.eq) goto loc_82C99FE4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C99FE4:
	// stw r5,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r5.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99FF0"))) PPC_WEAK_FUNC(sub_82C99FF0);
PPC_FUNC_IMPL(__imp__sub_82C99FF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a028
	if (cr6.lt) goto loc_82C9A028;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a028
	if (!cr6.lt) goto loc_82C9A028;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a02c
	goto loc_82C9A02C;
loc_82C9A028:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A02C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a03c
	if (!cr6.eq) goto loc_82C9A03C;
loc_82C9A034:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9a078
	goto loc_82C9A078;
loc_82C9A03C:
	// addi r31,r11,7
	ctx.r31.s64 = ctx.r11.s64 + 7;
	// li r5,73
	ctx.r5.s64 = 73;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9A050;
	sub_82A0FBE0(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82c9a034
	if (cr6.eq) goto loc_82C9A034;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9a034
	if (cr0.eq) goto loc_82C9A034;
	// li r5,72
	ctx.r5.s64 = 72;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82C9A074;
	sub_82A11F80(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A078:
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

__attribute__((alias("__imp__sub_82C9A090"))) PPC_WEAK_FUNC(sub_82C9A090);
PPC_FUNC_IMPL(__imp__sub_82C9A090) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a0c8
	if (cr6.lt) goto loc_82C9A0C8;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a0c8
	if (!cr6.lt) goto loc_82C9A0C8;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a0cc
	goto loc_82C9A0CC;
loc_82C9A0C8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A0CC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a0dc
	if (!cr6.eq) goto loc_82C9A0DC;
loc_82C9A0D4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9a118
	goto loc_82C9A118;
loc_82C9A0DC:
	// addi r31,r11,927
	ctx.r31.s64 = ctx.r11.s64 + 927;
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9A0F0;
	sub_82A0FBE0(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82c9a0d4
	if (cr6.eq) goto loc_82C9A0D4;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9a0d4
	if (cr0.eq) goto loc_82C9A0D4;
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82C9A114;
	sub_82A11F80(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A118:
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

__attribute__((alias("__imp__sub_82C9A130"))) PPC_WEAK_FUNC(sub_82C9A130);
PPC_FUNC_IMPL(__imp__sub_82C9A130) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a150
	if (cr6.lt) goto loc_82C9A150;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a150
	if (!cr6.lt) goto loc_82C9A150;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a154
	goto loc_82C9A154;
loc_82C9A150:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A154:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a164
	if (!cr6.eq) goto loc_82C9A164;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A164:
	// lbz r11,926(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 926);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A174"))) PPC_WEAK_FUNC(sub_82C9A174);
PPC_FUNC_IMPL(__imp__sub_82C9A174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9A178"))) PPC_WEAK_FUNC(sub_82C9A178);
PPC_FUNC_IMPL(__imp__sub_82C9A178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a198
	if (cr6.lt) goto loc_82C9A198;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a198
	if (!cr6.lt) goto loc_82C9A198;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a19c
	goto loc_82C9A19C;
loc_82C9A198:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A19C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a1ac
	if (!cr6.eq) goto loc_82C9A1AC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A1AC:
	// stb r5,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A1B8"))) PPC_WEAK_FUNC(sub_82C9A1B8);
PPC_FUNC_IMPL(__imp__sub_82C9A1B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a1d8
	if (cr6.lt) goto loc_82C9A1D8;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a1d8
	if (!cr6.lt) goto loc_82C9A1D8;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a1dc
	goto loc_82C9A1DC;
loc_82C9A1D8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A1DC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a1ec
	if (!cr6.eq) goto loc_82C9A1EC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A1EC:
	// stb r5,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A1F8"))) PPC_WEAK_FUNC(sub_82C9A1F8);
PPC_FUNC_IMPL(__imp__sub_82C9A1F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a218
	if (cr6.lt) goto loc_82C9A218;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a218
	if (!cr6.lt) goto loc_82C9A218;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a21c
	goto loc_82C9A21C;
loc_82C9A218:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A21C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a22c
	if (!cr6.eq) goto loc_82C9A22C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A22C:
	// stb r5,155(r11)
	PPC_STORE_U8(ctx.r11.u32 + 155, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A238"))) PPC_WEAK_FUNC(sub_82C9A238);
PPC_FUNC_IMPL(__imp__sub_82C9A238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a258
	if (cr6.lt) goto loc_82C9A258;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a258
	if (!cr6.lt) goto loc_82C9A258;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a25c
	goto loc_82C9A25C;
loc_82C9A258:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A25C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a26c
	if (!cr6.eq) goto loc_82C9A26C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A26C:
	// stb r5,925(r11)
	PPC_STORE_U8(ctx.r11.u32 + 925, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A278"))) PPC_WEAK_FUNC(sub_82C9A278);
PPC_FUNC_IMPL(__imp__sub_82C9A278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a298
	if (cr6.lt) goto loc_82C9A298;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a298
	if (!cr6.lt) goto loc_82C9A298;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a29c
	goto loc_82C9A29C;
loc_82C9A298:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A29C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a2ac
	if (!cr6.eq) goto loc_82C9A2AC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A2AC:
	// stb r5,156(r11)
	PPC_STORE_U8(ctx.r11.u32 + 156, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A2B8"))) PPC_WEAK_FUNC(sub_82C9A2B8);
PPC_FUNC_IMPL(__imp__sub_82C9A2B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// std r5,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r5.u64);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// std r6,136(r1)
	PPC_STORE_U64(ctx.r1.u32 + 136, ctx.r6.u64);
	// std r7,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r7.u64);
	// std r8,152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 152, ctx.r8.u64);
	// std r9,160(r1)
	PPC_STORE_U64(ctx.r1.u32 + 160, ctx.r9.u64);
	// std r10,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.r10.u64);
	// blt cr6,0x82c9a2fc
	if (cr6.lt) goto loc_82C9A2FC;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a2fc
	if (!cr6.lt) goto loc_82C9A2FC;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a300
	goto loc_82C9A300;
loc_82C9A2FC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A300:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a310
	if (!cr6.eq) goto loc_82C9A310;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9a324
	goto loc_82C9A324;
loc_82C9A310:
	// addi r3,r11,944
	ctx.r3.s64 = ctx.r11.s64 + 944;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// li r5,60
	ctx.r5.s64 = 60;
	// bl 0x82a12c20
	ctx.lr = 0x82C9A320;
	sub_82A12C20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A324:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A334"))) PPC_WEAK_FUNC(sub_82C9A334);
PPC_FUNC_IMPL(__imp__sub_82C9A334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9A338"))) PPC_WEAK_FUNC(sub_82C9A338);
PPC_FUNC_IMPL(__imp__sub_82C9A338) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A348;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a358
	if (cr0.eq) goto loc_82C9A358;
	// std r6,0(r3)
	PPC_STORE_U64(ctx.r3.u32 + 0, ctx.r6.u64);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A358:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A368"))) PPC_WEAK_FUNC(sub_82C9A368);
PPC_FUNC_IMPL(__imp__sub_82C9A368) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A378;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a388
	if (cr0.eq) goto loc_82C9A388;
	// stw r6,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r6.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A388:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A398"))) PPC_WEAK_FUNC(sub_82C9A398);
PPC_FUNC_IMPL(__imp__sub_82C9A398) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A3A8;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a3b8
	if (cr0.eq) goto loc_82C9A3B8;
	// stw r6,68(r3)
	PPC_STORE_U32(ctx.r3.u32 + 68, ctx.r6.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A3B8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A3C8"))) PPC_WEAK_FUNC(sub_82C9A3C8);
PPC_FUNC_IMPL(__imp__sub_82C9A3C8) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A3D8;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a3e8
	if (cr0.eq) goto loc_82C9A3E8;
	// stb r6,78(r3)
	PPC_STORE_U8(ctx.r3.u32 + 78, ctx.r6.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A3E8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A3F8"))) PPC_WEAK_FUNC(sub_82C9A3F8);
PPC_FUNC_IMPL(__imp__sub_82C9A3F8) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A408;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a418
	if (cr0.eq) goto loc_82C9A418;
	// stb r6,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r6.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A418:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A428"))) PPC_WEAK_FUNC(sub_82C9A428);
PPC_FUNC_IMPL(__imp__sub_82C9A428) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A438;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a448
	if (cr0.eq) goto loc_82C9A448;
	// stb r6,14(r3)
	PPC_STORE_U8(ctx.r3.u32 + 14, ctx.r6.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A448:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A458"))) PPC_WEAK_FUNC(sub_82C9A458);
PPC_FUNC_IMPL(__imp__sub_82C9A458) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A468;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a478
	if (cr0.eq) goto loc_82C9A478;
	// stb r6,15(r3)
	PPC_STORE_U8(ctx.r3.u32 + 15, ctx.r6.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A478:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A488"))) PPC_WEAK_FUNC(sub_82C9A488);
PPC_FUNC_IMPL(__imp__sub_82C9A488) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A498;
	sub_82C99780(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9a4a8
	if (!cr0.eq) goto loc_82C9A4A8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9a4b0
	goto loc_82C9A4B0;
loc_82C9A4A8:
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r6,67(r11)
	PPC_STORE_U8(ctx.r11.u32 + 67, ctx.r6.u8);
loc_82C9A4B0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A4C0"))) PPC_WEAK_FUNC(sub_82C9A4C0);
PPC_FUNC_IMPL(__imp__sub_82C9A4C0) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A4D0;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a4e0
	if (cr0.eq) goto loc_82C9A4E0;
	// stb r6,80(r3)
	PPC_STORE_U8(ctx.r3.u32 + 80, ctx.r6.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A4E0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A4F0"))) PPC_WEAK_FUNC(sub_82C9A4F0);
PPC_FUNC_IMPL(__imp__sub_82C9A4F0) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A500;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a510
	if (cr0.eq) goto loc_82C9A510;
	// stb r6,81(r3)
	PPC_STORE_U8(ctx.r3.u32 + 81, ctx.r6.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A510:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A520"))) PPC_WEAK_FUNC(sub_82C9A520);
PPC_FUNC_IMPL(__imp__sub_82C9A520) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A530;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a540
	if (cr0.eq) goto loc_82C9A540;
	// stb r6,16(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16, ctx.r6.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A540:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A550"))) PPC_WEAK_FUNC(sub_82C9A550);
PPC_FUNC_IMPL(__imp__sub_82C9A550) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A560;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a570
	if (cr0.eq) goto loc_82C9A570;
	// stb r6,17(r3)
	PPC_STORE_U8(ctx.r3.u32 + 17, ctx.r6.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A570:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A580"))) PPC_WEAK_FUNC(sub_82C9A580);
PPC_FUNC_IMPL(__imp__sub_82C9A580) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A590;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a5a0
	if (cr0.eq) goto loc_82C9A5A0;
	// stw r6,72(r3)
	PPC_STORE_U32(ctx.r3.u32 + 72, ctx.r6.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A5A0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A5B0"))) PPC_WEAK_FUNC(sub_82C9A5B0);
PPC_FUNC_IMPL(__imp__sub_82C9A5B0) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A5C0;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a5d0
	if (cr0.eq) goto loc_82C9A5D0;
	// sth r6,76(r3)
	PPC_STORE_U16(ctx.r3.u32 + 76, ctx.r6.u16);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A5D0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A5E0"))) PPC_WEAK_FUNC(sub_82C9A5E0);
PPC_FUNC_IMPL(__imp__sub_82C9A5E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a600
	if (cr6.lt) goto loc_82C9A600;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a600
	if (!cr6.lt) goto loc_82C9A600;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a604
	goto loc_82C9A604;
loc_82C9A600:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A604:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a614
	if (!cr6.eq) goto loc_82C9A614;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A614:
	// stb r5,924(r11)
	PPC_STORE_U8(ctx.r11.u32 + 924, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A620"))) PPC_WEAK_FUNC(sub_82C9A620);
PPC_FUNC_IMPL(__imp__sub_82C9A620) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82c9a670
	if (cr6.lt) goto loc_82C9A670;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// bge cr6,0x82c9a670
	if (!cr6.lt) goto loc_82C9A670;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a650
	if (cr6.lt) goto loc_82C9A650;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a650
	if (!cr6.lt) goto loc_82C9A650;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a654
	goto loc_82C9A654;
loc_82C9A650:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A654:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9a670
	if (cr6.eq) goto loc_82C9A670;
	// addi r10,r5,452
	ctx.r10.s64 = ctx.r5.s64 + 452;
	// li r3,1
	ctx.r3.s64 = 1;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r6,r10,r11
	PPC_STORE_U16(ctx.r10.u32 + ctx.r11.u32, ctx.r6.u16);
	// blr 
	return;
loc_82C9A670:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A678"))) PPC_WEAK_FUNC(sub_82C9A678);
PPC_FUNC_IMPL(__imp__sub_82C9A678) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82c9a6dc
	if (cr6.lt) goto loc_82C9A6DC;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// bge cr6,0x82c9a6dc
	if (!cr6.lt) goto loc_82C9A6DC;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// blt cr6,0x82c9a6dc
	if (cr6.lt) goto loc_82C9A6DC;
	// cmpwi cr6,r6,5
	cr6.compare<int32_t>(ctx.r6.s32, 5, xer);
	// bge cr6,0x82c9a6dc
	if (!cr6.lt) goto loc_82C9A6DC;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a6b8
	if (cr6.lt) goto loc_82C9A6B8;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a6b8
	if (!cr6.lt) goto loc_82C9A6B8;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a6bc
	goto loc_82C9A6BC;
loc_82C9A6B8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A6BC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9a6dc
	if (cr6.eq) goto loc_82C9A6DC;
	// mulli r10,r5,5
	ctx.r10.s64 = ctx.r5.s64 * 5;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// stb r7,908(r11)
	PPC_STORE_U8(ctx.r11.u32 + 908, ctx.r7.u8);
	// blr 
	return;
loc_82C9A6DC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A6E4"))) PPC_WEAK_FUNC(sub_82C9A6E4);
PPC_FUNC_IMPL(__imp__sub_82C9A6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9A6E8"))) PPC_WEAK_FUNC(sub_82C9A6E8);
PPC_FUNC_IMPL(__imp__sub_82C9A6E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a708
	if (cr6.lt) goto loc_82C9A708;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a708
	if (!cr6.lt) goto loc_82C9A708;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a70c
	goto loc_82C9A70C;
loc_82C9A708:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A70C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9a738
	if (cr6.eq) goto loc_82C9A738;
	// extsb. r10,r5
	ctx.r10.s64 = ctx.r5.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt 0x82c9a730
	if (cr0.lt) goto loc_82C9A730;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// bgt cr6,0x82c9a730
	if (cr6.gt) goto loc_82C9A730;
	// stb r5,918(r11)
	PPC_STORE_U8(ctx.r11.u32 + 918, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82C9A730:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,918(r11)
	PPC_STORE_U8(ctx.r11.u32 + 918, ctx.r10.u8);
loc_82C9A738:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A740"))) PPC_WEAK_FUNC(sub_82C9A740);
PPC_FUNC_IMPL(__imp__sub_82C9A740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a760
	if (cr6.lt) goto loc_82C9A760;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a760
	if (!cr6.lt) goto loc_82C9A760;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a764
	goto loc_82C9A764;
loc_82C9A760:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A764:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a774
	if (!cr6.eq) goto loc_82C9A774;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A774:
	// stb r5,919(r11)
	PPC_STORE_U8(ctx.r11.u32 + 919, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A780"))) PPC_WEAK_FUNC(sub_82C9A780);
PPC_FUNC_IMPL(__imp__sub_82C9A780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a7a0
	if (cr6.lt) goto loc_82C9A7A0;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a7a0
	if (!cr6.lt) goto loc_82C9A7A0;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a7a4
	goto loc_82C9A7A4;
loc_82C9A7A0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A7A4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a7b4
	if (!cr6.eq) goto loc_82C9A7B4;
loc_82C9A7AC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A7B4:
	// extsb r10,r5
	ctx.r10.s64 = ctx.r5.s8;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bge cr6,0x82c9a7ac
	if (!cr6.lt) goto loc_82C9A7AC;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r6,920(r11)
	PPC_STORE_U8(ctx.r11.u32 + 920, ctx.r6.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A7D0"))) PPC_WEAK_FUNC(sub_82C9A7D0);
PPC_FUNC_IMPL(__imp__sub_82C9A7D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a7f0
	if (cr6.lt) goto loc_82C9A7F0;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a7f0
	if (!cr6.lt) goto loc_82C9A7F0;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a7f4
	goto loc_82C9A7F4;
loc_82C9A7F0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A7F4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a804
	if (!cr6.eq) goto loc_82C9A804;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A804:
	// stb r5,923(r11)
	PPC_STORE_U8(ctx.r11.u32 + 923, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A810"))) PPC_WEAK_FUNC(sub_82C9A810);
PPC_FUNC_IMPL(__imp__sub_82C9A810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a830
	if (cr6.lt) goto loc_82C9A830;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a830
	if (!cr6.lt) goto loc_82C9A830;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a834
	goto loc_82C9A834;
loc_82C9A830:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A834:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9a844
	if (!cr6.eq) goto loc_82C9A844;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9A844:
	// stb r5,926(r11)
	PPC_STORE_U8(ctx.r11.u32 + 926, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A850"))) PPC_WEAK_FUNC(sub_82C9A850);
PPC_FUNC_IMPL(__imp__sub_82C9A850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9A86C;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82c9a87c
	if (!cr0.eq) goto loc_82C9A87C;
loc_82C9A874:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9a8b8
	goto loc_82C9A8B8;
loc_82C9A87C:
	// addi r30,r3,18
	ctx.r30.s64 = ctx.r3.s64 + 18;
	// li r5,49
	ctx.r5.s64 = 49;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9A890;
	sub_82A0FBE0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c9a874
	if (cr6.eq) goto loc_82C9A874;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9a874
	if (cr0.eq) goto loc_82C9A874;
	// li r5,48
	ctx.r5.s64 = 48;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82C9A8B4;
	sub_82A11F80(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A8B8:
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

__attribute__((alias("__imp__sub_82C9A8D0"))) PPC_WEAK_FUNC(sub_82C9A8D0);
PPC_FUNC_IMPL(__imp__sub_82C9A8D0) {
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
	// bl 0x82c99780
	ctx.lr = 0x82C9A8E0;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9a8f0
	if (cr0.eq) goto loc_82C9A8F0;
	// stb r6,79(r3)
	PPC_STORE_U8(ctx.r3.u32 + 79, ctx.r6.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9A8F0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A900"))) PPC_WEAK_FUNC(sub_82C9A900);
PPC_FUNC_IMPL(__imp__sub_82C9A900) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9a920
	if (cr6.lt) goto loc_82C9A920;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9a920
	if (!cr6.lt) goto loc_82C9A920;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9a924
	goto loc_82C9A924;
loc_82C9A920:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9A924:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beqlr cr6
	if (cr6.eq) return;
	// addi r3,r11,160
	ctx.r3.s64 = ctx.r11.s64 + 160;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A938"))) PPC_WEAK_FUNC(sub_82C9A938);
PPC_FUNC_IMPL(__imp__sub_82C9A938) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9a958
	if (cr6.eq) goto loc_82C9A958;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,35345
	ctx.r10.u64 = ctx.r10.u64 | 35345;
	// lbzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
loc_82C9A958:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A960"))) PPC_WEAK_FUNC(sub_82C9A960);
PPC_FUNC_IMPL(__imp__sub_82C9A960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,35345
	ctx.r10.u64 = ctx.r10.u64 | 35345;
	// stbx r3,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9A980"))) PPC_WEAK_FUNC(sub_82C9A980);
PPC_FUNC_IMPL(__imp__sub_82C9A980) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C9A988;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,168(r3)
	PPC_STORE_U32(ctx.r3.u32 + 168, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,160(r3)
	PPC_STORE_U32(ctx.r3.u32 + 160, ctx.r10.u32);
	// addi r29,r3,200
	ctx.r29.s64 = ctx.r3.s64 + 200;
	// stw r10,164(r3)
	PPC_STORE_U32(ctx.r3.u32 + 164, ctx.r10.u32);
	// li r30,7
	ctx.r30.s64 = 7;
	// stw r11,172(r3)
	PPC_STORE_U32(ctx.r3.u32 + 172, ctx.r11.u32);
	// sth r9,176(r3)
	PPC_STORE_U16(ctx.r3.u32 + 176, ctx.r9.u16);
	// stw r11,180(r3)
	PPC_STORE_U32(ctx.r3.u32 + 180, ctx.r11.u32);
	// stw r11,184(r3)
	PPC_STORE_U32(ctx.r3.u32 + 184, ctx.r11.u32);
	// sth r9,188(r3)
	PPC_STORE_U16(ctx.r3.u32 + 188, ctx.r9.u16);
	// stw r10,192(r3)
	PPC_STORE_U32(ctx.r3.u32 + 192, ctx.r10.u32);
loc_82C9A9C8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c99450
	ctx.lr = 0x82C9A9D0;
	sub_82C99450(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,88
	ctx.r29.s64 = ctx.r29.s64 + 88;
	// bge 0x82c9a9c8
	if (!cr0.lt) goto loc_82C9A9C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c994d8
	ctx.lr = 0x82C9A9E4;
	sub_82C994D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9A9F0"))) PPC_WEAK_FUNC(sub_82C9A9F0);
PPC_FUNC_IMPL(__imp__sub_82C9A9F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82c9aa04
	if (cr6.lt) goto loc_82C9AA04;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// ble cr6,0x82c9aa08
	if (!cr6.gt) goto loc_82C9AA08;
loc_82C9AA04:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9AA08:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c9aa5c
	if (cr6.eq) goto loc_82C9AA5C;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82c9aa5c
	if (!cr6.gt) goto loc_82C9AA5C;
	// addi r8,r3,16
	ctx.r8.s64 = ctx.r3.s64 + 16;
loc_82C9AA20:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blt cr6,0x82c9aa34
	if (cr6.lt) goto loc_82C9AA34;
	// cmpwi cr6,r9,100
	cr6.compare<int32_t>(ctx.r9.s32, 100, xer);
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// blt cr6,0x82c9aa38
	if (cr6.lt) goto loc_82C9AA38;
loc_82C9AA34:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82C9AA38:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c9aa44
	if (cr6.eq) goto loc_82C9AA44;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82C9AA44:
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// beq cr6,0x82c9aa64
	if (cr6.eq) goto loc_82C9AA64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r8,r8,1008
	ctx.r8.s64 = ctx.r8.s64 + 1008;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// blt cr6,0x82c9aa20
	if (cr6.lt) goto loc_82C9AA20;
loc_82C9AA5C:
	// li r3,100
	ctx.r3.s64 = 100;
	// blr 
	return;
loc_82C9AA64:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9AA6C"))) PPC_WEAK_FUNC(sub_82C9AA6C);
PPC_FUNC_IMPL(__imp__sub_82C9AA6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9AA70"))) PPC_WEAK_FUNC(sub_82C9AA70);
PPC_FUNC_IMPL(__imp__sub_82C9AA70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C9AA84:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9AA8C;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82c9aa9c
	if (cr0.eq) goto loc_82C9AA9C;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
loc_82C9AA9C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9aab4
	if (!cr0.eq) goto loc_82C9AAB4;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x82c9aa84
	if (cr6.lt) goto loc_82C9AA84;
	// b 0x82c9aacc
	goto loc_82C9AACC;
loc_82C9AAB4:
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9aacc
	if (cr0.eq) goto loc_82C9AACC;
	// addi r3,r3,18
	ctx.r3.s64 = ctx.r3.s64 + 18;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c9aad0
	if (!cr0.eq) goto loc_82C9AAD0;
loc_82C9AACC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9AAD0:
	// bl 0x82c94228
	ctx.lr = 0x82C9AAD4;
	sub_82C94228(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9AAE4"))) PPC_WEAK_FUNC(sub_82C9AAE4);
PPC_FUNC_IMPL(__imp__sub_82C9AAE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9AAE8"))) PPC_WEAK_FUNC(sub_82C9AAE8);
PPC_FUNC_IMPL(__imp__sub_82C9AAE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C9AAFC:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9AB04;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82c9ab14
	if (cr0.eq) goto loc_82C9AB14;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
loc_82C9AB14:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9ab3c
	if (!cr0.eq) goto loc_82C9AB3C;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x82c9aafc
	if (cr6.lt) goto loc_82C9AAFC;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9AB2C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82C9AB3C:
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9ab2c
	if (cr0.eq) goto loc_82C9AB2C;
	// ld r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// b 0x82c9ab2c
	goto loc_82C9AB2C;
}

__attribute__((alias("__imp__sub_82C9AB4C"))) PPC_WEAK_FUNC(sub_82C9AB4C);
PPC_FUNC_IMPL(__imp__sub_82C9AB4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9AB50"))) PPC_WEAK_FUNC(sub_82C9AB50);
PPC_FUNC_IMPL(__imp__sub_82C9AB50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C9AB64:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9AB6C;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82c9ab7c
	if (cr0.eq) goto loc_82C9AB7C;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
loc_82C9AB7C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9aba4
	if (!cr0.eq) goto loc_82C9ABA4;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x82c9ab64
	if (cr6.lt) goto loc_82C9AB64;
loc_82C9AB90:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9AB94:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82C9ABA4:
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9ab90
	if (cr0.eq) goto loc_82C9AB90;
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// b 0x82c9ab94
	goto loc_82C9AB94;
}

__attribute__((alias("__imp__sub_82C9ABB4"))) PPC_WEAK_FUNC(sub_82C9ABB4);
PPC_FUNC_IMPL(__imp__sub_82C9ABB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9ABB8"))) PPC_WEAK_FUNC(sub_82C9ABB8);
PPC_FUNC_IMPL(__imp__sub_82C9ABB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C9ABCC:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9ABD4;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82c9abe4
	if (cr0.eq) goto loc_82C9ABE4;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
loc_82C9ABE4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9ac0c
	if (!cr0.eq) goto loc_82C9AC0C;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x82c9abcc
	if (cr6.lt) goto loc_82C9ABCC;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9ABFC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82C9AC0C:
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9abfc
	if (cr0.eq) goto loc_82C9ABFC;
	// lbz r3,78(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 78);
	// b 0x82c9abfc
	goto loc_82C9ABFC;
}

__attribute__((alias("__imp__sub_82C9AC1C"))) PPC_WEAK_FUNC(sub_82C9AC1C);
PPC_FUNC_IMPL(__imp__sub_82C9AC1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9AC20"))) PPC_WEAK_FUNC(sub_82C9AC20);
PPC_FUNC_IMPL(__imp__sub_82C9AC20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C9AC34:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9AC3C;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82c9ac4c
	if (cr0.eq) goto loc_82C9AC4C;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
loc_82C9AC4C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9ac5c
	if (cr0.eq) goto loc_82C9AC5C;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82c9ac7c
	if (!cr0.eq) goto loc_82C9AC7C;
loc_82C9AC5C:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x82c9ac34
	if (cr6.lt) goto loc_82C9AC34;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9AC6C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82C9AC7C:
	// lbz r3,79(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 79);
	// b 0x82c9ac6c
	goto loc_82C9AC6C;
}

__attribute__((alias("__imp__sub_82C9AC84"))) PPC_WEAK_FUNC(sub_82C9AC84);
PPC_FUNC_IMPL(__imp__sub_82C9AC84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9AC88"))) PPC_WEAK_FUNC(sub_82C9AC88);
PPC_FUNC_IMPL(__imp__sub_82C9AC88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C9AC9C:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9ACA4;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82c9acb4
	if (cr0.eq) goto loc_82C9ACB4;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
loc_82C9ACB4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9acc4
	if (cr0.eq) goto loc_82C9ACC4;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82c9ace4
	if (!cr0.eq) goto loc_82C9ACE4;
loc_82C9ACC4:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x82c9ac9c
	if (cr6.lt) goto loc_82C9AC9C;
	// li r3,21
	ctx.r3.s64 = 21;
loc_82C9ACD4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82C9ACE4:
	// lwz r3,72(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// b 0x82c9acd4
	goto loc_82C9ACD4;
}

__attribute__((alias("__imp__sub_82C9ACEC"))) PPC_WEAK_FUNC(sub_82C9ACEC);
PPC_FUNC_IMPL(__imp__sub_82C9ACEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9ACF0"))) PPC_WEAK_FUNC(sub_82C9ACF0);
PPC_FUNC_IMPL(__imp__sub_82C9ACF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C9AD08:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9AD10;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9ad40
	if (cr0.eq) goto loc_82C9AD40;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9ad40
	if (cr6.eq) goto loc_82C9AD40;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9ad3c
	if (cr0.eq) goto loc_82C9AD3C;
	// lbz r11,67(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 67);
	// extsb. r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82c9ad3c
	if (!cr0.gt) goto loc_82C9AD3C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82C9AD3C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82C9AD40:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x82c9ad08
	if (cr6.lt) goto loc_82C9AD08;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9AD60"))) PPC_WEAK_FUNC(sub_82C9AD60);
PPC_FUNC_IMPL(__imp__sub_82C9AD60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C9AD68;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c9ad94
	if (cr6.lt) goto loc_82C9AD94;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c9ad94
	if (!cr6.lt) goto loc_82C9AD94;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9ad98
	goto loc_82C9AD98;
loc_82C9AD94:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9AD98:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9ada8
	if (!cr6.eq) goto loc_82C9ADA8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9ae10
	goto loc_82C9AE10;
loc_82C9ADA8:
	// addi r31,r11,80
	ctx.r31.s64 = ctx.r11.s64 + 80;
	// li r5,73
	ctx.r5.s64 = 73;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9ADBC;
	sub_82A0FBE0(ctx, base);
	// li r10,18
	ctx.r10.s64 = 18;
	// addi r11,r1,76
	ctx.r11.s64 = ctx.r1.s64 + 76;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82C9ADCC:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82c9adcc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C9ADCC;
	// stb r9,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r9.u8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c9aa70
	ctx.lr = 0x82C9ADE4;
	sub_82C9AA70(ctx, base);
	// lis r5,81
	ctx.r5.s64 = 5308416;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// ori r5,r5,350
	ctx.r5.u64 = ctx.r5.u64 | 350;
	// li r4,73
	ctx.r4.s64 = 73;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824414b0
	ctx.lr = 0x82C9ADFC;
	sub_824414B0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,72
	ctx.r5.s64 = 72;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82C9AE0C;
	sub_82A12C20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9AE10:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9AE18"))) PPC_WEAK_FUNC(sub_82C9AE18);
PPC_FUNC_IMPL(__imp__sub_82C9AE18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq 0x82c9aeb8
	if (cr0.eq) goto loc_82C9AEB8;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// ori r11,r11,35284
	ctx.r11.u64 = ctx.r11.u64 | 35284;
	// lwzx r4,r7,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9AE54;
	sub_82C9A9F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// beq cr6,0x82c9aeb4
	if (cr6.eq) goto loc_82C9AEB4;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C9AE64:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9AE6C;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9aea4
	if (cr0.eq) goto loc_82C9AEA4;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9aea4
	if (cr6.eq) goto loc_82C9AEA4;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82c9aea4
	if (!cr6.eq) goto loc_82C9AEA4;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82c9ae98
	if (cr0.eq) goto loc_82C9AE98;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
loc_82C9AE98:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82C9AEA4:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x82c9ae64
	if (cr6.lt) goto loc_82C9AE64;
	// b 0x82c9aeb8
	goto loc_82C9AEB8;
loc_82C9AEB4:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82C9AEB8:
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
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

__attribute__((alias("__imp__sub_82C9AED0"))) PPC_WEAK_FUNC(sub_82C9AED0);
PPC_FUNC_IMPL(__imp__sub_82C9AED0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82c9aef8
	if (!cr0.eq) goto loc_82C9AEF8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9af40
	goto loc_82C9AF40;
loc_82C9AEF8:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9AF00;
	sub_82C9A9F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82c9af20
	if (cr0.lt) goto loc_82C9AF20;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// bge cr6,0x82c9af20
	if (!cr6.lt) goto loc_82C9AF20;
	// mulli r11,r3,1008
	ctx.r11.s64 = ctx.r3.s64 * 1008;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9af24
	goto loc_82C9AF24;
loc_82C9AF20:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9AF24:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9af34
	if (!cr6.eq) goto loc_82C9AF34;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9af40
	goto loc_82C9AF40;
loc_82C9AF34:
	// lbz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 156);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82C9AF40:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9AF50"))) PPC_WEAK_FUNC(sub_82C9AF50);
PPC_FUNC_IMPL(__imp__sub_82C9AF50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82c9af78
	if (!cr0.eq) goto loc_82C9AF78;
loc_82C9AF70:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9afb8
	goto loc_82C9AFB8;
loc_82C9AF78:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9AF80;
	sub_82C9A9F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82c9afa0
	if (cr0.lt) goto loc_82C9AFA0;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// bge cr6,0x82c9afa0
	if (!cr6.lt) goto loc_82C9AFA0;
	// mulli r11,r3,1008
	ctx.r11.s64 = ctx.r3.s64 * 1008;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9afa4
	goto loc_82C9AFA4;
loc_82C9AFA0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9AFA4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9af70
	if (cr6.eq) goto loc_82C9AF70;
	// addic. r11,r11,160
	xer.ca = ctx.r11.u32 > 4294967135;
	ctx.r11.s64 = ctx.r11.s64 + 160;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9af70
	if (cr0.eq) goto loc_82C9AF70;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_82C9AFB8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9AFC8"))) PPC_WEAK_FUNC(sub_82C9AFC8);
PPC_FUNC_IMPL(__imp__sub_82C9AFC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82c9aff0
	if (!cr0.eq) goto loc_82C9AFF0;
loc_82C9AFE8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9b030
	goto loc_82C9B030;
loc_82C9AFF0:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9AFF8;
	sub_82C9A9F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82c9b018
	if (cr0.lt) goto loc_82C9B018;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// bge cr6,0x82c9b018
	if (!cr6.lt) goto loc_82C9B018;
	// mulli r11,r3,1008
	ctx.r11.s64 = ctx.r3.s64 * 1008;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9b01c
	goto loc_82C9B01C;
loc_82C9B018:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9B01C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9afe8
	if (cr6.eq) goto loc_82C9AFE8;
	// addic. r11,r11,160
	xer.ca = ctx.r11.u32 > 4294967135;
	ctx.r11.s64 = ctx.r11.s64 + 160;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9afe8
	if (cr0.eq) goto loc_82C9AFE8;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82C9B030:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9B040"))) PPC_WEAK_FUNC(sub_82C9B040);
PPC_FUNC_IMPL(__imp__sub_82C9B040) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82c9b068
	if (!cr0.eq) goto loc_82C9B068;
loc_82C9B060:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9b0a8
	goto loc_82C9B0A8;
loc_82C9B068:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9B070;
	sub_82C9A9F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82c9b090
	if (cr0.lt) goto loc_82C9B090;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// bge cr6,0x82c9b090
	if (!cr6.lt) goto loc_82C9B090;
	// mulli r11,r3,1008
	ctx.r11.s64 = ctx.r3.s64 * 1008;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9b094
	goto loc_82C9B094;
loc_82C9B090:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9B094:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b060
	if (cr6.eq) goto loc_82C9B060;
	// addic. r11,r11,160
	xer.ca = ctx.r11.u32 > 4294967135;
	ctx.r11.s64 = ctx.r11.s64 + 160;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9b060
	if (cr0.eq) goto loc_82C9B060;
	// lwz r3,12(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_82C9B0A8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9B0B8"))) PPC_WEAK_FUNC(sub_82C9B0B8);
PPC_FUNC_IMPL(__imp__sub_82C9B0B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82c9b0e0
	if (!cr0.eq) goto loc_82C9B0E0;
loc_82C9B0D8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9b120
	goto loc_82C9B120;
loc_82C9B0E0:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9B0E8;
	sub_82C9A9F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82c9b108
	if (cr0.lt) goto loc_82C9B108;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// bge cr6,0x82c9b108
	if (!cr6.lt) goto loc_82C9B108;
	// mulli r11,r3,1008
	ctx.r11.s64 = ctx.r3.s64 * 1008;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9b10c
	goto loc_82C9B10C;
loc_82C9B108:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9B10C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b0d8
	if (cr6.eq) goto loc_82C9B0D8;
	// addic. r11,r11,160
	xer.ca = ctx.r11.u32 > 4294967135;
	ctx.r11.s64 = ctx.r11.s64 + 160;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9b0d8
	if (cr0.eq) goto loc_82C9B0D8;
	// lwz r3,20(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
loc_82C9B120:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9B130"))) PPC_WEAK_FUNC(sub_82C9B130);
PPC_FUNC_IMPL(__imp__sub_82C9B130) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82c9b158
	if (!cr0.eq) goto loc_82C9B158;
loc_82C9B150:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9b198
	goto loc_82C9B198;
loc_82C9B158:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9B160;
	sub_82C9A9F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82c9b180
	if (cr0.lt) goto loc_82C9B180;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// bge cr6,0x82c9b180
	if (!cr6.lt) goto loc_82C9B180;
	// mulli r11,r3,1008
	ctx.r11.s64 = ctx.r3.s64 * 1008;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9b184
	goto loc_82C9B184;
loc_82C9B180:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9B184:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b150
	if (cr6.eq) goto loc_82C9B150;
	// addic. r11,r11,160
	xer.ca = ctx.r11.u32 > 4294967135;
	ctx.r11.s64 = ctx.r11.s64 + 160;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9b150
	if (cr0.eq) goto loc_82C9B150;
	// lwz r3,24(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
loc_82C9B198:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9B1A8"))) PPC_WEAK_FUNC(sub_82C9B1A8);
PPC_FUNC_IMPL(__imp__sub_82C9B1A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82c9b1d0
	if (!cr0.eq) goto loc_82C9B1D0;
loc_82C9B1C8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9b210
	goto loc_82C9B210;
loc_82C9B1D0:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9B1D8;
	sub_82C9A9F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82c9b1f8
	if (cr0.lt) goto loc_82C9B1F8;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// bge cr6,0x82c9b1f8
	if (!cr6.lt) goto loc_82C9B1F8;
	// mulli r11,r3,1008
	ctx.r11.s64 = ctx.r3.s64 * 1008;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9b1fc
	goto loc_82C9B1FC;
loc_82C9B1F8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9B1FC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b1c8
	if (cr6.eq) goto loc_82C9B1C8;
	// addic. r11,r11,160
	xer.ca = ctx.r11.u32 > 4294967135;
	ctx.r11.s64 = ctx.r11.s64 + 160;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9b1c8
	if (cr0.eq) goto loc_82C9B1C8;
	// lha r3,28(r11)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 28));
loc_82C9B210:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9B220"))) PPC_WEAK_FUNC(sub_82C9B220);
PPC_FUNC_IMPL(__imp__sub_82C9B220) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82c9b248
	if (!cr0.eq) goto loc_82C9B248;
loc_82C9B240:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9b288
	goto loc_82C9B288;
loc_82C9B248:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9B250;
	sub_82C9A9F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82c9b270
	if (cr0.lt) goto loc_82C9B270;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// bge cr6,0x82c9b270
	if (!cr6.lt) goto loc_82C9B270;
	// mulli r11,r3,1008
	ctx.r11.s64 = ctx.r3.s64 * 1008;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9b274
	goto loc_82C9B274;
loc_82C9B270:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9B274:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b240
	if (cr6.eq) goto loc_82C9B240;
	// addic. r11,r11,160
	xer.ca = ctx.r11.u32 > 4294967135;
	ctx.r11.s64 = ctx.r11.s64 + 160;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9b240
	if (cr0.eq) goto loc_82C9B240;
	// lwz r3,32(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
loc_82C9B288:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9B298"))) PPC_WEAK_FUNC(sub_82C9B298);
PPC_FUNC_IMPL(__imp__sub_82C9B298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r7,6148(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82c9b2c4
	if (!cr0.eq) goto loc_82C9B2C4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9b314
	goto loc_82C9B314;
loc_82C9B2C4:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9B2CC;
	sub_82C9A9F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82C9B2D4:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9B2DC;
	sub_82C99780(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82c9b2ec
	if (cr0.eq) goto loc_82C9B2EC;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
loc_82C9B2EC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9b304
	if (cr0.eq) goto loc_82C9B304;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r6,0
	ctx.r6.s64 = 0;
	// beq 0x82c9b304
	if (cr0.eq) goto loc_82C9B304;
	// lwz r6,8(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
loc_82C9B304:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// blt cr6,0x82c9b2d4
	if (cr6.lt) goto loc_82C9B2D4;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
loc_82C9B314:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9B324"))) PPC_WEAK_FUNC(sub_82C9B324);
PPC_FUNC_IMPL(__imp__sub_82C9B324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9B328"))) PPC_WEAK_FUNC(sub_82C9B328);
PPC_FUNC_IMPL(__imp__sub_82C9B328) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// bl 0x82c9a9f0
	ctx.lr = 0x82C9B33C;
	sub_82C9A9F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82c9b35c
	if (cr0.lt) goto loc_82C9B35C;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// bge cr6,0x82c9b35c
	if (!cr6.lt) goto loc_82C9B35C;
	// mulli r11,r3,1008
	ctx.r11.s64 = ctx.r3.s64 * 1008;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9b360
	goto loc_82C9B360;
loc_82C9B35C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9B360:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b380
	if (cr6.eq) goto loc_82C9B380;
	// lbz r11,919(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 919);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82c9b388
	if (cr6.eq) goto loc_82C9B388;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82c9b388
	if (cr6.eq) goto loc_82C9B388;
loc_82C9B380:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9b38c
	goto loc_82C9B38C;
loc_82C9B388:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9B38C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9B39C"))) PPC_WEAK_FUNC(sub_82C9B39C);
PPC_FUNC_IMPL(__imp__sub_82C9B39C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9B3A0"))) PPC_WEAK_FUNC(sub_82C9B3A0);
PPC_FUNC_IMPL(__imp__sub_82C9B3A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82C9B3A8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// bl 0x82c99658
	ctx.lr = 0x82C9B3B8;
	sub_82C99658(ctx, base);
	// addis r11,r27,2
	ctx.r11.s64 = ctx.r27.s64 + 131072;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-30208
	ctx.r11.s64 = ctx.r11.s64 + -30208;
	// li r10,21
	ctx.r10.s64 = 21;
	// stw r30,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r30.u32);
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r30,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// bl 0x8227c808
	ctx.lr = 0x82C9B3E0;
	sub_8227C808(ctx, base);
	// li r4,1373
	ctx.r4.s64 = 1373;
	// bl 0x8227ca60
	ctx.lr = 0x82C9B3E8;
	sub_8227CA60(ctx, base);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// addi r26,r27,16
	ctx.r26.s64 = ctx.r27.s64 + 16;
loc_82C9B3F0:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// blt cr6,0x82c9b404
	if (cr6.lt) goto loc_82C9B404;
	// cmpwi cr6,r28,100
	cr6.compare<int32_t>(ctx.r28.s32, 100, xer);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// blt cr6,0x82c9b408
	if (cr6.lt) goto loc_82C9B408;
loc_82C9B404:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82C9B408:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b414
	if (cr6.eq) goto loc_82C9B414;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
loc_82C9B414:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// blt cr6,0x82c9b428
	if (cr6.lt) goto loc_82C9B428;
	// cmpwi cr6,r28,100
	cr6.compare<int32_t>(ctx.r28.s32, 100, xer);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// blt cr6,0x82c9b42c
	if (cr6.lt) goto loc_82C9B42C;
loc_82C9B428:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82C9B42C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b43c
	if (cr6.eq) goto loc_82C9B43C;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
loc_82C9B43C:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// blt cr6,0x82c9b450
	if (cr6.lt) goto loc_82C9B450;
	// cmpwi cr6,r28,100
	cr6.compare<int32_t>(ctx.r28.s32, 100, xer);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// blt cr6,0x82c9b454
	if (cr6.lt) goto loc_82C9B454;
loc_82C9B450:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82C9B454:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b460
	if (cr6.eq) goto loc_82C9B460;
	// stb r30,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r30.u8);
loc_82C9B460:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c99ff0
	ctx.lr = 0x82C9B470;
	sub_82C99FF0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c9ad60
	ctx.lr = 0x82C9B47C;
	sub_82C9AD60(ctx, base);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// blt cr6,0x82c9b490
	if (cr6.lt) goto loc_82C9B490;
	// cmpwi cr6,r28,100
	cr6.compare<int32_t>(ctx.r28.s32, 100, xer);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// blt cr6,0x82c9b494
	if (cr6.lt) goto loc_82C9B494;
loc_82C9B490:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82C9B494:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b4a0
	if (cr6.eq) goto loc_82C9B4A0;
	// stb r30,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r30.u8);
loc_82C9B4A0:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// blt cr6,0x82c9b4b4
	if (cr6.lt) goto loc_82C9B4B4;
	// cmpwi cr6,r28,100
	cr6.compare<int32_t>(ctx.r28.s32, 100, xer);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// blt cr6,0x82c9b4b8
	if (cr6.lt) goto loc_82C9B4B8;
loc_82C9B4B4:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82C9B4B8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b4c4
	if (cr6.eq) goto loc_82C9B4C4;
	// stb r30,155(r11)
	PPC_STORE_U8(ctx.r11.u32 + 155, ctx.r30.u8);
loc_82C9B4C4:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// blt cr6,0x82c9b4d8
	if (cr6.lt) goto loc_82C9B4D8;
	// cmpwi cr6,r28,100
	cr6.compare<int32_t>(ctx.r28.s32, 100, xer);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// blt cr6,0x82c9b4dc
	if (cr6.lt) goto loc_82C9B4DC;
loc_82C9B4D8:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82C9B4DC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b4e8
	if (cr6.eq) goto loc_82C9B4E8;
	// stb r30,156(r11)
	PPC_STORE_U8(ctx.r11.u32 + 156, ctx.r30.u8);
loc_82C9B4E8:
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_82C9B4EC:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c99780
	ctx.lr = 0x82C9B4FC;
	sub_82C99780(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82c9b508
	if (cr0.eq) goto loc_82C9B508;
	// std r30,0(r31)
	PPC_STORE_U64(ctx.r31.u32 + 0, ctx.r30.u64);
loc_82C9B508:
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82c9b554
	if (cr0.eq) goto loc_82C9B554;
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// li r5,49
	ctx.r5.s64 = 49;
	// stb r30,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,13(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13, ctx.r30.u8);
	// addi r3,r31,18
	ctx.r3.s64 = ctx.r31.s64 + 18;
	// stb r30,14(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14, ctx.r30.u8);
	// stb r30,15(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15, ctx.r30.u8);
	// stb r30,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r30.u8);
	// stb r30,17(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17, ctx.r30.u8);
	// stb r30,67(r31)
	PPC_STORE_U8(ctx.r31.u32 + 67, ctx.r30.u8);
	// stb r30,80(r31)
	PPC_STORE_U8(ctx.r31.u32 + 80, ctx.r30.u8);
	// stb r30,81(r31)
	PPC_STORE_U8(ctx.r31.u32 + 81, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9B548;
	sub_82A0FBE0(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82c9b554
	if (cr0.eq) goto loc_82C9B554;
	// stb r30,79(r31)
	PPC_STORE_U8(ctx.r31.u32 + 79, ctx.r30.u8);
loc_82C9B554:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,8
	cr6.compare<int32_t>(ctx.r29.s32, 8, xer);
	// blt cr6,0x82c9b4ec
	if (cr6.lt) goto loc_82C9B4EC;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
loc_82C9B564:
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c9a620
	ctx.lr = 0x82C9B574;
	sub_82C9A620(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
loc_82C9B578:
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c9a678
	ctx.lr = 0x82C9B588;
	sub_82C9A678(ctx, base);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmpwi cr6,r6,5
	cr6.compare<int32_t>(ctx.r6.s32, 5, xer);
	// blt cr6,0x82c9b578
	if (cr6.lt) goto loc_82C9B578;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// blt cr6,0x82c9b564
	if (cr6.lt) goto loc_82C9B564;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r26,r26,1008
	ctx.r26.s64 = ctx.r26.s64 + 1008;
	// cmpwi cr6,r28,100
	cr6.compare<int32_t>(ctx.r28.s32, 100, xer);
	// blt cr6,0x82c9b3f0
	if (cr6.lt) goto loc_82C9B3F0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9B5B8"))) PPC_WEAK_FUNC(sub_82C9B5B8);
PPC_FUNC_IMPL(__imp__sub_82C9B5B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C9B5C0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,8
	ctx.r30.s64 = ctx.r3.s64 + 8;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,99
	ctx.r29.s64 = 99;
	// addi r28,r30,8
	ctx.r28.s64 = ctx.r30.s64 + 8;
loc_82C9B5D4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82c9a980
	ctx.lr = 0x82C9B5DC;
	sub_82C9A980(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,1008
	ctx.r28.s64 = ctx.r28.s64 + 1008;
	// bge 0x82c9b5d4
	if (!cr0.lt) goto loc_82C9B5D4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c99658
	ctx.lr = 0x82C9B5F0;
	sub_82C99658(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// addis r10,r31,2
	ctx.r10.s64 = ctx.r31.s64 + 131072;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r10,-30244
	ctx.r10.s64 = ctx.r10.s64 + -30244;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82C9B60C:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82c9b60c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C9B60C;
	// addis r8,r31,2
	ctx.r8.s64 = ctx.r31.s64 + 131072;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// addi r8,r8,-30208
	ctx.r8.s64 = ctx.r8.s64 + -30208;
	// ori r11,r11,35280
	ctx.r11.u64 = ctx.r11.u64 | 35280;
	// ori r10,r10,35284
	ctx.r10.u64 = ctx.r10.u64 | 35284;
	// ori r9,r9,35288
	ctx.r9.u64 = ctx.r9.u64 | 35288;
	// li r7,21
	ctx.r7.s64 = 21;
	// stw r30,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r30.u32);
	// stw r30,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, ctx.r30.u32);
	// stw r7,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r7.u32);
	// stwx r30,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u32);
	// stwx r30,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r30.u32);
	// stwx r30,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r30.u32);
	// bl 0x82c9b3a0
	ctx.lr = 0x82C9B65C;
	sub_82C9B3A0(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r11,r11,35345
	ctx.r11.u64 = ctx.r11.u64 | 35345;
	// ori r10,r10,35344
	ctx.r10.u64 = ctx.r10.u64 | 35344;
	// li r9,1
	ctx.r9.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r9.u8);
	// stbx r30,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u8);
	// stbx r30,r31,r10
	PPC_STORE_U8(ctx.r31.u32 + ctx.r10.u32, ctx.r30.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9B688"))) PPC_WEAK_FUNC(sub_82C9B688);
PPC_FUNC_IMPL(__imp__sub_82C9B688) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r11,7428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7428);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9b6bc
	if (!cr6.eq) goto loc_82C9B6BC;
	// li r3,1696
	ctx.r3.s64 = 1696;
	// bl 0x821b0058
	ctx.lr = 0x82C9B6B0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9b6bc
	if (cr0.eq) goto loc_82C9B6BC;
	// bl 0x82cb46f8
	ctx.lr = 0x82C9B6BC;
	sub_82CB46F8(ctx, base);
loc_82C9B6BC:
	// lwz r3,7428(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7428);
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

__attribute__((alias("__imp__sub_82C9B6D4"))) PPC_WEAK_FUNC(sub_82C9B6D4);
PPC_FUNC_IMPL(__imp__sub_82C9B6D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9B6D8"))) PPC_WEAK_FUNC(sub_82C9B6D8);
PPC_FUNC_IMPL(__imp__sub_82C9B6D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7432(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7432);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c9b718
	if (!cr6.eq) goto loc_82C9B718;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821b0058
	ctx.lr = 0x82C9B700;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9b710
	if (cr0.eq) goto loc_82C9B710;
	// bl 0x82cb50d8
	ctx.lr = 0x82C9B70C;
	sub_82CB50D8(ctx, base);
	// b 0x82c9b714
	goto loc_82C9B714;
loc_82C9B710:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9B714:
	// stw r3,7432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7432, ctx.r3.u32);
loc_82C9B718:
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

__attribute__((alias("__imp__sub_82C9B72C"))) PPC_WEAK_FUNC(sub_82C9B72C);
PPC_FUNC_IMPL(__imp__sub_82C9B72C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9B730"))) PPC_WEAK_FUNC(sub_82C9B730);
PPC_FUNC_IMPL(__imp__sub_82C9B730) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7436(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7436);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c9b770
	if (!cr6.eq) goto loc_82C9B770;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0058
	ctx.lr = 0x82C9B758;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9b768
	if (cr0.eq) goto loc_82C9B768;
	// bl 0x82cb50f0
	ctx.lr = 0x82C9B764;
	sub_82CB50F0(ctx, base);
	// b 0x82c9b76c
	goto loc_82C9B76C;
loc_82C9B768:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9B76C:
	// stw r3,7436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7436, ctx.r3.u32);
loc_82C9B770:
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

__attribute__((alias("__imp__sub_82C9B784"))) PPC_WEAK_FUNC(sub_82C9B784);
PPC_FUNC_IMPL(__imp__sub_82C9B784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9B788"))) PPC_WEAK_FUNC(sub_82C9B788);
PPC_FUNC_IMPL(__imp__sub_82C9B788) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7440(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7440);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c9b7c8
	if (!cr6.eq) goto loc_82C9B7C8;
	// li r3,516
	ctx.r3.s64 = 516;
	// bl 0x821b0058
	ctx.lr = 0x82C9B7B0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9b7c0
	if (cr0.eq) goto loc_82C9B7C0;
	// bl 0x82cb5328
	ctx.lr = 0x82C9B7BC;
	sub_82CB5328(ctx, base);
	// b 0x82c9b7c4
	goto loc_82C9B7C4;
loc_82C9B7C0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9B7C4:
	// stw r3,7440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7440, ctx.r3.u32);
loc_82C9B7C8:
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

__attribute__((alias("__imp__sub_82C9B7DC"))) PPC_WEAK_FUNC(sub_82C9B7DC);
PPC_FUNC_IMPL(__imp__sub_82C9B7DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9B7E0"))) PPC_WEAK_FUNC(sub_82C9B7E0);
PPC_FUNC_IMPL(__imp__sub_82C9B7E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82c89c88
	ctx.lr = 0x82C9B7F8;
	sub_82C89C88(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c89d38
	ctx.lr = 0x82C9B800;
	sub_82C89D38(ctx, base);
	// bl 0x82c9b6d8
	ctx.lr = 0x82C9B804;
	sub_82C9B6D8(ctx, base);
	// bl 0x82cb60e8
	ctx.lr = 0x82C9B808;
	sub_82CB60E8(ctx, base);
	// bl 0x82c9b730
	ctx.lr = 0x82C9B80C;
	sub_82C9B730(ctx, base);
	// bl 0x82cb5da0
	ctx.lr = 0x82C9B810;
	sub_82CB5DA0(ctx, base);
	// bl 0x82cb59d0
	ctx.lr = 0x82C9B814;
	sub_82CB59D0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c9b824
	if (cr0.eq) goto loc_82C9B824;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C9B824;
	sub_821B1B88(ctx, base);
loc_82C9B824:
	// bl 0x82cac588
	ctx.lr = 0x82C9B828;
	sub_82CAC588(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c9b838
	if (cr0.eq) goto loc_82C9B838;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C9B838;
	sub_821B1B88(ctx, base);
loc_82C9B838:
	// bl 0x82c9b788
	ctx.lr = 0x82C9B83C;
	sub_82C9B788(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c9b84c
	if (cr0.eq) goto loc_82C9B84C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C9B84C;
	sub_821B1B88(ctx, base);
loc_82C9B84C:
	// bl 0x82cb5720
	ctx.lr = 0x82C9B850;
	sub_82CB5720(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c9b860
	if (cr0.eq) goto loc_82C9B860;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C9B860;
	sub_821B1B88(ctx, base);
loc_82C9B860:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r11,-31816
	ctx.r3.s64 = ctx.r11.s64 + -31816;
	// bl 0x82cb5510
	ctx.lr = 0x82C9B86C;
	sub_82CB5510(ctx, base);
	// bl 0x823ba898
	ctx.lr = 0x82C9B870;
	sub_823BA898(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c9b880
	if (cr0.eq) goto loc_82C9B880;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C9B880;
	sub_821B1B88(ctx, base);
loc_82C9B880:
	// lis r3,2
	ctx.r3.s64 = 131072;
	// li r4,500
	ctx.r4.s64 = 500;
	// ori r3,r3,48928
	ctx.r3.u64 = ctx.r3.u64 | 48928;
	// bl 0x823bd248
	ctx.lr = 0x82C9B890;
	sub_823BD248(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c9b8a0
	if (cr0.eq) goto loc_82C9B8A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C9B8A0;
	sub_821B1B88(ctx, base);
loc_82C9B8A0:
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x821b0058
	ctx.lr = 0x82C9B8A8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9b8bc
	if (cr0.eq) goto loc_82C9B8BC;
	// bl 0x823bca60
	ctx.lr = 0x82C9B8B4;
	sub_823BCA60(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82c9b8c0
	goto loc_82C9B8C0;
loc_82C9B8BC:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82C9B8C0:
	// stw r4,4260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4260, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c9b8d4
	if (cr6.eq) goto loc_82C9B8D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C9B8D4;
	sub_821B1B88(ctx, base);
loc_82C9B8D4:
	// bl 0x82c9b688
	ctx.lr = 0x82C9B8D8;
	sub_82C9B688(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c9b8e8
	if (cr0.eq) goto loc_82C9B8E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C9B8E8;
	sub_821B1B88(ctx, base);
loc_82C9B8E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c94218
	ctx.lr = 0x82C9B8F0;
	sub_82C94218(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82C9B908"))) PPC_WEAK_FUNC(sub_82C9B908);
PPC_FUNC_IMPL(__imp__sub_82C9B908) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c9b980
	if (cr6.lt) goto loc_82C9B980;
	// beq cr6,0x82c9b950
	if (cr6.eq) goto loc_82C9B950;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82c9b948
	if (cr6.lt) goto loc_82C9B948;
	// bne cr6,0x82c9b9c0
	if (!cr6.eq) goto loc_82C9B9C0;
	// li r30,-1
	ctx.r30.s64 = -1;
	// b 0x82c9b9c0
	goto loc_82C9B9C0;
loc_82C9B948:
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82c9b9c0
	goto loc_82C9B9C0;
loc_82C9B950:
	// bl 0x823bc380
	ctx.lr = 0x82C9B954;
	sub_823BC380(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82c9b964
	if (!cr0.gt) goto loc_82C9B964;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82c9b990
	goto loc_82C9B990;
loc_82C9B964:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82c9b98c
	if (cr6.lt) goto loc_82C9B98C;
	// bl 0x822dca78
	ctx.lr = 0x82C9B970;
	sub_822DCA78(ctx, base);
	// lwz r11,4272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4272);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x82c9b9c0
	if (!cr6.gt) goto loc_82C9B9C0;
	// b 0x82c9b98c
	goto loc_82C9B98C;
loc_82C9B980:
	// lbz r11,4290(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4290);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c9b998
	if (!cr0.eq) goto loc_82C9B998;
loc_82C9B98C:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82C9B990:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// b 0x82c9b9c0
	goto loc_82C9B9C0;
loc_82C9B998:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9b9ac
	if (cr6.eq) goto loc_82C9B9AC;
	// bl 0x82397990
	ctx.lr = 0x82C9B9AC;
	sub_82397990(ctx, base);
loc_82C9B9AC:
	// bl 0x822dca78
	ctx.lr = 0x82C9B9B0;
	sub_822DCA78(ctx, base);
	// addi r11,r3,2000
	ctx.r11.s64 = ctx.r3.s64 + 2000;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,4272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4272, ctx.r11.u32);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82C9B9C0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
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

__attribute__((alias("__imp__sub_82C9B9DC"))) PPC_WEAK_FUNC(sub_82C9B9DC);
PPC_FUNC_IMPL(__imp__sub_82C9B9DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9B9E0"))) PPC_WEAK_FUNC(sub_82C9B9E0);
PPC_FUNC_IMPL(__imp__sub_82C9B9E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bne cr6,0x82c9ba44
	if (!cr6.eq) goto loc_82C9BA44;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8241e940
	ctx.lr = 0x82C9BA08;
	sub_8241E940(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,10760
	ctx.r4.s64 = ctx.r11.s64 + 10760;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82C9BA1C;
	sub_8241EA10(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,10748
	ctx.r4.s64 = ctx.r11.s64 + 10748;
loc_82C9BA24:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8241eb68
	ctx.lr = 0x82C9BA30;
	sub_8241EB68(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241e998
	ctx.lr = 0x82C9BA38;
	sub_8241E998(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241e9c8
	ctx.lr = 0x82C9BA40;
	sub_8241E9C8(ctx, base);
	// b 0x82c9bb28
	goto loc_82C9BB28;
loc_82C9BA44:
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(ctx.r11.s32, 18, xer);
	// bne cr6,0x82c9ba78
	if (!cr6.eq) goto loc_82C9BA78;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8241e940
	ctx.lr = 0x82C9BA58;
	sub_8241E940(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,10756
	ctx.r4.s64 = ctx.r11.s64 + 10756;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82C9BA6C;
	sub_8241EA10(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,10752
	ctx.r4.s64 = ctx.r11.s64 + 10752;
	// b 0x82c9ba24
	goto loc_82C9BA24;
loc_82C9BA78:
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// bne cr6,0x82c9baac
	if (!cr6.eq) goto loc_82C9BAAC;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8241e940
	ctx.lr = 0x82C9BA8C;
	sub_8241E940(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,17000
	ctx.r4.s64 = ctx.r11.s64 + 17000;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82C9BAA0;
	sub_8241EA10(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,10748
	ctx.r4.s64 = ctx.r11.s64 + 10748;
	// b 0x82c9ba24
	goto loc_82C9BA24;
loc_82C9BAAC:
	// lis r11,1114
	ctx.r11.s64 = 73007104;
	// ori r11,r11,3
	ctx.r11.u64 = ctx.r11.u64 | 3;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82cb54b0
	ctx.lr = 0x82C9BABC;
	sub_82CB54B0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82c9bacc
	if (cr6.eq) goto loc_82C9BACC;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82c9bad8
	if (!cr6.eq) goto loc_82C9BAD8;
loc_82C9BACC:
	// lis r11,1113
	ctx.r11.s64 = 72941568;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_82C9BAD8:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,16
	ctx.r6.s64 = 16;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824294c8
	ctx.lr = 0x82C9BAF0;
	sub_824294C8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82c9bb28
	if (cr0.eq) goto loc_82C9BB28;
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ed90
	ctx.lr = 0x82C9BB04;
	sub_8241ED90(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ecb0
	ctx.lr = 0x82C9BB10;
	sub_8241ECB0(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x82C9BB14;
	sub_82418978(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9bb28
	if (cr0.eq) goto loc_82C9BB28;
	// bl 0x82418978
	ctx.lr = 0x82C9BB20;
	sub_82418978(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824191d0
	ctx.lr = 0x82C9BB28;
	sub_824191D0(ctx, base);
loc_82C9BB28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9BB40"))) PPC_WEAK_FUNC(sub_82C9BB40);
PPC_FUNC_IMPL(__imp__sub_82C9BB40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r31,1
	ctx.r31.s64 = 1;
	// lwz r3,6096(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9bb90
	if (cr0.eq) goto loc_82C9BB90;
	// bl 0x82c90200
	ctx.lr = 0x82C9BB6C;
	sub_82C90200(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8227ee78
	ctx.lr = 0x82C9BB74;
	sub_8227EE78(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8227ef58
	ctx.lr = 0x82C9BB7C;
	sub_8227EF58(ctx, base);
	// xoris r11,r30,32768
	ctx.r11.u64 = ctx.r30.u64 ^ 2147483648;
	// subf r10,r30,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r30.s64;
	// addc r11,r10,r11
	temp.u8 = ctx.r10.u32 + ctx.r11.u32 < ctx.r10.u32;
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	xer.ca = temp.u8;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82C9BB90:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82C9BBAC"))) PPC_WEAK_FUNC(sub_82C9BBAC);
PPC_FUNC_IMPL(__imp__sub_82C9BBAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BBB0"))) PPC_WEAK_FUNC(sub_82C9BBB0);
PPC_FUNC_IMPL(__imp__sub_82C9BBB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r31,1
	ctx.r31.s64 = 1;
	// lwz r3,6096(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9bc00
	if (cr0.eq) goto loc_82C9BC00;
	// bl 0x82c901b0
	ctx.lr = 0x82C9BBDC;
	sub_82C901B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8227ee78
	ctx.lr = 0x82C9BBE4;
	sub_8227EE78(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8227ef58
	ctx.lr = 0x82C9BBEC;
	sub_8227EF58(ctx, base);
	// xoris r11,r30,32768
	ctx.r11.u64 = ctx.r30.u64 ^ 2147483648;
	// subf r10,r30,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r30.s64;
	// addc r11,r10,r11
	temp.u8 = ctx.r10.u32 + ctx.r11.u32 < ctx.r10.u32;
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	xer.ca = temp.u8;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82C9BC00:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82C9BC1C"))) PPC_WEAK_FUNC(sub_82C9BC1C);
PPC_FUNC_IMPL(__imp__sub_82C9BC1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BC20"))) PPC_WEAK_FUNC(sub_82C9BC20);
PPC_FUNC_IMPL(__imp__sub_82C9BC20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7436(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7436);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c9bc54
	if (cr6.eq) goto loc_82C9BC54;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82C9BC4C;
	sub_82E10E90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9BC54;
	sub_821B0060(ctx, base);
loc_82C9BC54:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7436(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7436, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C9BC74"))) PPC_WEAK_FUNC(sub_82C9BC74);
PPC_FUNC_IMPL(__imp__sub_82C9BC74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BC78"))) PPC_WEAK_FUNC(sub_82C9BC78);
PPC_FUNC_IMPL(__imp__sub_82C9BC78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9bcac
	if (cr0.eq) goto loc_82C9BCAC;
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9bcac
	if (cr6.eq) goto loc_82C9BCAC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9bd10
	goto loc_82C9BD10;
loc_82C9BCAC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9bcc0
	if (cr6.eq) goto loc_82C9BCC0;
	// bl 0x823b3590
	ctx.lr = 0x82C9BCC0;
	sub_823B3590(ctx, base);
loc_82C9BCC0:
	// bl 0x82c89cf0
	ctx.lr = 0x82C9BCC4;
	sub_82C89CF0(ctx, base);
	// bl 0x82cb60a8
	ctx.lr = 0x82C9BCC8;
	sub_82CB60A8(ctx, base);
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7432(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7432);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9bce4
	if (cr6.eq) goto loc_82C9BCE4;
	// bl 0x821b0060
	ctx.lr = 0x82C9BCDC;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7432, ctx.r11.u32);
loc_82C9BCE4:
	// bl 0x82cb6170
	ctx.lr = 0x82C9BCE8;
	sub_82CB6170(ctx, base);
	// bl 0x82c9bc20
	ctx.lr = 0x82C9BCEC;
	sub_82C9BC20(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6052(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6052);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9bd0c
	if (cr0.eq) goto loc_82C9BD0C;
	// lwz r3,88(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9bd0c
	if (cr6.eq) goto loc_82C9BD0C;
	// bl 0x82c90818
	ctx.lr = 0x82C9BD0C;
	sub_82C90818(ctx, base);
loc_82C9BD0C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9BD10:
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

__attribute__((alias("__imp__sub_82C9BD24"))) PPC_WEAK_FUNC(sub_82C9BD24);
PPC_FUNC_IMPL(__imp__sub_82C9BD24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BD28"))) PPC_WEAK_FUNC(sub_82C9BD28);
PPC_FUNC_IMPL(__imp__sub_82C9BD28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 20);
	// stb r11,4285(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4285, ctx.r11.u8);
	// lbz r11,21(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 21);
	// stb r11,4286(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4286, ctx.r11.u8);
	// lbz r11,22(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 22);
	// stb r11,4287(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4287, ctx.r11.u8);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lwz r10,24(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,4276(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4276, ctx.r10.u32);
	// lis r11,0
	ctx.r11.s64 = 0;
	// beq 0x82c9bd60
	if (cr0.eq) goto loc_82C9BD60;
	// ori r11,r11,38178
	ctx.r11.u64 = ctx.r11.u64 | 38178;
	// b 0x82c9bd64
	goto loc_82C9BD64;
loc_82C9BD60:
	// ori r11,r11,38177
	ctx.r11.u64 = ctx.r11.u64 | 38177;
loc_82C9BD64:
	// stw r11,4280(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4280, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,4291(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4291, ctx.r11.u8);
	// stb r10,4292(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4292, ctx.r10.u8);
	// stb r11,4284(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4284, ctx.r11.u8);
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9BD88"))) PPC_WEAK_FUNC(sub_82C9BD88);
PPC_FUNC_IMPL(__imp__sub_82C9BD88) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// addi r11,r11,10764
	ctx.r11.s64 = ctx.r11.s64 + 10764;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82C9BDB8;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6618
	ctx.lr = 0x82C9BDC0;
	sub_82CB6618(ctx, base);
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

__attribute__((alias("__imp__sub_82C9BDD4"))) PPC_WEAK_FUNC(sub_82C9BDD4);
PPC_FUNC_IMPL(__imp__sub_82C9BDD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BDD8"))) PPC_WEAK_FUNC(sub_82C9BDD8);
PPC_FUNC_IMPL(__imp__sub_82C9BDD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BDF8;
	sub_82C9BD88(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9be08
	if (cr0.eq) goto loc_82C9BE08;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9BE08;
	sub_821B0060(ctx, base);
loc_82C9BE08:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82C9BE24"))) PPC_WEAK_FUNC(sub_82C9BE24);
PPC_FUNC_IMPL(__imp__sub_82C9BE24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BE28"))) PPC_WEAK_FUNC(sub_82C9BE28);
PPC_FUNC_IMPL(__imp__sub_82C9BE28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r3,248
	ctx.r3.s64 = ctx.r3.s64 + 248;
	// addi r11,r11,10772
	ctx.r11.s64 = ctx.r11.s64 + 10772;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BE58;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82C9BE60;
	sub_82CB6B00(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9be70
	if (cr0.eq) goto loc_82C9BE70;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9BE70;
	sub_821B0060(ctx, base);
loc_82C9BE70:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82C9BE8C"))) PPC_WEAK_FUNC(sub_82C9BE8C);
PPC_FUNC_IMPL(__imp__sub_82C9BE8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BE90"))) PPC_WEAK_FUNC(sub_82C9BE90);
PPC_FUNC_IMPL(__imp__sub_82C9BE90) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r3,1748
	ctx.r3.s64 = ctx.r3.s64 + 1748;
	// addi r11,r11,10796
	ctx.r11.s64 = ctx.r11.s64 + 10796;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82C9BEC0;
	sub_821BABE8(ctx, base);
	// addi r3,r31,1608
	ctx.r3.s64 = ctx.r31.s64 + 1608;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BEC8;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,1472
	ctx.r3.s64 = ctx.r31.s64 + 1472;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BED0;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,1336
	ctx.r3.s64 = ctx.r31.s64 + 1336;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BED8;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,1200
	ctx.r3.s64 = ctx.r31.s64 + 1200;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BEE0;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,1064
	ctx.r3.s64 = ctx.r31.s64 + 1064;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BEE8;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,928
	ctx.r3.s64 = ctx.r31.s64 + 928;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BEF0;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,792
	ctx.r3.s64 = ctx.r31.s64 + 792;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BEF8;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,656
	ctx.r3.s64 = ctx.r31.s64 + 656;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BF00;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,520
	ctx.r3.s64 = ctx.r31.s64 + 520;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BF08;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BF10;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BF18;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82C9BF20;
	sub_82CB6B00(ctx, base);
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

__attribute__((alias("__imp__sub_82C9BF34"))) PPC_WEAK_FUNC(sub_82C9BF34);
PPC_FUNC_IMPL(__imp__sub_82C9BF34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BF38"))) PPC_WEAK_FUNC(sub_82C9BF38);
PPC_FUNC_IMPL(__imp__sub_82C9BF38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82c9be90
	ctx.lr = 0x82C9BF58;
	sub_82C9BE90(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9bf68
	if (cr0.eq) goto loc_82C9BF68;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9BF68;
	sub_821B0060(ctx, base);
loc_82C9BF68:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82C9BF84"))) PPC_WEAK_FUNC(sub_82C9BF84);
PPC_FUNC_IMPL(__imp__sub_82C9BF84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BF88"))) PPC_WEAK_FUNC(sub_82C9BF88);
PPC_FUNC_IMPL(__imp__sub_82C9BF88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r3,248
	ctx.r3.s64 = ctx.r3.s64 + 248;
	// addi r11,r11,10820
	ctx.r11.s64 = ctx.r11.s64 + 10820;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82C9BFB8;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82C9BFC0;
	sub_82CB6B00(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9bfd0
	if (cr0.eq) goto loc_82C9BFD0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9BFD0;
	sub_821B0060(ctx, base);
loc_82C9BFD0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82C9BFEC"))) PPC_WEAK_FUNC(sub_82C9BFEC);
PPC_FUNC_IMPL(__imp__sub_82C9BFEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9BFF0"))) PPC_WEAK_FUNC(sub_82C9BFF0);
PPC_FUNC_IMPL(__imp__sub_82C9BFF0) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82C9C010;
	sub_82CA8B68(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// addi r11,r11,10848
	ctx.r11.s64 = ctx.r11.s64 + 10848;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82cb6f90
	ctx.lr = 0x82C9C024;
	sub_82CB6F90(ctx, base);
	// addi r3,r31,776
	ctx.r3.s64 = ctx.r31.s64 + 776;
	// bl 0x82cb7018
	ctx.lr = 0x82C9C02C;
	sub_82CB7018(ctx, base);
	// addi r3,r31,2560
	ctx.r3.s64 = ctx.r31.s64 + 2560;
	// bl 0x82cb8020
	ctx.lr = 0x82C9C034;
	sub_82CB8020(ctx, base);
	// addi r3,r31,3492
	ctx.r3.s64 = ctx.r31.s64 + 3492;
	// bl 0x82cb79e8
	ctx.lr = 0x82C9C03C;
	sub_82CB79E8(ctx, base);
	// addi r3,r31,3876
	ctx.r3.s64 = ctx.r31.s64 + 3876;
	// bl 0x82cb7c28
	ctx.lr = 0x82C9C044;
	sub_82CB7C28(ctx, base);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,4260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4260, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,4264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4264, ctx.r11.u32);
	// stw r11,4268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4268, ctx.r11.u32);
	// stw r11,4272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4272, ctx.r11.u32);
	// stw r11,4276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4276, ctx.r11.u32);
	// stw r11,4280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4280, ctx.r11.u32);
	// stb r11,4284(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4284, ctx.r11.u8);
	// stb r11,4285(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4285, ctx.r11.u8);
	// stb r11,4286(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4286, ctx.r11.u8);
	// stb r11,4287(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4287, ctx.r11.u8);
	// stb r11,4288(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4288, ctx.r11.u8);
	// stb r11,4289(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4289, ctx.r11.u8);
	// stb r11,4290(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4290, ctx.r11.u8);
	// stb r11,4291(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4291, ctx.r11.u8);
	// stb r11,4292(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4292, ctx.r11.u8);
	// stb r11,4293(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4293, ctx.r11.u8);
	// stb r9,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r9.u8);
	// stw r31,6156(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6156, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_82C9C0B0"))) PPC_WEAK_FUNC(sub_82C9C0B0);
PPC_FUNC_IMPL(__imp__sub_82C9C0B0) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,10848
	ctx.r9.s64 = ctx.r11.s64 + 10848;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,3876
	ctx.r3.s64 = ctx.r3.s64 + 3876;
	// stw r11,6156(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6156, ctx.r11.u32);
	// bl 0x82cb7c80
	ctx.lr = 0x82C9C0E8;
	sub_82CB7C80(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r30,r31,3492
	ctx.r30.s64 = ctx.r31.s64 + 3492;
	// addi r11,r11,10820
	ctx.r11.s64 = ctx.r11.s64 + 10820;
	// addi r3,r30,248
	ctx.r3.s64 = ctx.r30.s64 + 248;
	// stw r11,3492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3492, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82C9C100;
	sub_82C9BD88(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82C9C108;
	sub_82CB6B00(ctx, base);
	// addi r3,r31,2560
	ctx.r3.s64 = ctx.r31.s64 + 2560;
	// bl 0x82cb7f68
	ctx.lr = 0x82C9C110;
	sub_82CB7F68(ctx, base);
	// addi r3,r31,776
	ctx.r3.s64 = ctx.r31.s64 + 776;
	// bl 0x82c9be90
	ctx.lr = 0x82C9C118;
	sub_82C9BE90(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r30,r31,392
	ctx.r30.s64 = ctx.r31.s64 + 392;
	// addi r11,r11,10772
	ctx.r11.s64 = ctx.r11.s64 + 10772;
	// addi r3,r30,248
	ctx.r3.s64 = ctx.r30.s64 + 248;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82C9C130;
	sub_82C9BD88(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82C9C138;
	sub_82CB6B00(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82C9C140;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82C9C158"))) PPC_WEAK_FUNC(sub_82C9C158);
PPC_FUNC_IMPL(__imp__sub_82C9C158) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bne cr6,0x82c9c210
	if (!cr6.eq) goto loc_82C9C210;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C9C18C;
	sub_821BABE8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r30,776
	ctx.r3.s64 = ctx.r30.s64 + 776;
	// bl 0x82cb79b0
	ctx.lr = 0x82C9C198;
	sub_82CB79B0(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bge cr6,0x82c9c1ac
	if (!cr6.lt) goto loc_82C9C1AC;
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
loc_82C9C1AC:
	// li r3,336
	ctx.r3.s64 = 336;
	// bl 0x821b0058
	ctx.lr = 0x82C9C1B4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9c1d4
	if (cr0.eq) goto loc_82C9C1D4;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82dbd7c8
	ctx.lr = 0x82C9C1CC;
	sub_82DBD7C8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82c9c1d8
	goto loc_82C9C1D8;
loc_82C9C1D4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82C9C1D8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c9c1f8
	if (cr6.eq) goto loc_82C9C1F8;
	// lbz r11,4290(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4290);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c9c1f8
	if (!cr0.eq) goto loc_82C9C1F8;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82dbdab8
	ctx.lr = 0x82C9C1F8;
	sub_82DBDAB8(ctx, base);
loc_82C9C1F8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C9C208;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82c9c214
	goto loc_82C9C214;
loc_82C9C210:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9C214:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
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

__attribute__((alias("__imp__sub_82C9C22C"))) PPC_WEAK_FUNC(sub_82C9C22C);
PPC_FUNC_IMPL(__imp__sub_82C9C22C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9C230"))) PPC_WEAK_FUNC(sub_82C9C230);
PPC_FUNC_IMPL(__imp__sub_82C9C230) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r11,6156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9c264
	if (!cr6.eq) goto loc_82C9C264;
	// li r3,4296
	ctx.r3.s64 = 4296;
	// bl 0x821b0058
	ctx.lr = 0x82C9C258;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9c264
	if (cr0.eq) goto loc_82C9C264;
	// bl 0x82c9bff0
	ctx.lr = 0x82C9C264;
	sub_82C9BFF0(ctx, base);
loc_82C9C264:
	// lwz r3,6156(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6156);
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

__attribute__((alias("__imp__sub_82C9C27C"))) PPC_WEAK_FUNC(sub_82C9C27C);
PPC_FUNC_IMPL(__imp__sub_82C9C27C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9C280"))) PPC_WEAK_FUNC(sub_82C9C280);
PPC_FUNC_IMPL(__imp__sub_82C9C280) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82c9c0b0
	ctx.lr = 0x82C9C2A0;
	sub_82C9C0B0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c2b0
	if (cr0.eq) goto loc_82C9C2B0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9C2B0;
	sub_821B0060(ctx, base);
loc_82C9C2B0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82C9C2CC"))) PPC_WEAK_FUNC(sub_82C9C2CC);
PPC_FUNC_IMPL(__imp__sub_82C9C2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9C2D0"))) PPC_WEAK_FUNC(sub_82C9C2D0);
PPC_FUNC_IMPL(__imp__sub_82C9C2D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C9C2D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca9b78
	ctx.lr = 0x82C9C2E4;
	sub_82CA9B78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r29,0
	ctx.r29.s64 = 0;
	// beq 0x82c9c320
	if (cr0.eq) goto loc_82C9C320;
	// lbz r11,4290(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4290);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9c320
	if (cr0.eq) goto loc_82C9C320;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r31,3876
	ctx.r4.s64 = ctx.r31.s64 + 3876;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caaa88
	ctx.lr = 0x82C9C314;
	sub_82CAAA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c320
	if (cr0.eq) goto loc_82C9C320;
	// stb r29,4290(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4290, ctx.r29.u8);
loc_82C9C320:
	// lwz r11,4264(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4264);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c9c458
	if (cr6.lt) goto loc_82C9C458;
	// beq cr6,0x82c9c3dc
	if (cr6.eq) goto loc_82C9C3DC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82c9c394
	if (cr6.lt) goto loc_82C9C394;
	// bne cr6,0x82c9c44c
	if (!cr6.eq) goto loc_82C9C44C;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9c358
	if (cr0.eq) goto loc_82C9C358;
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9c44c
	if (!cr6.eq) goto loc_82C9C44C;
loc_82C9C358:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-31904(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9c38c
	if (cr0.eq) goto loc_82C9C38C;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x823b86f0
	ctx.lr = 0x82C9C370;
	sub_823B86F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9c38c
	if (!cr0.eq) goto loc_82C9C38C;
	// bl 0x822dca78
	ctx.lr = 0x82C9C37C;
	sub_822DCA78(ctx, base);
	// lwz r11,4268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4268);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,5000
	cr6.compare<uint32_t>(ctx.r11.u32, 5000, xer);
	// blt cr6,0x82c9c44c
	if (cr6.lt) goto loc_82C9C44C;
loc_82C9C38C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82c9c450
	goto loc_82C9C450;
loc_82C9C394:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// ori r11,r10,87
	ctx.r11.u64 = ctx.r10.u64 | 87;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// beq cr6,0x82c9c3c8
	if (cr6.eq) goto loc_82C9C3C8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82C9C3C8;
	sub_821B14C8(ctx, base);
loc_82C9C3C8:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// bl 0x822dca78
	ctx.lr = 0x82C9C3D0;
	sub_822DCA78(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r3,4268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4268, ctx.r3.u32);
	// b 0x82c9c448
	goto loc_82C9C448;
loc_82C9C3DC:
	// bl 0x821b3fd0
	ctx.lr = 0x82C9C3E0;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9c3f4
	if (cr0.eq) goto loc_82C9C3F4;
	// bl 0x821b3fd0
	ctx.lr = 0x82C9C3EC;
	sub_821B3FD0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,54(r3)
	PPC_STORE_U8(ctx.r3.u32 + 54, ctx.r11.u8);
loc_82C9C3F4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9b78
	ctx.lr = 0x82C9C3FC;
	sub_82CA9B78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c430
	if (cr0.eq) goto loc_82C9C430;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9790
	ctx.lr = 0x82C9C410;
	sub_82CA9790(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c44c
	if (cr0.eq) goto loc_82C9C44C;
	// bl 0x82418978
	ctx.lr = 0x82C9C41C;
	sub_82418978(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9c430
	if (cr0.eq) goto loc_82C9C430;
	// bl 0x82418978
	ctx.lr = 0x82C9C428;
	sub_82418978(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824191d0
	ctx.lr = 0x82C9C430;
	sub_824191D0(ctx, base);
loc_82C9C430:
	// bl 0x821b3fd0
	ctx.lr = 0x82C9C434;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9c444
	if (cr0.eq) goto loc_82C9C444;
	// bl 0x821b3fd0
	ctx.lr = 0x82C9C440;
	sub_821B3FD0(ctx, base);
	// stb r29,54(r3)
	PPC_STORE_U8(ctx.r3.u32 + 54, ctx.r29.u8);
loc_82C9C444:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82C9C448:
	// stw r11,4264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4264, ctx.r11.u32);
loc_82C9C44C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9C450:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82C9C458:
	// lbz r11,4292(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4292);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9c444
	if (cr0.eq) goto loc_82C9C444;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r29,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r29.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,86
	ctx.r10.u64 = ctx.r10.u64 | 86;
	// stw r9,4264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4264, ctx.r9.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// beq cr6,0x82c9c44c
	if (cr6.eq) goto loc_82C9C44C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x82C9C4A0;
	sub_821B14C8(ctx, base);
	// b 0x82c9c44c
	goto loc_82C9C44C;
}

__attribute__((alias("__imp__sub_82C9C4A4"))) PPC_WEAK_FUNC(sub_82C9C4A4);
PPC_FUNC_IMPL(__imp__sub_82C9C4A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9C4A8"))) PPC_WEAK_FUNC(sub_82C9C4A8);
PPC_FUNC_IMPL(__imp__sub_82C9C4A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9c50c
	if (cr0.eq) goto loc_82C9C50C;
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9c50c
	if (cr6.eq) goto loc_82C9C50C;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lis r9,1280
	ctx.r9.s64 = 83886080;
	// stw r3,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,75
	ctx.r9.u64 = ctx.r9.u64 | 75;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// beq cr6,0x82c9c50c
	if (cr6.eq) goto loc_82C9C50C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82C9C50C;
	sub_821B14C8(ctx, base);
loc_82C9C50C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9C520"))) PPC_WEAK_FUNC(sub_82C9C520);
PPC_FUNC_IMPL(__imp__sub_82C9C520) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r9,4288(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4288);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82c9c560
	if (cr0.eq) goto loc_82C9C560;
	// lbz r10,4286(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4286);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82c9c558
	if (cr0.eq) goto loc_82C9C558;
	// lbz r10,4290(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4290);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82c9c560
	if (cr0.eq) goto loc_82C9C560;
loc_82C9C558:
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// b 0x82c9c564
	goto loc_82C9C564;
loc_82C9C560:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82C9C564:
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// lbz r7,4290(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4290);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stb r9,101(r1)
	PPC_STORE_U8(ctx.r1.u32 + 101, ctx.r9.u8);
	// lis r5,1280
	ctx.r5.s64 = 83886080;
	// lwz r3,32(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// addi r9,r6,10428
	ctx.r9.s64 = ctx.r6.s64 + 10428;
	// stb r10,4291(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4291, ctx.r10.u8);
	// ori r6,r5,29
	ctx.r6.u64 = ctx.r5.u64 | 29;
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stb r7,102(r1)
	PPC_STORE_U8(ctx.r1.u32 + 102, ctx.r7.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r6,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stb r10,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r10.u8);
	// beq cr6,0x82c9c5b8
	if (cr6.eq) goto loc_82C9C5B8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82C9C5B8;
	sub_821B14C8(ctx, base);
loc_82C9C5B8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9C5C8"))) PPC_WEAK_FUNC(sub_82C9C5C8);
PPC_FUNC_IMPL(__imp__sub_82C9C5C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82C9C5D0;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// lwz r30,4(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,29
	ctx.r11.u64 = ctx.r11.u64 | 29;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r26,1
	ctx.r26.s64 = 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c9c734
	if (cr6.eq) goto loc_82C9C734;
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// ori r11,r11,30
	ctx.r11.u64 = ctx.r11.u64 | 30;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c9c728
	if (cr6.eq) goto loc_82C9C728;
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// li r27,0
	ctx.r27.s64 = 0;
	// ori r11,r11,72
	ctx.r11.u64 = ctx.r11.u64 | 72;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c9c6e4
	if (cr6.eq) goto loc_82C9C6E4;
	// ble cr6,0x82c9c664
	if (!cr6.gt) goto loc_82C9C664;
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// ori r11,r11,80
	ctx.r11.u64 = ctx.r11.u64 | 80;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// ble cr6,0x82c9c6f4
	if (!cr6.gt) goto loc_82C9C6F4;
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// ori r11,r11,98
	ctx.r11.u64 = ctx.r11.u64 | 98;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c9c664
	if (!cr6.eq) goto loc_82C9C664;
	// lbz r11,4288(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4288);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r10,4292(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4292, ctx.r10.u8);
	// bne 0x82c9c750
	if (!cr0.eq) goto loc_82C9C750;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9C660;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82c9c750
	goto loc_82C9C750;
loc_82C9C664:
	// lwz r11,4260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4260);
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r10,8(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c9c6ac
	if (!cr6.eq) goto loc_82C9C6AC;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r29,r11,-13460
	ctx.r29.s64 = ctx.r11.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stb r27,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r27.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// beq cr6,0x82c9c6a4
	if (cr6.eq) goto loc_82C9C6A4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82C9C6A4;
	sub_821B14C8(ctx, base);
loc_82C9C6A4:
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_82C9C6AC:
	// andis. r11,r30,1280
	ctx.r11.u64 = ctx.r30.u64 & 83886080;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9c750
	if (cr0.eq) goto loc_82C9C750;
	// stw r31,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r31.u32);
	// stb r27,12(r28)
	PPC_STORE_U8(ctx.r28.u32 + 12, ctx.r27.u8);
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9c6d4
	if (cr6.eq) goto loc_82C9C6D4;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82C9C6D4;
	sub_821B14C8(ctx, base);
loc_82C9C6D4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
	// bl 0x82c8c758
	ctx.lr = 0x82C9C6E0;
	sub_82C8C758(ctx, base);
	// b 0x82c9c750
	goto loc_82C9C750;
loc_82C9C6E4:
	// stb r27,4288(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4288, ctx.r27.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stb r27,4289(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4289, ctx.r27.u8);
	// bl 0x82c8c758
	ctx.lr = 0x82C9C6F4;
	sub_82C8C758(ctx, base);
loc_82C9C6F4:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// stb r27,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r27.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// beq cr6,0x82c9c720
	if (cr6.eq) goto loc_82C9C720;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x82C9C720;
	sub_821B14C8(ctx, base);
loc_82C9C720:
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
	// b 0x82c9c750
	goto loc_82C9C750;
loc_82C9C728:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,4284(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4284, ctx.r11.u8);
	// b 0x82c9c74c
	goto loc_82C9C74C;
loc_82C9C734:
	// lwz r11,16(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82c9c74c
	if (!cr6.eq) goto loc_82C9C74C;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9bd28
	ctx.lr = 0x82C9C74C;
	sub_82C9BD28(ctx, base);
loc_82C9C74C:
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C9C750:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9C75C"))) PPC_WEAK_FUNC(sub_82C9C75C);
PPC_FUNC_IMPL(__imp__sub_82C9C75C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9C760"))) PPC_WEAK_FUNC(sub_82C9C760);
PPC_FUNC_IMPL(__imp__sub_82C9C760) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C9C768;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,102
	cr6.compare<int32_t>(ctx.r11.s32, 102, xer);
	// bgt cr6,0x82c9c7c8
	if (cr6.gt) goto loc_82C9C7C8;
	// beq cr6,0x82c9cc04
	if (cr6.eq) goto loc_82C9CC04;
	// cmplwi cr6,r11,25
	cr6.compare<uint32_t>(ctx.r11.u32, 25, xer);
	// bgt cr6,0x82c9c7c8
	if (cr6.gt) goto loc_82C9C7C8;
	// lis r12,-32249
	ctx.r12.s64 = -2113470464;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,11056
	ctx.r12.s64 = ctx.r12.s64 + 11056;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32054
	ctx.r12.s64 = -2100690944;
	// addi r12,r12,-14416
	ctx.r12.s64 = ctx.r12.s64 + -14416;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82C9C7B0;
	case 1:
		goto loc_82C9C7D4;
	case 2:
		goto loc_82C9C888;
	case 3:
		goto loc_82C9C8A4;
	case 4:
		goto loc_82C9C8C8;
	case 5:
		goto loc_82C9C8E0;
	case 6:
		goto loc_82C9C904;
	case 7:
		goto loc_82C9C7C8;
	case 8:
		goto loc_82C9C7C8;
	case 9:
		goto loc_82C9C7C8;
	case 10:
		goto loc_82C9C7C8;
	case 11:
		goto loc_82C9C7C8;
	case 12:
		goto loc_82C9C990;
	case 13:
		goto loc_82C9CA24;
	case 14:
		goto loc_82C9CA3C;
	case 15:
		goto loc_82C9CA9C;
	case 16:
		goto loc_82C9CA58;
	case 17:
		goto loc_82C9CAEC;
	case 18:
		goto loc_82C9CB14;
	case 19:
		goto loc_82C9CB30;
	case 20:
		goto loc_82C9CB58;
	case 21:
		goto loc_82C9CB74;
	case 22:
		goto loc_82C9CB80;
	case 23:
		goto loc_82C9CB94;
	case 24:
		goto loc_82C9CBB0;
	case 25:
		goto loc_82C9CBC4;
	default:
		return;
	}
loc_82C9C7B0:
	// lbz r11,4288(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4288);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9c7c8
	if (cr0.eq) goto loc_82C9C7C8;
	// addi r4,r31,2560
	ctx.r4.s64 = ctx.r31.s64 + 2560;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cab2b0
	ctx.lr = 0x82C9C7C8;
	sub_82CAB2B0(ctx, base);
loc_82C9C7C8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9C7CC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82C9C7D4:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// lbz r11,278(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 278);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c9c7c8
	if (!cr0.eq) goto loc_82C9C7C8;
	// lbz r11,4284(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4284);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9c7c8
	if (cr0.eq) goto loc_82C9C7C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9b908
	ctx.lr = 0x82C9C7FC;
	sub_82C9B908(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82c9c7c8
	if (cr0.eq) goto loc_82C9C7C8;
	// lbz r11,4288(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4288);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r10,4293(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4293, ctx.r10.u8);
	// beq 0x82c9c854
	if (cr0.eq) goto loc_82C9C854;
	// lbz r10,4290(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4290);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82c9c830
	if (!cr0.eq) goto loc_82C9C830;
	// lbz r10,4286(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4286);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82c9c854
	if (!cr0.eq) goto loc_82C9C854;
loc_82C9C830:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9b908
	ctx.lr = 0x82C9C838;
	sub_82C9B908(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82c9c848
	if (!cr0.gt) goto loc_82C9C848;
	// stb r29,4293(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4293, ctx.r29.u8);
loc_82C9C848:
	// li r11,12
	ctx.r11.s64 = 12;
loc_82C9C84C:
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// b 0x82c9c880
	goto loc_82C9C880;
loc_82C9C854:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9c864
	if (cr6.eq) goto loc_82C9C864;
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x82c9c894
	goto loc_82C9C894;
loc_82C9C864:
	// lbz r11,4285(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4285);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r11,2
	ctx.r11.s64 = 2;
	// bne 0x82c9c880
	if (!cr0.eq) goto loc_82C9C880;
loc_82C9C87C:
	// li r11,25
	ctx.r11.s64 = 25;
loc_82C9C880:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82c9c7c8
	goto loc_82C9C7C8;
loc_82C9C888:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824166f8
	ctx.lr = 0x82C9C890;
	sub_824166F8(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
loc_82C9C894:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82c9c7c8
	goto loc_82C9C7C8;
loc_82C9C8A4:
	// lbz r11,4287(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4287);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9c8c0
	if (cr0.eq) goto loc_82C9C8C0;
	// lis r4,0
	ctx.r4.s64 = 0;
	// li r5,4
	ctx.r5.s64 = 4;
	// ori r4,r4,38162
	ctx.r4.u64 = ctx.r4.u64 | 38162;
	// b 0x82c9c8d0
	goto loc_82C9C8D0;
loc_82C9C8C0:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82c9c894
	goto loc_82C9C894;
loc_82C9C8C8:
	// lwz r4,4276(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4276);
	// li r5,5
	ctx.r5.s64 = 5;
loc_82C9C8D0:
	// li r6,25
	ctx.r6.s64 = 25;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa5a0
	ctx.lr = 0x82C9C8DC;
	sub_82CAA5A0(ctx, base);
	// b 0x82c9c7c8
	goto loc_82C9C7C8;
loc_82C9C8E0:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,25
	ctx.r6.s64 = 25;
	// li r5,6
	ctx.r5.s64 = 6;
	// addi r4,r31,392
	ctx.r4.s64 = ctx.r31.s64 + 392;
loc_82C9C8F0:
	// li r7,1
	ctx.r7.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cab220
	ctx.lr = 0x82C9C900;
	sub_82CAB220(ctx, base);
	// b 0x82c9c7c8
	goto loc_82C9C7C8;
loc_82C9C904:
	// addi r30,r31,776
	ctx.r30.s64 = ctx.r31.s64 + 776;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6fe8
	ctx.lr = 0x82C9C910;
	sub_82CB6FE8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r11,r11,0
	ctx.r11.s64 = ctx.r11.s64 + 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// rlwinm r7,r11,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caaa88
	ctx.lr = 0x82C9C934;
	sub_82CAAA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c7c8
	if (cr0.eq) goto loc_82C9C7C8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9C950;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne 0x82c9c970
	if (!cr0.eq) goto loc_82C9C970;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,4288(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4288, ctx.r11.u8);
	// bl 0x82cb68f0
	ctx.lr = 0x82C9C968;
	sub_82CB68F0(ctx, base);
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82c9c894
	goto loc_82C9C894;
loc_82C9C970:
	// bl 0x82cb6fe8
	ctx.lr = 0x82C9C974;
	sub_82CB6FE8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bne cr6,0x82c9c87c
	if (!cr6.eq) goto loc_82C9C87C;
	// li r11,23
	ctx.r11.s64 = 23;
	// b 0x82c9c880
	goto loc_82C9C880;
loc_82C9C990:
	// lbz r11,4293(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4293);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c9c9f4
	if (!cr0.eq) goto loc_82C9C9F4;
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r11,6072(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6072);
	// lbz r11,283(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 283);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82c9c9f4
	if (cr6.eq) goto loc_82C9C9F4;
	// bl 0x823bbfd0
	ctx.lr = 0x82C9C9B8;
	sub_823BBFD0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c9ec
	if (cr0.eq) goto loc_82C9C9EC;
	// lwz r11,6072(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6072);
	// lbz r10,281(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 281);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x82c9c9e0
	if (cr6.eq) goto loc_82C9C9E0;
	// lbz r11,282(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 282);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// bne 0x82c9c9e4
	if (!cr0.eq) goto loc_82C9C9E4;
loc_82C9C9E0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82C9C9E4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9c9f4
	if (!cr0.eq) goto loc_82C9C9F4;
loc_82C9C9EC:
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82c9c84c
	goto loc_82C9C84C;
loc_82C9C9F4:
	// li r6,25
	ctx.r6.s64 = 25;
	// lwz r4,4276(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4276);
	// li r5,13
	ctx.r5.s64 = 13;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa5a0
	ctx.lr = 0x82C9CA08;
	sub_82CAA5A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c7c8
	if (cr0.eq) goto loc_82C9C7C8;
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,25
	cr6.compare<uint32_t>(ctx.r11.u32, 25, xer);
	// bne cr6,0x82c9c7c8
	if (!cr6.eq) goto loc_82C9C7C8;
	// stb r29,4288(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4288, ctx.r29.u8);
	// b 0x82c9c7c8
	goto loc_82C9C7C8;
loc_82C9CA24:
	// lbz r11,4286(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4286);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82c9cb28
	if (!cr6.eq) goto loc_82C9CB28;
	// lwz r4,4280(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4280);
	// li r5,14
	ctx.r5.s64 = 14;
	// b 0x82c9c8d0
	goto loc_82C9C8D0;
loc_82C9CA3C:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,16
	ctx.r10.s64 = 16;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,4289(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4289, ctx.r11.u8);
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// b 0x82c9c7c8
	goto loc_82C9C7C8;
loc_82C9CA58:
	// bl 0x82cb57c8
	ctx.lr = 0x82C9CA5C;
	sub_82CB57C8(ctx, base);
	// bl 0x82cb58f0
	ctx.lr = 0x82C9CA60;
	sub_82CB58F0(ctx, base);
	// lbz r11,4286(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4286);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82c9ca80
	if (!cr6.eq) goto loc_82C9CA80;
	// lbz r11,4290(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4290);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c9ca80
	if (!cr0.eq) goto loc_82C9CA80;
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82c9c894
	goto loc_82C9C894;
loc_82C9CA80:
	// lbz r11,4290(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4290);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// beq 0x82c9c87c
	if (cr0.eq) goto loc_82C9C87C;
	// li r11,24
	ctx.r11.s64 = 24;
	// b 0x82c9c880
	goto loc_82C9C880;
loc_82C9CA9C:
	// lbz r11,4286(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4286);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82c9cae4
	if (!cr6.eq) goto loc_82C9CAE4;
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r11,7420(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7420);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c9cae4
	if (cr6.eq) goto loc_82C9CAE4;
	// lbz r11,37(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 37);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c9cae4
	if (!cr0.eq) goto loc_82C9CAE4;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9790
	ctx.lr = 0x82C9CAD0;
	sub_82CA9790(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c7c8
	if (cr0.eq) goto loc_82C9C7C8;
	// lwz r11,7420(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7420);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,37(r11)
	PPC_STORE_U8(ctx.r11.u32 + 37, ctx.r10.u8);
loc_82C9CAE4:
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x82c9c894
	goto loc_82C9C894;
loc_82C9CAEC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9bb40
	ctx.lr = 0x82C9CAF4;
	sub_82C9BB40(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bne 0x82c9cb0c
	if (!cr0.eq) goto loc_82C9CB0C;
	// li r11,18
	ctx.r11.s64 = 18;
	// b 0x82c9c880
	goto loc_82C9C880;
loc_82C9CB0C:
	// li r11,19
	ctx.r11.s64 = 19;
	// b 0x82c9c880
	goto loc_82C9C880;
loc_82C9CB14:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9790
	ctx.lr = 0x82C9CB20;
	sub_82CA9790(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c7c8
	if (cr0.eq) goto loc_82C9C7C8;
loc_82C9CB28:
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x82c9c894
	goto loc_82C9C894;
loc_82C9CB30:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9bbb0
	ctx.lr = 0x82C9CB38;
	sub_82C9BBB0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bne 0x82c9cb50
	if (!cr0.eq) goto loc_82C9CB50;
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82c9c880
	goto loc_82C9C880;
loc_82C9CB50:
	// li r11,21
	ctx.r11.s64 = 21;
	// b 0x82c9c880
	goto loc_82C9C880;
loc_82C9CB58:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9790
	ctx.lr = 0x82C9CB64;
	sub_82CA9790(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c7c8
	if (cr0.eq) goto loc_82C9C7C8;
	// li r11,21
	ctx.r11.s64 = 21;
	// b 0x82c9c894
	goto loc_82C9C894;
loc_82C9CB74:
	// li r5,22
	ctx.r5.s64 = 22;
	// li r4,2387
	ctx.r4.s64 = 2387;
	// b 0x82c9c8d0
	goto loc_82C9C8D0;
loc_82C9CB80:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,4290(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4290, ctx.r11.u8);
	// bl 0x82cb58c8
	ctx.lr = 0x82C9CB8C;
	sub_82CB58C8(ctx, base);
	// li r11,24
	ctx.r11.s64 = 24;
	// b 0x82c9c894
	goto loc_82C9C894;
loc_82C9CB94:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca93d8
	ctx.lr = 0x82C9CBA4;
	sub_82CA93D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9c7c8
	if (cr0.eq) goto loc_82C9C7C8;
	// b 0x82c9ca80
	goto loc_82C9CA80;
loc_82C9CBB0:
	// li r8,1
	ctx.r8.s64 = 1;
	// li r6,102
	ctx.r6.s64 = 102;
	// li r5,25
	ctx.r5.s64 = 25;
	// addi r4,r31,3492
	ctx.r4.s64 = ctx.r31.s64 + 3492;
	// b 0x82c9c8f0
	goto loc_82C9C8F0;
loc_82C9CBC4:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// lbz r11,278(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 278);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c9c7c8
	if (!cr0.eq) goto loc_82C9C7C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9c520
	ctx.lr = 0x82C9CBE0;
	sub_82C9C520(ctx, base);
	// lbz r11,4291(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4291);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9cbf4
	if (cr0.eq) goto loc_82C9CBF4;
	// li r11,102
	ctx.r11.s64 = 102;
	// b 0x82c9c894
	goto loc_82C9C894;
loc_82C9CBF4:
	// li r29,0
	ctx.r29.s64 = 0;
	// stb r29,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r29.u8);
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// b 0x82c9c7c8
	goto loc_82C9C7C8;
loc_82C9CC04:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9c520
	ctx.lr = 0x82C9CC0C;
	sub_82C9C520(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82c9c7cc
	goto loc_82C9C7CC;
}

__attribute__((alias("__imp__sub_82C9CC14"))) PPC_WEAK_FUNC(sub_82C9CC14);
PPC_FUNC_IMPL(__imp__sub_82C9CC14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9CC18"))) PPC_WEAK_FUNC(sub_82C9CC18);
PPC_FUNC_IMPL(__imp__sub_82C9CC18) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82C9CC20;
	__savegprlr_24(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r3,84
	ctx.r3.s64 = ctx.r3.s64 + 84;
	// bl 0x82cb8490
	ctx.lr = 0x82C9CC2C;
	sub_82CB8490(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// addi r10,r10,-16148
	ctx.r10.s64 = ctx.r10.s64 + -16148;
	// addi r9,r9,-16152
	ctx.r9.s64 = ctx.r9.s64 + -16152;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// addi r11,r11,-16144
	ctx.r11.s64 = ctx.r11.s64 + -16144;
	// addi r10,r7,-16160
	ctx.r10.s64 = ctx.r7.s64 + -16160;
	// addi r9,r6,-16164
	ctx.r9.s64 = ctx.r6.s64 + -16164;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// stw r9,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// lis r31,-32236
	ctx.r31.s64 = -2112618496;
	// addi r11,r8,-16156
	ctx.r11.s64 = ctx.r8.s64 + -16156;
	// addi r10,r4,-16172
	ctx.r10.s64 = ctx.r4.s64 + -16172;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// addi r9,r31,-16176
	ctx.r9.s64 = ctx.r31.s64 + -16176;
	// stw r10,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r10.u32);
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// stw r9,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r9.u32);
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// addi r11,r5,-16168
	ctx.r11.s64 = ctx.r5.s64 + -16168;
	// addi r4,r30,-16116
	ctx.r4.s64 = ctx.r30.s64 + -16116;
	// addi r5,r29,-16120
	ctx.r5.s64 = ctx.r29.s64 + -16120;
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// addi r6,r28,-16124
	ctx.r6.s64 = ctx.r28.s64 + -16124;
	// addi r7,r27,-16128
	ctx.r7.s64 = ctx.r27.s64 + -16128;
	// addi r8,r26,-16132
	ctx.r8.s64 = ctx.r26.s64 + -16132;
	// addi r9,r25,-16136
	ctx.r9.s64 = ctx.r25.s64 + -16136;
	// addi r10,r24,-16140
	ctx.r10.s64 = ctx.r24.s64 + -16140;
	// bl 0x82e10e90
	ctx.lr = 0x82C9CCD4;
	sub_82E10E90(ctx, base);
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9CCDC"))) PPC_WEAK_FUNC(sub_82C9CCDC);
PPC_FUNC_IMPL(__imp__sub_82C9CCDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9CCE0"))) PPC_WEAK_FUNC(sub_82C9CCE0);
PPC_FUNC_IMPL(__imp__sub_82C9CCE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,84
	ctx.r31.s64 = ctx.r3.s64 + 84;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8958
	ctx.lr = 0x82C9CD08;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9cd84
	if (!cr0.eq) goto loc_82C9CD84;
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8958
	ctx.lr = 0x82C9CD1C;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9cd84
	if (!cr0.eq) goto loc_82C9CD84;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ca9a40
	ctx.lr = 0x82C9CD2C;
	sub_82CA9A40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9CD38;
	sub_82CB88B8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8538
	ctx.lr = 0x82C9CD44;
	sub_82CB8538(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// beq cr6,0x82c9cd5c
	if (cr6.eq) goto loc_82C9CD5C;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9CD54;
	sub_8305BFC8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9cd8c
	goto loc_82C9CD8C;
loc_82C9CD5C:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82cb8768
	ctx.lr = 0x82C9CD68;
	sub_82CB8768(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8490
	ctx.lr = 0x82C9CD70;
	sub_82CB8490(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9CD7C;
	sub_8305BFC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82c9cd8c
	goto loc_82C9CD8C;
loc_82C9CD84:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8490
	ctx.lr = 0x82C9CD8C;
	sub_82CB8490(ctx, base);
loc_82C9CD8C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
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

__attribute__((alias("__imp__sub_82C9CDA4"))) PPC_WEAK_FUNC(sub_82C9CDA4);
PPC_FUNC_IMPL(__imp__sub_82C9CDA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9CDA8"))) PPC_WEAK_FUNC(sub_82C9CDA8);
PPC_FUNC_IMPL(__imp__sub_82C9CDA8) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9CDC4;
	sub_82CB88B8(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8958
	ctx.lr = 0x82C9CDD0;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne 0x82c9cde0
	if (!cr0.eq) goto loc_82C9CDE0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9CDE0:
	// bl 0x82cb89f8
	ctx.lr = 0x82C9CDE4;
	sub_82CB89F8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9CDF0;
	sub_8305BFC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9CE08"))) PPC_WEAK_FUNC(sub_82C9CE08);
PPC_FUNC_IMPL(__imp__sub_82C9CE08) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82ca9a40
	ctx.lr = 0x82C9CE20;
	sub_82CA9A40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9CE2C;
	sub_82CB88B8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9CE38;
	sub_82CB88B8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8490
	ctx.lr = 0x82C9CE40;
	sub_82CB8490(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82cb88f8
	ctx.lr = 0x82C9CE4C;
	sub_82CB88F8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9CE58;
	sub_8305BFC8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9CE60;
	sub_8305BFC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9CE78"))) PPC_WEAK_FUNC(sub_82C9CE78);
PPC_FUNC_IMPL(__imp__sub_82C9CE78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lwz r10,88(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9CE90"))) PPC_WEAK_FUNC(sub_82C9CE90);
PPC_FUNC_IMPL(__imp__sub_82C9CE90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// addi r31,r3,84
	ctx.r31.s64 = ctx.r3.s64 + 84;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8958
	ctx.lr = 0x82C9CEB8;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9ceec
	if (!cr0.eq) goto loc_82C9CEEC;
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8958
	ctx.lr = 0x82C9CECC;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9ceec
	if (!cr0.eq) goto loc_82C9CEEC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8490
	ctx.lr = 0x82C9CEDC;
	sub_82CB8490(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c9ce08
	ctx.lr = 0x82C9CEE8;
	sub_82C9CE08(ctx, base);
	// b 0x82c9cef0
	goto loc_82C9CEF0;
loc_82C9CEEC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C9CEF0:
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

__attribute__((alias("__imp__sub_82C9CF08"))) PPC_WEAK_FUNC(sub_82C9CF08);
PPC_FUNC_IMPL(__imp__sub_82C9CF08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C9CF10;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9CF28;
	sub_82CB88B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9cda8
	ctx.lr = 0x82C9CF30;
	sub_82C9CDA8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82c9cf7c
	if (cr0.eq) goto loc_82C9CF7C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9CF50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82c9cf64
	if (cr0.eq) goto loc_82C9CF64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ca9a48
	ctx.lr = 0x82C9CF64;
	sub_82CA9A48(ctx, base);
loc_82C9CF64:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9CF7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C9CF7C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9CF84;
	sub_8305BFC8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9CF90"))) PPC_WEAK_FUNC(sub_82C9CF90);
PPC_FUNC_IMPL(__imp__sub_82C9CF90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C9CF98;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9CFB4;
	sub_82CB88B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9cda8
	ctx.lr = 0x82C9CFBC;
	sub_82C9CDA8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82c9d00c
	if (cr0.eq) goto loc_82C9D00C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9CFE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82c9cff4
	if (cr0.eq) goto loc_82C9CFF4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ca9a48
	ctx.lr = 0x82C9CFF4;
	sub_82CA9A48(ctx, base);
loc_82C9CFF4:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9D00C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C9D00C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9D014;
	sub_8305BFC8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9D020"))) PPC_WEAK_FUNC(sub_82C9D020);
PPC_FUNC_IMPL(__imp__sub_82C9D020) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82ca9a40
	ctx.lr = 0x82C9D040;
	sub_82CA9A40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9D04C;
	sub_82CB88B8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9D058;
	sub_82CB88B8(ctx, base);
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8958
	ctx.lr = 0x82C9D064;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9d0cc
	if (!cr0.eq) goto loc_82C9D0CC;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8958
	ctx.lr = 0x82C9D078;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9d0cc
	if (!cr0.eq) goto loc_82C9D0CC;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8958
	ctx.lr = 0x82C9D08C;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9d0c0
	if (!cr0.eq) goto loc_82C9D0C0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82cb88f8
	ctx.lr = 0x82C9D0A0;
	sub_82CB88F8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82c9d0c0
	if (cr6.eq) goto loc_82C9D0C0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9D0B0;
	sub_8305BFC8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9D0B8;
	sub_8305BFC8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9d0f8
	goto loc_82C9D0F8;
loc_82C9D0C0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9cf08
	ctx.lr = 0x82C9D0C8;
	sub_82C9CF08(ctx, base);
	// b 0x82c9d0e0
	goto loc_82C9D0E0;
loc_82C9D0CC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ca9a40
	ctx.lr = 0x82C9D0D4;
	sub_82CA9A40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9cf90
	ctx.lr = 0x82C9D0E0;
	sub_82C9CF90(ctx, base);
loc_82C9D0E0:
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9D0EC;
	sub_8305BFC8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9D0F4;
	sub_8305BFC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82C9D0F8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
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

__attribute__((alias("__imp__sub_82C9D110"))) PPC_WEAK_FUNC(sub_82C9D110);
PPC_FUNC_IMPL(__imp__sub_82C9D110) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82C9D130;
	sub_821B1C50(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// addi r11,r11,11108
	ctx.r11.s64 = ctx.r11.s64 + 11108;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x83006430
	ctx.lr = 0x82C9D144;
	sub_83006430(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r31,6164(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6164, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_82C9D164"))) PPC_WEAK_FUNC(sub_82C9D164);
PPC_FUNC_IMPL(__imp__sub_82C9D164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9D168"))) PPC_WEAK_FUNC(sub_82C9D168);
PPC_FUNC_IMPL(__imp__sub_82C9D168) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,11108
	ctx.r9.s64 = ctx.r11.s64 + 11108;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,84
	ctx.r3.s64 = ctx.r3.s64 + 84;
	// stw r11,6164(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6164, ctx.r11.u32);
	// bl 0x8305bfc8
	ctx.lr = 0x82C9D19C;
	sub_8305BFC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82C9D1A4;
	sub_821B1D18(ctx, base);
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

__attribute__((alias("__imp__sub_82C9D1B8"))) PPC_WEAK_FUNC(sub_82C9D1B8);
PPC_FUNC_IMPL(__imp__sub_82C9D1B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C9D1C0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,84(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// addi r30,r3,84
	ctx.r30.s64 = ctx.r3.s64 + 84;
	// lwz r4,88(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// cmplw cr6,r31,r4
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r4.u32, xer);
	// beq cr6,0x82c9d1f0
	if (cr6.eq) goto loc_82C9D1F0;
	// subf r29,r4,r4
	ctx.r29.s64 = ctx.r4.s64 - ctx.r4.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82a10300
	ctx.lr = 0x82C9D1E8;
	sub_82A10300(ctx, base);
	// add r11,r29,r31
	ctx.r11.u64 = ctx.r29.u64 + ctx.r31.u64;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
loc_82C9D1F0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9D1F8"))) PPC_WEAK_FUNC(sub_82C9D1F8);
PPC_FUNC_IMPL(__imp__sub_82C9D1F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C9D200;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82c9cce0
	ctx.lr = 0x82C9D210;
	sub_82C9CCE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9D21C;
	sub_82CB88B8(ctx, base);
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8958
	ctx.lr = 0x82C9D228;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9d258
	if (!cr0.eq) goto loc_82C9D258;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8958
	ctx.lr = 0x82C9D23C;
	sub_82CB8958(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9d258
	if (!cr0.eq) goto loc_82C9D258;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c9cce0
	ctx.lr = 0x82C9D250;
	sub_82C9CCE0(ctx, base);
	// bl 0x82c9cf08
	ctx.lr = 0x82C9D254;
	sub_82C9CF08(ctx, base);
	// b 0x82c9d278
	goto loc_82C9D278;
loc_82C9D258:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9a40
	ctx.lr = 0x82C9D260;
	sub_82CA9A40(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c9cce0
	ctx.lr = 0x82C9D270;
	sub_82C9CCE0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82c9cf90
	ctx.lr = 0x82C9D278;
	sub_82C9CF90(ctx, base);
loc_82C9D278:
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c9d298
	if (!cr6.eq) goto loc_82C9D298;
loc_82C9D284:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9D28C;
	sub_8305BFC8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82C9D298:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ca9a40
	ctx.lr = 0x82C9D2A0;
	sub_82CA9A40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82cb88b8
	ctx.lr = 0x82C9D2AC;
	sub_82CB88B8(ctx, base);
	// addi r31,r30,84
	ctx.r31.s64 = ctx.r30.s64 + 84;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82cb8538
	ctx.lr = 0x82C9D2BC;
	sub_82CB8538(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82c9d2ec
	if (!cr0.eq) goto loc_82C9D2EC;
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r30,r4
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r4.u32, xer);
	// beq cr6,0x82c9d2ec
	if (cr6.eq) goto loc_82C9D2EC;
	// subf r29,r4,r4
	ctx.r29.s64 = ctx.r4.s64 - ctx.r4.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82a10300
	ctx.lr = 0x82C9D2E4;
	sub_82A10300(ctx, base);
	// add r11,r29,r30
	ctx.r11.u64 = ctx.r29.u64 + ctx.r30.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82C9D2EC:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8305bfc8
	ctx.lr = 0x82C9D2F4;
	sub_8305BFC8(ctx, base);
	// b 0x82c9d284
	goto loc_82C9D284;
}

__attribute__((alias("__imp__sub_82C9D2F8"))) PPC_WEAK_FUNC(sub_82C9D2F8);
PPC_FUNC_IMPL(__imp__sub_82C9D2F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6164);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9d32c
	if (!cr6.eq) goto loc_82C9D32C;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x821b0058
	ctx.lr = 0x82C9D31C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9d32c
	if (cr0.eq) goto loc_82C9D32C;
	// bl 0x82c9d110
	ctx.lr = 0x82C9D328;
	sub_82C9D110(ctx, base);
	// b 0x82c9d330
	goto loc_82C9D330;
loc_82C9D32C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9D330:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9D340"))) PPC_WEAK_FUNC(sub_82C9D340);
PPC_FUNC_IMPL(__imp__sub_82C9D340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82c9d168
	ctx.lr = 0x82C9D360;
	sub_82C9D168(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9d370
	if (cr0.eq) goto loc_82C9D370;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9D370;
	sub_821B0060(ctx, base);
loc_82C9D370:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82C9D38C"))) PPC_WEAK_FUNC(sub_82C9D38C);
PPC_FUNC_IMPL(__imp__sub_82C9D38C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9D390"))) PPC_WEAK_FUNC(sub_82C9D390);
PPC_FUNC_IMPL(__imp__sub_82C9D390) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C9D398;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82c9d3d4
	if (!cr6.eq) goto loc_82C9D3D4;
	// lwz r30,84(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// addi r31,r3,84
	ctx.r31.s64 = ctx.r3.s64 + 84;
	// lwz r4,88(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// cmplw cr6,r30,r4
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r4.u32, xer);
	// beq cr6,0x82c9d3dc
	if (cr6.eq) goto loc_82C9D3DC;
	// subf r29,r4,r4
	ctx.r29.s64 = ctx.r4.s64 - ctx.r4.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82a10300
	ctx.lr = 0x82C9D3C8;
	sub_82A10300(ctx, base);
	// add r11,r29,r30
	ctx.r11.u64 = ctx.r29.u64 + ctx.r30.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// b 0x82c9d3dc
	goto loc_82C9D3DC;
loc_82C9D3D4:
	// addi r3,r3,84
	ctx.r3.s64 = ctx.r3.s64 + 84;
	// bl 0x82cb8848
	ctx.lr = 0x82C9D3DC;
	sub_82CB8848(ctx, base);
loc_82C9D3DC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9D3E4"))) PPC_WEAK_FUNC(sub_82C9D3E4);
PPC_FUNC_IMPL(__imp__sub_82C9D3E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9D3E8"))) PPC_WEAK_FUNC(sub_82C9D3E8);
PPC_FUNC_IMPL(__imp__sub_82C9D3E8) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82C9D408;
	sub_82CA8B68(ctx, base);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r9,527
	ctx.r9.s64 = 34537472;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,11136
	ctx.r10.s64 = ctx.r10.s64 + 11136;
	// li r8,2
	ctx.r8.s64 = 2;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// ori r9,r9,37
	ctx.r9.u64 = ctx.r9.u64 | 37;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stb r11,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,397(r31)
	PPC_STORE_U8(ctx.r31.u32 + 397, ctx.r11.u8);
	// stb r8,398(r31)
	PPC_STORE_U8(ctx.r31.u32 + 398, ctx.r8.u8);
	// stw r9,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_82C9D450"))) PPC_WEAK_FUNC(sub_82C9D450);
PPC_FUNC_IMPL(__imp__sub_82C9D450) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,392(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,11136
	ctx.r11.s64 = ctx.r11.s64 + 11136;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82c9d498
	if (cr6.eq) goto loc_82C9D498;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C9D490;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82C9D498:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82C9D4A0;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82C9D4B4"))) PPC_WEAK_FUNC(sub_82C9D4B4);
PPC_FUNC_IMPL(__imp__sub_82C9D4B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9D4B8"))) PPC_WEAK_FUNC(sub_82C9D4B8);
PPC_FUNC_IMPL(__imp__sub_82C9D4B8) {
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
	// li r3,404
	ctx.r3.s64 = 404;
	// bl 0x821b0058
	ctx.lr = 0x82C9D4CC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9d4dc
	if (cr0.eq) goto loc_82C9D4DC;
	// bl 0x82c9d3e8
	ctx.lr = 0x82C9D4D8;
	sub_82C9D3E8(ctx, base);
	// b 0x82c9d4e0
	goto loc_82C9D4E0;
loc_82C9D4DC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9D4E0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9D4F0"))) PPC_WEAK_FUNC(sub_82C9D4F0);
PPC_FUNC_IMPL(__imp__sub_82C9D4F0) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82418978
	ctx.lr = 0x82C9D50C;
	sub_82418978(ctx, base);
	// bl 0x82418a00
	ctx.lr = 0x82C9D510;
	sub_82418A00(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ca9cf8
	ctx.lr = 0x82C9D518;
	sub_82CA9CF8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x824165d0
	ctx.lr = 0x82C9D52C;
	sub_824165D0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824165d0
	ctx.lr = 0x82C9D53C;
	sub_824165D0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82C9D558"))) PPC_WEAK_FUNC(sub_82C9D558);
PPC_FUNC_IMPL(__imp__sub_82C9D558) {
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
	// bl 0x82ca9d40
	ctx.lr = 0x82C9D568;
	sub_82CA9D40(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9D57C"))) PPC_WEAK_FUNC(sub_82C9D57C);
PPC_FUNC_IMPL(__imp__sub_82C9D57C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C9D580"))) PPC_WEAK_FUNC(sub_82C9D580);
PPC_FUNC_IMPL(__imp__sub_82C9D580) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82C9D5A4;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9d5f4
	if (cr0.eq) goto loc_82C9D5F4;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r5,r11,11344
	ctx.r5.s64 = ctx.r11.s64 + 11344;
	// addi r4,r10,32624
	ctx.r4.s64 = ctx.r10.s64 + 32624;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82C9D5C4;
	sub_82CB66A0(ctx, base);
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// lis r10,527
	ctx.r10.s64 = 34537472;
	// beq 0x82c9d5e4
	if (cr0.eq) goto loc_82C9D5E4;
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r10,r10,12
	ctx.r10.u64 = ctx.r10.u64 | 12;
	// stb r9,398(r31)
	PPC_STORE_U8(ctx.r31.u32 + 398, ctx.r9.u8);
	// b 0x82c9d5ec
	goto loc_82C9D5EC;
loc_82C9D5E4:
	// stb r11,398(r31)
	PPC_STORE_U8(ctx.r31.u32 + 398, ctx.r11.u8);
	// ori r10,r10,37
	ctx.r10.u64 = ctx.r10.u64 | 37;
loc_82C9D5EC:
	// stw r10,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r10.u32);
	// stb r11,397(r31)
	PPC_STORE_U8(ctx.r31.u32 + 397, ctx.r11.u8);
loc_82C9D5F4:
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

__attribute__((alias("__imp__sub_82C9D60C"))) PPC_WEAK_FUNC(sub_82C9D60C);
PPC_FUNC_IMPL(__imp__sub_82C9D60C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

