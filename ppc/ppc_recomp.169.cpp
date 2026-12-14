#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82CA8834"))) PPC_WEAK_FUNC(sub_82CA8834);
PPC_FUNC_IMPL(__imp__sub_82CA8834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA8838"))) PPC_WEAK_FUNC(sub_82CA8838);
PPC_FUNC_IMPL(__imp__sub_82CA8838) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lwz r11,31220(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31220);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bgt cr6,0x82ca8850
	if (cr6.gt) goto loc_82CA8850;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// blt cr6,0x82ca8858
	if (cr6.lt) goto loc_82CA8858;
loc_82CA8850:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CA8858:
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,31136
	ctx.r11.s64 = ctx.r11.s64 + 31136;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA886C"))) PPC_WEAK_FUNC(sub_82CA886C);
PPC_FUNC_IMPL(__imp__sub_82CA886C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA8870"))) PPC_WEAK_FUNC(sub_82CA8870);
PPC_FUNC_IMPL(__imp__sub_82CA8870) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r9,-31960
	ctx.r9.s64 = -2094530560;
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,31136
	ctx.r11.s64 = ctx.r11.s64 + 31136;
	// lwz r9,31220(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31220);
loc_82CA8884:
	// cmplwi cr6,r9,21
	cr6.compare<uint32_t>(ctx.r9.u32, 21, xer);
	// bgt cr6,0x82ca88b4
	if (cr6.gt) goto loc_82CA88B4;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bge cr6,0x82ca88b4
	if (!cr6.lt) goto loc_82CA88B4;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// beq cr6,0x82ca88ac
	if (cr6.eq) goto loc_82CA88AC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// b 0x82ca8884
	goto loc_82CA8884;
loc_82CA88AC:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// blr 
	return;
loc_82CA88B4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA88BC"))) PPC_WEAK_FUNC(sub_82CA88BC);
PPC_FUNC_IMPL(__imp__sub_82CA88BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA88C0"))) PPC_WEAK_FUNC(sub_82CA88C0);
PPC_FUNC_IMPL(__imp__sub_82CA88C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r11,31384
	ctx.r8.s64 = ctx.r11.s64 + 31384;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_82CA88D4:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r7,r3
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r3.s32, xer);
	// beq cr6,0x82ca88fc
	if (cr6.eq) goto loc_82CA88FC;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// cmplwi cr6,r10,228
	cr6.compare<uint32_t>(ctx.r10.u32, 228, xer);
	// blt cr6,0x82ca88d4
	if (cr6.lt) goto loc_82CA88D4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CA88FC:
	// mulli r11,r9,12
	ctx.r11.s64 = ctx.r9.s64 * 12;
	// addi r10,r8,4
	ctx.r10.s64 = ctx.r8.s64 + 4;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA890C"))) PPC_WEAK_FUNC(sub_82CA890C);
PPC_FUNC_IMPL(__imp__sub_82CA890C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA8910"))) PPC_WEAK_FUNC(sub_82CA8910);
PPC_FUNC_IMPL(__imp__sub_82CA8910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r11,31384
	ctx.r8.s64 = ctx.r11.s64 + 31384;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r8,4
	ctx.r11.s64 = ctx.r8.s64 + 4;
loc_82CA8924:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r7,r3
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r3.s32, xer);
	// beq cr6,0x82ca894c
	if (cr6.eq) goto loc_82CA894C;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// cmplwi cr6,r10,228
	cr6.compare<uint32_t>(ctx.r10.u32, 228, xer);
	// blt cr6,0x82ca8924
	if (cr6.lt) goto loc_82CA8924;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CA894C:
	// mulli r11,r9,12
	ctx.r11.s64 = ctx.r9.s64 * 12;
	// lwzx r3,r11,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA8958"))) PPC_WEAK_FUNC(sub_82CA8958);
PPC_FUNC_IMPL(__imp__sub_82CA8958) {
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,38
	ctx.r3.s64 = 38;
	// bl 0x82391160
	ctx.lr = 0x82CA8970;
	sub_82391160(ctx, base);
	// bl 0x82ca8910
	ctx.lr = 0x82CA8974;
	sub_82CA8910(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA8984"))) PPC_WEAK_FUNC(sub_82CA8984);
PPC_FUNC_IMPL(__imp__sub_82CA8984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA8988"))) PPC_WEAK_FUNC(sub_82CA8988);
PPC_FUNC_IMPL(__imp__sub_82CA8988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r11,31384
	ctx.r8.s64 = ctx.r11.s64 + 31384;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_82CA899C:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r7,r3
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r3.s32, xer);
	// beq cr6,0x82ca89c8
	if (cr6.eq) goto loc_82CA89C8;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// cmplwi cr6,r10,228
	cr6.compare<uint32_t>(ctx.r10.u32, 228, xer);
	// blt cr6,0x82ca899c
	if (cr6.lt) goto loc_82CA899C;
	// lis r3,503
	ctx.r3.s64 = 32964608;
	// ori r3,r3,120
	ctx.r3.u64 = ctx.r3.u64 | 120;
	// blr 
	return;
loc_82CA89C8:
	// mulli r11,r9,12
	ctx.r11.s64 = ctx.r9.s64 * 12;
	// addi r10,r8,8
	ctx.r10.s64 = ctx.r8.s64 + 8;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA89D8"))) PPC_WEAK_FUNC(sub_82CA89D8);
PPC_FUNC_IMPL(__imp__sub_82CA89D8) {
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
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// li r11,21
	ctx.r11.s64 = 21;
	// addi r31,r10,31136
	ctx.r31.s64 = ctx.r10.s64 + 31136;
	// li r9,20
	ctx.r9.s64 = 20;
	// addi r10,r31,-4
	ctx.r10.s64 = ctx.r31.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82CA8A04:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82ca8a04
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CA8A04;
	// lis r30,-31960
	ctx.r30.s64 = -2094530560;
	// li r11,21
	ctx.r11.s64 = 21;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,31220(r30)
	PPC_STORE_U32(ctx.r30.u32 + 31220, ctx.r10.u32);
	// bl 0x82273a60
	ctx.lr = 0x82CA8A24;
	sub_82273A60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ca8a78
	if (cr0.eq) goto loc_82CA8A78;
	// bl 0x82273dc0
	ctx.lr = 0x82CA8A30;
	sub_82273DC0(ctx, base);
	// lwz r11,31220(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31220);
	// lis r8,-31960
	ctx.r8.s64 = -2094530560;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r10,20
	ctx.r10.s64 = 20;
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + ctx.r31.u64;
	// addi r8,r8,31224
	ctx.r8.s64 = ctx.r8.s64 + 31224;
	// addi r7,r9,-4
	ctx.r7.s64 = ctx.r9.s64 + -4;
	// addi r9,r8,4
	ctx.r9.s64 = ctx.r8.s64 + 4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CA8A54:
	// lwz r10,-4(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// and. r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 & ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ca8a6c
	if (cr0.eq) goto loc_82CA8A6C;
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwu r10,4(r7)
	ea = 4 + ctx.r7.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r7.u32 = ea;
loc_82CA8A6C:
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// bdnz 0x82ca8a54
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CA8A54;
	// stw r11,31220(r30)
	PPC_STORE_U32(ctx.r30.u32 + 31220, ctx.r11.u32);
loc_82CA8A78:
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

__attribute__((alias("__imp__sub_82CA8A90"))) PPC_WEAK_FUNC(sub_82CA8A90);
PPC_FUNC_IMPL(__imp__sub_82CA8A90) {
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
	// bl 0x82ca88c0
	ctx.lr = 0x82CA8AA0;
	sub_82CA88C0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,38
	ctx.r3.s64 = 38;
	// bl 0x82391108
	ctx.lr = 0x82CA8AAC;
	sub_82391108(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82ca8abc
	if (!cr0.eq) goto loc_82CA8ABC;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r11,-27448
	ctx.r3.s64 = ctx.r11.s64 + -27448;
loc_82CA8ABC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA8ACC"))) PPC_WEAK_FUNC(sub_82CA8ACC);
PPC_FUNC_IMPL(__imp__sub_82CA8ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA8AD0"))) PPC_WEAK_FUNC(sub_82CA8AD0);
PPC_FUNC_IMPL(__imp__sub_82CA8AD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// li r9,7
	ctx.r9.s64 = 7;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r3,512
	ctx.r8.s64 = ctx.r3.s64 + 512;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// stb r11,82(r3)
	PPC_STORE_U8(ctx.r3.u32 + 82, ctx.r11.u8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stw r11,328(r3)
	PPC_STORE_U32(ctx.r3.u32 + 328, ctx.r11.u32);
	// stb r11,332(r3)
	PPC_STORE_U8(ctx.r3.u32 + 332, ctx.r11.u8);
	// stw r11,336(r3)
	PPC_STORE_U32(ctx.r3.u32 + 336, ctx.r11.u32);
	// stw r11,340(r3)
	PPC_STORE_U32(ctx.r3.u32 + 340, ctx.r11.u32);
	// stw r11,344(r3)
	PPC_STORE_U32(ctx.r3.u32 + 344, ctx.r11.u32);
	// stw r11,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r11.u32);
	// stw r11,352(r3)
	PPC_STORE_U32(ctx.r3.u32 + 352, ctx.r11.u32);
	// stw r11,356(r3)
	PPC_STORE_U32(ctx.r3.u32 + 356, ctx.r11.u32);
	// stb r11,462(r3)
	PPC_STORE_U8(ctx.r3.u32 + 462, ctx.r11.u8);
	// stb r11,360(r3)
	PPC_STORE_U8(ctx.r3.u32 + 360, ctx.r11.u8);
	// stw r11,464(r3)
	PPC_STORE_U32(ctx.r3.u32 + 464, ctx.r11.u32);
	// std r11,504(r3)
	PPC_STORE_U64(ctx.r3.u32 + 504, ctx.r11.u64);
	// stw r11,468(r3)
	PPC_STORE_U32(ctx.r3.u32 + 468, ctx.r11.u32);
	// stw r11,472(r3)
	PPC_STORE_U32(ctx.r3.u32 + 472, ctx.r11.u32);
	// stw r11,488(r3)
	PPC_STORE_U32(ctx.r3.u32 + 488, ctx.r11.u32);
	// stw r11,476(r3)
	PPC_STORE_U32(ctx.r3.u32 + 476, ctx.r11.u32);
	// stw r11,480(r3)
	PPC_STORE_U32(ctx.r3.u32 + 480, ctx.r11.u32);
	// stw r11,484(r3)
	PPC_STORE_U32(ctx.r3.u32 + 484, ctx.r11.u32);
	// stb r11,492(r3)
	PPC_STORE_U8(ctx.r3.u32 + 492, ctx.r11.u8);
	// stw r11,496(r3)
	PPC_STORE_U32(ctx.r3.u32 + 496, ctx.r11.u32);
	// stw r11,500(r3)
	PPC_STORE_U32(ctx.r3.u32 + 500, ctx.r11.u32);
loc_82CA8B44:
	// li r9,1
	ctx.r9.s64 = 1;
	// stbx r9,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82ca8b44
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CA8B44;
	// stw r11,520(r3)
	PPC_STORE_U32(ctx.r3.u32 + 520, ctx.r11.u32);
	// stw r11,524(r3)
	PPC_STORE_U32(ctx.r3.u32 + 524, ctx.r11.u32);
	// stb r11,528(r3)
	PPC_STORE_U8(ctx.r3.u32 + 528, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA8B64"))) PPC_WEAK_FUNC(sub_82CA8B64);
PPC_FUNC_IMPL(__imp__sub_82CA8B64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA8B68"))) PPC_WEAK_FUNC(sub_82CA8B68);
PPC_FUNC_IMPL(__imp__sub_82CA8B68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CA8B70;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82415c28
	ctx.lr = 0x82CA8B84;
	sub_82415C28(ctx, base);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// stw r29,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r29.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// stb r30,280(r31)
	PPC_STORE_U8(ctx.r31.u32 + 280, ctx.r30.u8);
	// addi r10,r10,14368
	ctx.r10.s64 = ctx.r10.s64 + 14368;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r8,-1
	ctx.r8.s64 = -1;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// addi r10,r31,336
	ctx.r10.s64 = ctx.r31.s64 + 336;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
	// stw r11,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r11.u32);
	// stw r11,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r11.u32);
	// stw r11,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r11.u32);
	// stw r11,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r11.u32);
	// stb r11,300(r31)
	PPC_STORE_U8(ctx.r31.u32 + 300, ctx.r11.u8);
	// stb r11,301(r31)
	PPC_STORE_U8(ctx.r31.u32 + 301, ctx.r11.u8);
	// stb r11,302(r31)
	PPC_STORE_U8(ctx.r31.u32 + 302, ctx.r11.u8);
	// stb r11,303(r31)
	PPC_STORE_U8(ctx.r31.u32 + 303, ctx.r11.u8);
	// stb r11,304(r31)
	PPC_STORE_U8(ctx.r31.u32 + 304, ctx.r11.u8);
	// stb r11,305(r31)
	PPC_STORE_U8(ctx.r31.u32 + 305, ctx.r11.u8);
	// stb r11,306(r31)
	PPC_STORE_U8(ctx.r31.u32 + 306, ctx.r11.u8);
	// stb r11,307(r31)
	PPC_STORE_U8(ctx.r31.u32 + 307, ctx.r11.u8);
	// stb r11,308(r31)
	PPC_STORE_U8(ctx.r31.u32 + 308, ctx.r11.u8);
	// stb r11,309(r31)
	PPC_STORE_U8(ctx.r31.u32 + 309, ctx.r11.u8);
	// stb r11,310(r31)
	PPC_STORE_U8(ctx.r31.u32 + 310, ctx.r11.u8);
	// stb r11,311(r31)
	PPC_STORE_U8(ctx.r31.u32 + 311, ctx.r11.u8);
	// stb r11,312(r31)
	PPC_STORE_U8(ctx.r31.u32 + 312, ctx.r11.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// stw r8,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r8.u32);
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
loc_82CA8C20:
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// stbu r11,12(r10)
	ea = 12 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82ca8c20
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CA8C20;
	// li r9,9
	ctx.r9.s64 = 9;
	// stb r11,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r11.u8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addi r8,r31,315
	ctx.r8.s64 = ctx.r31.s64 + 315;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82CA8C44:
	// stbx r11,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82ca8c44
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CA8C44;
	// clrlwi. r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ca8cb0
	if (cr0.eq) goto loc_82CA8CB0;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// addi r8,r10,6196
	ctx.r8.s64 = ctx.r10.s64 + 6196;
	// addi r7,r9,6188
	ctx.r7.s64 = ctx.r9.s64 + 6188;
	// lis r6,-31945
	ctx.r6.s64 = -2093547520;
	// lis r5,-31945
	ctx.r5.s64 = -2093547520;
	// stb r11,6196(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6196, ctx.r11.u8);
	// lis r4,-31945
	ctx.r4.s64 = -2093547520;
	// stb r11,6188(r9)
	PPC_STORE_U8(ctx.r9.u32 + 6188, ctx.r11.u8);
	// stb r11,1(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1, ctx.r11.u8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,1(r7)
	PPC_STORE_U8(ctx.r7.u32 + 1, ctx.r11.u8);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// stb r11,2(r8)
	PPC_STORE_U8(ctx.r8.u32 + 2, ctx.r11.u8);
	// stb r11,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r11.u8);
	// stb r11,3(r8)
	PPC_STORE_U8(ctx.r8.u32 + 3, ctx.r11.u8);
	// stb r11,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r11.u8);
	// stb r11,4(r8)
	PPC_STORE_U8(ctx.r8.u32 + 4, ctx.r11.u8);
	// stb r11,4(r7)
	PPC_STORE_U8(ctx.r7.u32 + 4, ctx.r11.u8);
	// stw r11,6204(r6)
	PPC_STORE_U32(ctx.r6.u32 + 6204, ctx.r11.u32);
	// stw r11,6208(r5)
	PPC_STORE_U32(ctx.r5.u32 + 6208, ctx.r11.u32);
	// stw r11,6212(r4)
	PPC_STORE_U32(ctx.r4.u32 + 6212, ctx.r11.u32);
loc_82CA8CB0:
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CA8CC4"))) PPC_WEAK_FUNC(sub_82CA8CC4);
PPC_FUNC_IMPL(__imp__sub_82CA8CC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA8CC8"))) PPC_WEAK_FUNC(sub_82CA8CC8);
PPC_FUNC_IMPL(__imp__sub_82CA8CC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CA8CD0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r11,r11,14368
	ctx.r11.s64 = ctx.r11.s64 + 14368;
	// addi r31,r3,388
	ctx.r31.s64 = ctx.r3.s64 + 388;
	// li r30,3
	ctx.r30.s64 = 3;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_82CA8CEC:
	// addi r31,r31,-12
	ctx.r31.s64 = ctx.r31.s64 + -12;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8240d7f8
	ctx.lr = 0x82CA8CF8;
	sub_8240D7F8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x82ca8cec
	if (!cr0.lt) goto loc_82CA8CEC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82415d30
	ctx.lr = 0x82CA8D08;
	sub_82415D30(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CA8D10"))) PPC_WEAK_FUNC(sub_82CA8D10);
PPC_FUNC_IMPL(__imp__sub_82CA8D10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r11,284(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ca8d48
	if (cr6.lt) goto loc_82CA8D48;
	// beq cr6,0x82ca8d74
	if (cr6.eq) goto loc_82CA8D74;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ca8d94
	if (cr6.lt) goto loc_82CA8D94;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,284(r3)
	PPC_STORE_U32(ctx.r3.u32 + 284, ctx.r11.u32);
	// b 0x82ca8d64
	goto loc_82CA8D64;
loc_82CA8D48:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,152(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA8D5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ca8d6c
	if (!cr0.eq) goto loc_82CA8D6C;
loc_82CA8D64:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ca8d98
	goto loc_82CA8D98;
loc_82CA8D6C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r11.u32);
loc_82CA8D74:
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// beq cr6,0x82ca8d8c
	if (cr6.eq) goto loc_82CA8D8C;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416460
	ctx.lr = 0x82CA8D8C;
	sub_82416460(ctx, base);
loc_82CA8D8C:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r11.u32);
loc_82CA8D94:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CA8D98:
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

__attribute__((alias("__imp__sub_82CA8DAC"))) PPC_WEAK_FUNC(sub_82CA8DAC);
PPC_FUNC_IMPL(__imp__sub_82CA8DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA8DB0"))) PPC_WEAK_FUNC(sub_82CA8DB0);
PPC_FUNC_IMPL(__imp__sub_82CA8DB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,252(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca8e2c
	if (cr6.eq) goto loc_82CA8E2C;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ca8e08
	if (cr6.eq) goto loc_82CA8E08;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA8DF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ca8e08
	if (!cr0.eq) goto loc_82CA8E08;
loc_82CA8E00:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ca8fe8
	goto loc_82CA8FE8;
loc_82CA8E08:
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca8e2c
	if (cr6.eq) goto loc_82CA8E2C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA8E28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
loc_82CA8E2C:
	// lwz r3,256(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca8e84
	if (cr6.eq) goto loc_82CA8E84;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ca8e60
	if (cr6.eq) goto loc_82CA8E60;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA8E58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ca8e00
	if (cr0.eq) goto loc_82CA8E00;
loc_82CA8E60:
	// lwz r3,256(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca8e84
	if (cr6.eq) goto loc_82CA8E84;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA8E80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r30.u32);
loc_82CA8E84:
	// lwz r3,268(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca8edc
	if (cr6.eq) goto loc_82CA8EDC;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ca8eb8
	if (cr6.eq) goto loc_82CA8EB8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA8EB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ca8e00
	if (cr0.eq) goto loc_82CA8E00;
loc_82CA8EB8:
	// lwz r3,268(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca8edc
	if (cr6.eq) goto loc_82CA8EDC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA8ED8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r30.u32);
loc_82CA8EDC:
	// lwz r3,264(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca8f34
	if (cr6.eq) goto loc_82CA8F34;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ca8f10
	if (cr6.eq) goto loc_82CA8F10;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA8F08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ca8e00
	if (cr0.eq) goto loc_82CA8E00;
loc_82CA8F10:
	// lwz r3,264(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca8f34
	if (cr6.eq) goto loc_82CA8F34;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA8F30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
loc_82CA8F34:
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca8f8c
	if (cr6.eq) goto loc_82CA8F8C;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ca8f68
	if (cr6.eq) goto loc_82CA8F68;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA8F60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ca8e00
	if (cr0.eq) goto loc_82CA8E00;
loc_82CA8F68:
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca8f8c
	if (cr6.eq) goto loc_82CA8F8C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA8F88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r30.u32);
loc_82CA8F8C:
	// lwz r3,272(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca8fe4
	if (cr6.eq) goto loc_82CA8FE4;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ca8fc0
	if (cr6.eq) goto loc_82CA8FC0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA8FB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ca8e00
	if (cr0.eq) goto loc_82CA8E00;
loc_82CA8FC0:
	// lwz r3,272(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca8fe4
	if (cr6.eq) goto loc_82CA8FE4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA8FE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r30.u32);
loc_82CA8FE4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CA8FE8:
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

__attribute__((alias("__imp__sub_82CA9000"))) PPC_WEAK_FUNC(sub_82CA9000);
PPC_FUNC_IMPL(__imp__sub_82CA9000) {
	PPC_FUNC_PROLOGUE();
	// stw r4,336(r3)
	PPC_STORE_U32(ctx.r3.u32 + 336, ctx.r4.u32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// b 0x82cab920
	sub_82CAB920(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CA900C"))) PPC_WEAK_FUNC(sub_82CA900C);
PPC_FUNC_IMPL(__imp__sub_82CA900C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA9010"))) PPC_WEAK_FUNC(sub_82CA9010);
PPC_FUNC_IMPL(__imp__sub_82CA9010) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,6196(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6196, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9020"))) PPC_WEAK_FUNC(sub_82CA9020);
PPC_FUNC_IMPL(__imp__sub_82CA9020) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,6196
	ctx.r10.s64 = ctx.r10.s64 + 6196;
	// stb r11,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9034"))) PPC_WEAK_FUNC(sub_82CA9034);
PPC_FUNC_IMPL(__imp__sub_82CA9034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA9038"))) PPC_WEAK_FUNC(sub_82CA9038);
PPC_FUNC_IMPL(__imp__sub_82CA9038) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CA9040;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r31,r11,6196
	ctx.r31.s64 = ctx.r11.s64 + 6196;
	// addi r29,r10,6188
	ctx.r29.s64 = ctx.r10.s64 + 6188;
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// stb r10,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r10.u8);
	// mr. r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stb r11,1(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1, ctx.r11.u8);
	// lhz r11,6220(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 6220);
	// beq 0x82ca90a8
	if (cr0.eq) goto loc_82CA90A8;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// extsh. r8,r11
	ctx.r8.s64 = ctx.r11.s16;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// stb r10,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r10.u8);
	// stb r9,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r9.u8);
	// blt 0x82ca90ac
	if (cr0.lt) goto loc_82CA90AC;
	// bl 0x8238e9a0
	ctx.lr = 0x82CA9090;
	sub_8238E9A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ca90a0
	if (cr0.eq) goto loc_82CA90A0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238ea98
	ctx.lr = 0x82CA90A0;
	sub_8238EA98(ctx, base);
loc_82CA90A0:
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,6220(r30)
	PPC_STORE_U16(ctx.r30.u32 + 6220, ctx.r11.u16);
loc_82CA90A8:
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
loc_82CA90AC:
	// lbz r8,0(r29)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x82ca90d4
	if (cr6.eq) goto loc_82CA90D4;
	// addic r11,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r11.s64 = ctx.r9.s64 + -1;
	// stb r10,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r10.u8);
	// li r10,15
	ctx.r10.s64 = 15;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// sth r11,6220(r30)
	PPC_STORE_U16(ctx.r30.u32 + 6220, ctx.r11.u16);
loc_82CA90D4:
	// li r10,0
	ctx.r10.s64 = 0;
	// extsh. r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r10,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r10.u8);
	// blt 0x82ca9108
	if (cr0.lt) goto loc_82CA9108;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// extsh. r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// sth r11,6220(r30)
	PPC_STORE_U16(ctx.r30.u32 + 6220, ctx.r11.u16);
	// bge 0x82ca9108
	if (!cr0.lt) goto loc_82CA9108;
	// bl 0x8238e9a0
	ctx.lr = 0x82CA90F8;
	sub_8238E9A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ca9108
	if (cr0.eq) goto loc_82CA9108;
	// lbz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// bl 0x8238ea98
	ctx.lr = 0x82CA9108;
	sub_8238EA98(ctx, base);
loc_82CA9108:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CA9110"))) PPC_WEAK_FUNC(sub_82CA9110);
PPC_FUNC_IMPL(__imp__sub_82CA9110) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,6196
	ctx.r10.s64 = ctx.r10.s64 + 6196;
	// stb r11,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9124"))) PPC_WEAK_FUNC(sub_82CA9124);
PPC_FUNC_IMPL(__imp__sub_82CA9124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA9128"))) PPC_WEAK_FUNC(sub_82CA9128);
PPC_FUNC_IMPL(__imp__sub_82CA9128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82CA9130;
	__savegprlr_25(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,6196
	ctx.r9.s64 = ctx.r11.s64 + 6196;
	// addi r8,r10,6188
	ctx.r8.s64 = ctx.r10.s64 + 6188;
	// li r10,0
	ctx.r10.s64 = 0;
	// lbz r11,2(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 2);
	// stb r10,2(r9)
	PPC_STORE_U8(ctx.r9.u32 + 2, ctx.r10.u8);
	// mr. r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stb r11,2(r8)
	PPC_STORE_U8(ctx.r8.u32 + 2, ctx.r11.u8);
	// beq 0x82ca9200
	if (cr0.eq) goto loc_82CA9200;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// addi r11,r11,-16176
	ctx.r11.s64 = ctx.r11.s64 + -16176;
	// addi r10,r10,-16172
	ctx.r10.s64 = ctx.r10.s64 + -16172;
	// addi r9,r9,-16168
	ctx.r9.s64 = ctx.r9.s64 + -16168;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stw r9,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// addi r11,r8,-16164
	ctx.r11.s64 = ctx.r8.s64 + -16164;
	// addi r10,r7,-16160
	ctx.r10.s64 = ctx.r7.s64 + -16160;
	// addi r9,r6,-16156
	ctx.r9.s64 = ctx.r6.s64 + -16156;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// addi r8,r4,-16148
	ctx.r8.s64 = ctx.r4.s64 + -16148;
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// lis r31,-32236
	ctx.r31.s64 = -2112618496;
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// addi r11,r5,-16152
	ctx.r11.s64 = ctx.r5.s64 + -16152;
	// addi r10,r3,-16144
	ctx.r10.s64 = ctx.r3.s64 + -16144;
	// addi r9,r31,-16140
	ctx.r9.s64 = ctx.r31.s64 + -16140;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// addi r8,r30,-16136
	ctx.r8.s64 = ctx.r30.s64 + -16136;
	// addi r7,r29,-16132
	ctx.r7.s64 = ctx.r29.s64 + -16132;
	// addi r6,r28,-16128
	ctx.r6.s64 = ctx.r28.s64 + -16128;
	// addi r5,r27,-16124
	ctx.r5.s64 = ctx.r27.s64 + -16124;
	// addi r4,r26,-16120
	ctx.r4.s64 = ctx.r26.s64 + -16120;
	// addi r3,r25,-16116
	ctx.r3.s64 = ctx.r25.s64 + -16116;
	// bl 0x82e10e90
	ctx.lr = 0x82CA9200;
	sub_82E10E90(ctx, base);
loc_82CA9200:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CA9208"))) PPC_WEAK_FUNC(sub_82CA9208);
PPC_FUNC_IMPL(__imp__sub_82CA9208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r8,r9,6196
	ctx.r8.s64 = ctx.r9.s64 + 6196;
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r9,6208(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6208);
	// stb r10,3(r8)
	PPC_STORE_U8(ctx.r8.u32 + 3, ctx.r10.u8);
	// cmpw cr6,r9,r4
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r4.s32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// stw r4,6208(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6208, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9230"))) PPC_WEAK_FUNC(sub_82CA9230);
PPC_FUNC_IMPL(__imp__sub_82CA9230) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,6196
	ctx.r10.s64 = ctx.r10.s64 + 6196;
	// stb r11,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9244"))) PPC_WEAK_FUNC(sub_82CA9244);
PPC_FUNC_IMPL(__imp__sub_82CA9244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA9248"))) PPC_WEAK_FUNC(sub_82CA9248);
PPC_FUNC_IMPL(__imp__sub_82CA9248) {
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
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r6,r11,6196
	ctx.r6.s64 = ctx.r11.s64 + 6196;
	// addi r4,r10,6188
	ctx.r4.s64 = ctx.r10.s64 + 6188;
	// lis r5,-31945
	ctx.r5.s64 = -2093547520;
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// li r7,0
	ctx.r7.s64 = 0;
	// lbz r11,4(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 4);
	// lbz r10,3(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 3);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r9,6208(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 6208);
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
	// lwz r8,6212(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6212);
	// addic r3,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r3.s64 = ctx.r3.s64 + -1;
	// stb r11,4(r4)
	PPC_STORE_U8(ctx.r4.u32 + 4, ctx.r11.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// subfe r3,r3,r3
	temp.u8 = (~ctx.r3.u32 + ctx.r3.u32 < ~ctx.r3.u32) | (~ctx.r3.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r3.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r10,3(r4)
	PPC_STORE_U8(ctx.r4.u32 + 3, ctx.r10.u8);
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// stw r11,6208(r5)
	PPC_STORE_U32(ctx.r5.u32 + 6208, ctx.r11.u32);
	// and r11,r3,r9
	ctx.r11.u64 = ctx.r3.u64 & ctx.r9.u64;
	// subfe r5,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// and r11,r5,r11
	ctx.r11.u64 = ctx.r5.u64 & ctx.r11.u64;
	// stb r10,3(r6)
	PPC_STORE_U8(ctx.r6.u32 + 3, ctx.r10.u8);
	// stb r9,4(r6)
	PPC_STORE_U8(ctx.r6.u32 + 4, ctx.r9.u8);
	// cmpw cr6,r8,r11
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r11.s32, xer);
	// beq cr6,0x82ca92d8
	if (cr6.eq) goto loc_82CA92D8;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,6212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6212, ctx.r11.u32);
loc_82CA92D8:
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ca9370
	if (cr0.eq) goto loc_82CA9370;
	// bl 0x82436eb8
	ctx.lr = 0x82CA92E4;
	sub_82436EB8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ca9370
	if (cr0.eq) goto loc_82CA9370;
	// lwz r11,6212(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6212);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ca9350
	if (cr6.lt) goto loc_82CA9350;
	// beq cr6,0x82ca9348
	if (cr6.eq) goto loc_82CA9348;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ca9340
	if (cr6.lt) goto loc_82CA9340;
	// beq cr6,0x82ca9328
	if (cr6.eq) goto loc_82CA9328;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x82ca9370
	if (!cr6.lt) goto loc_82CA9370;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82437058
	ctx.lr = 0x82CA9320;
	sub_82437058(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82ca9364
	goto loc_82CA9364;
loc_82CA9328:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82437058
	ctx.lr = 0x82CA9338;
	sub_82437058(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// b 0x82ca9364
	goto loc_82CA9364;
loc_82CA9340:
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82ca9354
	goto loc_82CA9354;
loc_82CA9348:
	// li r5,2
	ctx.r5.s64 = 2;
	// b 0x82ca9354
	goto loc_82CA9354;
loc_82CA9350:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82CA9354:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82437058
	ctx.lr = 0x82CA9360;
	sub_82437058(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
loc_82CA9364:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82437058
	ctx.lr = 0x82CA9370;
	sub_82437058(ctx, base);
loc_82CA9370:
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

__attribute__((alias("__imp__sub_82CA9388"))) PPC_WEAK_FUNC(sub_82CA9388);
PPC_FUNC_IMPL(__imp__sub_82CA9388) {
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
	// lbz r11,310(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 310);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82ca93b8
	if (!cr6.eq) goto loc_82CA93B8;
	// bl 0x82cb4018
	ctx.lr = 0x82CA93B4;
	sub_82CB4018(ctx, base);
	// stb r30,302(r31)
	PPC_STORE_U8(ctx.r31.u32 + 302, ctx.r30.u8);
loc_82CA93B8:
	// stb r30,310(r31)
	PPC_STORE_U8(ctx.r31.u32 + 310, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_82CA93D4"))) PPC_WEAK_FUNC(sub_82CA93D4);
PPC_FUNC_IMPL(__imp__sub_82CA93D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA93D8"))) PPC_WEAK_FUNC(sub_82CA93D8);
PPC_FUNC_IMPL(__imp__sub_82CA93D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CA93E0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,301(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 301);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ca9430
	if (cr6.lt) goto loc_82CA9430;
	// beq cr6,0x82ca9408
	if (cr6.eq) goto loc_82CA9408;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ca94c0
	goto loc_82CA94C0;
loc_82CA9408:
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ca9420
	if (cr6.eq) goto loc_82CA9420;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ca94c4
	if (!cr6.eq) goto loc_82CA94C4;
loc_82CA9420:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,301(r31)
	PPC_STORE_U8(ctx.r31.u32 + 301, ctx.r11.u8);
	// b 0x82ca94c8
	goto loc_82CA94C8;
loc_82CA9430:
	// lwz r3,256(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca9464
	if (cr6.eq) goto loc_82CA9464;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ca94c4
	if (!cr6.eq) goto loc_82CA94C4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA945C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
loc_82CA9464:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA9478;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ca948c
	if (cr0.eq) goto loc_82CA948C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CA948C;
	sub_821B1B88(ctx, base);
loc_82CA948C:
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x821b0058
	ctx.lr = 0x82CA9494;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ca94b0
	if (cr0.eq) goto loc_82CA94B0;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82cc3988
	ctx.lr = 0x82CA94AC;
	sub_82CC3988(ctx, base);
	// b 0x82ca94b4
	goto loc_82CA94B4;
loc_82CA94B0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CA94B4:
	// lbz r11,301(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 301);
	// stw r3,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r3.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82CA94C0:
	// stb r11,301(r31)
	PPC_STORE_U8(ctx.r31.u32 + 301, ctx.r11.u8);
loc_82CA94C4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CA94C8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CA94D0"))) PPC_WEAK_FUNC(sub_82CA94D0);
PPC_FUNC_IMPL(__imp__sub_82CA94D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82CA94F8"))) PPC_WEAK_FUNC(sub_82CA94F8);
PPC_FUNC_IMPL(__imp__sub_82CA94F8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA94FC"))) PPC_WEAK_FUNC(sub_82CA94FC);
PPC_FUNC_IMPL(__imp__sub_82CA94FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA9500"))) PPC_WEAK_FUNC(sub_82CA9500);
PPC_FUNC_IMPL(__imp__sub_82CA9500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,256(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82cc3ae8
	sub_82CC3AE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CA9510"))) PPC_WEAK_FUNC(sub_82CA9510);
PPC_FUNC_IMPL(__imp__sub_82CA9510) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9514"))) PPC_WEAK_FUNC(sub_82CA9514);
PPC_FUNC_IMPL(__imp__sub_82CA9514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA9518"))) PPC_WEAK_FUNC(sub_82CA9518);
PPC_FUNC_IMPL(__imp__sub_82CA9518) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82CA9540"))) PPC_WEAK_FUNC(sub_82CA9540);
PPC_FUNC_IMPL(__imp__sub_82CA9540) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9544"))) PPC_WEAK_FUNC(sub_82CA9544);
PPC_FUNC_IMPL(__imp__sub_82CA9544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA9548"))) PPC_WEAK_FUNC(sub_82CA9548);
PPC_FUNC_IMPL(__imp__sub_82CA9548) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lbz r11,304(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 304);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ca95a0
	if (cr6.lt) goto loc_82CA95A0;
	// beq cr6,0x82ca9578
	if (cr6.eq) goto loc_82CA9578;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ca9628
	goto loc_82CA9628;
loc_82CA9578:
	// lwz r11,264(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ca9590
	if (cr6.eq) goto loc_82CA9590;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ca962c
	if (!cr6.eq) goto loc_82CA962C;
loc_82CA9590:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,304(r31)
	PPC_STORE_U8(ctx.r31.u32 + 304, ctx.r11.u8);
	// b 0x82ca9630
	goto loc_82CA9630;
loc_82CA95A0:
	// lwz r3,264(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca95d4
	if (cr6.eq) goto loc_82CA95D4;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ca962c
	if (!cr6.eq) goto loc_82CA962C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA95CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
loc_82CA95D4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,188(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 188);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA95E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ca95fc
	if (cr0.eq) goto loc_82CA95FC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CA95FC;
	sub_821B1B88(ctx, base);
loc_82CA95FC:
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x821b0058
	ctx.lr = 0x82CA9604;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ca9618
	if (cr0.eq) goto loc_82CA9618;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82cc3b38
	ctx.lr = 0x82CA9614;
	sub_82CC3B38(ctx, base);
	// b 0x82ca961c
	goto loc_82CA961C;
loc_82CA9618:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CA961C:
	// lbz r11,304(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 304);
	// stw r3,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r3.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82CA9628:
	// stb r11,304(r31)
	PPC_STORE_U8(ctx.r31.u32 + 304, ctx.r11.u8);
loc_82CA962C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CA9630:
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

__attribute__((alias("__imp__sub_82CA9648"))) PPC_WEAK_FUNC(sub_82CA9648);
PPC_FUNC_IMPL(__imp__sub_82CA9648) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lbz r11,305(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 305);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ca96d4
	if (cr6.lt) goto loc_82CA96D4;
	// beq cr6,0x82ca9678
	if (cr6.eq) goto loc_82CA9678;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ca9770
	goto loc_82CA9770;
loc_82CA9678:
	// lwz r3,268(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca96c4
	if (cr6.eq) goto loc_82CA96C4;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ca96c4
	if (cr6.eq) goto loc_82CA96C4;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ca9774
	if (cr0.eq) goto loc_82CA9774;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ca9774
	if (cr0.eq) goto loc_82CA9774;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA96C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82ca9774
	goto loc_82CA9774;
loc_82CA96C4:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,305(r31)
	PPC_STORE_U8(ctx.r31.u32 + 305, ctx.r11.u8);
	// b 0x82ca9778
	goto loc_82CA9778;
loc_82CA96D4:
	// lwz r3,268(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca9708
	if (cr6.eq) goto loc_82CA9708;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ca9774
	if (!cr6.eq) goto loc_82CA9774;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA9700;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
loc_82CA9708:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,196(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 196);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA971C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ca9744
	if (cr0.eq) goto loc_82CA9744;
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ca9738
	if (cr0.eq) goto loc_82CA9738;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,249(r30)
	PPC_STORE_U8(ctx.r30.u32 + 249, ctx.r11.u8);
loc_82CA9738:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CA9744;
	sub_821B1B88(ctx, base);
loc_82CA9744:
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x821b0058
	ctx.lr = 0x82CA974C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ca9760
	if (cr0.eq) goto loc_82CA9760;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82cc3d60
	ctx.lr = 0x82CA975C;
	sub_82CC3D60(ctx, base);
	// b 0x82ca9764
	goto loc_82CA9764;
loc_82CA9760:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CA9764:
	// lbz r11,305(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 305);
	// stw r3,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r3.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82CA9770:
	// stb r11,305(r31)
	PPC_STORE_U8(ctx.r31.u32 + 305, ctx.r11.u8);
loc_82CA9774:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CA9778:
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

__attribute__((alias("__imp__sub_82CA9790"))) PPC_WEAK_FUNC(sub_82CA9790);
PPC_FUNC_IMPL(__imp__sub_82CA9790) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CA9798;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,303(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 303);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ca97e4
	if (cr6.lt) goto loc_82CA97E4;
	// beq cr6,0x82ca97bc
	if (cr6.eq) goto loc_82CA97BC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ca9870
	goto loc_82CA9870;
loc_82CA97BC:
	// lwz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ca97d4
	if (cr6.eq) goto loc_82CA97D4;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ca9874
	if (!cr6.eq) goto loc_82CA9874;
loc_82CA97D4:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,303(r31)
	PPC_STORE_U8(ctx.r31.u32 + 303, ctx.r11.u8);
	// b 0x82ca9878
	goto loc_82CA9878;
loc_82CA97E4:
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca9818
	if (cr6.eq) goto loc_82CA9818;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ca9874
	if (!cr6.eq) goto loc_82CA9874;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA9810;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
loc_82CA9818:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,200(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 200);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA982C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ca9840
	if (cr0.eq) goto loc_82CA9840;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CA9840;
	sub_821B1B88(ctx, base);
loc_82CA9840:
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x821b0058
	ctx.lr = 0x82CA9848;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ca9860
	if (cr0.eq) goto loc_82CA9860;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82cc3bd0
	ctx.lr = 0x82CA985C;
	sub_82CC3BD0(ctx, base);
	// b 0x82ca9864
	goto loc_82CA9864;
loc_82CA9860:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CA9864:
	// lbz r11,303(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 303);
	// stw r3,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r3.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82CA9870:
	// stb r11,303(r31)
	PPC_STORE_U8(ctx.r31.u32 + 303, ctx.r11.u8);
loc_82CA9874:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CA9878:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CA9880"))) PPC_WEAK_FUNC(sub_82CA9880);
PPC_FUNC_IMPL(__imp__sub_82CA9880) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lbz r11,307(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 307);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ca98d8
	if (cr6.lt) goto loc_82CA98D8;
	// beq cr6,0x82ca98b0
	if (cr6.eq) goto loc_82CA98B0;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ca9960
	goto loc_82CA9960;
loc_82CA98B0:
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ca98c8
	if (cr6.eq) goto loc_82CA98C8;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ca9964
	if (!cr6.eq) goto loc_82CA9964;
loc_82CA98C8:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,307(r31)
	PPC_STORE_U8(ctx.r31.u32 + 307, ctx.r11.u8);
	// b 0x82ca9968
	goto loc_82CA9968;
loc_82CA98D8:
	// lwz r3,272(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca990c
	if (cr6.eq) goto loc_82CA990C;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ca9964
	if (!cr6.eq) goto loc_82CA9964;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA9904;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
loc_82CA990C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,204(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 204);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA9920;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ca9934
	if (cr0.eq) goto loc_82CA9934;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CA9934;
	sub_821B1B88(ctx, base);
loc_82CA9934:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CA993C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ca9950
	if (cr0.eq) goto loc_82CA9950;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82cc3c78
	ctx.lr = 0x82CA994C;
	sub_82CC3C78(ctx, base);
	// b 0x82ca9954
	goto loc_82CA9954;
loc_82CA9950:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CA9954:
	// lbz r11,307(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 307);
	// stw r3,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r3.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82CA9960:
	// stb r11,307(r31)
	PPC_STORE_U8(ctx.r31.u32 + 307, ctx.r11.u8);
loc_82CA9964:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CA9968:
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

__attribute__((alias("__imp__sub_82CA9980"))) PPC_WEAK_FUNC(sub_82CA9980);
PPC_FUNC_IMPL(__imp__sub_82CA9980) {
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
	// lbz r11,302(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 302);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ca99d4
	if (cr6.lt) goto loc_82CA99D4;
	// beq cr6,0x82ca99b4
	if (cr6.eq) goto loc_82CA99B4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ca9a18
	goto loc_82CA9A18;
loc_82CA99B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb3ff0
	ctx.lr = 0x82CA99BC;
	sub_82CB3FF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ca9a1c
	if (cr0.eq) goto loc_82CA9A1C;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,302(r31)
	PPC_STORE_U8(ctx.r31.u32 + 302, ctx.r11.u8);
	// b 0x82ca9a20
	goto loc_82CA9A20;
loc_82CA99D4:
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// beq cr6,0x82ca9a10
	if (cr6.eq) goto loc_82CA9A10;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a30
	ctx.lr = 0x82CA99FC;
	sub_82CB4A30(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,7428(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7428);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ca9a10
	if (cr6.eq) goto loc_82CA9A10;
	// stb r30,1692(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1692, ctx.r30.u8);
loc_82CA9A10:
	// lbz r11,302(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 302);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82CA9A18:
	// stb r11,302(r31)
	PPC_STORE_U8(ctx.r31.u32 + 302, ctx.r11.u8);
loc_82CA9A1C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CA9A20:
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

__attribute__((alias("__imp__sub_82CA9A38"))) PPC_WEAK_FUNC(sub_82CA9A38);
PPC_FUNC_IMPL(__imp__sub_82CA9A38) {
	PPC_FUNC_PROLOGUE();
	// b 0x82c9d020
	sub_82C9D020(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CA9A3C"))) PPC_WEAK_FUNC(sub_82CA9A3C);
PPC_FUNC_IMPL(__imp__sub_82CA9A3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA9A40"))) PPC_WEAK_FUNC(sub_82CA9A40);
PPC_FUNC_IMPL(__imp__sub_82CA9A40) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,276(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 276);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9A48"))) PPC_WEAK_FUNC(sub_82CA9A48);
PPC_FUNC_IMPL(__imp__sub_82CA9A48) {
	PPC_FUNC_PROLOGUE();
	// stw r4,276(r3)
	PPC_STORE_U32(ctx.r3.u32 + 276, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9A50"))) PPC_WEAK_FUNC(sub_82CA9A50);
PPC_FUNC_IMPL(__imp__sub_82CA9A50) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6164);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ca9a7c
	if (cr6.eq) goto loc_82CA9A7C;
	// bl 0x82c9ce08
	ctx.lr = 0x82CA9A70;
	sub_82C9CE08(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82ca9a80
	if (cr6.eq) goto loc_82CA9A80;
loc_82CA9A7C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CA9A80:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9A94"))) PPC_WEAK_FUNC(sub_82CA9A94);
PPC_FUNC_IMPL(__imp__sub_82CA9A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA9A98"))) PPC_WEAK_FUNC(sub_82CA9A98);
PPC_FUNC_IMPL(__imp__sub_82CA9A98) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6164(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6164);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ca9ac4
	if (cr0.eq) goto loc_82CA9AC4;
	// bl 0x82c9ce78
	ctx.lr = 0x82CA9AB8;
	sub_82C9CE78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ca9ac8
	if (!cr0.eq) goto loc_82CA9AC8;
loc_82CA9AC4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CA9AC8:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9ADC"))) PPC_WEAK_FUNC(sub_82CA9ADC);
PPC_FUNC_IMPL(__imp__sub_82CA9ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA9AE0"))) PPC_WEAK_FUNC(sub_82CA9AE0);
PPC_FUNC_IMPL(__imp__sub_82CA9AE0) {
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
	// lwz r11,6164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6164);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ca9b14
	if (cr0.eq) goto loc_82CA9B14;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82c9ce90
	ctx.lr = 0x82CA9B08;
	sub_82C9CE90(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82ca9b18
	if (cr6.eq) goto loc_82CA9B18;
loc_82CA9B14:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CA9B18:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9B2C"))) PPC_WEAK_FUNC(sub_82CA9B2C);
PPC_FUNC_IMPL(__imp__sub_82CA9B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA9B30"))) PPC_WEAK_FUNC(sub_82CA9B30);
PPC_FUNC_IMPL(__imp__sub_82CA9B30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6164(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6164);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// b 0x82c9d390
	sub_82C9D390(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CA9B44"))) PPC_WEAK_FUNC(sub_82CA9B44);
PPC_FUNC_IMPL(__imp__sub_82CA9B44) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9B48"))) PPC_WEAK_FUNC(sub_82CA9B48);
PPC_FUNC_IMPL(__imp__sub_82CA9B48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6164(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6164);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// b 0x82c9d1b8
	sub_82C9D1B8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CA9B5C"))) PPC_WEAK_FUNC(sub_82CA9B5C);
PPC_FUNC_IMPL(__imp__sub_82CA9B5C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9B60"))) PPC_WEAK_FUNC(sub_82CA9B60);
PPC_FUNC_IMPL(__imp__sub_82CA9B60) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,292(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 292);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9B74"))) PPC_WEAK_FUNC(sub_82CA9B74);
PPC_FUNC_IMPL(__imp__sub_82CA9B74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA9B78"))) PPC_WEAK_FUNC(sub_82CA9B78);
PPC_FUNC_IMPL(__imp__sub_82CA9B78) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,315(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 315);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9B80"))) PPC_WEAK_FUNC(sub_82CA9B80);
PPC_FUNC_IMPL(__imp__sub_82CA9B80) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,321(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 321);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9B88"))) PPC_WEAK_FUNC(sub_82CA9B88);
PPC_FUNC_IMPL(__imp__sub_82CA9B88) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,322(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 322);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9B90"))) PPC_WEAK_FUNC(sub_82CA9B90);
PPC_FUNC_IMPL(__imp__sub_82CA9B90) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,318(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 318);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9B98"))) PPC_WEAK_FUNC(sub_82CA9B98);
PPC_FUNC_IMPL(__imp__sub_82CA9B98) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,319(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 319);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9BA0"))) PPC_WEAK_FUNC(sub_82CA9BA0);
PPC_FUNC_IMPL(__imp__sub_82CA9BA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// stw r4,6204(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6204, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9BAC"))) PPC_WEAK_FUNC(sub_82CA9BAC);
PPC_FUNC_IMPL(__imp__sub_82CA9BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA9BB0"))) PPC_WEAK_FUNC(sub_82CA9BB0);
PPC_FUNC_IMPL(__imp__sub_82CA9BB0) {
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
	// lwz r11,6204(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6204);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ca9c00
	if (cr6.eq) goto loc_82CA9C00;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ca9be0
	if (cr6.eq) goto loc_82CA9BE0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82ca9be4
	if (!cr6.eq) goto loc_82CA9BE4;
loc_82CA9BE0:
	// bl 0x82cac4e8
	ctx.lr = 0x82CA9BE4;
	sub_82CAC4E8(ctx, base);
loc_82CA9BE4:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6164(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6164);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ca9bf8
	if (cr0.eq) goto loc_82CA9BF8;
	// bl 0x82c9d1b8
	ctx.lr = 0x82CA9BF8;
	sub_82C9D1B8(ctx, base);
loc_82CA9BF8:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,6204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6204, ctx.r11.u32);
loc_82CA9C00:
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

__attribute__((alias("__imp__sub_82CA9C14"))) PPC_WEAK_FUNC(sub_82CA9C14);
PPC_FUNC_IMPL(__imp__sub_82CA9C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA9C18"))) PPC_WEAK_FUNC(sub_82CA9C18);
PPC_FUNC_IMPL(__imp__sub_82CA9C18) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6204(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6204);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9C24"))) PPC_WEAK_FUNC(sub_82CA9C24);
PPC_FUNC_IMPL(__imp__sub_82CA9C24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA9C28"))) PPC_WEAK_FUNC(sub_82CA9C28);
PPC_FUNC_IMPL(__imp__sub_82CA9C28) {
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
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ca9c80
	if (cr0.eq) goto loc_82CA9C80;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6204(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6204);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ca9c5c
	if (cr6.eq) goto loc_82CA9C5C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82ca9c80
	if (!cr6.eq) goto loc_82CA9C80;
loc_82CA9C5C:
	// lis r5,507
	ctx.r5.s64 = 33226752;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r5,r5,210
	ctx.r5.u64 = ctx.r5.u64 | 210;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a30
	ctx.lr = 0x82CA9C80;
	sub_82CB4A30(ctx, base);
loc_82CA9C80:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9bb0
	ctx.lr = 0x82CA9C88;
	sub_82CA9BB0(ctx, base);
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

__attribute__((alias("__imp__sub_82CA9C9C"))) PPC_WEAK_FUNC(sub_82CA9C9C);
PPC_FUNC_IMPL(__imp__sub_82CA9C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA9CA0"))) PPC_WEAK_FUNC(sub_82CA9CA0);
PPC_FUNC_IMPL(__imp__sub_82CA9CA0) {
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
	// bl 0x821b3b10
	ctx.lr = 0x82CA9CB0;
	sub_821B3B10(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ca9cd4
	if (cr0.eq) goto loc_82CA9CD4;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ca9cd4
	if (cr0.eq) goto loc_82CA9CD4;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82ca9cd4
	if (!cr6.eq) goto loc_82CA9CD4;
	// bl 0x821b3b20
	ctx.lr = 0x82CA9CD4;
	sub_821B3B20(ctx, base);
loc_82CA9CD4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9CE4"))) PPC_WEAK_FUNC(sub_82CA9CE4);
PPC_FUNC_IMPL(__imp__sub_82CA9CE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA9CE8"))) PPC_WEAK_FUNC(sub_82CA9CE8);
PPC_FUNC_IMPL(__imp__sub_82CA9CE8) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,319(r3)
	PPC_STORE_U8(ctx.r3.u32 + 319, ctx.r11.u8);
	// stw r11,292(r3)
	PPC_STORE_U32(ctx.r3.u32 + 292, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CA9CF8"))) PPC_WEAK_FUNC(sub_82CA9CF8);
PPC_FUNC_IMPL(__imp__sub_82CA9CF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CA9D00;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r3,340
	ctx.r30.s64 = ctx.r3.s64 + 340;
loc_82CA9D10:
	// stw r29,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r29.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8240d800
	ctx.lr = 0x82CA9D24;
	sub_8240D800(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,12
	ctx.r30.s64 = ctx.r30.s64 + 12;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// blt cr6,0x82ca9d10
	if (cr6.lt) goto loc_82CA9D10;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CA9D3C"))) PPC_WEAK_FUNC(sub_82CA9D3C);
PPC_FUNC_IMPL(__imp__sub_82CA9D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA9D40"))) PPC_WEAK_FUNC(sub_82CA9D40);
PPC_FUNC_IMPL(__imp__sub_82CA9D40) {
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
	// addi r30,r3,340
	ctx.r30.s64 = ctx.r3.s64 + 340;
	// li r31,4
	ctx.r31.s64 = 4;
loc_82CA9D5C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8240d878
	ctx.lr = 0x82CA9D64;
	sub_8240D878(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,12
	ctx.r30.s64 = ctx.r30.s64 + 12;
	// bne 0x82ca9d5c
	if (!cr0.eq) goto loc_82CA9D5C;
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

__attribute__((alias("__imp__sub_82CA9D88"))) PPC_WEAK_FUNC(sub_82CA9D88);
PPC_FUNC_IMPL(__imp__sub_82CA9D88) {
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
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82ca9dac
	if (cr6.eq) goto loc_82CA9DAC;
	// bl 0x824164b8
	ctx.lr = 0x82CA9DAC;
	sub_824164B8(ctx, base);
loc_82CA9DAC:
	// lbz r11,280(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ca9dc0
	if (cr0.eq) goto loc_82CA9DC0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9bb0
	ctx.lr = 0x82CA9DC0;
	sub_82CA9BB0(ctx, base);
loc_82CA9DC0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8233d6b8
	ctx.lr = 0x82CA9DC8;
	sub_8233D6B8(ctx, base);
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

__attribute__((alias("__imp__sub_82CA9DDC"))) PPC_WEAK_FUNC(sub_82CA9DDC);
PPC_FUNC_IMPL(__imp__sub_82CA9DDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CA9DE0"))) PPC_WEAK_FUNC(sub_82CA9DE0);
PPC_FUNC_IMPL(__imp__sub_82CA9DE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r11,288(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ca9e24
	if (cr6.lt) goto loc_82CA9E24;
	// beq cr6,0x82ca9e5c
	if (cr6.eq) goto loc_82CA9E5C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ca9f44
	if (cr6.lt) goto loc_82CA9F44;
	// beq cr6,0x82ca9f4c
	if (cr6.eq) goto loc_82CA9F4C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,288(r3)
	PPC_STORE_U32(ctx.r3.u32 + 288, ctx.r11.u32);
	// b 0x82ca9e40
	goto loc_82CA9E40;
loc_82CA9E24:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA9E38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ca9e48
	if (!cr0.eq) goto loc_82CA9E48;
loc_82CA9E40:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ca9f50
	goto loc_82CA9F50;
loc_82CA9E48:
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r9,1
	ctx.r9.s64 = 1;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r9,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r9.u32);
	// stw r30,6216(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6216, ctx.r30.u32);
loc_82CA9E5C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9d40
	ctx.lr = 0x82CA9E64;
	sub_82CA9D40(ctx, base);
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca9e88
	if (cr6.eq) goto loc_82CA9E88;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA9E84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
loc_82CA9E88:
	// lwz r3,256(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca9eac
	if (cr6.eq) goto loc_82CA9EAC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA9EA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r30.u32);
loc_82CA9EAC:
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca9ed0
	if (cr6.eq) goto loc_82CA9ED0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA9ECC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r30.u32);
loc_82CA9ED0:
	// lwz r3,264(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca9ef4
	if (cr6.eq) goto loc_82CA9EF4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA9EF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
loc_82CA9EF4:
	// lwz r3,268(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca9f18
	if (cr6.eq) goto loc_82CA9F18;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA9F14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r30.u32);
loc_82CA9F18:
	// lwz r3,272(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca9f3c
	if (cr6.eq) goto loc_82CA9F3C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA9F38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r30.u32);
loc_82CA9F3C:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r11.u32);
loc_82CA9F44:
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r11.u32);
loc_82CA9F4C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CA9F50:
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

__attribute__((alias("__imp__sub_82CA9F68"))) PPC_WEAK_FUNC(sub_82CA9F68);
PPC_FUNC_IMPL(__imp__sub_82CA9F68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CA9F70;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,300(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 300);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ca9fc0
	if (cr6.lt) goto loc_82CA9FC0;
	// beq cr6,0x82ca9f98
	if (cr6.eq) goto loc_82CA9F98;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82caa07c
	goto loc_82CAA07C;
loc_82CA9F98:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ca9fb0
	if (cr6.eq) goto loc_82CA9FB0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82caa080
	if (!cr6.eq) goto loc_82CAA080;
loc_82CA9FB0:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,300(r31)
	PPC_STORE_U8(ctx.r31.u32 + 300, ctx.r11.u8);
	// b 0x82caa084
	goto loc_82CAA084;
loc_82CA9FC0:
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ca9ff4
	if (cr6.eq) goto loc_82CA9FF4;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82caa080
	if (!cr6.eq) goto loc_82CAA080;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CA9FEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82CA9FF4:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caa020
	if (cr0.eq) goto loc_82CAA020;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6164(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6164);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82caa014
	if (!cr0.eq) goto loc_82CAA014;
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x82caa030
	goto loc_82CAA030;
loc_82CAA014:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82c9d1f8
	ctx.lr = 0x82CAA01C;
	sub_82C9D1F8(ctx, base);
	// b 0x82caa02c
	goto loc_82CAA02C;
loc_82CAA020:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9d020
	ctx.lr = 0x82CAA02C;
	sub_82C9D020(ctx, base);
loc_82CAA02C:
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82CAA030:
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne 0x82caa040
	if (!cr0.eq) goto loc_82CAA040;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82caa084
	goto loc_82CAA084;
loc_82CAA040:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CAA04C;
	sub_821B1B88(ctx, base);
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x821b0058
	ctx.lr = 0x82CAA054;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82caa06c
	if (cr0.eq) goto loc_82CAA06C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r5,276(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 276);
	// bl 0x82cc3918
	ctx.lr = 0x82CAA068;
	sub_82CC3918(ctx, base);
	// b 0x82caa070
	goto loc_82CAA070;
loc_82CAA06C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CAA070:
	// lbz r11,300(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 300);
	// stw r3,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r3.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82CAA07C:
	// stb r11,300(r31)
	PPC_STORE_U8(ctx.r31.u32 + 300, ctx.r11.u8);
loc_82CAA080:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CAA084:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAA08C"))) PPC_WEAK_FUNC(sub_82CAA08C);
PPC_FUNC_IMPL(__imp__sub_82CAA08C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAA090"))) PPC_WEAK_FUNC(sub_82CAA090);
PPC_FUNC_IMPL(__imp__sub_82CAA090) {
	PPC_FUNC_PROLOGUE();
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82ca9f68
	sub_82CA9F68(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAA09C"))) PPC_WEAK_FUNC(sub_82CAA09C);
PPC_FUNC_IMPL(__imp__sub_82CAA09C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAA0A0"))) PPC_WEAK_FUNC(sub_82CAA0A0);
PPC_FUNC_IMPL(__imp__sub_82CAA0A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CAA0A8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82ca93d8
	ctx.lr = 0x82CAA0C8;
	sub_82CA93D8(ctx, base);
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caa0d8
	if (cr0.eq) goto loc_82CAA0D8;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caa138
	if (cr0.eq) goto loc_82CAA138;
loc_82CAA0D8:
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caa0f8
	if (cr6.eq) goto loc_82CAA0F8;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82caa0fc
	if (cr6.eq) goto loc_82CAA0FC;
loc_82CAA0F8:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_82CAA0FC:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82caa10c
	if (cr0.eq) goto loc_82CAA10C;
	// stb r30,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r30.u8);
	// b 0x82caa134
	goto loc_82CAA134;
loc_82CAA10C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caa124
	if (cr6.eq) goto loc_82CAA124;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82caa128
	if (cr6.eq) goto loc_82CAA128;
loc_82CAA124:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82CAA128:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caa138
	if (cr0.eq) goto loc_82CAA138;
	// stb r29,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r29.u8);
loc_82CAA134:
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
loc_82CAA138:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAA140"))) PPC_WEAK_FUNC(sub_82CAA140);
PPC_FUNC_IMPL(__imp__sub_82CAA140) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CAA148;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82ca9548
	ctx.lr = 0x82CAA15C;
	sub_82CA9548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82caa16c
	if (!cr0.eq) goto loc_82CAA16C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82caa1cc
	goto loc_82CAA1CC;
loc_82CAA16C:
	// lwz r11,264(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caa18c
	if (cr6.eq) goto loc_82CAA18C;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82caa190
	if (cr6.eq) goto loc_82CAA190;
loc_82CAA18C:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_82CAA190:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82caa1a0
	if (cr0.eq) goto loc_82CAA1A0;
	// stb r30,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r30.u8);
	// b 0x82caa1c4
	goto loc_82CAA1C4;
loc_82CAA1A0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caa1b8
	if (cr6.eq) goto loc_82CAA1B8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82caa1bc
	if (cr6.eq) goto loc_82CAA1BC;
loc_82CAA1B8:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82CAA1BC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r29,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r29.u8);
loc_82CAA1C4:
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CAA1CC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAA1D4"))) PPC_WEAK_FUNC(sub_82CAA1D4);
PPC_FUNC_IMPL(__imp__sub_82CAA1D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAA1D8"))) PPC_WEAK_FUNC(sub_82CAA1D8);
PPC_FUNC_IMPL(__imp__sub_82CAA1D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CAA1E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82ca9790
	ctx.lr = 0x82CAA1F8;
	sub_82CA9790(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82caa208
	if (!cr0.eq) goto loc_82CAA208;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82caa268
	goto loc_82CAA268;
loc_82CAA208:
	// lwz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caa228
	if (cr6.eq) goto loc_82CAA228;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82caa22c
	if (cr6.eq) goto loc_82CAA22C;
loc_82CAA228:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_82CAA22C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82caa23c
	if (cr0.eq) goto loc_82CAA23C;
	// stb r30,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r30.u8);
	// b 0x82caa260
	goto loc_82CAA260;
loc_82CAA23C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caa254
	if (cr6.eq) goto loc_82CAA254;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82caa258
	if (cr6.eq) goto loc_82CAA258;
loc_82CAA254:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82CAA258:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r29,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r29.u8);
loc_82CAA260:
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CAA268:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAA270"))) PPC_WEAK_FUNC(sub_82CAA270);
PPC_FUNC_IMPL(__imp__sub_82CAA270) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca9790
	ctx.lr = 0x82CAA294;
	sub_82CA9790(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82caa2a4
	if (!cr0.eq) goto loc_82CAA2A4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82caa2b4
	goto loc_82CAA2B4;
loc_82CAA2A4:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r30,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r30.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82CAA2B4:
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

__attribute__((alias("__imp__sub_82CAA2CC"))) PPC_WEAK_FUNC(sub_82CAA2CC);
PPC_FUNC_IMPL(__imp__sub_82CAA2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAA2D0"))) PPC_WEAK_FUNC(sub_82CAA2D0);
PPC_FUNC_IMPL(__imp__sub_82CAA2D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CAA2D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82ca9880
	ctx.lr = 0x82CAA2EC;
	sub_82CA9880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82caa2fc
	if (!cr0.eq) goto loc_82CAA2FC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82caa360
	goto loc_82CAA360;
loc_82CAA2FC:
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caa31c
	if (cr6.eq) goto loc_82CAA31C;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82caa320
	if (cr6.eq) goto loc_82CAA320;
loc_82CAA31C:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_82CAA320:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82caa330
	if (cr0.eq) goto loc_82CAA330;
	// stb r30,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r30.u8);
	// b 0x82caa358
	goto loc_82CAA358;
loc_82CAA330:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caa348
	if (cr6.eq) goto loc_82CAA348;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82caa34c
	if (cr6.eq) goto loc_82CAA34C;
loc_82CAA348:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82CAA34C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caa35c
	if (cr0.eq) goto loc_82CAA35C;
	// stb r29,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r29.u8);
loc_82CAA358:
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
loc_82CAA35C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CAA360:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAA368"))) PPC_WEAK_FUNC(sub_82CAA368);
PPC_FUNC_IMPL(__imp__sub_82CAA368) {
	PPC_FUNC_PROLOGUE();
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2101
	ctx.r4.s64 = 2101;
	// b 0x82ca9f68
	sub_82CA9F68(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAA374"))) PPC_WEAK_FUNC(sub_82CAA374);
PPC_FUNC_IMPL(__imp__sub_82CAA374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAA378"))) PPC_WEAK_FUNC(sub_82CAA378);
PPC_FUNC_IMPL(__imp__sub_82CAA378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r10,6204(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6204);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82caa3a0
	if (cr6.eq) goto loc_82CAA3A0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r4,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r4.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r10.u8);
	// blr 
	return;
loc_82CAA3A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAA3A8"))) PPC_WEAK_FUNC(sub_82CAA3A8);
PPC_FUNC_IMPL(__imp__sub_82CAA3A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lbz r11,312(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 312);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82caa3e4
	if (cr6.lt) goto loc_82CAA3E4;
	// beq cr6,0x82caa430
	if (cr6.eq) goto loc_82CAA430;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82caa458
	if (cr6.lt) goto loc_82CAA458;
	// beq cr6,0x82caa478
	if (cr6.eq) goto loc_82CAA478;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,312(r3)
	PPC_STORE_U8(ctx.r3.u32 + 312, ctx.r11.u8);
	// b 0x82caa49c
	goto loc_82CAA49C;
loc_82CAA3E4:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caa424
	if (cr6.eq) goto loc_82CAA424;
	// lbz r10,300(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 300);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82caa418
	if (cr0.eq) goto loc_82CAA418;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,16(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9f68
	ctx.lr = 0x82CAA40C;
	sub_82CA9F68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caa49c
	if (cr0.eq) goto loc_82CAA49C;
	// b 0x82caa424
	goto loc_82CAA424;
loc_82CAA418:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82caa49c
	if (!cr6.eq) goto loc_82CAA49C;
loc_82CAA424:
	// lbz r11,312(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 312);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,312(r31)
	PPC_STORE_U8(ctx.r31.u32 + 312, ctx.r11.u8);
loc_82CAA430:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAA444;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caa49c
	if (cr0.eq) goto loc_82CAA49C;
	// lbz r11,312(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 312);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,312(r31)
	PPC_STORE_U8(ctx.r31.u32 + 312, ctx.r11.u8);
loc_82CAA458:
	// lbz r11,315(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 315);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82caa490
	if (cr0.eq) goto loc_82CAA490;
	// bl 0x82cb4018
	ctx.lr = 0x82CAA46C;
	sub_82CB4018(ctx, base);
loc_82CAA46C:
	// lbz r11,312(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 312);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,312(r31)
	PPC_STORE_U8(ctx.r31.u32 + 312, ctx.r11.u8);
loc_82CAA478:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CAA47C:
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
loc_82CAA490:
	// bl 0x82cb3ff0
	ctx.lr = 0x82CAA494;
	sub_82CB3FF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82caa46c
	if (!cr0.eq) goto loc_82CAA46C;
loc_82CAA49C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82caa47c
	goto loc_82CAA47C;
}

__attribute__((alias("__imp__sub_82CAA4A4"))) PPC_WEAK_FUNC(sub_82CAA4A4);
PPC_FUNC_IMPL(__imp__sub_82CAA4A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAA4A8"))) PPC_WEAK_FUNC(sub_82CAA4A8);
PPC_FUNC_IMPL(__imp__sub_82CAA4A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CAA4B0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,6228(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6228);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caa4d4
	if (cr6.eq) goto loc_82CAA4D4;
	// lbz r11,95(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 95);
	// b 0x82caa4d8
	goto loc_82CAA4D8;
loc_82CAA4D4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CAA4D8:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// addi r30,r11,31612
	ctx.r30.s64 = ctx.r11.s64 + 31612;
	// bne cr6,0x82caa4fc
	if (!cr6.eq) goto loc_82CAA4FC;
	// lis r11,506
	ctx.r11.s64 = 33161216;
	// li r29,1
	ctx.r29.s64 = 1;
	// ori r11,r11,44
	ctx.r11.u64 = ctx.r11.u64 | 44;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_82CAA4FC:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// beq 0x82caa570
	if (cr0.eq) goto loc_82CAA570;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,6196(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6196, ctx.r11.u8);
	// lwz r11,6216(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6216);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82caa594
	if (!cr6.eq) goto loc_82CAA594;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8235a910
	ctx.lr = 0x82CAA528;
	sub_8235A910(ctx, base);
	// stw r3,6216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6216, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82caa594
	if (cr0.eq) goto loc_82CAA594;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8241ea10
	ctx.lr = 0x82CAA540;
	sub_8241EA10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,6216(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6216);
	// bl 0x8241eec0
	ctx.lr = 0x82CAA54C;
	sub_8241EEC0(ctx, base);
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r3,6216(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6216);
	// bl 0x8241ed90
	ctx.lr = 0x82CAA558;
	sub_8241ED90(ctx, base);
	// lwz r4,6216(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6216);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82caa594
	if (cr6.eq) goto loc_82CAA594;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CAA56C;
	sub_821B1B88(ctx, base);
	// b 0x82caa594
	goto loc_82CAA594;
loc_82CAA570:
	// lwz r3,6216(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6216);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82caa594
	if (cr6.eq) goto loc_82CAA594;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAA58C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,6216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6216, ctx.r11.u32);
loc_82CAA594:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAA5A0"))) PPC_WEAK_FUNC(sub_82CAA5A0);
PPC_FUNC_IMPL(__imp__sub_82CAA5A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CAA5A8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82ca9f68
	ctx.lr = 0x82CAA5C0;
	sub_82CA9F68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82caa5d0
	if (!cr0.eq) goto loc_82CAA5D0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82caa634
	goto loc_82CAA634;
loc_82CAA5D0:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caa5f0
	if (cr6.eq) goto loc_82CAA5F0;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82caa5f4
	if (cr6.eq) goto loc_82CAA5F4;
loc_82CAA5F0:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_82CAA5F4:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82caa604
	if (cr0.eq) goto loc_82CAA604;
	// stb r30,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r30.u8);
	// b 0x82caa62c
	goto loc_82CAA62C;
loc_82CAA604:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caa61c
	if (cr6.eq) goto loc_82CAA61C;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82caa620
	if (cr6.eq) goto loc_82CAA620;
loc_82CAA61C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82CAA620:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caa630
	if (cr0.eq) goto loc_82CAA630;
	// stb r29,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r29.u8);
loc_82CAA62C:
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
loc_82CAA630:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CAA634:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAA63C"))) PPC_WEAK_FUNC(sub_82CAA63C);
PPC_FUNC_IMPL(__imp__sub_82CAA63C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAA640"))) PPC_WEAK_FUNC(sub_82CAA640);
PPC_FUNC_IMPL(__imp__sub_82CAA640) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lbz r11,306(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 306);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82caa6c8
	if (cr6.lt) goto loc_82CAA6C8;
	// beq cr6,0x82caa6c0
	if (cr6.eq) goto loc_82CAA6C0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82caa6b8
	if (cr6.lt) goto loc_82CAA6B8;
	// beq cr6,0x82caa69c
	if (cr6.eq) goto loc_82CAA69C;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82caa68c
	if (cr6.lt) goto loc_82CAA68C;
loc_82CAA67C:
	// lwz r3,268(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// bl 0x82cc3ae8
	ctx.lr = 0x82CAA684;
	sub_82CC3AE8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82caa878
	goto loc_82CAA878;
loc_82CAA68C:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,306(r31)
	PPC_STORE_U8(ctx.r31.u32 + 306, ctx.r11.u8);
	// b 0x82caa880
	goto loc_82CAA880;
loc_82CAA69C:
	// li r4,2100
	ctx.r4.s64 = 2100;
loc_82CAA6A0:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9f68
	ctx.lr = 0x82CAA6AC;
	sub_82CA9F68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caa87c
	if (cr0.eq) goto loc_82CAA87C;
	// b 0x82caa67c
	goto loc_82CAA67C;
loc_82CAA6B8:
	// li r4,2099
	ctx.r4.s64 = 2099;
	// b 0x82caa6a0
	goto loc_82CAA6A0;
loc_82CAA6C0:
	// li r4,2098
	ctx.r4.s64 = 2098;
	// b 0x82caa6a0
	goto loc_82CAA6A0;
loc_82CAA6C8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9648
	ctx.lr = 0x82CAA6D4;
	sub_82CA9648(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r30,1
	ctx.r30.s64 = 1;
	// bne 0x82caa808
	if (!cr0.eq) goto loc_82CAA808;
	// lwz r3,268(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82caa6fc
	if (cr6.eq) goto loc_82CAA6FC;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// beq cr6,0x82caa700
	if (cr6.eq) goto loc_82CAA700;
loc_82CAA6FC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CAA700:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caa87c
	if (cr0.eq) goto loc_82CAA87C;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x82caa72c
	if (!cr6.eq) goto loc_82CAA72C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAA728;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82caa774
	goto loc_82CAA774;
loc_82CAA72C:
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x82caa73c
	if (!cr6.eq) goto loc_82CAA73C;
loc_82CAA734:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82caa770
	goto loc_82CAA770;
loc_82CAA73C:
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82caa734
	if (cr6.eq) goto loc_82CAA734;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bne cr6,0x82caa76c
	if (!cr6.eq) goto loc_82CAA76C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAA760;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r30,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r30.u8);
	// b 0x82caa770
	goto loc_82CAA770;
loc_82CAA76C:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82CAA770:
	// stb r11,306(r31)
	PPC_STORE_U8(ctx.r31.u32 + 306, ctx.r11.u8);
loc_82CAA774:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r30,6232(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6232);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82caa87c
	if (cr0.eq) goto loc_82CAA87C;
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// ld r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + 24);
	// std r11,8(r30)
	PPC_STORE_U64(ctx.r30.u32 + 8, ctx.r11.u64);
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// addi r4,r11,32
	ctx.r4.s64 = ctx.r11.s64 + 32;
	// bl 0x82a12c20
	ctx.lr = 0x82CAA7B0;
	sub_82A12C20(ctx, base);
	// addi r3,r30,16
	ctx.r3.s64 = ctx.r30.s64 + 16;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x82CAA7C0;
	sub_82A12C20(ctx, base);
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82caa7d8
	if (cr6.lt) goto loc_82CAA7D8;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82CAA7D8:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82CAA7DC:
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82caa7dc
	if (!cr6.eq) goto loc_82CAA7DC;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// addi r3,r30,32
	ctx.r3.s64 = ctx.r30.s64 + 32;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CAA804;
	sub_821BB018(ctx, base);
	// b 0x82caa87c
	goto loc_82CAA87C;
loc_82CAA808:
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caa824
	if (cr6.eq) goto loc_82CAA824;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// beq cr6,0x82caa828
	if (cr6.eq) goto loc_82CAA828;
loc_82CAA824:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82CAA828:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82caa848
	if (cr0.eq) goto loc_82CAA848;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x82caa87c
	if (!cr6.eq) goto loc_82CAA87C;
	// stb r30,306(r31)
	PPC_STORE_U8(ctx.r31.u32 + 306, ctx.r30.u8);
	// stb r30,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r30.u8);
	// b 0x82caa87c
	goto loc_82CAA87C;
loc_82CAA848:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caa860
	if (cr6.eq) goto loc_82CAA860;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// beq cr6,0x82caa864
	if (cr6.eq) goto loc_82CAA864;
loc_82CAA860:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CAA864:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caa87c
	if (cr0.eq) goto loc_82CAA87C;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r10,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r10.u8);
loc_82CAA878:
	// stb r11,306(r31)
	PPC_STORE_U8(ctx.r31.u32 + 306, ctx.r11.u8);
loc_82CAA87C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CAA880:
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

__attribute__((alias("__imp__sub_82CAA898"))) PPC_WEAK_FUNC(sub_82CAA898);
PPC_FUNC_IMPL(__imp__sub_82CAA898) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lbz r11,302(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 302);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82caa8ec
	if (cr6.lt) goto loc_82CAA8EC;
	// beq cr6,0x82caa8cc
	if (cr6.eq) goto loc_82CAA8CC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82caa9fc
	goto loc_82CAA9FC;
loc_82CAA8CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb3ff0
	ctx.lr = 0x82CAA8D4;
	sub_82CB3FF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caaa00
	if (cr0.eq) goto loc_82CAAA00;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,302(r31)
	PPC_STORE_U8(ctx.r31.u32 + 302, ctx.r11.u8);
	// b 0x82caaa04
	goto loc_82CAAA04;
loc_82CAA8EC:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAA900;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82caa910
	if (!cr0.eq) goto loc_82CAA910;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82caaa04
	goto loc_82CAAA04;
loc_82CAA910:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6d40
	ctx.lr = 0x82CAA918;
	sub_82CB6D40(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82caa9f4
	if (cr0.eq) goto loc_82CAA9F4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAA938;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caa9a4
	if (cr0.eq) goto loc_82CAA9A4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAA958;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82caa9a4
	if (cr0.eq) goto loc_82CAA9A4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAA978;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82CAA980:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82caa980
	if (!cr6.eq) goto loc_82CAA980;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r30,68
	ctx.r3.s64 = ctx.r30.s64 + 68;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CAA9A4;
	sub_821BB018(ctx, base);
loc_82CAA9A4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAA9BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caa9e8
	if (cr0.eq) goto loc_82CAA9E8;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stb r11,124(r30)
	PPC_STORE_U8(ctx.r30.u32 + 124, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAA9E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,128(r30)
	PPC_STORE_U32(ctx.r30.u32 + 128, ctx.r3.u32);
loc_82CAA9E8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4c60
	ctx.lr = 0x82CAA9F4;
	sub_82CB4C60(ctx, base);
loc_82CAA9F4:
	// lbz r11,302(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 302);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82CAA9FC:
	// stb r11,302(r31)
	PPC_STORE_U8(ctx.r31.u32 + 302, ctx.r11.u8);
loc_82CAAA00:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CAAA04:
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

__attribute__((alias("__imp__sub_82CAAA1C"))) PPC_WEAK_FUNC(sub_82CAAA1C);
PPC_FUNC_IMPL(__imp__sub_82CAAA1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAAA20"))) PPC_WEAK_FUNC(sub_82CAAA20);
PPC_FUNC_IMPL(__imp__sub_82CAAA20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caaa74
	if (cr6.eq) goto loc_82CAAA74;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82caaa74
	if (cr6.eq) goto loc_82CAAA74;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r4,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r3,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x821b14c8
	ctx.lr = 0x82CAAA6C;
	sub_821B14C8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82caaa78
	goto loc_82CAAA78;
loc_82CAAA74:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CAAA78:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAAA88"))) PPC_WEAK_FUNC(sub_82CAAA88);
PPC_FUNC_IMPL(__imp__sub_82CAAA88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// lbz r11,310(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 310);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82caab5c
	if (cr6.lt) goto loc_82CAAB5C;
	// beq cr6,0x82caab34
	if (cr6.eq) goto loc_82CAAB34;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82caab08
	if (cr6.lt) goto loc_82CAAB08;
	// beq cr6,0x82caaaf0
	if (cr6.eq) goto loc_82CAAAF0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82caaad4
	if (cr6.lt) goto loc_82CAAAD4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82caab70
	goto loc_82CAAB70;
loc_82CAAAD4:
	// clrlwi. r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caaae0
	if (cr0.eq) goto loc_82CAAAE0;
	// bl 0x82cb68f0
	ctx.lr = 0x82CAAAE0;
	sub_82CB68F0(ctx, base);
loc_82CAAAE0:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,310(r31)
	PPC_STORE_U8(ctx.r31.u32 + 310, ctx.r11.u8);
	// b 0x82caab78
	goto loc_82CAAB78;
loc_82CAAAF0:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa898
	ctx.lr = 0x82CAAAFC;
	sub_82CAA898(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caab74
	if (cr0.eq) goto loc_82CAAB74;
	// b 0x82caab68
	goto loc_82CAAB68;
loc_82CAAB08:
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,310(r31)
	PPC_STORE_U8(ctx.r31.u32 + 310, ctx.r11.u8);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAAB20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caab68
	if (cr0.eq) goto loc_82CAAB68;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82caab74
	if (!cr0.eq) goto loc_82CAAB74;
	// b 0x82caab68
	goto loc_82CAAB68;
loc_82CAAB34:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAAB44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82caab68
	if (!cr0.eq) goto loc_82CAAB68;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,6196(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6196, ctx.r11.u8);
	// b 0x82caab74
	goto loc_82CAAB74;
loc_82CAAB5C:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caab68
	if (cr0.eq) goto loc_82CAAB68;
	// bl 0x82cb68f0
	ctx.lr = 0x82CAAB68;
	sub_82CB68F0(ctx, base);
loc_82CAAB68:
	// lbz r11,310(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 310);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82CAAB70:
	// stb r11,310(r31)
	PPC_STORE_U8(ctx.r31.u32 + 310, ctx.r11.u8);
loc_82CAAB74:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CAAB78:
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

__attribute__((alias("__imp__sub_82CAAB90"))) PPC_WEAK_FUNC(sub_82CAAB90);
PPC_FUNC_IMPL(__imp__sub_82CAAB90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// addi r11,r10,-13460
	ctx.r11.s64 = ctx.r10.s64 + -13460;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// beq cr6,0x82caabd4
	if (cr6.eq) goto loc_82CAABD4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82CAABD4;
	sub_821B14C8(ctx, base);
loc_82CAABD4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAABE4"))) PPC_WEAK_FUNC(sub_82CAABE4);
PPC_FUNC_IMPL(__imp__sub_82CAABE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAABE8"))) PPC_WEAK_FUNC(sub_82CAABE8);
PPC_FUNC_IMPL(__imp__sub_82CAABE8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r3,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,73
	ctx.r10.u64 = ctx.r10.u64 | 73;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82CAAC20;
	sub_821B14C8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAAC30"))) PPC_WEAK_FUNC(sub_82CAAC30);
PPC_FUNC_IMPL(__imp__sub_82CAAC30) {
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
	// lwz r11,276(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 276);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caac54
	if (cr6.eq) goto loc_82CAAC54;
	// bl 0x82c9f2d8
	ctx.lr = 0x82CAAC54;
	sub_82C9F2D8(ctx, base);
loc_82CAAC54:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAAC68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_82CAAC7C"))) PPC_WEAK_FUNC(sub_82CAAC7C);
PPC_FUNC_IMPL(__imp__sub_82CAAC7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAAC80"))) PPC_WEAK_FUNC(sub_82CAAC80);
PPC_FUNC_IMPL(__imp__sub_82CAAC80) {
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
	// lwz r11,276(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 276);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caaca4
	if (cr6.eq) goto loc_82CAACA4;
	// bl 0x82caab90
	ctx.lr = 0x82CAACA4;
	sub_82CAAB90(ctx, base);
loc_82CAACA4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAACB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_82CAACCC"))) PPC_WEAK_FUNC(sub_82CAACCC);
PPC_FUNC_IMPL(__imp__sub_82CAACCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAACD0"))) PPC_WEAK_FUNC(sub_82CAACD0);
PPC_FUNC_IMPL(__imp__sub_82CAACD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82CAACD8;
	__savegprlr_22(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// lwz r28,4(r4)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r25,1
	ctx.r25.s64 = 1;
	// lwz r24,8(r4)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// ori r22,r11,72
	ctx.r22.u64 = ctx.r11.u64 | 72;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// mr r27,r25
	ctx.r27.u64 = ctx.r25.u64;
	// li r26,5
	ctx.r26.s64 = 5;
	// cmplw cr6,r28,r22
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r22.u32, xer);
	// bne cr6,0x82caad14
	if (!cr6.eq) goto loc_82CAAD14;
	// stb r25,315(r3)
	PPC_STORE_U8(ctx.r3.u32 + 315, ctx.r25.u8);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// b 0x82caae3c
	goto loc_82CAAE3C;
loc_82CAAD14:
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// ori r4,r11,73
	ctx.r4.u64 = ctx.r11.u64 | 73;
	// cmplw cr6,r28,r4
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r4.u32, xer);
	// bne cr6,0x82caad2c
	if (!cr6.eq) goto loc_82CAAD2C;
	// stb r25,316(r31)
	PPC_STORE_U8(ctx.r31.u32 + 316, ctx.r25.u8);
	// b 0x82caae3c
	goto loc_82CAAE3C;
loc_82CAAD2C:
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// ori r4,r11,76
	ctx.r4.u64 = ctx.r11.u64 | 76;
	// cmplw cr6,r28,r4
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r4.u32, xer);
	// bne cr6,0x82caad44
	if (!cr6.eq) goto loc_82CAAD44;
	// stb r25,318(r31)
	PPC_STORE_U8(ctx.r31.u32 + 318, ctx.r25.u8);
	// b 0x82caae3c
	goto loc_82CAAE3C;
loc_82CAAD44:
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// ori r4,r11,77
	ctx.r4.u64 = ctx.r11.u64 | 77;
	// cmplw cr6,r28,r4
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r4.u32, xer);
	// bne cr6,0x82caad5c
	if (!cr6.eq) goto loc_82CAAD5C;
	// stb r25,319(r31)
	PPC_STORE_U8(ctx.r31.u32 + 319, ctx.r25.u8);
	// b 0x82caae3c
	goto loc_82CAAE3C;
loc_82CAAD5C:
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// ori r4,r11,78
	ctx.r4.u64 = ctx.r11.u64 | 78;
	// cmplw cr6,r28,r4
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r4.u32, xer);
	// bne cr6,0x82caad74
	if (!cr6.eq) goto loc_82CAAD74;
	// stb r25,320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 320, ctx.r25.u8);
	// b 0x82caae3c
	goto loc_82CAAE3C;
loc_82CAAD74:
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// ori r4,r11,79
	ctx.r4.u64 = ctx.r11.u64 | 79;
	// cmplw cr6,r28,r4
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r4.u32, xer);
	// bne cr6,0x82caad8c
	if (!cr6.eq) goto loc_82CAAD8C;
	// stb r25,321(r31)
	PPC_STORE_U8(ctx.r31.u32 + 321, ctx.r25.u8);
	// b 0x82caae3c
	goto loc_82CAAE3C;
loc_82CAAD8C:
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// ori r4,r11,80
	ctx.r4.u64 = ctx.r11.u64 | 80;
	// cmplw cr6,r28,r4
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r4.u32, xer);
	// bne cr6,0x82caada4
	if (!cr6.eq) goto loc_82CAADA4;
	// stb r25,322(r31)
	PPC_STORE_U8(ctx.r31.u32 + 322, ctx.r25.u8);
	// b 0x82caae3c
	goto loc_82CAAE3C;
loc_82CAADA4:
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// ori r30,r11,74
	ctx.r30.u64 = ctx.r11.u64 | 74;
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r30.u32, xer);
	// bne cr6,0x82caadc0
	if (!cr6.eq) goto loc_82CAADC0;
	// stb r25,317(r31)
	PPC_STORE_U8(ctx.r31.u32 + 317, ctx.r25.u8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x82caae3c
	goto loc_82CAAE3C;
loc_82CAADC0:
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// ori r29,r11,75
	ctx.r29.u64 = ctx.r11.u64 | 75;
	// cmplw cr6,r28,r29
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r29.u32, xer);
	// bne cr6,0x82caae28
	if (!cr6.eq) goto loc_82CAAE28;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,180(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAADE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82caadf8
	if (!cr6.eq) goto loc_82CAADF8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// b 0x82caae3c
	goto loc_82CAAE3C;
loc_82CAADF8:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// stb r25,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r25.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// bl 0x821b1558
	ctx.lr = 0x82CAAE1C;
	sub_821B1558(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// b 0x82caaf90
	goto loc_82CAAF90;
loc_82CAAE28:
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// ori r4,r11,81
	ctx.r4.u64 = ctx.r11.u64 | 81;
	// cmplw cr6,r28,r4
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r4.u32, xer);
	// bne cr6,0x82caae54
	if (!cr6.eq) goto loc_82CAAE54;
	// stb r25,323(r31)
	PPC_STORE_U8(ctx.r31.u32 + 323, ctx.r25.u8);
loc_82CAAE3C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caaa20
	ctx.lr = 0x82CAAE44;
	sub_82CAAA20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caaf90
	if (cr0.eq) goto loc_82CAAF90;
	// li r27,0
	ctx.r27.s64 = 0;
	// b 0x82caaf90
	goto loc_82CAAF90;
loc_82CAAE54:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x82caaf90
	if (cr6.eq) goto loc_82CAAF90;
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82caae90
	if (cr6.eq) goto loc_82CAAE90;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r11,r24
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r24.u32, xer);
	// bne cr6,0x82caae90
	if (!cr6.eq) goto loc_82CAAE90;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAAE88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r26,0
	ctx.r26.s64 = 0;
	// b 0x82caaf8c
	goto loc_82CAAF8C;
loc_82CAAE90:
	// lwz r3,256(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82caaec4
	if (cr6.eq) goto loc_82CAAEC4;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r11,r24
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r24.u32, xer);
	// bne cr6,0x82caaec4
	if (!cr6.eq) goto loc_82CAAEC4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAAEBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r26,r25
	ctx.r26.u64 = ctx.r25.u64;
	// b 0x82caaf8c
	goto loc_82CAAF8C;
loc_82CAAEC4:
	// lwz r3,264(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82caaef8
	if (cr6.eq) goto loc_82CAAEF8;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r11,r24
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r24.u32, xer);
	// bne cr6,0x82caaef8
	if (!cr6.eq) goto loc_82CAAEF8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAAEF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r26,2
	ctx.r26.s64 = 2;
	// b 0x82caaf8c
	goto loc_82CAAF8C;
loc_82CAAEF8:
	// lwz r3,268(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82caaf2c
	if (cr6.eq) goto loc_82CAAF2C;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r11,r24
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r24.u32, xer);
	// bne cr6,0x82caaf2c
	if (!cr6.eq) goto loc_82CAAF2C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAAF24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r26,3
	ctx.r26.s64 = 3;
	// b 0x82caaf8c
	goto loc_82CAAF8C;
loc_82CAAF2C:
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82caaf60
	if (cr6.eq) goto loc_82CAAF60;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r11,r24
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r24.u32, xer);
	// bne cr6,0x82caaf60
	if (!cr6.eq) goto loc_82CAAF60;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAAF58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r26,4
	ctx.r26.s64 = 4;
	// b 0x82caaf8c
	goto loc_82CAAF8C;
loc_82CAAF60:
	// lwz r3,272(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82caaf90
	if (cr6.eq) goto loc_82CAAF90;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r11,r24
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r24.u32, xer);
	// bne cr6,0x82caaf90
	if (!cr6.eq) goto loc_82CAAF90;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAAF8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82CAAF8C:
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
loc_82CAAF90:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAAFAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAAFD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,280(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 280);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82caaff4
	if (cr0.eq) goto loc_82CAAFF4;
	// cmplw cr6,r28,r22
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r22.u32, xer);
	// bne cr6,0x82caaff4
	if (!cr6.eq) goto loc_82CAAFF4;
	// bl 0x82cab350
	ctx.lr = 0x82CAAFEC;
	sub_82CAB350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9ca0
	ctx.lr = 0x82CAAFF4;
	sub_82CA9CA0(ctx, base);
loc_82CAAFF4:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cab010
	if (cr0.eq) goto loc_82CAB010;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cab010
	if (cr0.eq) goto loc_82CAB010;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// bne 0x82cab014
	if (!cr0.eq) goto loc_82CAB014;
loc_82CAB010:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CAB014:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAB020"))) PPC_WEAK_FUNC(sub_82CAB020);
PPC_FUNC_IMPL(__imp__sub_82CAB020) {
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
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,292(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 292);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82cab0c8
	if (!cr6.eq) goto loc_82CAB0C8;
	// lbz r11,315(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 315);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cab0ac
	if (!cr0.eq) goto loc_82CAB0AC;
	// lbz r11,316(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 316);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cab0ac
	if (!cr0.eq) goto loc_82CAB0AC;
	// lbz r11,317(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 317);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cab0ac
	if (!cr0.eq) goto loc_82CAB0AC;
	// lbz r11,318(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 318);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cab0ac
	if (!cr0.eq) goto loc_82CAB0AC;
	// lbz r11,319(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 319);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cab0ac
	if (!cr0.eq) goto loc_82CAB0AC;
	// lbz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 320);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cab0ac
	if (!cr0.eq) goto loc_82CAB0AC;
	// lbz r11,321(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 321);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cab0ac
	if (!cr0.eq) goto loc_82CAB0AC;
	// lbz r11,322(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 322);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cab0ac
	if (!cr0.eq) goto loc_82CAB0AC;
	// lbz r11,323(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 323);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cab0c8
	if (cr0.eq) goto loc_82CAB0C8;
loc_82CAB0AC:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r11,r11,6188
	ctx.r11.s64 = ctx.r11.s64 + 6188;
	// lbz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cab0c8
	if (!cr0.eq) goto loc_82CAB0C8;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r11.u32);
loc_82CAB0C8:
	// lbz r11,280(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cab0ec
	if (cr0.eq) goto loc_82CAB0EC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9038
	ctx.lr = 0x82CAB0DC;
	sub_82CA9038(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9128
	ctx.lr = 0x82CAB0E4;
	sub_82CA9128(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9248
	ctx.lr = 0x82CAB0EC;
	sub_82CA9248(ctx, base);
loc_82CAB0EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa4a8
	ctx.lr = 0x82CAB0F4;
	sub_82CAA4A8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cab208
	if (cr6.eq) goto loc_82CAB208;
	// lwz r11,292(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82cab1e0
	if (cr6.lt) goto loc_82CAB1E0;
	// beq cr6,0x82cab19c
	if (cr6.eq) goto loc_82CAB19C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82cab160
	if (cr6.lt) goto loc_82CAB160;
	// bne cr6,0x82cab208
	if (!cr6.eq) goto loc_82CAB208;
	// lwz r11,276(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cab144
	if (!cr6.eq) goto loc_82CAB144;
	// lwz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82cab140
	if (!cr6.eq) goto loc_82CAB140;
	// bl 0x82c9f2d8
	ctx.lr = 0x82CAB13C;
	sub_82C9F2D8(ctx, base);
	// b 0x82cab144
	goto loc_82CAB144;
loc_82CAB140:
	// bl 0x82caab90
	ctx.lr = 0x82CAB144;
	sub_82CAAB90(ctx, base);
loc_82CAB144:
	// lwz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x82cab20c
	goto loc_82CAB20C;
loc_82CAB160:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8db0
	ctx.lr = 0x82CAB168;
	sub_82CA8DB0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cab208
	if (cr0.eq) goto loc_82CAB208;
	// lwz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82cab194
	if (!cr6.eq) goto loc_82CAB194;
	// lbz r11,317(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 317);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cab194
	if (!cr0.eq) goto loc_82CAB194;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9c28
	ctx.lr = 0x82CAB194;
	sub_82CA9C28(ctx, base);
loc_82CAB194:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82cab204
	goto loc_82CAB204;
loc_82CAB19C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa3a8
	ctx.lr = 0x82CAB1A4;
	sub_82CAA3A8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,3
	ctx.r10.s64 = 3;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r11.u32);
	// beq 0x82cab208
	if (cr0.eq) goto loc_82CAB208;
	// lbz r11,318(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 318);
	// li r10,2
	ctx.r10.s64 = 2;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r10.u32);
	// beq 0x82cab208
	if (cr0.eq) goto loc_82CAB208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4018
	ctx.lr = 0x82CAB1DC;
	sub_82CB4018(ctx, base);
	// b 0x82cab208
	goto loc_82CAB208;
loc_82CAB1E0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAB1F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r3.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82cab208
	if (cr0.eq) goto loc_82CAB208;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CAB204:
	// stw r11,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r11.u32);
loc_82CAB208:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CAB20C:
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

__attribute__((alias("__imp__sub_82CAB220"))) PPC_WEAK_FUNC(sub_82CAB220);
PPC_FUNC_IMPL(__imp__sub_82CAB220) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CAB228;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// bl 0x82caaa88
	ctx.lr = 0x82CAB250;
	sub_82CAAA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cab260
	if (!cr0.eq) goto loc_82CAB260;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cab2a4
	goto loc_82CAB2A4;
loc_82CAB260:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAB274;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// beq 0x82cab28c
	if (cr0.eq) goto loc_82CAB28C;
	// stb r28,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r28.u8);
	// b 0x82cab290
	goto loc_82CAB290;
loc_82CAB28C:
	// stb r29,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r29.u8);
loc_82CAB290:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cab2a0
	if (cr0.eq) goto loc_82CAB2A0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb68f0
	ctx.lr = 0x82CAB2A0;
	sub_82CB68F0(ctx, base);
loc_82CAB2A0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CAB2A4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAB2AC"))) PPC_WEAK_FUNC(sub_82CAB2AC);
PPC_FUNC_IMPL(__imp__sub_82CAB2AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAB2B0"))) PPC_WEAK_FUNC(sub_82CAB2B0);
PPC_FUNC_IMPL(__imp__sub_82CAB2B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CAB2B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAB2D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,311(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 311);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82cab2f4
	if (cr6.lt) goto loc_82CAB2F4;
	// beq cr6,0x82cab344
	if (cr6.eq) goto loc_82CAB344;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82cab340
	goto loc_82CAB340;
loc_82CAB2F4:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cab344
	if (cr0.eq) goto loc_82CAB344;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAB310;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cab344
	if (cr0.eq) goto loc_82CAB344;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6d40
	ctx.lr = 0x82CAB320;
	sub_82CB6D40(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82cab330
	if (cr0.eq) goto loc_82CAB330;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb4c60
	ctx.lr = 0x82CAB330;
	sub_82CB4C60(ctx, base);
loc_82CAB330:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82caabe8
	ctx.lr = 0x82CAB338;
	sub_82CAABE8(ctx, base);
	// lbz r11,311(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 311);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82CAB340:
	// stb r11,311(r30)
	PPC_STORE_U8(ctx.r30.u32 + 311, ctx.r11.u8);
loc_82CAB344:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAB350"))) PPC_WEAK_FUNC(sub_82CAB350);
PPC_FUNC_IMPL(__imp__sub_82CAB350) {
	PPC_FUNC_PROLOGUE();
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r11,6224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cab37c
	if (cr6.eq) goto loc_82CAB37C;
	// bl 0x822dca78
	ctx.lr = 0x82CAB374;
	sub_822DCA78(ctx, base);
	// lwz r11,6224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6224);
	// stw r3,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r3.u32);
loc_82CAB37C:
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

__attribute__((alias("__imp__sub_82CAB390"))) PPC_WEAK_FUNC(sub_82CAB390);
PPC_FUNC_IMPL(__imp__sub_82CAB390) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cab3f0
	if (cr6.eq) goto loc_82CAB3F0;
	// lwz r10,8(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cab3f0
	if (!cr6.eq) goto loc_82CAB3F0;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82cab3cc
	if (!cr6.eq) goto loc_82CAB3CC;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,128(r3)
	PPC_STORE_U32(ctx.r3.u32 + 128, ctx.r11.u32);
	// b 0x82cab3e8
	goto loc_82CAB3E8;
loc_82CAB3CC:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x82cab3e8
	if (!cr6.eq) goto loc_82CAB3E8;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAB3E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82CAB3E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cab3f4
	goto loc_82CAB3F4;
loc_82CAB3F0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CAB3F4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAB404"))) PPC_WEAK_FUNC(sub_82CAB404);
PPC_FUNC_IMPL(__imp__sub_82CAB404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAB408"))) PPC_WEAK_FUNC(sub_82CAB408);
PPC_FUNC_IMPL(__imp__sub_82CAB408) {
	PPC_FUNC_PROLOGUE();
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
	// lwz r10,84(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// beq cr6,0x82cab480
	if (cr6.eq) goto loc_82CAB480;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82cab444
	if (!cr6.eq) goto loc_82CAB444;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82cab480
	if (cr6.eq) goto loc_82CAB480;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cab478
	goto loc_82CAB478;
loc_82CAB444:
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// bne cr6,0x82cab45c
	if (!cr6.eq) goto loc_82CAB45C;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82cab480
	if (cr6.eq) goto loc_82CAB480;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82cab478
	goto loc_82CAB478;
loc_82CAB45C:
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82cab46c
	if (cr6.eq) goto loc_82CAB46C;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82cab480
	if (!cr6.eq) goto loc_82CAB480;
loc_82CAB46C:
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, xer);
	// beq cr6,0x82cab480
	if (cr6.eq) goto loc_82CAB480;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CAB478:
	// bl 0x82425180
	ctx.lr = 0x82CAB47C;
	sub_82425180(ctx, base);
	// stw r3,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r3.u32);
loc_82CAB480:
	// lwz r4,128(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cab49c
	if (cr6.eq) goto loc_82CAB49C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CAB494;
	sub_821B1B88(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cab4a0
	goto loc_82CAB4A0;
loc_82CAB49C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CAB4A0:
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

__attribute__((alias("__imp__sub_82CAB4B4"))) PPC_WEAK_FUNC(sub_82CAB4B4);
PPC_FUNC_IMPL(__imp__sub_82CAB4B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAB4B8"))) PPC_WEAK_FUNC(sub_82CAB4B8);
PPC_FUNC_IMPL(__imp__sub_82CAB4B8) {
	PPC_FUNC_PROLOGUE();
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82cab4f0
	if (cr6.eq) goto loc_82CAB4F0;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,14636
	ctx.r10.s64 = ctx.r10.s64 + 14636;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82330c78
	ctx.lr = 0x82CAB4E8;
	sub_82330C78(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82441980
	ctx.lr = 0x82CAB4F0;
	sub_82441980(ctx, base);
loc_82CAB4F0:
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

__attribute__((alias("__imp__sub_82CAB504"))) PPC_WEAK_FUNC(sub_82CAB504);
PPC_FUNC_IMPL(__imp__sub_82CAB504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAB508"))) PPC_WEAK_FUNC(sub_82CAB508);
PPC_FUNC_IMPL(__imp__sub_82CAB508) {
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
	// lwz r11,6224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cab550
	if (cr6.eq) goto loc_82CAB550;
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82cab550
	if (!cr6.eq) goto loc_82CAB550;
	// bl 0x82413148
	ctx.lr = 0x82CAB538;
	sub_82413148(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cab544
	if (cr0.eq) goto loc_82CAB544;
	// bl 0x82413e38
	ctx.lr = 0x82CAB544;
	sub_82413E38(ctx, base);
loc_82CAB544:
	// lwz r11,6224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6224);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,124(r11)
	PPC_STORE_U32(ctx.r11.u32 + 124, ctx.r10.u32);
loc_82CAB550:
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

__attribute__((alias("__imp__sub_82CAB564"))) PPC_WEAK_FUNC(sub_82CAB564);
PPC_FUNC_IMPL(__imp__sub_82CAB564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAB568"))) PPC_WEAK_FUNC(sub_82CAB568);
PPC_FUNC_IMPL(__imp__sub_82CAB568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6224(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// stb r3,136(r11)
	PPC_STORE_U8(ctx.r11.u32 + 136, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAB580"))) PPC_WEAK_FUNC(sub_82CAB580);
PPC_FUNC_IMPL(__imp__sub_82CAB580) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6224(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cab5ac
	if (cr6.eq) goto loc_82CAB5AC;
	// lwz r10,124(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82CAB5AC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAB5B4"))) PPC_WEAK_FUNC(sub_82CAB5B4);
PPC_FUNC_IMPL(__imp__sub_82CAB5B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAB5B8"))) PPC_WEAK_FUNC(sub_82CAB5B8);
PPC_FUNC_IMPL(__imp__sub_82CAB5B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6224(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cab5f8
	if (cr6.eq) goto loc_82CAB5F8;
	// lwz r10,128(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82cab5dc
	if (cr6.eq) goto loc_82CAB5DC;
loc_82CAB5D4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82CAB5DC:
	// lwz r10,124(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x82cab5d4
	if (!cr6.eq) goto loc_82CAB5D4;
	// lwz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
loc_82CAB5F8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAB600"))) PPC_WEAK_FUNC(sub_82CAB600);
PPC_FUNC_IMPL(__imp__sub_82CAB600) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82CAB608;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,4095
	ctx.r10.s64 = 268369920;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r9,r10,65535
	ctx.r9.u64 = ctx.r10.u64 | 65535;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// subf r10,r11,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r11.s64;
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// bge cr6,0x82cab638
	if (!cr6.lt) goto loc_82CAB638;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-2188
	ctx.r3.s64 = ctx.r11.s64 + -2188;
	// bl 0x82a0f810
	ctx.lr = 0x82CAB638;
	sub_82A0F810(ctx, base);
loc_82CAB638:
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// bge cr6,0x82cab648
	if (!cr6.lt) goto loc_82CAB648;
	// li r10,8
	ctx.r10.s64 = 8;
loc_82CAB648:
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, xer);
	// bge cr6,0x82cab660
	if (!cr6.lt) goto loc_82CAB660;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bgt cr6,0x82cab660
	if (cr6.gt) goto loc_82CAB660;
	// mr r29,r10
	ctx.r29.u64 = ctx.r10.u64;
loc_82CAB660:
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r28,r11,30,2,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// bl 0x831ceec0
	ctx.lr = 0x82CAB674;
	sub_831CEEC0(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r31,r28,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// add r4,r11,r31
	ctx.r4.u64 = ctx.r11.u64 + ctx.r31.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r31,r3
	ctx.r3.u64 = ctx.r31.u64 + ctx.r3.u64;
	// subf r10,r4,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r4.s64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r27,r11,2,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// bl 0x82a10300
	ctx.lr = 0x82CAB6A8;
	sub_82A10300(ctx, base);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// add r3,r3,r27
	ctx.r3.u64 = ctx.r3.u64 + ctx.r27.u64;
	// cmplw cr6,r28,r29
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r29.u32, xer);
	// bgt cr6,0x82cab724
	if (cr6.gt) goto loc_82CAB724;
	// subf r11,r4,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r4.s64;
	// subf r27,r28,r29
	ctx.r27.s64 = ctx.r29.s64 - ctx.r28.s64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82a10300
	ctx.lr = 0x82CAB6D4;
	sub_82A10300(ctx, base);
	// add r11,r3,r31
	ctx.r11.u64 = ctx.r3.u64 + ctx.r31.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82cab6fc
	if (cr6.eq) goto loc_82CAB6FC;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq 0x82cab6fc
	if (cr0.eq) goto loc_82CAB6FC;
	// mtctr r27
	ctr.u64 = ctx.r27.u64;
loc_82CAB6F4:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82cab6f4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CAB6F4;
loc_82CAB6FC:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82cab788
	if (cr6.eq) goto loc_82CAB788;
	// addi r11,r26,-4
	ctx.r11.s64 = ctx.r26.s64 + -4;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r28,0
	cr0.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq 0x82cab788
	if (cr0.eq) goto loc_82CAB788;
	// mtctr r28
	ctr.u64 = ctx.r28.u64;
loc_82CAB718:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82cab718
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CAB718;
	// b 0x82cab788
	goto loc_82CAB788;
loc_82CAB724:
	// rlwinm r28,r29,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r11,r4,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r4.s64;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82a10300
	ctx.lr = 0x82CAB73C;
	sub_82A10300(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// add r4,r28,r11
	ctx.r4.u64 = ctx.r28.u64 + ctx.r11.u64;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82a10300
	ctx.lr = 0x82CAB760;
	sub_82A10300(ctx, base);
	// add r11,r3,r31
	ctx.r11.u64 = ctx.r3.u64 + ctx.r31.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82cab788
	if (cr6.eq) goto loc_82CAB788;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82cab788
	if (cr0.eq) goto loc_82CAB788;
	// mtctr r29
	ctr.u64 = ctx.r29.u64;
loc_82CAB780:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82cab780
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CAB780;
loc_82CAB788:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82cab798
	if (cr6.eq) goto loc_82CAB798;
	// bl 0x821b0060
	ctx.lr = 0x82CAB798;
	sub_821B0060(ctx, base);
loc_82CAB798:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r26,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r26.u32);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAB7B0"))) PPC_WEAK_FUNC(sub_82CAB7B0);
PPC_FUNC_IMPL(__imp__sub_82CAB7B0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r3,8
	ctx.r3.s64 = 8;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// bl 0x821b0058
	ctx.lr = 0x82CAB7D8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cab828
	if (cr0.eq) goto loc_82CAB828;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// std r11,0(r3)
	PPC_STORE_U64(ctx.r3.u32 + 0, ctx.r11.u64);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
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
loc_82CAB828:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x82CAB840;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_82CAB840"))) PPC_WEAK_FUNC(sub_82CAB840);
PPC_FUNC_IMPL(__imp__sub_82CAB840) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CAB848;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// clrlwi. r10,r10,30
	ctx.r10.u64 = ctx.r10.u32 & 0x3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82cab884
	if (!cr0.eq) goto loc_82CAB884;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82cab884
	if (cr6.gt) goto loc_82CAB884;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82cab600
	ctx.lr = 0x82CAB884;
	sub_82CAB600(ctx, base);
loc_82CAB884:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// add r29,r11,r9
	ctx.r29.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r29,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82cab8a4
	if (cr6.gt) goto loc_82CAB8A4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_82CAB8A4:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cab8d0
	if (!cr6.eq) goto loc_82CAB8D0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CAB8C0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cab900
	if (cr0.eq) goto loc_82CAB900;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stwx r3,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u32);
loc_82CAB8D0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r29,2,28,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cab8ec
	if (cr0.eq) goto loc_82CAB8EC;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_82CAB8EC:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82CAB900:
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
	ctx.lr = 0x82CAB91C;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_82CAB91C"))) PPC_WEAK_FUNC(sub_82CAB91C);
PPC_FUNC_IMPL(__imp__sub_82CAB91C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAB920"))) PPC_WEAK_FUNC(sub_82CAB920);
PPC_FUNC_IMPL(__imp__sub_82CAB920) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lwz r11,6224(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cab94c
	if (cr6.eq) goto loc_82CAB94C;
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r11,96
	ctx.r3.s64 = ctx.r11.s64 + 96;
	// bl 0x82cab840
	ctx.lr = 0x82CAB94C;
	sub_82CAB840(ctx, base);
loc_82CAB94C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAB95C"))) PPC_WEAK_FUNC(sub_82CAB95C);
PPC_FUNC_IMPL(__imp__sub_82CAB95C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAB960"))) PPC_WEAK_FUNC(sub_82CAB960);
PPC_FUNC_IMPL(__imp__sub_82CAB960) {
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
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// lwz r11,6224(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cab9d8
	if (cr6.eq) goto loc_82CAB9D8;
	// lwz r8,84(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmpwi cr6,r8,10
	cr6.compare<int32_t>(ctx.r8.s32, 10, xer);
	// beq cr6,0x82cab9d8
	if (cr6.eq) goto loc_82CAB9D8;
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// bne cr6,0x82cab99c
	if (!cr6.eq) goto loc_82CAB99C;
	// stw r8,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r8.u32);
	// b 0x82cab9ac
	goto loc_82CAB9AC;
loc_82CAB99C:
	// li r8,15
	ctx.r8.s64 = 15;
	// stw r10,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r10.u32);
	// lwz r11,6224(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6224);
	// stw r8,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r8.u32);
loc_82CAB9AC:
	// lwz r11,6224(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6224);
	// li r10,255
	ctx.r10.s64 = 255;
	// li r8,10
	ctx.r8.s64 = 10;
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// stb r10,139(r11)
	PPC_STORE_U8(ctx.r11.u32 + 139, ctx.r10.u8);
	// lwz r11,6224(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cab9d8
	if (cr6.eq) goto loc_82CAB9D8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,96
	ctx.r3.s64 = ctx.r11.s64 + 96;
	// bl 0x82cab840
	ctx.lr = 0x82CAB9D8;
	sub_82CAB840(ctx, base);
loc_82CAB9D8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAB9E8"))) PPC_WEAK_FUNC(sub_82CAB9E8);
PPC_FUNC_IMPL(__imp__sub_82CAB9E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,6224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caba98
	if (cr6.eq) goto loc_82CABA98;
	// lwz r9,84(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmpwi cr6,r9,10
	cr6.compare<int32_t>(ctx.r9.s32, 10, xer);
	// beq cr6,0x82caba98
	if (cr6.eq) goto loc_82CABA98;
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// bne cr6,0x82caba30
	if (!cr6.eq) goto loc_82CABA30;
	// stw r9,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r9.u32);
	// b 0x82caba40
	goto loc_82CABA40;
loc_82CABA30:
	// li r9,15
	ctx.r9.s64 = 15;
	// stw r10,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r10.u32);
	// lwz r11,6224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6224);
	// stw r9,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r9.u32);
loc_82CABA40:
	// lwz r11,6224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6224);
	// stb r30,139(r11)
	PPC_STORE_U8(ctx.r11.u32 + 139, ctx.r30.u8);
	// bl 0x82413148
	ctx.lr = 0x82CABA4C;
	sub_82413148(ctx, base);
	// bl 0x824145a0
	ctx.lr = 0x82CABA50;
	sub_824145A0(ctx, base);
	// bl 0x82413148
	ctx.lr = 0x82CABA54;
	sub_82413148(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x824135a0
	ctx.lr = 0x82CABA60;
	sub_824135A0(ctx, base);
	// bl 0x82413148
	ctx.lr = 0x82CABA64;
	sub_82413148(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82413f18
	ctx.lr = 0x82CABA78;
	sub_82413F18(ctx, base);
	// lwz r11,6224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6224);
	// li r10,10
	ctx.r10.s64 = 10;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caba98
	if (cr6.eq) goto loc_82CABA98;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,96
	ctx.r3.s64 = ctx.r11.s64 + 96;
	// bl 0x82cab840
	ctx.lr = 0x82CABA98;
	sub_82CAB840(ctx, base);
loc_82CABA98:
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

__attribute__((alias("__imp__sub_82CABAB0"))) PPC_WEAK_FUNC(sub_82CABAB0);
PPC_FUNC_IMPL(__imp__sub_82CABAB0) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6224(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cabaec
	if (cr6.eq) goto loc_82CABAEC;
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, xer);
	// bne cr6,0x82cabaec
	if (!cr6.eq) goto loc_82CABAEC;
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,96
	ctx.r3.s64 = ctx.r11.s64 + 96;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x82cab840
	ctx.lr = 0x82CABAEC;
	sub_82CAB840(ctx, base);
loc_82CABAEC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CABAFC"))) PPC_WEAK_FUNC(sub_82CABAFC);
PPC_FUNC_IMPL(__imp__sub_82CABAFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CABB00"))) PPC_WEAK_FUNC(sub_82CABB00);
PPC_FUNC_IMPL(__imp__sub_82CABB00) {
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
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r11,6224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cabb2c
	if (!cr6.eq) goto loc_82CABB2C;
loc_82CABB24:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cabc2c
	goto loc_82CABC2C;
loc_82CABB2C:
	// lwz r10,124(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82cabb24
	if (cr6.eq) goto loc_82CABB24;
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// beq cr6,0x82cabb24
	if (cr6.eq) goto loc_82CABB24;
	// bl 0x82413148
	ctx.lr = 0x82CABB48;
	sub_82413148(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82cabb24
	if (cr0.eq) goto loc_82CABB24;
	// bl 0x82cab5b8
	ctx.lr = 0x82CABB54;
	sub_82CAB5B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cabc28
	if (!cr0.eq) goto loc_82CABC28;
	// lwz r11,6224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6224);
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// beq cr6,0x82cabbe8
	if (cr6.eq) goto loc_82CABBE8;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// beq cr6,0x82cabbe8
	if (cr6.eq) goto loc_82CABBE8;
	// lbz r10,136(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 136);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82cabb88
	if (!cr0.eq) goto loc_82CABB88;
	// bl 0x82cab960
	ctx.lr = 0x82CABB84;
	sub_82CAB960(ctx, base);
	// b 0x82cabc28
	goto loc_82CABC28;
loc_82CABB88:
	// lbz r10,138(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 138);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82cabb24
	if (!cr0.eq) goto loc_82CABB24;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,138(r11)
	PPC_STORE_U8(ctx.r11.u32 + 138, ctx.r10.u8);
	// lwz r11,6224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6224);
	// lbz r4,140(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 140);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,24
	cr6.compare<uint32_t>(ctx.r4.u32, 24, xer);
	// beq cr6,0x82cabb24
	if (cr6.eq) goto loc_82CABB24;
	// lbz r10,99(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 99);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// beq cr6,0x82cabb24
	if (cr6.eq) goto loc_82CABB24;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824135a0
	ctx.lr = 0x82CABBC8;
	sub_824135A0(ctx, base);
	// lwz r11,6224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6224);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r4,140(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 140);
	// lfs f1,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82413f18
	ctx.lr = 0x82CABBE4;
	sub_82413F18(ctx, base);
	// b 0x82cabb24
	goto loc_82CABB24;
loc_82CABBE8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82425180
	ctx.lr = 0x82CABBF0;
	sub_82425180(ctx, base);
	// lwz r11,6224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6224);
	// stw r3,128(r11)
	PPC_STORE_U32(ctx.r11.u32 + 128, ctx.r3.u32);
	// lwz r11,6224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6224);
	// lwz r10,128(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82cabc20
	if (cr6.eq) goto loc_82CABC20;
	// rotlwi r4,r10,0
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cabc20
	if (cr6.eq) goto loc_82CABC20;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CABC1C;
	sub_821B1B88(ctx, base);
	// lwz r11,6224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6224);
loc_82CABC20:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
loc_82CABC28:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CABC2C:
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

__attribute__((alias("__imp__sub_82CABC44"))) PPC_WEAK_FUNC(sub_82CABC44);
PPC_FUNC_IMPL(__imp__sub_82CABC44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CABC48"))) PPC_WEAK_FUNC(sub_82CABC48);
PPC_FUNC_IMPL(__imp__sub_82CABC48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// bl 0x830e9210
	ctx.lr = 0x82CABC7C;
	sub_830E9210(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cabc90
	if (cr6.eq) goto loc_82CABC90;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82CABC90:
	// lwz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,8(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// rlwinm r11,r8,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 30) & 0x3FFFFFFF;
	// clrlwi r8,r8,30
	ctx.r8.u64 = ctx.r8.u32 & 0x3;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82cabcac
	if (cr6.gt) goto loc_82CABCAC;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_82CABCAC:
	// lwz r10,4(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r8,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CABCD0"))) PPC_WEAK_FUNC(sub_82CABCD0);
PPC_FUNC_IMPL(__imp__sub_82CABCD0) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821b1c50
	ctx.lr = 0x82CABCF8;
	sub_821B1C50(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,14712
	ctx.r11.s64 = ctx.r11.s64 + 14712;
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82cab7b0
	ctx.lr = 0x82CABD1C;
	sub_82CAB7B0(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,15
	ctx.r11.s64 = 15;
	// li r10,255
	ctx.r10.s64 = 255;
	// stw r30,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r30.u32);
	// li r9,24
	ctx.r9.s64 = 24;
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// stw r30,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r30.u32);
	// stw r30,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r30.u32);
	// stb r30,136(r31)
	PPC_STORE_U8(ctx.r31.u32 + 136, ctx.r30.u8);
	// stb r30,137(r31)
	PPC_STORE_U8(ctx.r31.u32 + 137, ctx.r30.u8);
	// stb r30,138(r31)
	PPC_STORE_U8(ctx.r31.u32 + 138, ctx.r30.u8);
	// stb r10,139(r31)
	PPC_STORE_U8(ctx.r31.u32 + 139, ctx.r10.u8);
	// stb r9,140(r31)
	PPC_STORE_U8(ctx.r31.u32 + 140, ctx.r9.u8);
	// bl 0x82413148
	ctx.lr = 0x82CABD54;
	sub_82413148(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cabd70
	if (cr0.eq) goto loc_82CABD70;
	// lbz r11,99(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 99);
	// cmplwi cr6,r11,24
	cr6.compare<uint32_t>(ctx.r11.u32, 24, xer);
	// stb r11,140(r31)
	PPC_STORE_U8(ctx.r31.u32 + 140, ctx.r11.u8);
	// blt cr6,0x82cabd70
	if (cr6.lt) goto loc_82CABD70;
	// stb r30,140(r31)
	PPC_STORE_U8(ctx.r31.u32 + 140, ctx.r30.u8);
loc_82CABD70:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r31,6224(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6224, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_82CABD94"))) PPC_WEAK_FUNC(sub_82CABD94);
PPC_FUNC_IMPL(__imp__sub_82CABD94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CABD98"))) PPC_WEAK_FUNC(sub_82CABD98);
PPC_FUNC_IMPL(__imp__sub_82CABD98) {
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
	// addi r9,r11,14712
	ctx.r9.s64 = ctx.r11.s64 + 14712;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,96
	ctx.r3.s64 = ctx.r3.s64 + 96;
	// stw r11,6224(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6224, ctx.r11.u32);
	// bl 0x82fc9b70
	ctx.lr = 0x82CABDCC;
	sub_82FC9B70(ctx, base);
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x821b0060
	ctx.lr = 0x82CABDD4;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82CABDE4;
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

__attribute__((alias("__imp__sub_82CABDF8"))) PPC_WEAK_FUNC(sub_82CABDF8);
PPC_FUNC_IMPL(__imp__sub_82CABDF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CABE00;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82413148
	ctx.lr = 0x82CABE0C;
	sub_82413148(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82cabe34
	if (cr0.eq) goto loc_82CABE34;
	// bl 0x82413158
	ctx.lr = 0x82CABE18;
	sub_82413158(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cabe34
	if (!cr0.eq) goto loc_82CABE34;
	// lbz r11,99(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 99);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82cabe34
	if (cr6.eq) goto loc_82CABE34;
loc_82CABE2C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cac020
	goto loc_82CAC020;
loc_82CABE34:
	// lwz r11,112(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 112);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cabe9c
	if (cr6.eq) goto loc_82CABE9C;
	// addi r31,r30,96
	ctx.r31.s64 = ctx.r30.s64 + 96;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cabc48
	ctx.lr = 0x82CABE54;
	sub_82CABC48(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// bne cr6,0x82cabe9c
	if (!cr6.eq) goto loc_82CABE9C;
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82cabe9c
	if (cr6.eq) goto loc_82CABE9C;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82cabe8c
	if (cr6.gt) goto loc_82CABE8C;
	// stw r28,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
loc_82CABE8C:
	// addic. r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r11.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bne 0x82cabe9c
	if (!cr0.eq) goto loc_82CABE9C;
	// stw r28,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
loc_82CABE9C:
	// lwz r11,112(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cac01c
	if (cr6.eq) goto loc_82CAC01C;
	// addi r31,r30,96
	ctx.r31.s64 = ctx.r30.s64 + 96;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cabc48
	ctx.lr = 0x82CABEB8;
	sub_82CABC48(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bgt cr6,0x82cabfb8
	if (cr6.gt) goto loc_82CABFB8;
	// lis r12,-32249
	ctx.r12.s64 = -2113470464;
	// addi r12,r12,14696
	ctx.r12.s64 = ctx.r12.s64 + 14696;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32053
	ctx.r12.s64 = -2100625408;
	// nop 
	// addi r12,r12,-16660
	ctx.r12.s64 = ctx.r12.s64 + -16660;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82CABEEC;
	case 1:
		goto loc_82CABEEC;
	case 2:
		goto loc_82CABEEC;
	case 3:
		goto loc_82CABEEC;
	case 4:
		goto loc_82CABEEC;
	case 5:
		goto loc_82CABF3C;
	case 6:
		goto loc_82CABF3C;
	case 7:
		goto loc_82CABEEC;
	case 8:
		goto loc_82CABEEC;
	case 9:
		goto loc_82CABEEC;
	case 10:
		goto loc_82CABF88;
	case 11:
		goto loc_82CABEEC;
	case 12:
		goto loc_82CABEEC;
	case 13:
		goto loc_82CABEEC;
	case 14:
		goto loc_82CABEEC;
	default:
		return;
	}
loc_82CABEEC:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82cabfb8
	if (cr6.eq) goto loc_82CABFB8;
	// lbz r11,136(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 136);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cabf4c
	if (!cr0.eq) goto loc_82CABF4C;
	// bl 0x82cabc48
	ctx.lr = 0x82CABF0C;
	sub_82CABC48(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,14576
	ctx.r10.s64 = ctx.r10.s64 + 14576;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lfs f1,17968(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82413f18
	ctx.lr = 0x82CABF38;
	sub_82413F18(ctx, base);
	// b 0x82cabfb8
	goto loc_82CABFB8;
loc_82CABF3C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82cabfb8
	if (cr6.eq) goto loc_82CABFB8;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82CABF4C:
	// bl 0x82cabc48
	ctx.lr = 0x82CABF50;
	sub_82CABC48(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r10,r10,14576
	ctx.r10.s64 = ctx.r10.s64 + 14576;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x824135a0
	ctx.lr = 0x82CABF78;
	sub_824135A0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r28,136(r30)
	PPC_STORE_U8(ctx.r30.u32 + 136, ctx.r28.u8);
	// stb r11,137(r30)
	PPC_STORE_U8(ctx.r30.u32 + 137, ctx.r11.u8);
	// b 0x82cabfb8
	goto loc_82CABFB8;
loc_82CABF88:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82cabfb8
	if (cr6.eq) goto loc_82CABFB8;
	// lbz r11,136(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 136);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cabfb8
	if (!cr0.eq) goto loc_82CABFB8;
	// lbz r11,139(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 139);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82cabfb8
	if (!cr6.eq) goto loc_82CABFB8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82413e38
	ctx.lr = 0x82CABFB0;
	sub_82413E38(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,136(r30)
	PPC_STORE_U8(ctx.r30.u32 + 136, ctx.r11.u8);
loc_82CABFB8:
	// lwz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82cabfc8
	if (cr6.eq) goto loc_82CABFC8;
	// stw r11,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r11.u32);
loc_82CABFC8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cabc48
	ctx.lr = 0x82CABFD4;
	sub_82CABC48(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r11.u32);
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82cabe2c
	if (cr6.eq) goto loc_82CABE2C;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82cac008
	if (cr6.gt) goto loc_82CAC008;
	// stw r28,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
loc_82CAC008:
	// addic. r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r11.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bne 0x82cabe2c
	if (!cr0.eq) goto loc_82CABE2C;
	// stw r28,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
	// b 0x82cabe2c
	goto loc_82CABE2C;
loc_82CAC01C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CAC020:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAC028"))) PPC_WEAK_FUNC(sub_82CAC028);
PPC_FUNC_IMPL(__imp__sub_82CAC028) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,6224(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cac068
	if (!cr6.eq) goto loc_82CAC068;
	// li r3,144
	ctx.r3.s64 = 144;
	// bl 0x821b0058
	ctx.lr = 0x82CAC054;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cac068
	if (cr0.eq) goto loc_82CAC068;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82cabcd0
	ctx.lr = 0x82CAC064;
	sub_82CABCD0(ctx, base);
	// b 0x82cac06c
	goto loc_82CAC06C;
loc_82CAC068:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CAC06C:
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

__attribute__((alias("__imp__sub_82CAC080"))) PPC_WEAK_FUNC(sub_82CAC080);
PPC_FUNC_IMPL(__imp__sub_82CAC080) {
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
	// bl 0x82cabd98
	ctx.lr = 0x82CAC0A0;
	sub_82CABD98(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cac0b0
	if (cr0.eq) goto loc_82CAC0B0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CAC0B0;
	sub_821B0060(ctx, base);
loc_82CAC0B0:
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

__attribute__((alias("__imp__sub_82CAC0CC"))) PPC_WEAK_FUNC(sub_82CAC0CC);
PPC_FUNC_IMPL(__imp__sub_82CAC0CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAC0D0"))) PPC_WEAK_FUNC(sub_82CAC0D0);
PPC_FUNC_IMPL(__imp__sub_82CAC0D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CAC0D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x82cac340
	if (cr6.gt) goto loc_82CAC340;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82cac340
	if (cr6.eq) goto loc_82CAC340;
	// bdz 0x82cac118
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_82CAC118;
	// bdz 0x82cac1a8
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_82CAC1A8;
	// bdz 0x82cac1d0
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_82CAC1D0;
	// bdz 0x82cac254
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_82CAC254;
	// bdz 0x82cac288
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_82CAC288;
	// bdz 0x82cac2d0
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_82CAC2D0;
	// bdz 0x82cac304
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_82CAC304;
	// b 0x82cac32c
	goto loc_82CAC32C;
loc_82CAC118:
	// lwz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bge cr6,0x82cac338
	if (!cr6.lt) goto loc_82CAC338;
	// bl 0x82413148
	ctx.lr = 0x82CAC128;
	sub_82413148(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r29,r11,14576
	ctx.r29.s64 = ctx.r11.s64 + 14576;
	// beq 0x82cac184
	if (cr0.eq) goto loc_82CAC184;
	// bl 0x82413158
	ctx.lr = 0x82CAC13C;
	sub_82413158(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cac340
	if (cr0.eq) goto loc_82CAC340;
	// lwz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x824135a0
	ctx.lr = 0x82CAC160;
	sub_824135A0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82413f18
	ctx.lr = 0x82CAC184;
	sub_82413F18(ctx, base);
loc_82CAC184:
	// lwz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// addi r10,r29,60
	ctx.r10.s64 = ctx.r29.s64 + 60;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82330c78
	ctx.lr = 0x82CAC198;
	sub_82330C78(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82441980
	ctx.lr = 0x82CAC1A0;
	sub_82441980(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82cac33c
	goto loc_82CAC33C;
loc_82CAC1A8:
	// bl 0x82413148
	ctx.lr = 0x82CAC1AC;
	sub_82413148(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82cac338
	if (cr0.eq) goto loc_82CAC338;
	// bl 0x82413158
	ctx.lr = 0x82CAC1B8;
	sub_82413158(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cac340
	if (cr0.eq) goto loc_82CAC340;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82413a38
	ctx.lr = 0x82CAC1CC;
	sub_82413A38(ctx, base);
	// b 0x82cac338
	goto loc_82CAC338;
loc_82CAC1D0:
	// lwz r11,112(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cac340
	if (cr6.eq) goto loc_82CAC340;
	// addi r31,r30,96
	ctx.r31.s64 = ctx.r30.s64 + 96;
	// li r29,0
	ctx.r29.s64 = 0;
loc_82CAC1E4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cabc48
	ctx.lr = 0x82CAC1F0;
	sub_82CABC48(ctx, base);
	// lwz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82cac24c
	if (!cr6.eq) goto loc_82CAC24C;
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82cac23c
	if (cr6.eq) goto loc_82CAC23C;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82cac22c
	if (cr6.gt) goto loc_82CAC22C;
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
loc_82CAC22C:
	// addic. r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r11.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bne 0x82cac23c
	if (!cr0.eq) goto loc_82CAC23C;
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
loc_82CAC23C:
	// lwz r11,112(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cac1e4
	if (!cr6.eq) goto loc_82CAC1E4;
	// b 0x82cac340
	goto loc_82CAC340;
loc_82CAC24C:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82cac33c
	goto loc_82CAC33C;
loc_82CAC254:
	// lwz r11,132(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cac274
	if (cr6.eq) goto loc_82CAC274;
	// bl 0x822dca78
	ctx.lr = 0x82CAC264;
	sub_822DCA78(ctx, base);
	// lwz r11,132(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,3000
	cr6.compare<uint32_t>(ctx.r11.u32, 3000, xer);
	// blt cr6,0x82cac340
	if (cr6.lt) goto loc_82CAC340;
loc_82CAC274:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r11,132(r30)
	PPC_STORE_U32(ctx.r30.u32 + 132, ctx.r11.u32);
loc_82CAC280:
	// stw r10,124(r30)
	PPC_STORE_U32(ctx.r30.u32 + 124, ctx.r10.u32);
	// b 0x82cac340
	goto loc_82CAC340;
loc_82CAC288:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cabdf8
	ctx.lr = 0x82CAC290;
	sub_82CABDF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cac340
	if (cr0.eq) goto loc_82CAC340;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cab4b8
	ctx.lr = 0x82CAC2A0;
	sub_82CAB4B8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cab408
	ctx.lr = 0x82CAC2A8;
	sub_82CAB408(ctx, base);
	// lbz r11,137(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 137);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cac2bc
	if (cr0.eq) goto loc_82CAC2BC;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82cac33c
	goto loc_82CAC33C;
loc_82CAC2BC:
	// lbz r11,136(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 136);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// b 0x82cac33c
	goto loc_82CAC33C;
loc_82CAC2D0:
	// bl 0x82413148
	ctx.lr = 0x82CAC2D4;
	sub_82413148(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82cac2f4
	if (cr0.eq) goto loc_82CAC2F4;
	// bl 0x82413158
	ctx.lr = 0x82CAC2E0;
	sub_82413158(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cac340
	if (cr0.eq) goto loc_82CAC340;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82413a38
	ctx.lr = 0x82CAC2F4;
	sub_82413A38(ctx, base);
loc_82CAC2F4:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,8
	ctx.r10.s64 = 8;
	// stb r11,137(r30)
	PPC_STORE_U8(ctx.r30.u32 + 137, ctx.r11.u8);
	// b 0x82cac280
	goto loc_82CAC280;
loc_82CAC304:
	// bl 0x82413148
	ctx.lr = 0x82CAC308;
	sub_82413148(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82cac324
	if (cr0.eq) goto loc_82CAC324;
	// bl 0x82413158
	ctx.lr = 0x82CAC314;
	sub_82413158(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cac340
	if (cr0.eq) goto loc_82CAC340;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824145a0
	ctx.lr = 0x82CAC324;
	sub_824145A0(ctx, base);
loc_82CAC324:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82cac33c
	goto loc_82CAC33C;
loc_82CAC32C:
	// lwz r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cac340
	if (!cr6.eq) goto loc_82CAC340;
loc_82CAC338:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82CAC33C:
	// stw r11,124(r30)
	PPC_STORE_U32(ctx.r30.u32 + 124, ctx.r11.u32);
loc_82CAC340:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAC348"))) PPC_WEAK_FUNC(sub_82CAC348);
PPC_FUNC_IMPL(__imp__sub_82CAC348) {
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
	// bl 0x821b1858
	ctx.lr = 0x82CAC358;
	sub_821B1858(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82cac370
	if (!cr0.eq) goto loc_82CAC370;
	// bl 0x82c88ca8
	ctx.lr = 0x82CAC364;
	sub_82C88CA8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82cac370
	if (!cr6.eq) goto loc_82CAC370;
	// bl 0x82c88c80
	ctx.lr = 0x82CAC370;
	sub_82C88C80(ctx, base);
loc_82CAC370:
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

__attribute__((alias("__imp__sub_82CAC384"))) PPC_WEAK_FUNC(sub_82CAC384);
PPC_FUNC_IMPL(__imp__sub_82CAC384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAC388"))) PPC_WEAK_FUNC(sub_82CAC388);
PPC_FUNC_IMPL(__imp__sub_82CAC388) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6228(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6228);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cac3ec
	if (cr6.eq) goto loc_82CAC3EC;
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cac3ac
	if (!cr6.eq) goto loc_82CAC3AC;
loc_82CAC3A4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82CAC3AC:
	// lbz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 92);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lbz r10,93(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 93);
	// bne 0x82cac3d4
	if (!cr0.eq) goto loc_82CAC3D4;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82cac3a4
	if (!cr0.eq) goto loc_82CAC3A4;
	// lbz r11,94(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 94);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cac3ec
	if (cr0.eq) goto loc_82CAC3EC;
	// b 0x82cac3a4
	goto loc_82CAC3A4;
loc_82CAC3D4:
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82cac3ec
	if (!cr0.eq) goto loc_82CAC3EC;
	// lbz r11,94(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 94);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
loc_82CAC3EC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAC3F4"))) PPC_WEAK_FUNC(sub_82CAC3F4);
PPC_FUNC_IMPL(__imp__sub_82CAC3F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAC3F8"))) PPC_WEAK_FUNC(sub_82CAC3F8);
PPC_FUNC_IMPL(__imp__sub_82CAC3F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CAC400;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821b3b10
	ctx.lr = 0x82CAC40C;
	sub_821B3B10(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82cac4e0
	if (cr0.eq) goto loc_82CAC4E0;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x82cac440
	if (!cr6.eq) goto loc_82CAC440;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82cac434
	if (cr6.eq) goto loc_82CAC434;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82cac440
	if (!cr6.eq) goto loc_82CAC440;
loc_82CAC434:
	// lis r11,17
	ctx.r11.s64 = 1114112;
	// ori r11,r11,13122
	ctx.r11.u64 = ctx.r11.u64 | 13122;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
loc_82CAC440:
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// stb r11,92(r31)
	PPC_STORE_U8(ctx.r31.u32 + 92, ctx.r11.u8);
	// stb r11,93(r31)
	PPC_STORE_U8(ctx.r31.u32 + 93, ctx.r11.u8);
	// stb r11,94(r31)
	PPC_STORE_U8(ctx.r31.u32 + 94, ctx.r11.u8);
	// lwz r11,7468(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 7468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cac478
	if (cr0.eq) goto loc_82CAC478;
	// lhz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 16);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cac478
	if (!cr6.eq) goto loc_82CAC478;
	// stb r29,92(r31)
	PPC_STORE_U8(ctx.r31.u32 + 92, ctx.r29.u8);
loc_82CAC478:
	// lbz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 92);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cac4a8
	if (cr0.eq) goto loc_82CAC4A8;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6244(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6244);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cac4a8
	if (cr0.eq) goto loc_82CAC4A8;
	// lwz r28,20(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// bl 0x82cae918
	ctx.lr = 0x82CAC49C;
	sub_82CAE918(ctx, base);
	// cmpw cr6,r3,r28
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r28.s32, xer);
	// bne cr6,0x82cac4a8
	if (!cr6.eq) goto loc_82CAC4A8;
	// stb r29,93(r31)
	PPC_STORE_U8(ctx.r31.u32 + 93, ctx.r29.u8);
loc_82CAC4A8:
	// lbz r11,93(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 93);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cac4e0
	if (cr0.eq) goto loc_82CAC4E0;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cac4e0
	if (cr0.eq) goto loc_82CAC4E0;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lwz r9,24(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// ori r10,r10,35288
	ctx.r10.u64 = ctx.r10.u64 | 35288;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cac4e0
	if (!cr6.eq) goto loc_82CAC4E0;
	// stb r29,94(r31)
	PPC_STORE_U8(ctx.r31.u32 + 94, ctx.r29.u8);
loc_82CAC4E0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAC4E8"))) PPC_WEAK_FUNC(sub_82CAC4E8);
PPC_FUNC_IMPL(__imp__sub_82CAC4E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lwz r9,6228(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6228);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,88(r9)
	PPC_STORE_U32(ctx.r9.u32 + 88, ctx.r11.u32);
	// lwz r9,6228(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6228);
	// stb r11,92(r9)
	PPC_STORE_U8(ctx.r9.u32 + 92, ctx.r11.u8);
	// lwz r9,6228(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6228);
	// stb r11,93(r9)
	PPC_STORE_U8(ctx.r9.u32 + 93, ctx.r11.u8);
	// lwz r10,6228(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6228);
	// stb r11,94(r10)
	PPC_STORE_U8(ctx.r10.u32 + 94, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAC51C"))) PPC_WEAK_FUNC(sub_82CAC51C);
PPC_FUNC_IMPL(__imp__sub_82CAC51C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAC520"))) PPC_WEAK_FUNC(sub_82CAC520);
PPC_FUNC_IMPL(__imp__sub_82CAC520) {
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
	ctx.lr = 0x82CAC540;
	sub_821B1C50(ctx, base);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,14736
	ctx.r10.s64 = ctx.r10.s64 + 14736;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stb r11,92(r31)
	PPC_STORE_U8(ctx.r31.u32 + 92, ctx.r11.u8);
	// stb r11,93(r31)
	PPC_STORE_U8(ctx.r31.u32 + 93, ctx.r11.u8);
	// stb r11,94(r31)
	PPC_STORE_U8(ctx.r31.u32 + 94, ctx.r11.u8);
	// stb r11,95(r31)
	PPC_STORE_U8(ctx.r31.u32 + 95, ctx.r11.u8);
	// stw r31,6228(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6228, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_82CAC588"))) PPC_WEAK_FUNC(sub_82CAC588);
PPC_FUNC_IMPL(__imp__sub_82CAC588) {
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
	// lwz r3,6228(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6228);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82cac5c0
	if (!cr6.eq) goto loc_82CAC5C0;
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x821b0058
	ctx.lr = 0x82CAC5AC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cac5bc
	if (cr0.eq) goto loc_82CAC5BC;
	// bl 0x82cac520
	ctx.lr = 0x82CAC5B8;
	sub_82CAC520(ctx, base);
	// b 0x82cac5c0
	goto loc_82CAC5C0;
loc_82CAC5BC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CAC5C0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAC5D0"))) PPC_WEAK_FUNC(sub_82CAC5D0);
PPC_FUNC_IMPL(__imp__sub_82CAC5D0) {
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
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,14736
	ctx.r9.s64 = ctx.r11.s64 + 14736;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,6228(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6228, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82CAC608;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cac618
	if (cr0.eq) goto loc_82CAC618;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CAC618;
	sub_821B0060(ctx, base);
loc_82CAC618:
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

__attribute__((alias("__imp__sub_82CAC634"))) PPC_WEAK_FUNC(sub_82CAC634);
PPC_FUNC_IMPL(__imp__sub_82CAC634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAC638"))) PPC_WEAK_FUNC(sub_82CAC638);
PPC_FUNC_IMPL(__imp__sub_82CAC638) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CAC640;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cac664
	if (cr0.eq) goto loc_82CAC664;
	// lbz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cac740
	if (cr0.eq) goto loc_82CAC740;
loc_82CAC664:
	// bl 0x82c88ca8
	ctx.lr = 0x82CAC668;
	sub_82C88CA8(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82cac680
	if (!cr6.eq) goto loc_82CAC680;
	// stb r29,95(r31)
	PPC_STORE_U8(ctx.r31.u32 + 95, ctx.r29.u8);
	// b 0x82cac684
	goto loc_82CAC684;
loc_82CAC680:
	// stb r30,95(r31)
	PPC_STORE_U8(ctx.r31.u32 + 95, ctx.r30.u8);
loc_82CAC684:
	// bl 0x82c88ca8
	ctx.lr = 0x82CAC688;
	sub_82C88CA8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82cac740
	if (!cr6.eq) goto loc_82CAC740;
	// bl 0x82c88c60
	ctx.lr = 0x82CAC694;
	sub_82C88C60(ctx, base);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// beq cr6,0x82cac740
	if (cr6.eq) goto loc_82CAC740;
	// bl 0x82c88c60
	ctx.lr = 0x82CAC6A4;
	sub_82C88C60(ctx, base);
	// stw r3,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cac3f8
	ctx.lr = 0x82CAC6B0;
	sub_82CAC3F8(ctx, base);
	// lbz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 92);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cac6e8
	if (cr0.eq) goto loc_82CAC6E8;
	// lbz r11,93(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 93);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cac6e8
	if (cr0.eq) goto loc_82CAC6E8;
	// lbz r11,94(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 94);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cac6e8
	if (cr0.eq) goto loc_82CAC6E8;
	// bl 0x821b3b10
	ctx.lr = 0x82CAC6D8;
	sub_821B3B10(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cac740
	if (cr0.eq) goto loc_82CAC740;
	// bl 0x821b3b20
	ctx.lr = 0x82CAC6E4;
	sub_821B3B20(ctx, base);
	// b 0x82cac740
	goto loc_82CAC740;
loc_82CAC6E8:
	// bl 0x821b3b10
	ctx.lr = 0x82CAC6EC;
	sub_821B3B10(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cac740
	if (cr0.eq) goto loc_82CAC740;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cac740
	if (cr0.eq) goto loc_82CAC740;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82cac740
	if (!cr6.eq) goto loc_82CAC740;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// ori r10,r10,75
	ctx.r10.u64 = ctx.r10.u64 | 75;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// beq cr6,0x82cac740
	if (cr6.eq) goto loc_82CAC740;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82CAC740;
	sub_821B14C8(ctx, base);
loc_82CAC740:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAC748"))) PPC_WEAK_FUNC(sub_82CAC748);
PPC_FUNC_IMPL(__imp__sub_82CAC748) {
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
	// lis r3,3
	ctx.r3.s64 = 196608;
	// ori r3,r3,3808
	ctx.r3.u64 = ctx.r3.u64 | 3808;
	// bl 0x821b0058
	ctx.lr = 0x82CAC768;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cac77c
	if (cr0.eq) goto loc_82CAC77C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82950070
	ctx.lr = 0x82CAC778;
	sub_82950070(ctx, base);
	// b 0x82cac780
	goto loc_82CAC780;
loc_82CAC77C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CAC780:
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

__attribute__((alias("__imp__sub_82CAC794"))) PPC_WEAK_FUNC(sub_82CAC794);
PPC_FUNC_IMPL(__imp__sub_82CAC794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAC798"))) PPC_WEAK_FUNC(sub_82CAC798);
PPC_FUNC_IMPL(__imp__sub_82CAC798) {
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
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82CAC7BC;
	sub_82CA8B68(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// addi r11,r11,14760
	ctx.r11.s64 = ctx.r11.s64 + 14760;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82cc54f8
	ctx.lr = 0x82CAC7D0;
	sub_82CC54F8(ctx, base);
	// addi r3,r31,916
	ctx.r3.s64 = ctx.r31.s64 + 916;
	// bl 0x82cc4850
	ctx.lr = 0x82CAC7D8;
	sub_82CC4850(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r30,1460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1460, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,1464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1464, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82CAC7F8;
	sub_82416C20(ctx, base);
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

__attribute__((alias("__imp__sub_82CAC814"))) PPC_WEAK_FUNC(sub_82CAC814);
PPC_FUNC_IMPL(__imp__sub_82CAC814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAC818"))) PPC_WEAK_FUNC(sub_82CAC818);
PPC_FUNC_IMPL(__imp__sub_82CAC818) {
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
	// addi r3,r3,916
	ctx.r3.s64 = ctx.r3.s64 + 916;
	// addi r11,r11,14760
	ctx.r11.s64 = ctx.r11.s64 + 14760;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82cc48c0
	ctx.lr = 0x82CAC840;
	sub_82CC48C0(ctx, base);
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// bl 0x82cc5558
	ctx.lr = 0x82CAC848;
	sub_82CC5558(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82CAC850;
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

__attribute__((alias("__imp__sub_82CAC864"))) PPC_WEAK_FUNC(sub_82CAC864);
PPC_FUNC_IMPL(__imp__sub_82CAC864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAC868"))) PPC_WEAK_FUNC(sub_82CAC868);
PPC_FUNC_IMPL(__imp__sub_82CAC868) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cac89c
	if (cr6.eq) goto loc_82CAC89C;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82cac89c
	if (cr6.eq) goto loc_82CAC89C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CAC89C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82CAC89C:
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

__attribute__((alias("__imp__sub_82CAC8B0"))) PPC_WEAK_FUNC(sub_82CAC8B0);
PPC_FUNC_IMPL(__imp__sub_82CAC8B0) {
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
	ctx.lr = 0x82CAC8D0;
	sub_82CA8B68(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// addi r11,r11,14968
	ctx.r11.s64 = ctx.r11.s64 + 14968;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82cc54f8
	ctx.lr = 0x82CAC8E4;
	sub_82CC54F8(ctx, base);
	// addi r3,r31,916
	ctx.r3.s64 = ctx.r31.s64 + 916;
	// bl 0x82cc4850
	ctx.lr = 0x82CAC8EC;
	sub_82CC4850(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,1460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1460, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,1464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1464, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82CAC90C;
	sub_82416C20(ctx, base);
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

__attribute__((alias("__imp__sub_82CAC924"))) PPC_WEAK_FUNC(sub_82CAC924);
PPC_FUNC_IMPL(__imp__sub_82CAC924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAC928"))) PPC_WEAK_FUNC(sub_82CAC928);
PPC_FUNC_IMPL(__imp__sub_82CAC928) {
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
	// addi r3,r3,916
	ctx.r3.s64 = ctx.r3.s64 + 916;
	// addi r11,r11,14968
	ctx.r11.s64 = ctx.r11.s64 + 14968;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82cc48c0
	ctx.lr = 0x82CAC950;
	sub_82CC48C0(ctx, base);
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// bl 0x82cc5558
	ctx.lr = 0x82CAC958;
	sub_82CC5558(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82CAC960;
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

__attribute__((alias("__imp__sub_82CAC974"))) PPC_WEAK_FUNC(sub_82CAC974);
PPC_FUNC_IMPL(__imp__sub_82CAC974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAC978"))) PPC_WEAK_FUNC(sub_82CAC978);
PPC_FUNC_IMPL(__imp__sub_82CAC978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82cac9a8
	if (cr6.eq) goto loc_82CAC9A8;
	// lwz r10,1464(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1464);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cac9a8
	if (!cr6.eq) goto loc_82CAC9A8;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82cac9a8
	if (!cr6.eq) goto loc_82CAC9A8;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,1464(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1464, ctx.r10.u32);
	// blr 
	return;
loc_82CAC9A8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAC9B0"))) PPC_WEAK_FUNC(sub_82CAC9B0);
PPC_FUNC_IMPL(__imp__sub_82CAC9B0) {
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
	// li r5,2177
	ctx.r5.s64 = 2177;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82cac798
	ctx.lr = 0x82CAC9CC;
	sub_82CAC798(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r10,504
	ctx.r10.s64 = 33030144;
	// addi r11,r11,15176
	ctx.r11.s64 = ctx.r11.s64 + 15176;
	// ori r10,r10,72
	ctx.r10.u64 = ctx.r10.u64 | 72;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82CAC9FC"))) PPC_WEAK_FUNC(sub_82CAC9FC);
PPC_FUNC_IMPL(__imp__sub_82CAC9FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CACA00"))) PPC_WEAK_FUNC(sub_82CACA00);
PPC_FUNC_IMPL(__imp__sub_82CACA00) {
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
	// bl 0x82cac818
	ctx.lr = 0x82CACA20;
	sub_82CAC818(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caca30
	if (cr0.eq) goto loc_82CACA30;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CACA30;
	sub_821B0060(ctx, base);
loc_82CACA30:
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

__attribute__((alias("__imp__sub_82CACA4C"))) PPC_WEAK_FUNC(sub_82CACA4C);
PPC_FUNC_IMPL(__imp__sub_82CACA4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CACA50"))) PPC_WEAK_FUNC(sub_82CACA50);
PPC_FUNC_IMPL(__imp__sub_82CACA50) {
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
	// bl 0x82cac928
	ctx.lr = 0x82CACA70;
	sub_82CAC928(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82caca80
	if (cr0.eq) goto loc_82CACA80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CACA80;
	sub_821B0060(ctx, base);
loc_82CACA80:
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

__attribute__((alias("__imp__sub_82CACA9C"))) PPC_WEAK_FUNC(sub_82CACA9C);
PPC_FUNC_IMPL(__imp__sub_82CACA9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CACAA0"))) PPC_WEAK_FUNC(sub_82CACAA0);
PPC_FUNC_IMPL(__imp__sub_82CACAA0) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82ca9cf8
	ctx.lr = 0x82CACABC;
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
	ctx.lr = 0x82CACAD0;
	sub_824165D0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824165d0
	ctx.lr = 0x82CACAE0;
	sub_824165D0(ctx, base);
	// bl 0x8238e9a0
	ctx.lr = 0x82CACAE4;
	sub_8238E9A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cacaf8
	if (cr0.eq) goto loc_82CACAF8;
	// bl 0x8238e9a0
	ctx.lr = 0x82CACAF0;
	sub_8238E9A0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8238ea98
	ctx.lr = 0x82CACAF8;
	sub_8238EA98(ctx, base);
loc_82CACAF8:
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

__attribute__((alias("__imp__sub_82CACB14"))) PPC_WEAK_FUNC(sub_82CACB14);
PPC_FUNC_IMPL(__imp__sub_82CACB14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CACB18"))) PPC_WEAK_FUNC(sub_82CACB18);
PPC_FUNC_IMPL(__imp__sub_82CACB18) {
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
	// li r3,1468
	ctx.r3.s64 = 1468;
	// bl 0x821b0058
	ctx.lr = 0x82CACB34;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cacb48
	if (cr0.eq) goto loc_82CACB48;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82cac9b0
	ctx.lr = 0x82CACB44;
	sub_82CAC9B0(ctx, base);
	// b 0x82cacb4c
	goto loc_82CACB4C;
loc_82CACB48:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CACB4C:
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

__attribute__((alias("__imp__sub_82CACB60"))) PPC_WEAK_FUNC(sub_82CACB60);
PPC_FUNC_IMPL(__imp__sub_82CACB60) {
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
	// addi r11,r11,15176
	ctx.r11.s64 = ctx.r11.s64 + 15176;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82cac818
	ctx.lr = 0x82CACB8C;
	sub_82CAC818(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cacb9c
	if (cr0.eq) goto loc_82CACB9C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CACB9C;
	sub_821B0060(ctx, base);
loc_82CACB9C:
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

__attribute__((alias("__imp__sub_82CACBB8"))) PPC_WEAK_FUNC(sub_82CACBB8);
PPC_FUNC_IMPL(__imp__sub_82CACBB8) {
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
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82CACBDC;
	sub_821BABE8(ctx, base);
	// addi r3,r31,36
	ctx.r3.s64 = ctx.r31.s64 + 36;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82CACBEC;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_82CACC04"))) PPC_WEAK_FUNC(sub_82CACC04);
PPC_FUNC_IMPL(__imp__sub_82CACC04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CACC08"))) PPC_WEAK_FUNC(sub_82CACC08);
PPC_FUNC_IMPL(__imp__sub_82CACC08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82CACC10;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82cace68
	if (cr6.lt) goto loc_82CACE68;
	// beq cr6,0x82caccd4
	if (cr6.eq) goto loc_82CACCD4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82cacc74
	if (cr6.lt) goto loc_82CACC74;
	// beq cr6,0x82cacc54
	if (cr6.eq) goto loc_82CACC54;
	// cmplwi cr6,r11,101
	cr6.compare<uint32_t>(ctx.r11.u32, 101, xer);
	// beq cr6,0x82cacc4c
	if (cr6.eq) goto loc_82CACC4C;
	// cmplwi cr6,r11,102
	cr6.compare<uint32_t>(ctx.r11.u32, 102, xer);
	// bne cr6,0x82cace88
	if (!cr6.eq) goto loc_82CACE88;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82cace8c
	goto loc_82CACE8C;
loc_82CACC4C:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82cace8c
	goto loc_82CACE8C;
loc_82CACC54:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ca9110
	ctx.lr = 0x82CACC5C;
	sub_82CA9110(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ca9880
	ctx.lr = 0x82CACC64;
	sub_82CA9880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cace88
	if (cr0.eq) goto loc_82CACE88;
	// li r11,101
	ctx.r11.s64 = 101;
	// b 0x82cace58
	goto loc_82CACE58;
loc_82CACC74:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,1460(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1460);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ca9f68
	ctx.lr = 0x82CACC84;
	sub_82CA9F68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cace88
	if (cr0.eq) goto loc_82CACE88;
	// lwz r11,256(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 256);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82caccc4
	if (cr6.eq) goto loc_82CACCC4;
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stb r31,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r31.u8);
	// lwz r11,256(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 256);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82caccc4
	if (cr6.eq) goto loc_82CACCC4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CACCC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82CACCC4:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r31,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r31.u8);
	// stb r11,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r11.u8);
	// b 0x82cace88
	goto loc_82CACE88;
loc_82CACCD4:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ca93d8
	ctx.lr = 0x82CACCE4;
	sub_82CA93D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cace54
	if (!cr0.eq) goto loc_82CACE54;
	// lwz r11,256(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 256);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cacd0c
	if (cr6.eq) goto loc_82CACD0C;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82cacd10
	if (cr6.eq) goto loc_82CACD10;
loc_82CACD0C:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82CACD10:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cacd24
	if (cr0.eq) goto loc_82CACD24;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r31,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r31.u8);
	// stb r11,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r11.u8);
loc_82CACD24:
	// lwz r11,1464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1464);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cace88
	if (cr6.eq) goto loc_82CACE88;
	// lis r10,3
	ctx.r10.s64 = 196608;
	// ori r26,r10,3804
	ctx.r26.u64 = ctx.r10.u64 | 3804;
	// lbzx r11,r11,r26
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r26.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cace88
	if (cr0.eq) goto loc_82CACE88;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r27,7420(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7420);
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq 0x82cace48
	if (cr0.eq) goto loc_82CACE48;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r28,r30,392
	ctx.r28.s64 = ctx.r30.s64 + 392;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cc5400
	ctx.lr = 0x82CACD68;
	sub_82CC5400(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// ble cr6,0x82cacdbc
	if (!cr6.gt) goto loc_82CACDBC;
loc_82CACD84:
	// sth r31,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r31.u16);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cc58b8
	ctx.lr = 0x82CACD98;
	sub_82CC58B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cacdac
	if (cr0.eq) goto loc_82CACDAC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82292170
	ctx.lr = 0x82CACDAC;
	sub_82292170(ctx, base);
loc_82CACDAC:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cacd84
	if (cr6.lt) goto loc_82CACD84;
loc_82CACDBC:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cb3c10
	ctx.lr = 0x82CACDC8;
	sub_82CB3C10(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cace38
	if (!cr6.gt) goto loc_82CACE38;
loc_82CACDD8:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,1464(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1464);
	// bl 0x82950838
	ctx.lr = 0x82CACDE4;
	sub_82950838(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cace28
	if (cr0.eq) goto loc_82CACE28;
	// sth r31,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r31.u16);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cc58b8
	ctx.lr = 0x82CACE00;
	sub_82CC58B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cace28
	if (cr0.eq) goto loc_82CACE28;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x82cb34a0
	ctx.lr = 0x82CACE14;
	sub_82CB34A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cace28
	if (!cr0.eq) goto loc_82CACE28;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x82cb34d8
	ctx.lr = 0x82CACE28;
	sub_82CB34D8(ctx, base);
loc_82CACE28:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cacdd8
	if (cr6.lt) goto loc_82CACDD8;
loc_82CACE38:
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82cace48
	if (cr6.eq) goto loc_82CACE48;
	// bl 0x821b0060
	ctx.lr = 0x82CACE48;
	sub_821B0060(ctx, base);
loc_82CACE48:
	// lwz r11,1464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1464);
	// stbx r31,r11,r26
	PPC_STORE_U8(ctx.r11.u32 + ctx.r26.u32, ctx.r31.u8);
	// b 0x82cace88
	goto loc_82CACE88;
loc_82CACE54:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82CACE58:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r11.u8);
	// stb r10,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r10.u8);
	// b 0x82cace88
	goto loc_82CACE88;
loc_82CACE68:
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,102
	ctx.r6.s64 = 102;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r30,392
	ctx.r4.s64 = ctx.r30.s64 + 392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cab220
	ctx.lr = 0x82CACE88;
	sub_82CAB220(ctx, base);
loc_82CACE88:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CACE8C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CACE94"))) PPC_WEAK_FUNC(sub_82CACE94);
PPC_FUNC_IMPL(__imp__sub_82CACE94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CACE98"))) PPC_WEAK_FUNC(sub_82CACE98);
PPC_FUNC_IMPL(__imp__sub_82CACE98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82CACEA0;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bgt cr6,0x82cad148
	if (cr6.gt) goto loc_82CAD148;
	// beq cr6,0x82cad140
	if (cr6.eq) goto loc_82CAD140;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82cad0f0
	if (cr6.lt) goto loc_82CAD0F0;
	// beq cr6,0x82cad0c4
	if (cr6.eq) goto loc_82CAD0C4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82cacf20
	if (cr6.lt) goto loc_82CACF20;
	// bne cr6,0x82cad194
	if (!cr6.eq) goto loc_82CAD194;
	// lwz r11,1464(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1464);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cad194
	if (!cr6.eq) goto loc_82CAD194;
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cacf14
	if (cr6.eq) goto loc_82CACF14;
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stb r30,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r30.u8);
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82cacf14
	if (cr6.eq) goto loc_82CACF14;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CACF14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82CACF14:
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// b 0x82cad190
	goto loc_82CAD190;
loc_82CACF20:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca93d8
	ctx.lr = 0x82CACF30;
	sub_82CA93D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cad0bc
	if (!cr0.eq) goto loc_82CAD0BC;
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cacf58
	if (cr6.eq) goto loc_82CACF58;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82cacf5c
	if (cr6.eq) goto loc_82CACF5C;
loc_82CACF58:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82CACF5C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cacf8c
	if (cr0.eq) goto loc_82CACF8C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82cc62f8
	ctx.lr = 0x82CACF6C;
	sub_82CC62F8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,1464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1464, ctx.r4.u32);
	// beq 0x82cacf80
	if (cr0.eq) goto loc_82CACF80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82CACF80;
	sub_821B1B88(ctx, base);
loc_82CACF80:
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82CACF8C:
	// lwz r11,1460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1460);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cad194
	if (cr6.eq) goto loc_82CAD194;
	// lis r10,3
	ctx.r10.s64 = 196608;
	// ori r26,r10,3804
	ctx.r26.u64 = ctx.r10.u64 | 3804;
	// lbzx r11,r11,r26
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r26.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cad194
	if (cr0.eq) goto loc_82CAD194;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r27,7420(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7420);
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq 0x82cad0b0
	if (cr0.eq) goto loc_82CAD0B0;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// bl 0x82cc5400
	ctx.lr = 0x82CACFCC;
	sub_82CC5400(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// ble cr6,0x82cad024
	if (!cr6.gt) goto loc_82CAD024;
	// addi r28,r31,916
	ctx.r28.s64 = ctx.r31.s64 + 916;
loc_82CACFEC:
	// sth r30,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r30.u16);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cc42d8
	ctx.lr = 0x82CAD000;
	sub_82CC42D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cad014
	if (cr0.eq) goto loc_82CAD014;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82292170
	ctx.lr = 0x82CAD014;
	sub_82292170(ctx, base);
loc_82CAD014:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cacfec
	if (cr6.lt) goto loc_82CACFEC;
loc_82CAD024:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cb3c10
	ctx.lr = 0x82CAD030;
	sub_82CB3C10(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cad0a0
	if (!cr6.gt) goto loc_82CAD0A0;
loc_82CAD040:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,1460(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1460);
	// bl 0x82950838
	ctx.lr = 0x82CAD04C;
	sub_82950838(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cad090
	if (cr0.eq) goto loc_82CAD090;
	// sth r30,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r30.u16);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,916
	ctx.r3.s64 = ctx.r31.s64 + 916;
	// bl 0x82cc42d8
	ctx.lr = 0x82CAD068;
	sub_82CC42D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cad090
	if (cr0.eq) goto loc_82CAD090;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x82cb34a0
	ctx.lr = 0x82CAD07C;
	sub_82CB34A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cad090
	if (!cr0.eq) goto loc_82CAD090;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x82cb34d8
	ctx.lr = 0x82CAD090;
	sub_82CB34D8(ctx, base);
loc_82CAD090:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cad040
	if (cr6.lt) goto loc_82CAD040;
loc_82CAD0A0:
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82cad0b0
	if (cr6.eq) goto loc_82CAD0B0;
	// bl 0x821b0060
	ctx.lr = 0x82CAD0B0;
	sub_821B0060(ctx, base);
loc_82CAD0B0:
	// lwz r11,1460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1460);
	// stbx r30,r11,r26
	PPC_STORE_U8(ctx.r11.u32 + ctx.r26.u32, ctx.r30.u8);
	// b 0x82cad194
	goto loc_82CAD194;
loc_82CAD0BC:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82cad188
	goto loc_82CAD188;
loc_82CAD0C4:
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r31,916
	ctx.r4.s64 = ctx.r31.s64 + 916;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cab220
	ctx.lr = 0x82CAD0E4;
	sub_82CAB220(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cad194
	if (cr0.eq) goto loc_82CAD194;
	// b 0x82cad124
	goto loc_82CAD124;
loc_82CAD0F0:
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r31,392
	ctx.r4.s64 = ctx.r31.s64 + 392;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cab220
	ctx.lr = 0x82CAD110;
	sub_82CAB220(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cad194
	if (cr0.eq) goto loc_82CAD194;
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82cad194
	if (!cr6.eq) goto loc_82CAD194;
loc_82CAD124:
	// bl 0x8238e9a0
	ctx.lr = 0x82CAD128;
	sub_8238E9A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cad194
	if (cr0.eq) goto loc_82CAD194;
	// bl 0x8238e9a0
	ctx.lr = 0x82CAD134;
	sub_8238E9A0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238ea98
	ctx.lr = 0x82CAD13C;
	sub_8238EA98(ctx, base);
	// b 0x82cad194
	goto loc_82CAD194;
loc_82CAD140:
	// li r11,101
	ctx.r11.s64 = 101;
	// b 0x82cad188
	goto loc_82CAD188;
loc_82CAD148:
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82cad170
	if (cr6.eq) goto loc_82CAD170;
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(ctx.r11.s32, 101, xer);
	// beq cr6,0x82cad168
	if (cr6.eq) goto loc_82CAD168;
	// cmpwi cr6,r11,102
	cr6.compare<int32_t>(ctx.r11.s32, 102, xer);
	// bne cr6,0x82cad194
	if (!cr6.eq) goto loc_82CAD194;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82cad198
	goto loc_82CAD198;
loc_82CAD168:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82cad198
	goto loc_82CAD198;
loc_82CAD170:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9790
	ctx.lr = 0x82CAD17C;
	sub_82CA9790(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cad194
	if (cr0.eq) goto loc_82CAD194;
	// li r11,102
	ctx.r11.s64 = 102;
loc_82CAD188:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82CAD190:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82CAD194:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CAD198:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAD1A0"))) PPC_WEAK_FUNC(sub_82CAD1A0);
PPC_FUNC_IMPL(__imp__sub_82CAD1A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CAD1A8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	ctx.r29.s64 = 0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// addi r31,r3,8
	ctx.r31.s64 = ctx.r3.s64 + 8;
	// stw r29,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r29.u32);
	// addi r28,r11,-2320
	ctx.r28.s64 = ctx.r11.s64 + -2320;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bb018
	ctx.lr = 0x82CAD1D8;
	sub_821BB018(ctx, base);
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// stw r29,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r29.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cad1f0
	if (cr6.lt) goto loc_82CAD1F0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82cad1f4
	goto loc_82CAD1F4;
loc_82CAD1F0:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82CAD1F4:
	// stb r29,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r29.u8);
	// addi r31,r30,36
	ctx.r31.s64 = ctx.r30.s64 + 36;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bb018
	ctx.lr = 0x82CAD20C;
	sub_821BB018(ctx, base);
	// lwz r11,56(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// stw r29,52(r30)
	PPC_STORE_U32(ctx.r30.u32 + 52, ctx.r29.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cad220
	if (cr6.lt) goto loc_82CAD220;
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_82CAD220:
	// stb r29,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r29.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAD22C"))) PPC_WEAK_FUNC(sub_82CAD22C);
PPC_FUNC_IMPL(__imp__sub_82CAD22C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAD230"))) PPC_WEAK_FUNC(sub_82CAD230);
PPC_FUNC_IMPL(__imp__sub_82CAD230) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82CAD238;
	__savegprlr_24(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CAD254;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CAD264;
	sub_821BABE8(ctx, base);
	// lwz r11,1456(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1456);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r24,1
	ctx.r24.s64 = 1;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// ble cr6,0x82cad360
	if (!cr6.gt) goto loc_82CAD360;
	// addi r27,r30,916
	ctx.r27.s64 = ctx.r30.s64 + 916;
	// addi r30,r28,3280
	ctx.r30.s64 = ctx.r28.s64 + 3280;
loc_82CAD288:
	// addi r5,r30,2
	ctx.r5.s64 = ctx.r30.s64 + 2;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cc42d8
	ctx.lr = 0x82CAD298;
	sub_82CC42D8(ctx, base);
	// addi r5,r30,-3276
	ctx.r5.s64 = ctx.r30.s64 + -3276;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cc4208
	ctx.lr = 0x82CAD2A8;
	sub_82CC4208(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cc4318
	ctx.lr = 0x82CAD2B8;
	sub_82CC4318(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cc4500
	ctx.lr = 0x82CAD2C8;
	sub_82CC4500(ctx, base);
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cad2dc
	if (!cr6.lt) goto loc_82CAD2DC;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CAD2DC:
	// li r5,192
	ctx.r5.s64 = 192;
	// addi r3,r30,-3268
	ctx.r3.s64 = ctx.r30.s64 + -3268;
	// bl 0x82a11f80
	ctx.lr = 0x82CAD2E8;
	sub_82A11F80(ctx, base);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cc45c0
	ctx.lr = 0x82CAD2F8;
	sub_82CC45C0(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cad30c
	if (!cr6.lt) goto loc_82CAD30C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CAD30C:
	// li r5,3072
	ctx.r5.s64 = 3072;
	// addi r3,r30,-3075
	ctx.r3.s64 = ctx.r30.s64 + -3075;
	// bl 0x82a11f80
	ctx.lr = 0x82CAD318;
	sub_82A11F80(ctx, base);
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cc4268
	ctx.lr = 0x82CAD32C;
	sub_82CC4268(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cad340
	if (cr6.eq) goto loc_82CAD340;
	// stw r11,-3272(r30)
	PPC_STORE_U32(ctx.r30.u32 + -3272, ctx.r11.u32);
	// b 0x82cad344
	goto loc_82CAD344;
loc_82CAD340:
	// stw r29,-3272(r30)
	PPC_STORE_U32(ctx.r30.u32 + -3272, ctx.r29.u32);
loc_82CAD344:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stb r29,-2(r30)
	PPC_STORE_U8(ctx.r30.u32 + -2, ctx.r29.u8);
	// stb r24,-1(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1, ctx.r24.u8);
	// addi r30,r30,3280
	ctx.r30.s64 = ctx.r30.s64 + 3280;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cad288
	if (cr6.lt) goto loc_82CAD288;
loc_82CAD360:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r27,7520(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7520);
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq 0x82cad54c
	if (cr0.eq) goto loc_82CAD54C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cc3f90
	ctx.lr = 0x82CAD378;
	sub_82CC3F90(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r25,3
	ctx.r25.s64 = 3;
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// li r26,-1
	ctx.r26.s64 = -1;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// bge cr6,0x82cad474
	if (!cr6.lt) goto loc_82CAD474;
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// mulli r11,r11,3280
	ctx.r11.s64 = ctx.r11.s64 * 3280;
	// add r30,r11,r28
	ctx.r30.u64 = ctx.r11.u64 + ctx.r28.u64;
loc_82CAD3A0:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82cacbb8
	ctx.lr = 0x82CAD3A8;
	sub_82CACBB8(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82cad1a0
	ctx.lr = 0x82CAD3B0;
	sub_82CAD1A0(ctx, base);
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cc40a0
	ctx.lr = 0x82CAD3C0;
	sub_82CC40A0(ctx, base);
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// stb r25,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r25.u8);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,168
	ctx.r4.s64 = ctx.r1.s64 + 168;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r11,-3276(r30)
	PPC_STORE_U32(ctx.r30.u32 + -3276, ctx.r11.u32);
	// bl 0x821bb0d8
	ctx.lr = 0x82CAD3E0;
	sub_821BB0D8(ctx, base);
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cad3f4
	if (!cr6.lt) goto loc_82CAD3F4;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CAD3F4:
	// li r5,192
	ctx.r5.s64 = 192;
	// addi r3,r30,-3268
	ctx.r3.s64 = ctx.r30.s64 + -3268;
	// bl 0x82a11f80
	ctx.lr = 0x82CAD400;
	sub_82A11F80(ctx, base);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,196
	ctx.r4.s64 = ctx.r1.s64 + 196;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821bb0d8
	ctx.lr = 0x82CAD414;
	sub_821BB0D8(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cad428
	if (!cr6.lt) goto loc_82CAD428;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CAD428:
	// li r5,3072
	ctx.r5.s64 = 3072;
	// addi r3,r30,-3075
	ctx.r3.s64 = ctx.r30.s64 + -3075;
	// bl 0x82a11f80
	ctx.lr = 0x82CAD434;
	sub_82A11F80(ctx, base);
	// stb r24,-2(r30)
	PPC_STORE_U8(ctx.r30.u32 + -2, ctx.r24.u8);
	// stb r24,-1(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1, ctx.r24.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,196
	ctx.r3.s64 = ctx.r1.s64 + 196;
	// bl 0x821babe8
	ctx.lr = 0x82CAD44C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,168
	ctx.r3.s64 = ctx.r1.s64 + 168;
	// bl 0x821babe8
	ctx.lr = 0x82CAD45C;
	sub_821BABE8(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,3280
	ctx.r30.s64 = ctx.r30.s64 + 3280;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cad3a0
	if (cr6.lt) goto loc_82CAD3A0;
loc_82CAD474:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r10,6096(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cad54c
	if (cr0.eq) goto loc_82CAD54C;
	// lwz r9,8176(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8176);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// bge cr6,0x82cad54c
	if (!cr6.lt) goto loc_82CAD54C;
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// addi r29,r10,8180
	ctx.r29.s64 = ctx.r10.s64 + 8180;
	// mulli r11,r11,3280
	ctx.r11.s64 = ctx.r11.s64 * 3280;
	// add r30,r11,r28
	ctx.r30.u64 = ctx.r11.u64 + ctx.r28.u64;
loc_82CAD4AC:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq cr6,0x82cad550
	if (cr6.eq) goto loc_82CAD550;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r27,r29,36
	ctx.r27.s64 = ctx.r29.s64 + 36;
	// stb r25,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r25.u8);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// addi r4,r27,-28
	ctx.r4.s64 = ctx.r27.s64 + -28;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r11,-3276(r30)
	PPC_STORE_U32(ctx.r30.u32 + -3276, ctx.r11.u32);
	// bl 0x821bb0d8
	ctx.lr = 0x82CAD4D8;
	sub_821BB0D8(ctx, base);
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cad4ec
	if (!cr6.lt) goto loc_82CAD4EC;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CAD4EC:
	// li r5,192
	ctx.r5.s64 = 192;
	// addi r3,r30,-3268
	ctx.r3.s64 = ctx.r30.s64 + -3268;
	// bl 0x82a11f80
	ctx.lr = 0x82CAD4F8;
	sub_82A11F80(ctx, base);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821bb0d8
	ctx.lr = 0x82CAD50C;
	sub_821BB0D8(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cad520
	if (!cr6.lt) goto loc_82CAD520;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82CAD520:
	// li r5,3072
	ctx.r5.s64 = 3072;
	// addi r3,r30,-3075
	ctx.r3.s64 = ctx.r30.s64 + -3075;
	// bl 0x82a11f80
	ctx.lr = 0x82CAD52C;
	sub_82A11F80(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stb r24,-2(r30)
	PPC_STORE_U8(ctx.r30.u32 + -2, ctx.r24.u8);
	// addi r29,r29,68
	ctx.r29.s64 = ctx.r29.s64 + 68;
	// stb r24,-1(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1, ctx.r24.u8);
	// addi r30,r30,3280
	ctx.r30.s64 = ctx.r30.s64 + 3280;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cad4ac
	if (cr6.lt) goto loc_82CAD4AC;
loc_82CAD54C:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82CAD550:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CAD55C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CAD56C;
	sub_821BABE8(ctx, base);
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAD574"))) PPC_WEAK_FUNC(sub_82CAD574);
PPC_FUNC_IMPL(__imp__sub_82CAD574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAD578"))) PPC_WEAK_FUNC(sub_82CAD578);
PPC_FUNC_IMPL(__imp__sub_82CAD578) {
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
	// lis r3,3
	ctx.r3.s64 = 196608;
	// ori r3,r3,3476
	ctx.r3.u64 = ctx.r3.u64 | 3476;
	// bl 0x821b0058
	ctx.lr = 0x82CAD59C;
	sub_821B0058(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,3476
	ctx.r5.u64 = ctx.r5.u64 | 3476;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CAD5B0;
	sub_82A0FBE0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cad230
	ctx.lr = 0x82CAD5BC;
	sub_82CAD230(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cac748
	ctx.lr = 0x82CAD5C4;
	sub_82CAC748(ctx, base);
	// stw r3,1464(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1464, ctx.r3.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cad5d8
	if (cr6.eq) goto loc_82CAD5D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CAD5D8;
	sub_821B0060(ctx, base);
loc_82CAD5D8:
	// lwz r3,1464(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1464);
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

__attribute__((alias("__imp__sub_82CAD5F4"))) PPC_WEAK_FUNC(sub_82CAD5F4);
PPC_FUNC_IMPL(__imp__sub_82CAD5F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAD5F8"))) PPC_WEAK_FUNC(sub_82CAD5F8);
PPC_FUNC_IMPL(__imp__sub_82CAD5F8) {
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
	// lis r3,3
	ctx.r3.s64 = 196608;
	// ori r3,r3,3476
	ctx.r3.u64 = ctx.r3.u64 | 3476;
	// bl 0x821b0058
	ctx.lr = 0x82CAD61C;
	sub_821B0058(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,3476
	ctx.r5.u64 = ctx.r5.u64 | 3476;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CAD630;
	sub_82A0FBE0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cad230
	ctx.lr = 0x82CAD63C;
	sub_82CAD230(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cac748
	ctx.lr = 0x82CAD644;
	sub_82CAC748(ctx, base);
	// stw r3,1460(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1460, ctx.r3.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cad658
	if (cr6.eq) goto loc_82CAD658;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CAD658;
	sub_821B0060(ctx, base);
loc_82CAD658:
	// lwz r3,1460(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1460);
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

__attribute__((alias("__imp__sub_82CAD674"))) PPC_WEAK_FUNC(sub_82CAD674);
PPC_FUNC_IMPL(__imp__sub_82CAD674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAD678"))) PPC_WEAK_FUNC(sub_82CAD678);
PPC_FUNC_IMPL(__imp__sub_82CAD678) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// li r11,16
	ctx.r11.s64 = 16;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r3,16
	ctx.r10.s64 = ctx.r3.s64 + 16;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// std r30,8(r3)
	PPC_STORE_U64(ctx.r3.u32 + 8, ctx.r30.u64);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82CAD6B0:
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82cad6b0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CAD6B0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x821babe8
	ctx.lr = 0x82CAD6C8;
	sub_821BABE8(ctx, base);
	// li r5,536
	ctx.r5.s64 = 536;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,64
	ctx.r3.s64 = ctx.r31.s64 + 64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CAD6D8;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r30,604(r31)
	PPC_STORE_U8(ctx.r31.u32 + 604, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 600, ctx.r10.u32);
	// stw r31,6232(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6232, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_82CAD708"))) PPC_WEAK_FUNC(sub_82CAD708);
PPC_FUNC_IMPL(__imp__sub_82CAD708) {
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
	// lwz r11,6232(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6232);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cad73c
	if (!cr6.eq) goto loc_82CAD73C;
	// li r3,608
	ctx.r3.s64 = 608;
	// bl 0x821b0058
	ctx.lr = 0x82CAD72C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cad73c
	if (cr0.eq) goto loc_82CAD73C;
	// bl 0x82cad678
	ctx.lr = 0x82CAD738;
	sub_82CAD678(ctx, base);
	// b 0x82cad740
	goto loc_82CAD740;
loc_82CAD73C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CAD740:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAD750"))) PPC_WEAK_FUNC(sub_82CAD750);
PPC_FUNC_IMPL(__imp__sub_82CAD750) {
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
	// lwz r31,6232(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6232);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cad794
	if (cr6.eq) goto loc_82CAD794;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x821babe8
	ctx.lr = 0x82CAD784;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CAD78C;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,6232(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6232, ctx.r11.u32);
loc_82CAD794:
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

__attribute__((alias("__imp__sub_82CAD7AC"))) PPC_WEAK_FUNC(sub_82CAD7AC);
PPC_FUNC_IMPL(__imp__sub_82CAD7AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAD7B0"))) PPC_WEAK_FUNC(sub_82CAD7B0);
PPC_FUNC_IMPL(__imp__sub_82CAD7B0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAD7B8"))) PPC_WEAK_FUNC(sub_82CAD7B8);
PPC_FUNC_IMPL(__imp__sub_82CAD7B8) {
	PPC_FUNC_PROLOGUE();
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAD7C4"))) PPC_WEAK_FUNC(sub_82CAD7C4);
PPC_FUNC_IMPL(__imp__sub_82CAD7C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAD7C8"))) PPC_WEAK_FUNC(sub_82CAD7C8);
PPC_FUNC_IMPL(__imp__sub_82CAD7C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cad7f4
	if (cr6.lt) goto loc_82CAD7F4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// ble cr6,0x82cad7f4
	if (!cr6.gt) goto loc_82CAD7F4;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cad7f4
	if (!cr6.lt) goto loc_82CAD7F4;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cad7f8
	goto loc_82CAD7F8;
loc_82CAD7F4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CAD7F8:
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

__attribute__((alias("__imp__sub_82CAD80C"))) PPC_WEAK_FUNC(sub_82CAD80C);
PPC_FUNC_IMPL(__imp__sub_82CAD80C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAD810"))) PPC_WEAK_FUNC(sub_82CAD810);
PPC_FUNC_IMPL(__imp__sub_82CAD810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cad83c
	if (cr6.lt) goto loc_82CAD83C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// ble cr6,0x82cad83c
	if (!cr6.gt) goto loc_82CAD83C;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cad83c
	if (!cr6.lt) goto loc_82CAD83C;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cad840
	goto loc_82CAD840;
loc_82CAD83C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CAD840:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beqlr cr6
	if (cr6.eq) return;
	// ld r3,24(r11)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r11.u32 + 24);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAD854"))) PPC_WEAK_FUNC(sub_82CAD854);
PPC_FUNC_IMPL(__imp__sub_82CAD854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAD858"))) PPC_WEAK_FUNC(sub_82CAD858);
PPC_FUNC_IMPL(__imp__sub_82CAD858) {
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
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82cad898
	if (cr6.lt) goto loc_82CAD898;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r5.s32, xer);
	// ble cr6,0x82cad898
	if (!cr6.gt) goto loc_82CAD898;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// bge cr6,0x82cad898
	if (!cr6.lt) goto loc_82CAD898;
	// mulli r11,r5,104
	ctx.r11.s64 = ctx.r5.s64 * 104;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cad89c
	goto loc_82CAD89C;
loc_82CAD898:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CAD89C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cad8ac
	if (!cr6.eq) goto loc_82CAD8AC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cad8bc
	goto loc_82CAD8BC;
loc_82CAD8AC:
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x82CAD8B8;
	sub_82A12C20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CAD8BC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAD8CC"))) PPC_WEAK_FUNC(sub_82CAD8CC);
PPC_FUNC_IMPL(__imp__sub_82CAD8CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAD8D0"))) PPC_WEAK_FUNC(sub_82CAD8D0);
PPC_FUNC_IMPL(__imp__sub_82CAD8D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cad8fc
	if (cr6.lt) goto loc_82CAD8FC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// ble cr6,0x82cad8fc
	if (!cr6.gt) goto loc_82CAD8FC;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cad8fc
	if (!cr6.lt) goto loc_82CAD8FC;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cad900
	goto loc_82CAD900;
loc_82CAD8FC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CAD900:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beqlr cr6
	if (cr6.eq) return;
	// lhz r3,92(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 92);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAD914"))) PPC_WEAK_FUNC(sub_82CAD914);
PPC_FUNC_IMPL(__imp__sub_82CAD914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAD918"))) PPC_WEAK_FUNC(sub_82CAD918);
PPC_FUNC_IMPL(__imp__sub_82CAD918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cad944
	if (cr6.lt) goto loc_82CAD944;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// ble cr6,0x82cad944
	if (!cr6.gt) goto loc_82CAD944;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cad944
	if (!cr6.lt) goto loc_82CAD944;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cad948
	goto loc_82CAD948;
loc_82CAD944:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CAD948:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r3,95(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 95);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAD95C"))) PPC_WEAK_FUNC(sub_82CAD95C);
PPC_FUNC_IMPL(__imp__sub_82CAD95C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAD960"))) PPC_WEAK_FUNC(sub_82CAD960);
PPC_FUNC_IMPL(__imp__sub_82CAD960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cad98c
	if (cr6.lt) goto loc_82CAD98C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// ble cr6,0x82cad98c
	if (!cr6.gt) goto loc_82CAD98C;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cad98c
	if (!cr6.lt) goto loc_82CAD98C;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cad990
	goto loc_82CAD990;
loc_82CAD98C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CAD990:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r3,94(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 94);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAD9A4"))) PPC_WEAK_FUNC(sub_82CAD9A4);
PPC_FUNC_IMPL(__imp__sub_82CAD9A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAD9A8"))) PPC_WEAK_FUNC(sub_82CAD9A8);
PPC_FUNC_IMPL(__imp__sub_82CAD9A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cad9d4
	if (cr6.lt) goto loc_82CAD9D4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// ble cr6,0x82cad9d4
	if (!cr6.gt) goto loc_82CAD9D4;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cad9d4
	if (!cr6.lt) goto loc_82CAD9D4;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cad9d8
	goto loc_82CAD9D8;
loc_82CAD9D4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CAD9D8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r3,96(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 96);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAD9EC"))) PPC_WEAK_FUNC(sub_82CAD9EC);
PPC_FUNC_IMPL(__imp__sub_82CAD9EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAD9F0"))) PPC_WEAK_FUNC(sub_82CAD9F0);
PPC_FUNC_IMPL(__imp__sub_82CAD9F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cada1c
	if (cr6.lt) goto loc_82CADA1C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// ble cr6,0x82cada1c
	if (!cr6.gt) goto loc_82CADA1C;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cada1c
	if (!cr6.lt) goto loc_82CADA1C;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cada20
	goto loc_82CADA20;
loc_82CADA1C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CADA20:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r3,97(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 97);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CADA34"))) PPC_WEAK_FUNC(sub_82CADA34);
PPC_FUNC_IMPL(__imp__sub_82CADA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CADA38"))) PPC_WEAK_FUNC(sub_82CADA38);
PPC_FUNC_IMPL(__imp__sub_82CADA38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cada64
	if (cr6.lt) goto loc_82CADA64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// ble cr6,0x82cada64
	if (!cr6.gt) goto loc_82CADA64;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cada64
	if (!cr6.lt) goto loc_82CADA64;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cada68
	goto loc_82CADA68;
loc_82CADA64:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CADA68:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r3,98(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 98);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CADA7C"))) PPC_WEAK_FUNC(sub_82CADA7C);
PPC_FUNC_IMPL(__imp__sub_82CADA7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CADA80"))) PPC_WEAK_FUNC(sub_82CADA80);
PPC_FUNC_IMPL(__imp__sub_82CADA80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cadaac
	if (cr6.lt) goto loc_82CADAAC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// ble cr6,0x82cadaac
	if (!cr6.gt) goto loc_82CADAAC;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cadaac
	if (!cr6.lt) goto loc_82CADAAC;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cadab0
	goto loc_82CADAB0;
loc_82CADAAC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CADAB0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,100(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CADAC4"))) PPC_WEAK_FUNC(sub_82CADAC4);
PPC_FUNC_IMPL(__imp__sub_82CADAC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CADAC8"))) PPC_WEAK_FUNC(sub_82CADAC8);
PPC_FUNC_IMPL(__imp__sub_82CADAC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cadae8
	if (cr6.lt) goto loc_82CADAE8;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cadae8
	if (!cr6.lt) goto loc_82CADAE8;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cadaec
	goto loc_82CADAEC;
loc_82CADAE8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CADAEC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cadafc
	if (!cr6.eq) goto loc_82CADAFC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CADAFC:
	// stw r5,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r5.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CADB08"))) PPC_WEAK_FUNC(sub_82CADB08);
PPC_FUNC_IMPL(__imp__sub_82CADB08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cadb28
	if (cr6.lt) goto loc_82CADB28;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cadb28
	if (!cr6.lt) goto loc_82CADB28;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cadb2c
	goto loc_82CADB2C;
loc_82CADB28:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CADB2C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cadb3c
	if (!cr6.eq) goto loc_82CADB3C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CADB3C:
	// std r5,24(r11)
	PPC_STORE_U64(ctx.r11.u32 + 24, ctx.r5.u64);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CADB48"))) PPC_WEAK_FUNC(sub_82CADB48);
PPC_FUNC_IMPL(__imp__sub_82CADB48) {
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
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cadb7c
	if (cr6.lt) goto loc_82CADB7C;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bge cr6,0x82cadb7c
	if (!cr6.lt) goto loc_82CADB7C;
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cadb80
	goto loc_82CADB80;
loc_82CADB7C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CADB80:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cadb90
	if (!cr6.eq) goto loc_82CADB90;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cadba0
	goto loc_82CADBA0;
loc_82CADB90:
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x82CADB9C;
	sub_82A12C20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CADBA0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CADBB0"))) PPC_WEAK_FUNC(sub_82CADBB0);
PPC_FUNC_IMPL(__imp__sub_82CADBB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cadbd0
	if (cr6.lt) goto loc_82CADBD0;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cadbd0
	if (!cr6.lt) goto loc_82CADBD0;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cadbd4
	goto loc_82CADBD4;
loc_82CADBD0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CADBD4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cadbe4
	if (!cr6.eq) goto loc_82CADBE4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CADBE4:
	// sth r5,92(r11)
	PPC_STORE_U16(ctx.r11.u32 + 92, ctx.r5.u16);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CADBF0"))) PPC_WEAK_FUNC(sub_82CADBF0);
PPC_FUNC_IMPL(__imp__sub_82CADBF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cadc10
	if (cr6.lt) goto loc_82CADC10;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cadc10
	if (!cr6.lt) goto loc_82CADC10;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cadc14
	goto loc_82CADC14;
loc_82CADC10:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CADC14:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cadc24
	if (!cr6.eq) goto loc_82CADC24;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CADC24:
	// stb r5,95(r11)
	PPC_STORE_U8(ctx.r11.u32 + 95, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CADC30"))) PPC_WEAK_FUNC(sub_82CADC30);
PPC_FUNC_IMPL(__imp__sub_82CADC30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cadc50
	if (cr6.lt) goto loc_82CADC50;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cadc50
	if (!cr6.lt) goto loc_82CADC50;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cadc54
	goto loc_82CADC54;
loc_82CADC50:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CADC54:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cadc64
	if (!cr6.eq) goto loc_82CADC64;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CADC64:
	// stw r5,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r5.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CADC70"))) PPC_WEAK_FUNC(sub_82CADC70);
PPC_FUNC_IMPL(__imp__sub_82CADC70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cadc90
	if (cr6.lt) goto loc_82CADC90;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cadc90
	if (!cr6.lt) goto loc_82CADC90;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cadc94
	goto loc_82CADC94;
loc_82CADC90:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CADC94:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cadca4
	if (!cr6.eq) goto loc_82CADCA4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CADCA4:
	// stb r5,94(r11)
	PPC_STORE_U8(ctx.r11.u32 + 94, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CADCB0"))) PPC_WEAK_FUNC(sub_82CADCB0);
PPC_FUNC_IMPL(__imp__sub_82CADCB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cadcd0
	if (cr6.lt) goto loc_82CADCD0;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cadcd0
	if (!cr6.lt) goto loc_82CADCD0;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cadcd4
	goto loc_82CADCD4;
loc_82CADCD0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CADCD4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cadce4
	if (!cr6.eq) goto loc_82CADCE4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CADCE4:
	// stb r5,96(r11)
	PPC_STORE_U8(ctx.r11.u32 + 96, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CADCF0"))) PPC_WEAK_FUNC(sub_82CADCF0);
PPC_FUNC_IMPL(__imp__sub_82CADCF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cadd10
	if (cr6.lt) goto loc_82CADD10;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cadd10
	if (!cr6.lt) goto loc_82CADD10;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cadd14
	goto loc_82CADD14;
loc_82CADD10:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CADD14:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cadd24
	if (!cr6.eq) goto loc_82CADD24;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CADD24:
	// stb r5,97(r11)
	PPC_STORE_U8(ctx.r11.u32 + 97, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CADD30"))) PPC_WEAK_FUNC(sub_82CADD30);
PPC_FUNC_IMPL(__imp__sub_82CADD30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cadd50
	if (cr6.lt) goto loc_82CADD50;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cadd50
	if (!cr6.lt) goto loc_82CADD50;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cadd54
	goto loc_82CADD54;
loc_82CADD50:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CADD54:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cadd64
	if (!cr6.eq) goto loc_82CADD64;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CADD64:
	// stb r5,98(r11)
	PPC_STORE_U8(ctx.r11.u32 + 98, ctx.r5.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CADD70"))) PPC_WEAK_FUNC(sub_82CADD70);
PPC_FUNC_IMPL(__imp__sub_82CADD70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cadd90
	if (cr6.lt) goto loc_82CADD90;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cadd90
	if (!cr6.lt) goto loc_82CADD90;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cadd94
	goto loc_82CADD94;
loc_82CADD90:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CADD94:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82cadda4
	if (!cr6.eq) goto loc_82CADDA4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CADDA4:
	// stw r5,100(r11)
	PPC_STORE_U32(ctx.r11.u32 + 100, ctx.r5.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CADDB0"))) PPC_WEAK_FUNC(sub_82CADDB0);
PPC_FUNC_IMPL(__imp__sub_82CADDB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cadddc
	if (cr6.lt) goto loc_82CADDDC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// ble cr6,0x82cadddc
	if (!cr6.gt) goto loc_82CADDDC;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cadddc
	if (!cr6.lt) goto loc_82CADDDC;
	// mulli r11,r4,104
	ctx.r11.s64 = ctx.r4.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82cadde0
	goto loc_82CADDE0;
loc_82CADDDC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CADDE0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82caddf4
	if (!cr6.eq) goto loc_82CADDF4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-2320
	ctx.r3.s64 = ctx.r11.s64 + -2320;
	// blr 
	return;
loc_82CADDF4:
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82cade08
	if (cr6.lt) goto loc_82CADE08;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82CADE08:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CADE10"))) PPC_WEAK_FUNC(sub_82CADE10);
PPC_FUNC_IMPL(__imp__sub_82CADE10) {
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
	// addi r11,r3,840
	ctx.r11.s64 = ctx.r3.s64 + 840;
	// li r30,7
	ctx.r30.s64 = 7;
	// addi r31,r11,32
	ctx.r31.s64 = ctx.r11.s64 + 32;
loc_82CADE30:
	// addi r31,r31,-104
	ctx.r31.s64 = ctx.r31.s64 + -104;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82CADE44;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CADE54;
	sub_821BABE8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x82cade30
	if (!cr0.lt) goto loc_82CADE30;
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

__attribute__((alias("__imp__sub_82CADE74"))) PPC_WEAK_FUNC(sub_82CADE74);
PPC_FUNC_IMPL(__imp__sub_82CADE74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CADE78"))) PPC_WEAK_FUNC(sub_82CADE78);
PPC_FUNC_IMPL(__imp__sub_82CADE78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CADE80;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,16
	ctx.r11.s64 = 16;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r3,4
	ctx.r29.s64 = ctx.r3.s64 + 4;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r10,r29,-1
	ctx.r10.s64 = ctx.r29.s64 + -1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82CADEA4:
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82cadea4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CADEA4;
	// std r30,24(r31)
	PPC_STORE_U64(ctx.r31.u32 + 24, ctx.r30.u64);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// addi r28,r11,-2320
	ctx.r28.s64 = ctx.r11.s64 + -2320;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821ba028
	ctx.lr = 0x82CADEC4;
	sub_821BA028(ctx, base);
	// stw r30,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r30.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r31,64
	ctx.r3.s64 = ctx.r31.s64 + 64;
	// bl 0x821ba028
	ctx.lr = 0x82CADED4;
	sub_821BA028(ctx, base);
	// sth r30,92(r31)
	PPC_STORE_U16(ctx.r31.u32 + 92, ctx.r30.u16);
	// stb r30,94(r31)
	PPC_STORE_U8(ctx.r31.u32 + 94, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,95(r31)
	PPC_STORE_U8(ctx.r31.u32 + 95, ctx.r30.u8);
	// stb r30,96(r31)
	PPC_STORE_U8(ctx.r31.u32 + 96, ctx.r30.u8);
	// stb r30,97(r31)
	PPC_STORE_U8(ctx.r31.u32 + 97, ctx.r30.u8);
	// stb r30,98(r31)
	PPC_STORE_U8(ctx.r31.u32 + 98, ctx.r30.u8);
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r30,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r30.u32);
	// stw r30,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r30.u32);
	// stw r30,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r30.u32);
	// stw r30,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r30.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CADF0C"))) PPC_WEAK_FUNC(sub_82CADF0C);
PPC_FUNC_IMPL(__imp__sub_82CADF0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CADF10"))) PPC_WEAK_FUNC(sub_82CADF10);
PPC_FUNC_IMPL(__imp__sub_82CADF10) {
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
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cadf40
	if (cr6.lt) goto loc_82CADF40;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cadf40
	if (!cr6.lt) goto loc_82CADF40;
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r10,r11,8
	ctx.r10.s64 = ctx.r11.s64 + 8;
	// b 0x82cadf44
	goto loc_82CADF44;
loc_82CADF40:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82CADF44:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cadf54
	if (!cr6.eq) goto loc_82CADF54;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cadf84
	goto loc_82CADF84;
loc_82CADF54:
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
loc_82CADF58:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82cadf58
	if (!cr6.eq) goto loc_82CADF58;
	// subf r11,r5,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r5.s64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r10,32
	ctx.r3.s64 = ctx.r10.s64 + 32;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CADF80;
	sub_821BB018(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CADF84:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CADF94"))) PPC_WEAK_FUNC(sub_82CADF94);
PPC_FUNC_IMPL(__imp__sub_82CADF94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CADF98"))) PPC_WEAK_FUNC(sub_82CADF98);
PPC_FUNC_IMPL(__imp__sub_82CADF98) {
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
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cadfc8
	if (cr6.lt) goto loc_82CADFC8;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bge cr6,0x82cadfc8
	if (!cr6.lt) goto loc_82CADFC8;
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r10,r11,8
	ctx.r10.s64 = ctx.r11.s64 + 8;
	// b 0x82cadfcc
	goto loc_82CADFCC;
loc_82CADFC8:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82CADFCC:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cadfdc
	if (!cr6.eq) goto loc_82CADFDC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cae00c
	goto loc_82CAE00C;
loc_82CADFDC:
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
loc_82CADFE0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82cadfe0
	if (!cr6.eq) goto loc_82CADFE0;
	// subf r11,r5,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r5.s64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r10,64
	ctx.r3.s64 = ctx.r10.s64 + 64;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CAE008;
	sub_821BB018(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CAE00C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CAE01C"))) PPC_WEAK_FUNC(sub_82CAE01C);
PPC_FUNC_IMPL(__imp__sub_82CAE01C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CAE020"))) PPC_WEAK_FUNC(sub_82CAE020);
PPC_FUNC_IMPL(__imp__sub_82CAE020) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CAE028;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,16
	ctx.r11.s64 = 16;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r1,79
	ctx.r10.s64 = ctx.r1.s64 + 79;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82CAE044:
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82cae044
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CAE044;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stw r30,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r30.u32);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// addi r29,r28,8
	ctx.r29.s64 = ctx.r28.s64 + 8;
	// std r30,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r30.u64);
	// std r30,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r30.u64);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r27,r11,-2320
	ctx.r27.s64 = ctx.r11.s64 + -2320;
loc_82CAE06C:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82cae080
	if (cr6.lt) goto loc_82CAE080;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// blt cr6,0x82cae084
	if (cr6.lt) goto loc_82CAE084;
loc_82CAE080:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82CAE084:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cae090
	if (cr6.eq) goto loc_82CAE090;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
loc_82CAE090:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cadf10
	ctx.lr = 0x82CAE0A0;
	sub_82CADF10(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82cae0b4
	if (cr6.lt) goto loc_82CAE0B4;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// blt cr6,0x82cae0b8
	if (cr6.lt) goto loc_82CAE0B8;
loc_82CAE0B4:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82CAE0B8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cae0c4
	if (cr6.eq) goto loc_82CAE0C4;
	// std r30,24(r11)
	PPC_STORE_U64(ctx.r11.u32 + 24, ctx.r30.u64);
loc_82CAE0C4:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cadb48
	ctx.lr = 0x82CAE0D4;
	sub_82CADB48(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82cae0e8
	if (cr6.lt) goto loc_82CAE0E8;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// blt cr6,0x82cae0ec
	if (cr6.lt) goto loc_82CAE0EC;
loc_82CAE0E8:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82CAE0EC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cae0f8
	if (cr6.eq) goto loc_82CAE0F8;
	// sth r30,92(r11)
	PPC_STORE_U16(ctx.r11.u32 + 92, ctx.r30.u16);
loc_82CAE0F8:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82cae10c
	if (cr6.lt) goto loc_82CAE10C;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// blt cr6,0x82cae110
	if (cr6.lt) goto loc_82CAE110;
loc_82CAE10C:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82CAE110:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cae11c
	if (cr6.eq) goto loc_82CAE11C;
	// stw r30,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r30.u32);
loc_82CAE11C:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cadf98
	ctx.lr = 0x82CAE12C;
	sub_82CADF98(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82cae140
	if (cr6.lt) goto loc_82CAE140;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// blt cr6,0x82cae144
	if (cr6.lt) goto loc_82CAE144;
loc_82CAE140:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82CAE144:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cae150
	if (cr6.eq) goto loc_82CAE150;
	// stb r30,94(r11)
	PPC_STORE_U8(ctx.r11.u32 + 94, ctx.r30.u8);
loc_82CAE150:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82cae164
	if (cr6.lt) goto loc_82CAE164;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// blt cr6,0x82cae168
	if (cr6.lt) goto loc_82CAE168;
loc_82CAE164:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82CAE168:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cae174
	if (cr6.eq) goto loc_82CAE174;
	// stb r30,95(r11)
	PPC_STORE_U8(ctx.r11.u32 + 95, ctx.r30.u8);
loc_82CAE174:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82cae188
	if (cr6.lt) goto loc_82CAE188;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// blt cr6,0x82cae18c
	if (cr6.lt) goto loc_82CAE18C;
loc_82CAE188:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82CAE18C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cae198
	if (cr6.eq) goto loc_82CAE198;
	// stb r30,96(r11)
	PPC_STORE_U8(ctx.r11.u32 + 96, ctx.r30.u8);
loc_82CAE198:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82cae1ac
	if (cr6.lt) goto loc_82CAE1AC;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// blt cr6,0x82cae1b0
	if (cr6.lt) goto loc_82CAE1B0;
loc_82CAE1AC:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82CAE1B0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cae1bc
	if (cr6.eq) goto loc_82CAE1BC;
	// stb r30,97(r11)
	PPC_STORE_U8(ctx.r11.u32 + 97, ctx.r30.u8);
loc_82CAE1BC:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82cae1d0
	if (cr6.lt) goto loc_82CAE1D0;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// blt cr6,0x82cae1d4
	if (cr6.lt) goto loc_82CAE1D4;
loc_82CAE1D0:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82CAE1D4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cae1e0
	if (cr6.eq) goto loc_82CAE1E0;
	// stb r30,98(r11)
	PPC_STORE_U8(ctx.r11.u32 + 98, ctx.r30.u8);
loc_82CAE1E0:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r29,r29,104
	ctx.r29.s64 = ctx.r29.s64 + 104;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// blt cr6,0x82cae06c
	if (cr6.lt) goto loc_82CAE06C;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CAE1F8"))) PPC_WEAK_FUNC(sub_82CAE1F8);
PPC_FUNC_IMPL(__imp__sub_82CAE1F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CAE200;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r30,r3,8
	ctx.r30.s64 = ctx.r3.s64 + 8;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r31,7
	ctx.r31.s64 = 7;
loc_82CAE218:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cade78
	ctx.lr = 0x82CAE220;
	sub_82CADE78(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// bge 0x82cae218
	if (!cr0.lt) goto loc_82CAE218;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cae020
	ctx.lr = 0x82CAE234;
	sub_82CAE020(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

