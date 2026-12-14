#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82E508E4"))) PPC_WEAK_FUNC(sub_82E508E4);
PPC_FUNC_IMPL(__imp__sub_82E508E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E508E8"))) PPC_WEAK_FUNC(sub_82E508E8);
PPC_FUNC_IMPL(__imp__sub_82E508E8) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,792(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 792);
	// rlwinm r9,r4,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,356(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 356);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r3,352
	ctx.r4.s64 = ctx.r3.s64 + 352;
	// lwz r3,416(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// rlwimi r8,r10,20,0,11
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 20) & 0xFFF00000) | (ctx.r8.u64 & 0xFFFFFFFF000FFFFF);
	// stw r8,356(r11)
	PPC_STORE_U32(ctx.r11.u32 + 356, ctx.r8.u32);
	// b 0x824270f8
	sub_824270F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E50914"))) PPC_WEAK_FUNC(sub_82E50914);
PPC_FUNC_IMPL(__imp__sub_82E50914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E50918"))) PPC_WEAK_FUNC(sub_82E50918);
PPC_FUNC_IMPL(__imp__sub_82E50918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r9,792(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 792);
	// lwz r11,796(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 796);
	// lbz r10,337(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 337);
	// lbz r7,338(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 338);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// lwz r8,320(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// mullw r9,r7,r10
	ctx.r9.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r10.s32);
	// stw r11,332(r3)
	PPC_STORE_U32(ctx.r3.u32 + 332, ctx.r11.u32);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bgt cr6,0x82e5094c
	if (cr6.gt) goto loc_82E5094C;
	// stw r9,328(r3)
	PPC_STORE_U32(ctx.r3.u32 + 328, ctx.r9.u32);
	// b 0x82e50964
	goto loc_82E50964;
loc_82E5094C:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// twllei r10,0
	// divwu r11,r11,r10
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// stw r11,328(r3)
	PPC_STORE_U32(ctx.r3.u32 + 328, ctx.r11.u32);
loc_82E50964:
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,792(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 792);
	// stw r10,324(r3)
	PPC_STORE_U32(ctx.r3.u32 + 324, ctx.r10.u32);
	// b 0x82e50994
	goto loc_82E50994;
loc_82E50974:
	// lwz r9,4(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r9,r9,12,20,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 12) & 0xFFF;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// bne cr6,0x82e5098c
	if (!cr6.eq) goto loc_82E5098C;
	// stw r10,324(r3)
	PPC_STORE_U32(ctx.r3.u32 + 324, ctx.r10.u32);
loc_82E5098C:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82E50994:
	// lwz r9,796(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 796);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82e50974
	if (!cr6.eq) goto loc_82E50974;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E509A4"))) PPC_WEAK_FUNC(sub_82E509A4);
PPC_FUNC_IMPL(__imp__sub_82E509A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E509A8"))) PPC_WEAK_FUNC(sub_82E509A8);
PPC_FUNC_IMPL(__imp__sub_82E509A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E509B0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x82e70d88
	ctx.lr = 0x82E509C8;
	sub_82E70D88(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r11,r11,31272
	ctx.r11.s64 = ctx.r11.s64 + 31272;
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// addi r11,r10,31260
	ctx.r11.s64 = ctx.r10.s64 + 31260;
	// stw r31,792(r30)
	PPC_STORE_U32(ctx.r30.u32 + 792, ctx.r31.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r31,796(r30)
	PPC_STORE_U32(ctx.r30.u32 + 796, ctx.r31.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r31,800(r30)
	PPC_STORE_U32(ctx.r30.u32 + 800, ctx.r31.u32);
	// ori r4,r4,129
	ctx.r4.u64 = ctx.r4.u64 | 129;
	// stw r31,808(r30)
	PPC_STORE_U32(ctx.r30.u32 + 808, ctx.r31.u32);
	// stw r31,812(r30)
	PPC_STORE_U32(ctx.r30.u32 + 812, ctx.r31.u32);
	// stw r31,816(r30)
	PPC_STORE_U32(ctx.r30.u32 + 816, ctx.r31.u32);
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// bl 0x82416c18
	ctx.lr = 0x82E50A0C;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r4,r4,128
	ctx.r4.u64 = ctx.r4.u64 | 128;
	// bl 0x82416c18
	ctx.lr = 0x82E50A1C;
	sub_82416C18(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r29,320(r30)
	PPC_STORE_U32(ctx.r30.u32 + 320, ctx.r29.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r11,340(r30)
	PPC_STORE_U32(ctx.r30.u32 + 340, ctx.r11.u32);
	// stb r31,336(r30)
	PPC_STORE_U8(ctx.r30.u32 + 336, ctx.r31.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r10,337(r30)
	PPC_STORE_U8(ctx.r30.u32 + 337, ctx.r10.u8);
	// stb r9,338(r30)
	PPC_STORE_U8(ctx.r30.u32 + 338, ctx.r9.u8);
	// stw r28,344(r30)
	PPC_STORE_U32(ctx.r30.u32 + 344, ctx.r28.u32);
	// stb r11,348(r30)
	PPC_STORE_U8(ctx.r30.u32 + 348, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E50A50"))) PPC_WEAK_FUNC(sub_82E50A50);
PPC_FUNC_IMPL(__imp__sub_82E50A50) {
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
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,31272
	ctx.r11.s64 = ctx.r11.s64 + 31272;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r3,808(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 808);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e50a84
	if (cr6.eq) goto loc_82E50A84;
	// bl 0x821b0060
	ctx.lr = 0x82E50A84;
	sub_821B0060(ctx, base);
loc_82E50A84:
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 812, ctx.r30.u32);
	// stw r30,808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 808, ctx.r30.u32);
	// stw r30,816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 816, ctx.r30.u32);
	// lwz r3,792(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 792);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e50aa4
	if (cr6.eq) goto loc_82E50AA4;
	// bl 0x821b0060
	ctx.lr = 0x82E50AA4;
	sub_821B0060(ctx, base);
loc_82E50AA4:
	// stw r30,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 796, ctx.r30.u32);
	// stw r30,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r30.u32);
	// bl 0x82e70e80
	ctx.lr = 0x82E50AB8;
	sub_82E70E80(ctx, base);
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

__attribute__((alias("__imp__sub_82E50AD0"))) PPC_WEAK_FUNC(sub_82E50AD0);
PPC_FUNC_IMPL(__imp__sub_82E50AD0) {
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
	// bl 0x82e50a50
	ctx.lr = 0x82E50AF0;
	sub_82E50A50(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e50b00
	if (cr0.eq) goto loc_82E50B00;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E50B00;
	sub_821B0060(ctx, base);
loc_82E50B00:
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

__attribute__((alias("__imp__sub_82E50B1C"))) PPC_WEAK_FUNC(sub_82E50B1C);
PPC_FUNC_IMPL(__imp__sub_82E50B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E50B20"))) PPC_WEAK_FUNC(sub_82E50B20);
PPC_FUNC_IMPL(__imp__sub_82E50B20) {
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
	// stw r4,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// addi r3,r3,792
	ctx.r3.s64 = ctx.r3.s64 + 792;
	// bl 0x8228d1c0
	ctx.lr = 0x82E50B3C;
	sub_8228D1C0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E50B4C"))) PPC_WEAK_FUNC(sub_82E50B4C);
PPC_FUNC_IMPL(__imp__sub_82E50B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E50B50"))) PPC_WEAK_FUNC(sub_82E50B50);
PPC_FUNC_IMPL(__imp__sub_82E50B50) {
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
	// stw r4,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// addi r3,r3,808
	ctx.r3.s64 = ctx.r3.s64 + 808;
	// bl 0x8228d1c0
	ctx.lr = 0x82E50B6C;
	sub_8228D1C0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E50B7C"))) PPC_WEAK_FUNC(sub_82E50B7C);
PPC_FUNC_IMPL(__imp__sub_82E50B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E50B80"))) PPC_WEAK_FUNC(sub_82E50B80);
PPC_FUNC_IMPL(__imp__sub_82E50B80) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82E50B98;
	sub_8241DDC0(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,31944
	ctx.r11.s64 = ctx.r11.s64 + 31944;
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82E50BCC"))) PPC_WEAK_FUNC(sub_82E50BCC);
PPC_FUNC_IMPL(__imp__sub_82E50BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E50BD0"))) PPC_WEAK_FUNC(sub_82E50BD0);
PPC_FUNC_IMPL(__imp__sub_82E50BD0) {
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
	// li r3,968
	ctx.r3.s64 = 968;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82E50BF4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e50c0c
	if (cr0.eq) goto loc_82E50C0C;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82e73f48
	ctx.lr = 0x82E50C08;
	sub_82E73F48(ctx, base);
	// b 0x82e50c10
	goto loc_82E50C10;
loc_82E50C0C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E50C10:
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

__attribute__((alias("__imp__sub_82E50C28"))) PPC_WEAK_FUNC(sub_82E50C28);
PPC_FUNC_IMPL(__imp__sub_82E50C28) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82e46f80
	ctx.lr = 0x82E50C50;
	sub_82E46F80(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// sth r30,408(r31)
	PPC_STORE_U16(ctx.r31.u32 + 408, ctx.r30.u16);
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r7,r10,32088
	ctx.r7.s64 = ctx.r10.s64 + 32088;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r8,32068
	ctx.r8.s64 = ctx.r8.s64 + 32068;
	// stw r7,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r7.u32);
	// li r6,-1
	ctx.r6.s64 = -1;
	// stw r9,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r9.u32);
	// addi r10,r31,376
	ctx.r10.s64 = ctx.r31.s64 + 376;
	// stb r9,412(r31)
	PPC_STORE_U8(ctx.r31.u32 + 412, ctx.r9.u8);
	// stw r8,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r8.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// sth r6,410(r31)
	PPC_STORE_U16(ctx.r31.u32 + 410, ctx.r6.u16);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
loc_82E50C90:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82e50c90
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E50C90;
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

__attribute__((alias("__imp__sub_82E50CB4"))) PPC_WEAK_FUNC(sub_82E50CB4);
PPC_FUNC_IMPL(__imp__sub_82E50CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E50CB8"))) PPC_WEAK_FUNC(sub_82E50CB8);
PPC_FUNC_IMPL(__imp__sub_82E50CB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E50CC0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227c808
	ctx.lr = 0x82E50CCC;
	sub_8227C808(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82284fb8
	ctx.lr = 0x82E50CD4;
	sub_82284FB8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// lwz r29,-20664(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20664);
	// bne cr6,0x82e50cec
	if (!cr6.eq) goto loc_82E50CEC;
loc_82E50CE4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e50d64
	goto loc_82E50D64;
loc_82E50CEC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e50ce4
	if (cr6.eq) goto loc_82E50CE4;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82e50ce4
	if (cr6.eq) goto loc_82E50CE4;
	// li r6,0
	ctx.r6.s64 = 0;
	// lhz r5,408(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// li r4,33
	ctx.r4.s64 = 33;
	// bl 0x822859b0
	ctx.lr = 0x82E50D0C;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50d60
	if (!cr0.eq) goto loc_82E50D60;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x8227ccf0
	ctx.lr = 0x82E50D20;
	sub_8227CCF0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r29,8
	ctx.r3.s64 = ctx.r29.s64 + 8;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x8227fd48
	ctx.lr = 0x82E50D30;
	sub_8227FD48(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x82286690
	ctx.lr = 0x82E50D3C;
	sub_82286690(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e50d4c
	if (!cr6.eq) goto loc_82E50D4C;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82E50D4C:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e50d60
	if (cr0.eq) goto loc_82E50D60;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x82e50d64
	if (!cr0.eq) goto loc_82E50D64;
loc_82E50D60:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82E50D64:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E50D6C"))) PPC_WEAK_FUNC(sub_82E50D6C);
PPC_FUNC_IMPL(__imp__sub_82E50D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E50D70"))) PPC_WEAK_FUNC(sub_82E50D70);
PPC_FUNC_IMPL(__imp__sub_82E50D70) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e50f00
	if (cr0.eq) goto loc_82E50F00;
	// addi r31,r11,8
	ctx.r31.s64 = ctx.r11.s64 + 8;
	// lhz r4,408(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 408);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50DAC;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,1
	ctx.r5.s64 = 1;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50DC4;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,2
	ctx.r5.s64 = 2;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50DDC;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,3
	ctx.r5.s64 = 3;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50DF4;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,4
	ctx.r5.s64 = 4;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50E0C;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,5
	ctx.r5.s64 = 5;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50E24;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,6
	ctx.r5.s64 = 6;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50E3C;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,7
	ctx.r5.s64 = 7;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50E54;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,8
	ctx.r5.s64 = 8;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50E6C;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,9
	ctx.r5.s64 = 9;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50E84;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,10
	ctx.r5.s64 = 10;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50E9C;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82280198
	ctx.lr = 0x82E50EB4;
	sub_82280198(ctx, base);
	// lbz r11,204(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 204);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82280198
	ctx.lr = 0x82E50ED0;
	sub_82280198(ctx, base);
	// lbz r11,308(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 308);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82280198
	ctx.lr = 0x82E50EEC;
	sub_82280198(ctx, base);
	// lbz r11,100(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 100);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e50f00
	if (cr0.eq) goto loc_82E50F00;
loc_82E50EF8:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82e50f04
	goto loc_82E50F04;
loc_82E50F00:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E50F04:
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

__attribute__((alias("__imp__sub_82E50F1C"))) PPC_WEAK_FUNC(sub_82E50F1C);
PPC_FUNC_IMPL(__imp__sub_82E50F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E50F20"))) PPC_WEAK_FUNC(sub_82E50F20);
PPC_FUNC_IMPL(__imp__sub_82E50F20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E50F28;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lhz r4,408(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 408);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,32512(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32512);
	// addi r30,r11,8
	ctx.r30.s64 = ctx.r11.s64 + 8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50F4C;
	sub_8227FE98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x8227fe98
	ctx.lr = 0x82E50F5C;
	sub_8227FE98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,5
	ctx.r5.s64 = 5;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x8227fe98
	ctx.lr = 0x82E50F6C;
	sub_8227FE98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,7
	ctx.r5.s64 = 7;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x8227fe98
	ctx.lr = 0x82E50F7C;
	sub_8227FE98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x8227fe98
	ctx.lr = 0x82E50F8C;
	sub_8227FE98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x8227fe98
	ctx.lr = 0x82E50F9C;
	sub_8227FE98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x8227fe98
	ctx.lr = 0x82E50FAC;
	sub_8227FE98(ctx, base);
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x8227fe98
	ctx.lr = 0x82E50FBC;
	sub_8227FE98(ctx, base);
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bgt cr6,0x82e511e0
	if (cr6.gt) goto loc_82E511E0;
	// lis r12,-32246
	ctx.r12.s64 = -2113273856;
	// addi r12,r12,31928
	ctx.r12.s64 = ctx.r12.s64 + 31928;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32027
	ctx.r12.s64 = -2098921472;
	// nop 
	// addi r12,r12,4084
	ctx.r12.s64 = ctx.r12.s64 + 4084;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82E50FF4;
	case 1:
		goto loc_82E510A8;
	case 2:
		goto loc_82E510E4;
	case 3:
		goto loc_82E51104;
	case 4:
		goto loc_82E51124;
	case 5:
		goto loc_82E51144;
	case 6:
		goto loc_82E51154;
	case 7:
		goto loc_82E51164;
	case 8:
		goto loc_82E511E0;
	case 9:
		goto loc_82E51174;
	case 10:
		goto loc_82E51174;
	default:
		return;
	}
loc_82E50FF4:
	// bl 0x8227a240
	ctx.lr = 0x82E50FF8;
	sub_8227A240(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r11,23
	ctx.r11.s64 = 23;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// ble cr6,0x82e5100c
	if (!cr6.gt) goto loc_82E5100C;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_82E5100C:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lhz r30,408(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x82274ff8
	ctx.lr = 0x82E51018;
	sub_82274FF8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82274688
	ctx.lr = 0x82E51024;
	sub_82274688(ctx, base);
	// bl 0x82274ff8
	ctx.lr = 0x82E51028;
	sub_82274FF8(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82274688
	ctx.lr = 0x82E51034;
	sub_82274688(ctx, base);
	// bl 0x82278508
	ctx.lr = 0x82E51038;
	sub_82278508(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82297598
	ctx.lr = 0x82E51044;
	sub_82297598(ctx, base);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82297640
	ctx.lr = 0x82E5104C;
	sub_82297640(ctx, base);
	// addis r3,r30,6
	ctx.r3.s64 = ctx.r30.s64 + 393216;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r3,9464
	ctx.r3.s64 = ctx.r3.s64 + 9464;
	// li r5,12
	ctx.r5.s64 = 12;
	// bl 0x82a12c20
	ctx.lr = 0x82E51060;
	sub_82A12C20(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,7
	ctx.r10.s64 = 7;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x826fcc78
	ctx.lr = 0x82E5107C;
	sub_826FCC78(ctx, base);
loc_82E5107C:
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
loc_82E51080:
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// beq 0x82e51090
	if (cr0.eq) goto loc_82E51090;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E51090;
	sub_821B1B88(ctx, base);
loc_82E51090:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E51098;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E510A0;
	sub_82443858(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82e511e4
	goto loc_82E511E4;
loc_82E510A8:
	// li r3,464
	ctx.r3.s64 = 464;
	// lhz r30,408(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x821b0058
	ctx.lr = 0x82E510B4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e510d8
	if (cr0.eq) goto loc_82E510D8;
	// li r7,47
	ctx.r7.s64 = 47;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e3ace8
	ctx.lr = 0x82E510D0;
	sub_82E3ACE8(ctx, base);
loc_82E510D0:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82e510dc
	goto loc_82E510DC;
loc_82E510D8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E510DC:
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// b 0x82e51080
	goto loc_82E51080;
loc_82E510E4:
	// li r3,4952
	ctx.r3.s64 = 4952;
	// lhz r30,408(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x821b0058
	ctx.lr = 0x82E510F0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e510d8
	if (cr0.eq) goto loc_82E510D8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e71950
	ctx.lr = 0x82E51100;
	sub_82E71950(ctx, base);
	// b 0x82e510d0
	goto loc_82E510D0;
loc_82E51104:
	// li r3,372
	ctx.r3.s64 = 372;
	// lhz r30,408(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x821b0058
	ctx.lr = 0x82E51110;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e510d8
	if (cr0.eq) goto loc_82E510D8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e724f0
	ctx.lr = 0x82E51120;
	sub_82E724F0(ctx, base);
	// b 0x82e510d0
	goto loc_82E510D0;
loc_82E51124:
	// li r3,1012
	ctx.r3.s64 = 1012;
	// lhz r30,408(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x821b0058
	ctx.lr = 0x82E51130;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e510d8
	if (cr0.eq) goto loc_82E510D8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e730e0
	ctx.lr = 0x82E51140;
	sub_82E730E0(ctx, base);
	// b 0x82e510d0
	goto loc_82E510D0;
loc_82E51144:
	// li r3,1
	ctx.r3.s64 = 1;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x82e50bd0
	ctx.lr = 0x82E51150;
	sub_82E50BD0(ctx, base);
	// b 0x82e5107c
	goto loc_82E5107C;
loc_82E51154:
	// li r4,16
	ctx.r4.s64 = 16;
	// lhz r3,408(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x82e75918
	ctx.lr = 0x82E51160;
	sub_82E75918(ctx, base);
	// b 0x82e5107c
	goto loc_82E5107C;
loc_82E51164:
	// lhz r4,410(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 410);
	// lhz r3,408(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x82e75490
	ctx.lr = 0x82E51170;
	sub_82E75490(ctx, base);
	// b 0x82e5107c
	goto loc_82E5107C;
loc_82E51174:
	// lhz r30,408(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x82274ff8
	ctx.lr = 0x82E5117C;
	sub_82274FF8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82275830
	ctx.lr = 0x82E51184;
	sub_82275830(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,-20664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20664);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x8227fc40
	ctx.lr = 0x82E51198;
	sub_8227FC40(ctx, base);
	// lwz r11,32512(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32512);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x8227fc40
	ctx.lr = 0x82E511AC;
	sub_8227FC40(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// clrlwi r10,r30,16
	ctx.r10.u64 = ctx.r30.u32 & 0xFFFF;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// li r5,5
	ctx.r5.s64 = 5;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// lwz r11,32512(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32512);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bne cr6,0x82e511d4
	if (!cr6.eq) goto loc_82E511D4;
	// li r6,0
	ctx.r6.s64 = 0;
loc_82E511D4:
	// bl 0x8227ff38
	ctx.lr = 0x82E511D8;
	sub_8227FF38(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82e511e4
	goto loc_82E511E4;
loc_82E511E0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E511E4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E511EC"))) PPC_WEAK_FUNC(sub_82E511EC);
PPC_FUNC_IMPL(__imp__sub_82E511EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E511F0"))) PPC_WEAK_FUNC(sub_82E511F0);
PPC_FUNC_IMPL(__imp__sub_82E511F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E511F8;
	__savegprlr_27(ctx, base);
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r29,32512(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// lwz r27,-20664(r10)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20664);
	// bl 0x82274ff8
	ctx.lr = 0x82E51218;
	sub_82274FF8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82e51414
	if (cr6.eq) goto loc_82E51414;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82e51414
	if (cr6.eq) goto loc_82E51414;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51414
	if (cr6.eq) goto loc_82E51414;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e512ac
	if (!cr6.eq) goto loc_82E512AC;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51294
	if (cr6.eq) goto loc_82E51294;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5125C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// bl 0x8241cc38
	ctx.lr = 0x82E5126C;
	sub_8241CC38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e51294
	if (!cr0.eq) goto loc_82E51294;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822750b0
	ctx.lr = 0x82E51280;
	sub_822750B0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r29,8
	ctx.r3.s64 = ctx.r29.s64 + 8;
	// lhz r5,408(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// addi r4,r11,12036
	ctx.r4.s64 = ctx.r11.s64 + 12036;
	// bl 0x82280468
	ctx.lr = 0x82E51294;
	sub_82280468(ctx, base);
loc_82E51294:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824166a8
	ctx.lr = 0x82E5129C;
	sub_824166A8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x82443838
	ctx.lr = 0x82E512A8;
	sub_82443838(ctx, base);
	// b 0x82e5137c
	goto loc_82E5137C;
loc_82E512AC:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e513b0
	if (!cr6.eq) goto loc_82E513B0;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51374
	if (cr6.eq) goto loc_82E51374;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E512D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// bl 0x8241cc38
	ctx.lr = 0x82E512E0;
	sub_8241CC38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e51374
	if (cr0.eq) goto loc_82E51374;
	// addi r3,r27,8
	ctx.r3.s64 = ctx.r27.s64 + 8;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x822804e8
	ctx.lr = 0x82E512F4;
	sub_822804E8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// li r5,156
	ctx.r5.s64 = 156;
	// bl 0x82a12c20
	ctx.lr = 0x82E51304;
	sub_82A12C20(ctx, base);
	// addi r30,r29,8
	ctx.r30.s64 = ctx.r29.s64 + 8;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822804e8
	ctx.lr = 0x82E51314;
	sub_822804E8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,156
	ctx.r5.s64 = 156;
	// bl 0x82a12c20
	ctx.lr = 0x82E51324;
	sub_82A12C20(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822939b0
	ctx.lr = 0x82E5132C;
	sub_822939B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5133c
	if (cr0.eq) goto loc_82E5133C;
	// li r6,1
	ctx.r6.s64 = 1;
	// b 0x82e51364
	goto loc_82E51364;
loc_82E5133C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82293978
	ctx.lr = 0x82E51344;
	sub_82293978(ctx, base);
	// clrlwi r29,r3,16
	ctx.r29.u64 = ctx.r3.u32 & 0xFFFF;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82293978
	ctx.lr = 0x82E51350;
	sub_82293978(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// li r6,1
	ctx.r6.s64 = 1;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x82e51364
	if (!cr6.eq) goto loc_82E51364;
	// li r6,0
	ctx.r6.s64 = 0;
loc_82E51364:
	// li r5,8
	ctx.r5.s64 = 8;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227ff38
	ctx.lr = 0x82E51374;
	sub_8227FF38(ctx, base);
loc_82E51374:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824166a8
	ctx.lr = 0x82E5137C;
	sub_824166A8(ctx, base);
loc_82E5137C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E51388;
	sub_82416B50(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E51390;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E51398;
	sub_82443858(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E513AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e51414
	goto loc_82E51414;
loc_82E513B0:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,86
	ctx.r10.u64 = ctx.r10.u64 | 86;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e513d0
	if (cr6.eq) goto loc_82E513D0;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,88
	ctx.r10.u64 = ctx.r10.u64 | 88;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e513e0
	if (!cr6.eq) goto loc_82E513E0;
loc_82E513D0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x82e47840
	ctx.lr = 0x82E513DC;
	sub_82E47840(ctx, base);
	// b 0x82e51414
	goto loc_82E51414;
loc_82E513E0:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,89
	ctx.r10.u64 = ctx.r10.u64 | 89;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e513f8
	if (!cr6.eq) goto loc_82E513F8;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82e5140c
	goto loc_82E5140C;
loc_82E513F8:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,90
	ctx.r10.u64 = ctx.r10.u64 | 90;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e51414
	if (!cr6.eq) goto loc_82E51414;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82E5140C:
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x82443838
	ctx.lr = 0x82E51414;
	sub_82443838(ctx, base);
loc_82E51414:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E51420"))) PPC_WEAK_FUNC(sub_82E51420);
PPC_FUNC_IMPL(__imp__sub_82E51420) {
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
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e51454
	if (cr0.eq) goto loc_82E51454;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// ble cr6,0x82e51460
	if (!cr6.gt) goto loc_82E51460;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bgt cr6,0x82e51460
	if (cr6.gt) goto loc_82E51460;
loc_82E51454:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x82443838
	ctx.lr = 0x82E51460;
	sub_82443838(ctx, base);
loc_82E51460:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E5146C;
	sub_82416B50(ctx, base);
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

__attribute__((alias("__imp__sub_82E51480"))) PPC_WEAK_FUNC(sub_82E51480);
PPC_FUNC_IMPL(__imp__sub_82E51480) {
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
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e514a8
	if (!cr0.eq) goto loc_82E514A8;
	// bl 0x824164b8
	ctx.lr = 0x82E514A8;
	sub_824164B8(ctx, base);
loc_82E514A8:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,8
	ctx.r10.s64 = 8;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_82E514C8"))) PPC_WEAK_FUNC(sub_82E514C8);
PPC_FUNC_IMPL(__imp__sub_82E514C8) {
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
	// stwu r1,-4080(r1)
	ea = -4080 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 412);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e51528
	if (!cr0.eq) goto loc_82E51528;
	// bl 0x82e50d70
	ctx.lr = 0x82E514EC;
	sub_82E50D70(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e51528
	if (cr0.eq) goto loc_82E51528;
	// bl 0x82278508
	ctx.lr = 0x82E514F8;
	sub_82278508(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,20384
	ctx.r4.s64 = ctx.r11.s64 + 20384;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// bl 0x82a12c20
	ctx.lr = 0x82E5150C;
	sub_82A12C20(ctx, base);
	// lhz r11,3016(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 3016);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,3016(r1)
	PPC_STORE_U16(ctx.r1.u32 + 3016, ctx.r11.u16);
	// bl 0x82278508
	ctx.lr = 0x82E5151C;
	sub_82278508(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// bl 0x82277438
	ctx.lr = 0x82E51528;
	sub_82277438(ctx, base);
loc_82E51528:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E51538;
	sub_82416AC0(ctx, base);
	// addi r1,r1,4080
	ctx.r1.s64 = ctx.r1.s64 + 4080;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E5154C"))) PPC_WEAK_FUNC(sub_82E5154C);
PPC_FUNC_IMPL(__imp__sub_82E5154C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E51550"))) PPC_WEAK_FUNC(sub_82E51550);
PPC_FUNC_IMPL(__imp__sub_82E51550) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x8227c808
	ctx.lr = 0x82E5156C;
	sub_8227C808(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e515a8
	if (cr0.eq) goto loc_82E515A8;
	// bl 0x8227c808
	ctx.lr = 0x82E51578;
	sub_8227C808(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8227cd78
	ctx.lr = 0x82E51580;
	sub_8227CD78(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8227c808
	ctx.lr = 0x82E51588;
	sub_8227C808(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8227cb98
	ctx.lr = 0x82E51590;
	sub_8227CB98(ctx, base);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bne cr6,0x82e515a8
	if (!cr6.eq) goto loc_82E515A8;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,52
	cr6.compare<uint32_t>(ctx.r11.u32, 52, xer);
	// beq cr6,0x82e515ac
	if (cr6.eq) goto loc_82E515AC;
loc_82E515A8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E515AC:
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

__attribute__((alias("__imp__sub_82E515C4"))) PPC_WEAK_FUNC(sub_82E515C4);
PPC_FUNC_IMPL(__imp__sub_82E515C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E515C8"))) PPC_WEAK_FUNC(sub_82E515C8);
PPC_FUNC_IMPL(__imp__sub_82E515C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x82E515D0;
	__savegprlr_19(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,0
	ctx.r10.s64 = 0;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// ori r19,r10,65535
	ctx.r19.u64 = ctx.r10.u64 | 65535;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r31,32512(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// li r20,0
	ctx.r20.s64 = 0;
	// mr r21,r19
	ctx.r21.u64 = ctx.r19.u64;
	// bl 0x82284fb8
	ctx.lr = 0x82E515F8;
	sub_82284FB8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82e51550
	ctx.lr = 0x82E51608;
	sub_82E51550(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e517a0
	if (cr6.eq) goto loc_82E517A0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82e517a0
	if (cr6.eq) goto loc_82E517A0;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e517a0
	if (cr0.eq) goto loc_82E517A0;
	// bl 0x8227c808
	ctx.lr = 0x82E51624;
	sub_8227C808(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227ca60
	ctx.lr = 0x82E5162C;
	sub_8227CA60(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82E51634:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e51634
	if (!cr6.eq) goto loc_82E51634;
	// subf r11,r26,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r26.s64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r24,r11,0
	ctx.r24.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E51664;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq 0x82e517a0
	if (cr0.eq) goto loc_82E517A0;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r23,0
	ctx.r23.s64 = 0;
	// addi r25,r11,32256
	ctx.r25.s64 = ctx.r11.s64 + 32256;
loc_82E51678:
	// lhz r28,0(r27)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// cmplwi cr6,r28,65535
	cr6.compare<uint32_t>(ctx.r28.u32, 65535, xer);
	// beq cr6,0x82e51778
	if (cr6.eq) goto loc_82E51778;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82e51550
	ctx.lr = 0x82E51690;
	sub_82E51550(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e51778
	if (cr0.eq) goto loc_82E51778;
	// bl 0x8227c808
	ctx.lr = 0x82E5169C;
	sub_8227C808(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x8227ca60
	ctx.lr = 0x82E516A4;
	sub_8227CA60(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82E516AC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e516ac
	if (!cr6.eq) goto loc_82E516AC;
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi. r8,r11,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82e51778
	if (cr0.eq) goto loc_82E51778;
loc_82E516D0:
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// add r11,r30,r29
	ctx.r11.u64 = ctx.r30.u64 + ctx.r29.u64;
loc_82E516D8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// beq 0x82e516fc
	if (cr0.eq) goto loc_82E516FC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e516d8
	if (cr6.eq) goto loc_82E516D8;
loc_82E516FC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e51714
	if (cr0.eq) goto loc_82E51714;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplw cr6,r30,r8
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r8.u32, xer);
	// blt cr6,0x82e516d0
	if (cr6.lt) goto loc_82E516D0;
	// b 0x82e51778
	goto loc_82E51778;
loc_82E51714:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82e51778
	if (cr6.eq) goto loc_82E51778;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x82e51778
	if (cr6.eq) goto loc_82E51778;
loc_82E51728:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// add r3,r31,r26
	ctx.r3.u64 = ctx.r31.u64 + ctx.r26.u64;
	// bl 0x82a10d60
	ctx.lr = 0x82E51738;
	sub_82A10D60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e51750
	if (cr0.eq) goto loc_82E51750;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplw cr6,r31,r24
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r24.u32, xer);
	// blt cr6,0x82e51728
	if (cr6.lt) goto loc_82E51728;
	// b 0x82e51778
	goto loc_82E51778;
loc_82E51750:
	// li r11,32
	ctx.r11.s64 = 32;
	// mr r21,r28
	ctx.r21.u64 = ctx.r28.u64;
	// addi r10,r27,4
	ctx.r10.s64 = ctx.r27.s64 + 4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E51760:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e51770
	if (cr6.eq) goto loc_82E51770;
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
loc_82E51770:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82e51760
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E51760;
loc_82E51778:
	// clrlwi r11,r21,16
	ctx.r11.u64 = ctx.r21.u32 & 0xFFFF;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// bne cr6,0x82e51794
	if (!cr6.eq) goto loc_82E51794;
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// addi r27,r27,164
	ctx.r27.s64 = ctx.r27.s64 + 164;
	// cmplwi cr6,r23,480
	cr6.compare<uint32_t>(ctx.r23.u32, 480, xer);
	// blt cr6,0x82e51678
	if (cr6.lt) goto loc_82E51678;
loc_82E51794:
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bne cr6,0x82e517a4
	if (!cr6.eq) goto loc_82E517A4;
loc_82E517A0:
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
loc_82E517A4:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E517AC"))) PPC_WEAK_FUNC(sub_82E517AC);
PPC_FUNC_IMPL(__imp__sub_82E517AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E517B0"))) PPC_WEAK_FUNC(sub_82E517B0);
PPC_FUNC_IMPL(__imp__sub_82E517B0) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x82e51840
	if (!cr6.eq) goto loc_82E51840;
	// bl 0x8241cc38
	ctx.lr = 0x82E517D4;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,7
	cr6.compare<uint32_t>(ctx.r3.u32, 7, xer);
	// bgt cr6,0x82e51840
	if (cr6.gt) goto loc_82E51840;
	// mtctr r3
	ctr.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82e51808
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E51808;
	// bdzf 4*cr6+eq,0x82e51810
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E51810;
	// bdzf 4*cr6+eq,0x82e51818
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E51818;
	// bdzf 4*cr6+eq,0x82e51820
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E51820;
	// bdzf 4*cr6+eq,0x82e51828
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E51828;
	// bdzf 4*cr6+eq,0x82e51830
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E51830;
	// bne cr6,0x82e51838
	if (!cr6.eq) goto loc_82E51838;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82e5183c
	goto loc_82E5183C;
loc_82E51808:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82e5183c
	goto loc_82E5183C;
loc_82E51810:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82e5183c
	goto loc_82E5183C;
loc_82E51818:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82e5183c
	goto loc_82E5183C;
loc_82E51820:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82e5183c
	goto loc_82E5183C;
loc_82E51828:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82e5183c
	goto loc_82E5183C;
loc_82E51830:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82e5183c
	goto loc_82E5183C;
loc_82E51838:
	// li r11,7
	ctx.r11.s64 = 7;
loc_82E5183C:
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E51840:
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

__attribute__((alias("__imp__sub_82E51854"))) PPC_WEAK_FUNC(sub_82E51854);
PPC_FUNC_IMPL(__imp__sub_82E51854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E51858"))) PPC_WEAK_FUNC(sub_82E51858);
PPC_FUNC_IMPL(__imp__sub_82E51858) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E51860;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82e47038
	ctx.lr = 0x82E5186C;
	sub_82E47038(ctx, base);
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0058
	ctx.lr = 0x82E51874;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e51884
	if (cr0.eq) goto loc_82E51884;
	// bl 0x82e50b80
	ctx.lr = 0x82E51880;
	sub_82E50B80(ctx, base);
	// b 0x82e51888
	goto loc_82E51888;
loc_82E51884:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E51888:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// beq cr6,0x82e5195c
	if (cr6.eq) goto loc_82E5195C;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241a9c0
	ctx.lr = 0x82E518A0;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x82421890
	ctx.lr = 0x82E518AC;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241ca98
	ctx.lr = 0x82E518B8;
	sub_8241CA98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// li r30,7
	ctx.r30.s64 = 7;
	// bl 0x82e51550
	ctx.lr = 0x82E518C8;
	sub_82E51550(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e518f0
	if (cr0.eq) goto loc_82E518F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x82e515c8
	ctx.lr = 0x82E518DC;
	sub_82E515C8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// sth r3,410(r31)
	PPC_STORE_U16(ctx.r31.u32 + 410, ctx.r3.u16);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// bne cr6,0x82e518f0
	if (!cr6.eq) goto loc_82E518F0;
	// li r30,8
	ctx.r30.s64 = 8;
loc_82E518F0:
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// addi r6,r11,31800
	ctx.r6.s64 = ctx.r11.s64 + 31800;
	// li r5,-1
	ctx.r5.s64 = -1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47378
	ctx.lr = 0x82E5190C;
	sub_82E47378(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r31,372
	ctx.r29.s64 = ctx.r31.s64 + 372;
loc_82E51914:
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8244cdf8
	ctx.lr = 0x82E51920;
	sub_8244CDF8(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stwu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	PPC_STORE_U32(ea, ctx.r3.u32);
	ctx.r29.u32 = ea;
	// cmplwi cr6,r30,8
	cr6.compare<uint32_t>(ctx.r30.u32, 8, xer);
	// blt cr6,0x82e51914
	if (cr6.lt) goto loc_82E51914;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x82e47840
	ctx.lr = 0x82E5193C;
	sub_82E47840(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E51950;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e50d70
	ctx.lr = 0x82E51958;
	sub_82E50D70(ctx, base);
	// stb r3,412(r31)
	PPC_STORE_U8(ctx.r31.u32 + 412, ctx.r3.u8);
loc_82E5195C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E51968"))) PPC_WEAK_FUNC(sub_82E51968);
PPC_FUNC_IMPL(__imp__sub_82E51968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E51970;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r30,408(r3)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r3.u32 + 408);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227c808
	ctx.lr = 0x82E51980;
	sub_8227C808(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227ccf0
	ctx.lr = 0x82E51988;
	sub_8227CCF0(ctx, base);
	// lhz r30,408(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8227c808
	ctx.lr = 0x82E51994;
	sub_8227C808(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227cd78
	ctx.lr = 0x82E5199C;
	sub_8227CD78(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x82e51550
	ctx.lr = 0x82E519AC;
	sub_82E51550(ctx, base);
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bne 0x82e519c0
	if (!cr0.eq) goto loc_82E519C0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82e519e8
	if (!cr6.eq) goto loc_82E519E8;
loc_82E519C0:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e519d4
	if (cr6.eq) goto loc_82E519D4;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E519D4;
	sub_82443858(ctx, base);
loc_82E519D4:
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e519e8
	if (cr6.eq) goto loc_82E519E8;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E519E8;
	sub_82443858(ctx, base);
loc_82E519E8:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e51a64
	if (cr0.eq) goto loc_82E51A64;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51a04
	if (cr6.eq) goto loc_82E51A04;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E51A04;
	sub_82443858(ctx, base);
loc_82E51A04:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51a18
	if (cr6.eq) goto loc_82E51A18;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E51A18;
	sub_82443858(ctx, base);
loc_82E51A18:
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51a2c
	if (cr6.eq) goto loc_82E51A2C;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E51A2C;
	sub_82443858(ctx, base);
loc_82E51A2C:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51a40
	if (cr6.eq) goto loc_82E51A40;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E51A40;
	sub_82443858(ctx, base);
loc_82E51A40:
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51a54
	if (cr6.eq) goto loc_82E51A54;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E51A54;
	sub_82443858(ctx, base);
loc_82E51A54:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244d1e8
	ctx.lr = 0x82E51A64;
	sub_8244D1E8(ctx, base);
loc_82E51A64:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e51ac8
	if (cr0.eq) goto loc_82E51AC8;
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82280198
	ctx.lr = 0x82E51A84;
	sub_82280198(ctx, base);
	// lhz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// bge cr6,0x82e51aa4
	if (!cr6.lt) goto loc_82E51AA4;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51aa4
	if (cr6.eq) goto loc_82E51AA4;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E51AA4;
	sub_82443858(ctx, base);
loc_82E51AA4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e50cb8
	ctx.lr = 0x82E51AAC;
	sub_82E50CB8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e51ac8
	if (!cr0.eq) goto loc_82E51AC8;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51ac8
	if (cr6.eq) goto loc_82E51AC8;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E51AC8;
	sub_82443858(ctx, base);
loc_82E51AC8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E51AD0"))) PPC_WEAK_FUNC(sub_82E51AD0);
PPC_FUNC_IMPL(__imp__sub_82E51AD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r11,1373(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1373);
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

__attribute__((alias("__imp__sub_82E51AE8"))) PPC_WEAK_FUNC(sub_82E51AE8);
PPC_FUNC_IMPL(__imp__sub_82E51AE8) {
	PPC_FUNC_PROLOGUE();
	// stb r4,1372(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1372, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E51AF0"))) PPC_WEAK_FUNC(sub_82E51AF0);
PPC_FUNC_IMPL(__imp__sub_82E51AF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82E51AF8;
	__savegprlr_23(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// bl 0x82309bd0
	ctx.lr = 0x82E51B04;
	sub_82309BD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e51c20
	if (cr0.eq) goto loc_82E51C20;
	// bl 0x82309bd0
	ctx.lr = 0x82E51B10;
	sub_82309BD0(ctx, base);
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e51b30
	if (cr0.eq) goto loc_82E51B30;
	// lbz r11,6(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82e51b34
	if (!cr0.eq) goto loc_82E51B34;
loc_82E51B30:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_82E51B34:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e51c20
	if (cr0.eq) goto loc_82E51C20;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r26,r25
	ctx.r26.u64 = ctx.r25.u64;
	// lwz r31,32512(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82e51c20
	if (cr0.eq) goto loc_82E51C20;
	// bl 0x82284fb8
	ctx.lr = 0x82E51B54;
	sub_82284FB8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e51c20
	if (cr0.eq) goto loc_82E51C20;
	// stw r25,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// bl 0x82284fb8
	ctx.lr = 0x82E51B68;
	sub_82284FB8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,31
	ctx.r5.s64 = 31;
	// bl 0x82285af0
	ctx.lr = 0x82E51B74;
	sub_82285AF0(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// mr r24,r25
	ctx.r24.u64 = ctx.r25.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e51c20
	if (cr6.eq) goto loc_82E51C20;
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// addi r27,r31,8
	ctx.r27.s64 = ctx.r31.s64 + 8;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// addi r28,r11,-2
	ctx.r28.s64 = ctx.r11.s64 + -2;
loc_82E51B94:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// lhzx r30,r29,r11
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r29.u32 + ctx.r11.u32);
loc_82E51BA0:
	// clrlwi r5,r31,24
	ctx.r5.u64 = ctx.r31.u32 & 0xFF;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82281d68
	ctx.lr = 0x82E51BB0;
	sub_82281D68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82e51bc8
	if (!cr0.eq) goto loc_82E51BC8;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// blt cr6,0x82e51ba0
	if (cr6.lt) goto loc_82E51BA0;
	// b 0x82e51bd0
	goto loc_82E51BD0;
loc_82E51BC8:
	// sthu r30,2(r28)
	ea = 2 + ctx.r28.u32;
	PPC_STORE_U16(ea, ctx.r30.u16);
	ctx.r28.u32 = ea;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
loc_82E51BD0:
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// cmplw cr6,r24,r11
	cr6.compare<uint32_t>(ctx.r24.u32, ctx.r11.u32, xer);
	// blt cr6,0x82e51b94
	if (cr6.lt) goto loc_82E51B94;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82e51c20
	if (cr6.eq) goto loc_82E51C20;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r8,102
	ctx.r8.s64 = 6684672;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r8,r8,147
	ctx.r8.u64 = ctx.r8.u64 | 147;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// clrlwi r7,r26,16
	ctx.r7.u64 = ctx.r26.u32 & 0xFFFF;
	// lwz r10,-26328(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26328);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,28
	ctx.r4.s64 = 28;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x823546d0
	ctx.lr = 0x82E51C20;
	sub_823546D0(ctx, base);
loc_82E51C20:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E51C28"))) PPC_WEAK_FUNC(sub_82E51C28);
PPC_FUNC_IMPL(__imp__sub_82E51C28) {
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
	// bl 0x82330c78
	ctx.lr = 0x82E51C40;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82441700
	ctx.lr = 0x82E51C50;
	sub_82441700(ctx, base);
	// li r4,253
	ctx.r4.s64 = 253;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241cc28
	ctx.lr = 0x82E51C5C;
	sub_8241CC28(ctx, base);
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

__attribute__((alias("__imp__sub_82E51C70"))) PPC_WEAK_FUNC(sub_82E51C70);
PPC_FUNC_IMPL(__imp__sub_82E51C70) {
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
	// bl 0x82330c78
	ctx.lr = 0x82E51C88;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x82441700
	ctx.lr = 0x82E51C98;
	sub_82441700(ctx, base);
	// li r4,254
	ctx.r4.s64 = 254;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241cc28
	ctx.lr = 0x82E51CA4;
	sub_8241CC28(ctx, base);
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

__attribute__((alias("__imp__sub_82E51CB8"))) PPC_WEAK_FUNC(sub_82E51CB8);
PPC_FUNC_IMPL(__imp__sub_82E51CB8) {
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
	// li r31,0
	ctx.r31.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82305980
	ctx.lr = 0x82E51CD8;
	sub_82305980(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82e51ce4
	if (!cr6.eq) goto loc_82E51CE4;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82E51CE4:
	// bl 0x82309bd0
	ctx.lr = 0x82E51CE8;
	sub_82309BD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e51d20
	if (cr0.eq) goto loc_82E51D20;
	// bl 0x82309bd0
	ctx.lr = 0x82E51CF4;
	sub_82309BD0(ctx, base);
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e51d10
	if (cr0.eq) goto loc_82E51D10;
	// lbz r11,6(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82e51d14
	if (!cr0.eq) goto loc_82E51D14;
loc_82E51D10:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82E51D14:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e51d20
	if (cr0.eq) goto loc_82E51D20;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E51D20:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e51d38
	if (cr0.eq) goto loc_82E51D38;
	// clrlwi. r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e51d38
	if (cr0.eq) goto loc_82E51D38;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e51d68
	goto loc_82E51D68;
loc_82E51D38:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e51d58
	if (cr6.eq) goto loc_82E51D58;
	// clrlwi. r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82e51d50
	if (!cr0.eq) goto loc_82E51D50;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82e51d68
	goto loc_82E51D68;
loc_82E51D50:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e51d64
	if (!cr6.eq) goto loc_82E51D64;
loc_82E51D58:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,2
	ctx.r3.s64 = 2;
	// bne 0x82e51d68
	if (!cr0.eq) goto loc_82E51D68;
loc_82E51D64:
	// li r3,3
	ctx.r3.s64 = 3;
loc_82E51D68:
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

__attribute__((alias("__imp__sub_82E51D80"))) PPC_WEAK_FUNC(sub_82E51D80);
PPC_FUNC_IMPL(__imp__sub_82E51D80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x82E51D88;
	__savegprlr_20(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-4256(r1)
	ea = -4256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,8
	ctx.r10.s64 = 8;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r20,102
	ctx.r20.s64 = 6684672;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// ori r20,r20,147
	ctx.r20.u64 = ctx.r20.u64 | 147;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r21,r3,1373
	ctx.r21.s64 = ctx.r3.s64 + 1373;
loc_82E51DB0:
	// stbx r30,r21,r11
	PPC_STORE_U8(ctx.r21.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82e51db0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E51DB0;
	// li r11,32
	ctx.r11.s64 = 32;
	// addi r10,r1,110
	ctx.r10.s64 = ctx.r1.s64 + 110;
	// li r9,-1
	ctx.r9.s64 = -1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E51DCC:
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82e51dcc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E51DCC;
	// lbz r11,1372(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 1372);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e51e28
	if (cr0.eq) goto loc_82E51E28;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82e51e28
	if (cr6.eq) goto loc_82E51E28;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e51ff4
	if (!cr6.eq) goto loc_82E51FF4;
	// li r22,1
	ctx.r22.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stb r22,1374(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1374, ctx.r22.u8);
	// bl 0x82e51cb8
	ctx.lr = 0x82E51E00;
	sub_82E51CB8(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// rlwinm r10,r3,4,26,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 4) & 0x30;
	// addi r11,r11,32272
	ctx.r11.s64 = ctx.r11.s64 + 32272;
	// lis r20,32
	ctx.r20.s64 = 2097152;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// ori r20,r20,5
	ctx.r20.u64 = ctx.r20.u64 | 5;
	// lhzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// sth r11,112(r1)
	PPC_STORE_U16(ctx.r1.u32 + 112, ctx.r11.u16);
	// b 0x82e51ff4
	goto loc_82E51FF4;
loc_82E51E28:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r26,32512(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// bl 0x82305980
	ctx.lr = 0x82E51E34;
	sub_82305980(ctx, base);
	// li r22,1
	ctx.r22.s64 = 1;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82e51e8c
	if (!cr6.eq) goto loc_82E51E8C;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// addi r29,r26,8
	ctx.r29.s64 = ctx.r26.s64 + 8;
loc_82E51E4C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,58
	ctx.r4.s64 = 58;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82281d68
	ctx.lr = 0x82E51E5C;
	sub_82281D68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82e51e7c
	if (!cr0.eq) goto loc_82E51E7C;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// blt cr6,0x82e51e4c
	if (cr6.lt) goto loc_82E51E4C;
	// b 0x82e51e80
	goto loc_82E51E80;
loc_82E51E7C:
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
loc_82E51E80:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e51e8c
	if (cr0.eq) goto loc_82E51E8C;
	// stb r22,0(r21)
	PPC_STORE_U8(ctx.r21.u32 + 0, ctx.r22.u8);
loc_82E51E8C:
	// stb r22,1374(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1374, ctx.r22.u8);
	// bl 0x82278508
	ctx.lr = 0x82E51E94;
	sub_82278508(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,20384
	ctx.r4.s64 = ctx.r11.s64 + 20384;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// bl 0x82a12c20
	ctx.lr = 0x82E51EA8;
	sub_82A12C20(ctx, base);
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// bl 0x82284fb8
	ctx.lr = 0x82E51EB4;
	sub_82284FB8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,19
	ctx.r5.s64 = 19;
	// bl 0x82285af0
	ctx.lr = 0x82E51EC0;
	sub_82285AF0(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// mr r25,r30
	ctx.r25.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e51f5c
	if (cr6.eq) goto loc_82E51F5C;
	// addi r23,r26,8
	ctx.r23.s64 = ctx.r26.s64 + 8;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// addi r24,r27,1375
	ctx.r24.s64 = ctx.r27.s64 + 1375;
loc_82E51EDC:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// lhzx r26,r28,r11
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r28.u32 + ctx.r11.u32);
loc_82E51EE8:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82281d68
	ctx.lr = 0x82E51EF8;
	sub_82281D68(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82294698
	ctx.lr = 0x82E51F08;
	sub_82294698(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e51f34
	if (!cr6.eq) goto loc_82E51F34;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x823f9998
	ctx.lr = 0x82E51F20;
	sub_823F9998(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e51f34
	if (!cr6.eq) goto loc_82E51F34;
	// li r31,32
	ctx.r31.s64 = 32;
	// stbx r22,r24,r25
	PPC_STORE_U8(ctx.r24.u32 + ctx.r25.u32, ctx.r22.u8);
loc_82E51F34:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// blt cr6,0x82e51ee8
	if (cr6.lt) goto loc_82E51EE8;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r28,r28,2
	ctx.r28.s64 = ctx.r28.s64 + 2;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// blt cr6,0x82e51edc
	if (cr6.lt) goto loc_82E51EDC;
loc_82E51F5C:
	// lbz r11,1372(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 1372);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82e51f8c
	if (cr6.eq) goto loc_82E51F8C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stb r22,1377(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1377, ctx.r22.u8);
	// stb r22,1378(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1378, ctx.r22.u8);
	// lwz r11,32452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32452);
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e51f88
	if (cr0.eq) goto loc_82E51F88;
	// stb r22,1379(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1379, ctx.r22.u8);
	// b 0x82e51f8c
	goto loc_82E51F8C;
loc_82E51F88:
	// stb r30,1379(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1379, ctx.r30.u8);
loc_82E51F8C:
	// bl 0x82e22c10
	ctx.lr = 0x82E51F90;
	sub_82E22C10(ctx, base);
	// bl 0x82e22c20
	ctx.lr = 0x82E51F94;
	sub_82E22C20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82e51fa4
	if (!cr0.gt) goto loc_82E51FA4;
	// stb r22,1380(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1380, ctx.r22.u8);
	// b 0x82e51fa8
	goto loc_82E51FA8;
loc_82E51FA4:
	// stb r30,1380(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1380, ctx.r30.u8);
loc_82E51FA8:
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// addi r29,r11,-2
	ctx.r29.s64 = ctx.r11.s64 + -2;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r28,r11,32272
	ctx.r28.s64 = ctx.r11.s64 + 32272;
loc_82E51FBC:
	// lbzx r11,r21,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r21.u32 + ctx.r31.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e51fe8
	if (cr0.eq) goto loc_82E51FE8;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82e51cb8
	ctx.lr = 0x82E51FD0;
	sub_82E51CB8(ctx, base);
	// rlwinm r11,r3,3,27,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0x18;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r28.u32);
	// sthu r11,2(r29)
	ea = 2 + ctx.r29.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r29.u32 = ea;
loc_82E51FE8:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// blt cr6,0x82e51fbc
	if (cr6.lt) goto loc_82E51FBC;
loc_82E51FF4:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// clrlwi r7,r30,16
	ctx.r7.u64 = ctx.r30.u32 & 0xFFFF;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// lwz r10,-26328(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26328);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,24
	ctx.r4.s64 = 24;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823546d0
	ctx.lr = 0x82E52024;
	sub_823546D0(ctx, base);
	// addi r1,r1,4256
	ctx.r1.s64 = ctx.r1.s64 + 4256;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5202C"))) PPC_WEAK_FUNC(sub_82E5202C);
PPC_FUNC_IMPL(__imp__sub_82E5202C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E52030"))) PPC_WEAK_FUNC(sub_82E52030);
PPC_FUNC_IMPL(__imp__sub_82E52030) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// bl 0x823534a8
	ctx.lr = 0x82E52048;
	sub_823534A8(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r11,32336
	ctx.r11.s64 = ctx.r11.s64 + 32336;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r9,1372(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1372, ctx.r9.u8);
	// addi r9,r31,1373
	ctx.r9.s64 = ctx.r31.s64 + 1373;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82E5206C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82e5206c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E5206C;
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

__attribute__((alias("__imp__sub_82E52094"))) PPC_WEAK_FUNC(sub_82E52094);
PPC_FUNC_IMPL(__imp__sub_82E52094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E52098"))) PPC_WEAK_FUNC(sub_82E52098);
PPC_FUNC_IMPL(__imp__sub_82E52098) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E520A0;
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
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x82e520c4
	if (!cr6.eq) goto loc_82E520C4;
	// bl 0x82353438
	ctx.lr = 0x82E520BC;
	sub_82353438(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82e520c8
	goto loc_82E520C8;
loc_82E520C4:
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
loc_82E520C8:
	// li r5,24
	ctx.r5.s64 = 24;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a12c20
	ctx.lr = 0x82E520D4;
	sub_82A12C20(ctx, base);
	// li r3,1384
	ctx.r3.s64 = 1384;
	// bl 0x821b0058
	ctx.lr = 0x82E520DC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e520fc
	if (cr0.eq) goto loc_82E520FC;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82e52030
	ctx.lr = 0x82E520F8;
	sub_82E52030(ctx, base);
	// b 0x82e52100
	goto loc_82E52100;
loc_82E520FC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E52100:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E52108"))) PPC_WEAK_FUNC(sub_82E52108);
PPC_FUNC_IMPL(__imp__sub_82E52108) {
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
	// bl 0x82352298
	ctx.lr = 0x82E52128;
	sub_82352298(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e52138
	if (cr0.eq) goto loc_82E52138;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E52138;
	sub_821B0060(ctx, base);
loc_82E52138:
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

__attribute__((alias("__imp__sub_82E52154"))) PPC_WEAK_FUNC(sub_82E52154);
PPC_FUNC_IMPL(__imp__sub_82E52154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E52158"))) PPC_WEAK_FUNC(sub_82E52158);
PPC_FUNC_IMPL(__imp__sub_82E52158) {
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
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,32520
	ctx.r11.s64 = ctx.r11.s64 + 32520;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x82E52184;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e52194
	if (cr0.eq) goto loc_82E52194;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E52194;
	sub_821B0060(ctx, base);
loc_82E52194:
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

__attribute__((alias("__imp__sub_82E521B0"))) PPC_WEAK_FUNC(sub_82E521B0);
PPC_FUNC_IMPL(__imp__sub_82E521B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E521B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e522a4
	if (cr0.eq) goto loc_82E522A4;
	// bl 0x824166a8
	ctx.lr = 0x82E521D0;
	sub_824166A8(ctx, base);
	// lbz r10,388(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82e52230
	if (!cr6.eq) goto loc_82E52230;
	// lhz r11,390(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// beq cr6,0x82e52230
	if (cr6.eq) goto loc_82E52230;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82e52230
	if (cr6.eq) goto loc_82E52230;
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// li r4,15
	ctx.r4.s64 = 15;
	// ori r5,r5,56
	ctx.r5.u64 = ctx.r5.u64 | 56;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82E52204;
	sub_824165D0(ctx, base);
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// li r4,16
	ctx.r4.s64 = 16;
	// ori r5,r5,48
	ctx.r5.u64 = ctx.r5.u64 | 48;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82E52218;
	sub_824165D0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241cea8
	ctx.lr = 0x82E52228;
	sub_8241CEA8(ctx, base);
loc_82E52228:
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82e522ac
	goto loc_82E522AC;
loc_82E52230:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// addi r30,r11,21456
	ctx.r30.s64 = ctx.r11.s64 + 21456;
	// bne cr6,0x82e52278
	if (!cr6.eq) goto loc_82E52278;
	// lbzx r3,r29,r30
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r30.u32);
	// cmplwi cr6,r3,217
	cr6.compare<uint32_t>(ctx.r3.u32, 217, xer);
	// blt cr6,0x82e52278
	if (cr6.lt) goto loc_82E52278;
	// cmplwi cr6,r3,237
	cr6.compare<uint32_t>(ctx.r3.u32, 237, xer);
	// bge cr6,0x82e52278
	if (!cr6.lt) goto loc_82E52278;
	// bl 0x821ec5b8
	ctx.lr = 0x82E52258;
	sub_821EC5B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e52278
	if (cr0.eq) goto loc_82E52278;
	// lis r5,40
	ctx.r5.s64 = 2621440;
	// ori r5,r5,54
	ctx.r5.u64 = ctx.r5.u64 | 54;
loc_82E52268:
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82E52274;
	sub_824165D0(ctx, base);
	// b 0x82e52228
	goto loc_82E52228;
loc_82E52278:
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e522a8
	if (!cr0.eq) goto loc_82E522A8;
	// lbzx r11,r29,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,217
	cr6.compare<uint32_t>(ctx.r11.u32, 217, xer);
	// blt cr6,0x82e52298
	if (cr6.lt) goto loc_82E52298;
	// cmplwi cr6,r11,237
	cr6.compare<uint32_t>(ctx.r11.u32, 237, xer);
	// blt cr6,0x82e522a8
	if (cr6.lt) goto loc_82E522A8;
loc_82E52298:
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// ori r5,r5,56
	ctx.r5.u64 = ctx.r5.u64 | 56;
	// b 0x82e52268
	goto loc_82E52268;
loc_82E522A4:
	// bl 0x824166a8
	ctx.lr = 0x82E522A8;
	sub_824166A8(ctx, base);
loc_82E522A8:
	// li r5,3
	ctx.r5.s64 = 3;
loc_82E522AC:
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241cea8
	ctx.lr = 0x82E522B8;
	sub_8241CEA8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E522C0"))) PPC_WEAK_FUNC(sub_82E522C0);
PPC_FUNC_IMPL(__imp__sub_82E522C0) {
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
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,21456
	ctx.r11.s64 = ctx.r11.s64 + 21456;
	// lbzx r3,r4,r11
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r4.u32 + ctx.r11.u32);
	// bl 0x82286690
	ctx.lr = 0x82E522E4;
	sub_82286690(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e52300
	if (!cr6.eq) goto loc_82E52300;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,429(r31)
	PPC_STORE_U8(ctx.r31.u32 + 429, ctx.r11.u8);
	// stb r10,430(r31)
	PPC_STORE_U8(ctx.r31.u32 + 430, ctx.r10.u8);
	// b 0x82e52328
	goto loc_82E52328;
loc_82E52300:
	// lbz r10,432(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 432);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,429(r31)
	PPC_STORE_U8(ctx.r31.u32 + 429, ctx.r11.u8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82e52324
	if (cr0.eq) goto loc_82E52324;
	// lbz r10,433(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 433);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82e52324
	if (cr0.eq) goto loc_82E52324;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82E52324:
	// stb r11,430(r31)
	PPC_STORE_U8(ctx.r31.u32 + 430, ctx.r11.u8);
loc_82E52328:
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

__attribute__((alias("__imp__sub_82E5233C"))) PPC_WEAK_FUNC(sub_82E5233C);
PPC_FUNC_IMPL(__imp__sub_82E5233C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E52340"))) PPC_WEAK_FUNC(sub_82E52340);
PPC_FUNC_IMPL(__imp__sub_82E52340) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lhz r4,390(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 390);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x8227fd48
	ctx.lr = 0x82E52368;
	sub_8227FD48(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x8235a488
	ctx.lr = 0x82E52370;
	sub_8235A488(ctx, base);
	// rlwinm r11,r3,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// lhz r4,390(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r4,4096
	cr6.compare<uint32_t>(ctx.r4.u32, 4096, xer);
	// and r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 & ctx.r3.u64;
	// stb r11,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r11.u8);
	// beq cr6,0x82e523b4
	if (cr6.eq) goto loc_82E523B4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20664);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x8227fd48
	ctx.lr = 0x82E5239C;
	sub_8227FD48(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x8235a488
	ctx.lr = 0x82E523A4;
	sub_8235A488(ctx, base);
	// rlwinm r11,r3,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 & ctx.r3.u64;
	// stb r11,417(r31)
	PPC_STORE_U8(ctx.r31.u32 + 417, ctx.r11.u8);
loc_82E523B4:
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

__attribute__((alias("__imp__sub_82E523C8"))) PPC_WEAK_FUNC(sub_82E523C8);
PPC_FUNC_IMPL(__imp__sub_82E523C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E523D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r10,417(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 417);
	// lbz r9,416(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 416);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r4,390(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 390);
	// li r5,7
	ctx.r5.s64 = 7;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r30,r11,8
	ctx.r30.s64 = ctx.r11.s64 + 8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne cr6,0x82e52408
	if (!cr6.eq) goto loc_82E52408;
	// li r6,0
	ctx.r6.s64 = 0;
loc_82E52408:
	// bl 0x8227ff38
	ctx.lr = 0x82E5240C;
	sub_8227FF38(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lbz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r11,r11,21456
	ctx.r11.s64 = ctx.r11.s64 + 21456;
	// lhz r4,390(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// lbzx r5,r10,r11
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x8227fdd0
	ctx.lr = 0x82E52428;
	sub_8227FDD0(ctx, base);
	// lbz r11,429(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 429);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e52470
	if (!cr0.eq) goto loc_82E52470;
	// lbz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 432);
	// addi r5,r31,432
	ctx.r5.s64 = ctx.r31.s64 + 432;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e52454
	if (cr0.eq) goto loc_82E52454;
	// lbz r11,433(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 433);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82e52458
	if (!cr0.eq) goto loc_82E52458;
loc_82E52454:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82E52458:
	// stb r11,430(r31)
	PPC_STORE_U8(ctx.r31.u32 + 430, ctx.r11.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,390(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// bl 0x82281be8
	ctx.lr = 0x82E52468;
	sub_82281BE8(ctx, base);
	// lbz r6,430(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 430);
	// b 0x82e52498
	goto loc_82E52498;
loc_82E52470:
	// addi r29,r31,432
	ctx.r29.s64 = ctx.r31.s64 + 432;
	// li r5,97
	ctx.r5.s64 = 97;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82E52484;
	sub_82A0FBE0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,390(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// bl 0x82281be8
	ctx.lr = 0x82E52494;
	sub_82281BE8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
loc_82E52498:
	// li r5,10
	ctx.r5.s64 = 10;
	// lhz r4,390(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227ff38
	ctx.lr = 0x82E524A8;
	sub_8227FF38(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E524B0"))) PPC_WEAK_FUNC(sub_82E524B0);
PPC_FUNC_IMPL(__imp__sub_82E524B0) {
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
	// lbz r11,388(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 388);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82e524f4
	if (cr6.eq) goto loc_82E524F4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82e524f4
	if (cr6.eq) goto loc_82E524F4;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,396(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// bl 0x82443838
	ctx.lr = 0x82E524E4;
	sub_82443838(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E524F0;
	sub_82416B50(ctx, base);
	// b 0x82e52524
	goto loc_82E52524;
loc_82E524F4:
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r10,r10,21456
	ctx.r10.s64 = ctx.r10.s64 + 21456;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E52510;
	sub_82416AC0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E52524;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E52524:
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

__attribute__((alias("__imp__sub_82E52538"))) PPC_WEAK_FUNC(sub_82E52538);
PPC_FUNC_IMPL(__imp__sub_82E52538) {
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
	// lbz r11,241(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 241);
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// beq cr6,0x82e52578
	if (cr6.eq) goto loc_82E52578;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// beq cr6,0x82e52570
	if (cr6.eq) goto loc_82E52570;
	// bl 0x82330c78
	ctx.lr = 0x82E5255C;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E5256C;
	sub_82441700(ctx, base);
	// b 0x82e52590
	goto loc_82E52590;
loc_82E52570:
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// bne cr6,0x82e52588
	if (!cr6.eq) goto loc_82E52588;
loc_82E52578:
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,3
	ctx.r11.s64 = 3;
	// beq cr6,0x82e5258c
	if (cr6.eq) goto loc_82E5258C;
loc_82E52588:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82E5258C:
	// stb r11,241(r3)
	PPC_STORE_U8(ctx.r3.u32 + 241, ctx.r11.u8);
loc_82E52590:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E525A0"))) PPC_WEAK_FUNC(sub_82E525A0);
PPC_FUNC_IMPL(__imp__sub_82E525A0) {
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
	// lbz r11,241(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 241);
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// beq cr6,0x82e525d8
	if (cr6.eq) goto loc_82E525D8;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// beq cr6,0x82e525d8
	if (cr6.eq) goto loc_82E525D8;
	// bl 0x82330c78
	ctx.lr = 0x82E525C4;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E525D4;
	sub_82441700(ctx, base);
	// b 0x82e525e0
	goto loc_82E525E0;
loc_82E525D8:
	// li r11,21
	ctx.r11.s64 = 21;
	// stb r11,241(r3)
	PPC_STORE_U8(ctx.r3.u32 + 241, ctx.r11.u8);
loc_82E525E0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E525F0"))) PPC_WEAK_FUNC(sub_82E525F0);
PPC_FUNC_IMPL(__imp__sub_82E525F0) {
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
	// lbz r11,241(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 241);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// beq cr6,0x82e52628
	if (cr6.eq) goto loc_82E52628;
loc_82E52610:
	// bl 0x82330c78
	ctx.lr = 0x82E52614;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E52624;
	sub_82441700(ctx, base);
	// b 0x82e52698
	goto loc_82E52698;
loc_82E52628:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e52640
	if (cr6.eq) goto loc_82E52640;
	// lbz r11,431(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 431);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e52610
	if (!cr0.eq) goto loc_82E52610;
loc_82E52640:
	// lwz r11,248(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x82e526ac
	if (cr6.lt) goto loc_82E526AC;
	// lwz r10,244(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// twllei r11,0
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// divw r8,r9,r11
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r8,r8,r11
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// andc r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// stw r9,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r9.u32);
	// twlgei r11,-1
loc_82E5267C:
	// bl 0x82330c78
	ctx.lr = 0x82E52680;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,13
	ctx.r4.s64 = 13;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E52690;
	sub_82441700(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// stb r11,241(r31)
	PPC_STORE_U8(ctx.r31.u32 + 241, ctx.r11.u8);
loc_82E52698:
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
loc_82E526AC:
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// bge 0x82e5267c
	if (!cr0.lt) goto loc_82E5267C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// b 0x82e52610
	goto loc_82E52610;
}

__attribute__((alias("__imp__sub_82E526C8"))) PPC_WEAK_FUNC(sub_82E526C8);
PPC_FUNC_IMPL(__imp__sub_82E526C8) {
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
	// lbz r11,241(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 241);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// beq cr6,0x82e52700
	if (cr6.eq) goto loc_82E52700;
loc_82E526E8:
	// bl 0x82330c78
	ctx.lr = 0x82E526EC;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E526FC;
	sub_82441700(ctx, base);
	// b 0x82e5276c
	goto loc_82E5276C;
loc_82E52700:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e52718
	if (cr6.eq) goto loc_82E52718;
	// lbz r11,431(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 431);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e526e8
	if (!cr0.eq) goto loc_82E526E8;
loc_82E52718:
	// lwz r11,248(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	// lwz r10,244(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x82e52780
	if (cr6.lt) goto loc_82E52780;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// twllei r11,0
	// divw r8,r9,r11
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r8,r8,r11
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// andc r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// stw r9,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r9.u32);
	// twlgei r11,-1
loc_82E52750:
	// bl 0x82330c78
	ctx.lr = 0x82E52754;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,13
	ctx.r4.s64 = 13;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E52764;
	sub_82441700(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// stb r11,241(r31)
	PPC_STORE_U8(ctx.r31.u32 + 241, ctx.r11.u8);
loc_82E5276C:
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
loc_82E52780:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x82e52750
	if (cr6.lt) goto loc_82E52750;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// b 0x82e526e8
	goto loc_82E526E8;
}

__attribute__((alias("__imp__sub_82E5279C"))) PPC_WEAK_FUNC(sub_82E5279C);
PPC_FUNC_IMPL(__imp__sub_82E5279C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E527A0"))) PPC_WEAK_FUNC(sub_82E527A0);
PPC_FUNC_IMPL(__imp__sub_82E527A0) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-760
	ctx.r11.s64 = ctx.r11.s64 + -760;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// clrlwi. r9,r4,31
	ctx.r9.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// beq 0x82e527d8
	if (cr0.eq) goto loc_82E527D8;
	// bl 0x821b0060
	ctx.lr = 0x82E527D8;
	sub_821B0060(ctx, base);
loc_82E527D8:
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

__attribute__((alias("__imp__sub_82E527F0"))) PPC_WEAK_FUNC(sub_82E527F0);
PPC_FUNC_IMPL(__imp__sub_82E527F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E527F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,252
	ctx.r3.s64 = 252;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82E5280C;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82e5284c
	if (cr0.eq) goto loc_82E5284C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ddc0
	ctx.lr = 0x82E5281C;
	sub_8241DDC0(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r11,19
	ctx.r11.s64 = 19;
	// stb r30,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r30.u8);
	// addi r10,r10,32520
	ctx.r10.s64 = ctx.r10.s64 + 32520;
	// stw r29,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r29.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,241(r31)
	PPC_STORE_U8(ctx.r31.u32 + 241, ctx.r11.u8);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,242(r31)
	PPC_STORE_U8(ctx.r31.u32 + 242, ctx.r11.u8);
	// stw r9,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r9.u32);
	// b 0x82e52850
	goto loc_82E52850;
loc_82E5284C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E52850:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E52858"))) PPC_WEAK_FUNC(sub_82E52858);
PPC_FUNC_IMPL(__imp__sub_82E52858) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E52860;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// bl 0x82421468
	ctx.lr = 0x82E52874;
	sub_82421468(ctx, base);
	// addi r29,r31,320
	ctx.r29.s64 = ctx.r31.s64 + 320;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82359d00
	ctx.lr = 0x82E52880;
	sub_82359D00(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r11,r11,32644
	ctx.r11.s64 = ctx.r11.s64 + 32644;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// addi r11,r9,-32716
	ctx.r11.s64 = ctx.r9.s64 + -32716;
	// stb r28,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r28.u8);
	// li r30,0
	ctx.r30.s64 = 0;
	// sth r27,390(r31)
	PPC_STORE_U16(ctx.r31.u32 + 390, ctx.r27.u16);
	// addi r10,r10,32648
	ctx.r10.s64 = ctx.r10.s64 + 32648;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// addi r9,r8,-32732
	ctx.r9.s64 = ctx.r8.s64 + -32732;
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// stw r30,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r30.u32);
	// stw r30,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r30.u32);
	// stw r30,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r30.u32);
	// stb r30,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r30.u8);
	// stb r30,417(r31)
	PPC_STORE_U8(ctx.r31.u32 + 417, ctx.r30.u8);
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// stw r30,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r30.u32);
	// stb r30,428(r31)
	PPC_STORE_U8(ctx.r31.u32 + 428, ctx.r30.u8);
	// stb r30,429(r31)
	PPC_STORE_U8(ctx.r31.u32 + 429, ctx.r30.u8);
	// stb r30,430(r31)
	PPC_STORE_U8(ctx.r31.u32 + 430, ctx.r30.u8);
	// stb r30,431(r31)
	PPC_STORE_U8(ctx.r31.u32 + 431, ctx.r30.u8);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// bl 0x8235a8b0
	ctx.lr = 0x82E52900;
	sub_8235A8B0(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,177
	ctx.r4.u64 = ctx.r4.u64 | 177;
	// bl 0x82416c18
	ctx.lr = 0x82E52910;
	sub_82416C18(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbz r4,388(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// bl 0x82e78928
	ctx.lr = 0x82E5291C;
	sub_82E78928(ctx, base);
	// li r10,109
	ctx.r10.s64 = 109;
	// addi r11,r31,532
	ctx.r11.s64 = ctx.r31.s64 + 532;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// addi r9,r11,-4
	ctx.r9.s64 = ctx.r11.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82E52930:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82e52930
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E52930;
	// lis r28,-31936
	ctx.r28.s64 = -2092957696;
	// lwz r10,21448(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 21448);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82e52970
	if (!cr6.gt) goto loc_82E52970;
	// addi r29,r11,-4
	ctx.r29.s64 = ctx.r11.s64 + -4;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r27,r11,21456
	ctx.r27.s64 = ctx.r11.s64 + 21456;
loc_82E52954:
	// lbzx r3,r30,r27
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r27.u32);
	// bl 0x82286498
	ctx.lr = 0x82E5295C;
	sub_82286498(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stwu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	PPC_STORE_U32(ea, ctx.r3.u32);
	ctx.r29.u32 = ea;
	// lwz r11,21448(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 21448);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82e52954
	if (cr6.lt) goto loc_82E52954;
loc_82E52970:
	// li r5,97
	ctx.r5.s64 = 97;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,432
	ctx.r3.s64 = ctx.r31.s64 + 432;
	// bl 0x82a0fbe0
	ctx.lr = 0x82E52980;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5298C"))) PPC_WEAK_FUNC(sub_82E5298C);
PPC_FUNC_IMPL(__imp__sub_82E5298C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E52990"))) PPC_WEAK_FUNC(sub_82E52990);
PPC_FUNC_IMPL(__imp__sub_82E52990) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-320
	ctx.r3.s64 = ctx.r3.s64 + -320;
	// b 0x82e53920
	sub_82E53920(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E52998"))) PPC_WEAK_FUNC(sub_82E52998);
PPC_FUNC_IMPL(__imp__sub_82E52998) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x82E529A0;
	__savegprlr_15(ctx, base);
	// stwu r1,-848(r1)
	ea = -848 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e529e8
	if (cr0.eq) goto loc_82E529E8;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,-32696
	ctx.r3.s64 = ctx.r11.s64 + -32696;
	// bl 0x82443b68
	ctx.lr = 0x82E529BC;
	sub_82443B68(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82e529e8
	if (cr0.eq) goto loc_82E529E8;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,-32712
	ctx.r3.s64 = ctx.r11.s64 + -32712;
	// bl 0x82445ee8
	ctx.lr = 0x82E529D0;
	sub_82445EE8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82443b78
	ctx.lr = 0x82E529E0;
	sub_82443B78(ctx, base);
	// addi r3,r26,320
	ctx.r3.s64 = ctx.r26.s64 + 320;
	// bl 0x8235a060
	ctx.lr = 0x82E529E8;
	sub_8235A060(ctx, base);
loc_82E529E8:
	// lwz r3,404(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 404);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e52e74
	if (cr6.eq) goto loc_82E52E74;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cdf8
	ctx.lr = 0x82E529FC;
	sub_8244CDF8(ctx, base);
	// mr. r16,r3
	ctx.r16.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r16.s32, 0, xer);
	// beq 0x82e52e74
	if (cr0.eq) goto loc_82E52E74;
	// lwz r11,384(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 384);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// li r19,0
	ctx.r19.s64 = 0;
	// li r22,0
	ctx.r22.s64 = 0;
	// addi r21,r1,208
	ctx.r21.s64 = ctx.r1.s64 + 208;
	// lis r20,-31936
	ctx.r20.s64 = -2092957696;
	// lwz r15,244(r11)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r17,1
	ctx.r17.s64 = 1;
	// addi r18,r11,-26324
	ctx.r18.s64 = ctx.r11.s64 + -26324;
	// addi r23,r10,21456
	ctx.r23.s64 = ctx.r10.s64 + 21456;
loc_82E52A30:
	// lbzx r11,r19,r18
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r19.u32 + ctx.r18.u32);
	// lwz r10,21448(r20)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r20.u32 + 21448);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// add r25,r11,r15
	ctx.r25.u64 = ctx.r11.u64 + ctx.r15.u64;
	// blt cr6,0x82e52a6c
	if (cr6.lt) goto loc_82E52A6C;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(ctx.r25.s32, 0, xer);
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// bge cr6,0x82e52a5c
	if (!cr6.lt) goto loc_82E52A5C;
	// add r25,r11,r25
	ctx.r25.u64 = ctx.r11.u64 + ctx.r25.u64;
	// b 0x82e52a6c
	goto loc_82E52A6C;
loc_82E52A5C:
	// cmpw cr6,r25,r11
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r11.s32, xer);
	// blt cr6,0x82e52a6c
	if (cr6.lt) goto loc_82E52A6C;
	// lwz r11,21448(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 21448);
	// subf r25,r11,r25
	ctx.r25.s64 = ctx.r25.s64 - ctx.r11.s64;
loc_82E52A6C:
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(ctx.r25.s32, 0, xer);
	// blt cr6,0x82e52d44
	if (cr6.lt) goto loc_82E52D44;
	// lwz r11,21448(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 21448);
	// cmpw cr6,r25,r11
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r11.s32, xer);
	// bge cr6,0x82e52d44
	if (!cr6.lt) goto loc_82E52D44;
	// lwz r11,400(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 400);
	// lbzx r27,r25,r23
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r23.u32);
	// lwzx r24,r22,r11
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r22.u32 + ctx.r11.u32);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x82e52d5c
	if (cr6.eq) goto loc_82E52D5C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82443838
	ctx.lr = 0x82E52AA0;
	sub_82443838(ctx, base);
	// lwz r11,400(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 400);
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82e52d5c
	if (cr6.eq) goto loc_82E52D5C;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e52d5c
	if (cr6.eq) goto loc_82E52D5C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82445988
	ctx.lr = 0x82E52AC8;
	sub_82445988(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e52d5c
	if (cr0.eq) goto loc_82E52D5C;
	// lwz r11,232(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 232);
	// lwz r10,228(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82e52af0
	if (!cr0.gt) goto loc_82E52AF0;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r28,0(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82e52af4
	goto loc_82E52AF4;
loc_82E52AF0:
	// li r28,0
	ctx.r28.s64 = 0;
loc_82E52AF4:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82e52d5c
	if (cr6.eq) goto loc_82E52D5C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445bc0
	ctx.lr = 0x82E52B08;
	sub_82445BC0(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82e52d5c
	if (cr0.eq) goto loc_82E52D5C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82443838
	ctx.lr = 0x82E52B1C;
	sub_82443838(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82443838
	ctx.lr = 0x82E52B28;
	sub_82443838(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,13
	ctx.r4.s64 = 13;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E52B44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82443838
	ctx.lr = 0x82E52B50;
	sub_82443838(ctx, base);
	// cmpwi cr6,r27,217
	cr6.compare<int32_t>(ctx.r27.s32, 217, xer);
	// blt cr6,0x82e52bb4
	if (cr6.lt) goto loc_82E52BB4;
	// cmpwi cr6,r27,237
	cr6.compare<int32_t>(ctx.r27.s32, 237, xer);
	// bge cr6,0x82e52bb4
	if (!cr6.lt) goto loc_82E52BB4;
	// lbz r11,416(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 416);
	// cmpw cr6,r25,r11
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r11.s32, xer);
	// bne cr6,0x82e52c3c
	if (!cr6.eq) goto loc_82E52C3C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821ec5b8
	ctx.lr = 0x82E52B74;
	sub_821EC5B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e52bac
	if (cr0.eq) goto loc_82E52BAC;
	// addi r29,r26,320
	ctx.r29.s64 = ctx.r26.s64 + 320;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8235a068
	ctx.lr = 0x82E52B8C;
	sub_8235A068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e52bac
	if (!cr0.eq) goto loc_82E52BAC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82E52B98:
	// bl 0x82359f28
	ctx.lr = 0x82E52B9C;
	sub_82359F28(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x82E52BA0;
	sub_822DCA78(ctx, base);
	// stw r3,328(r26)
	PPC_STORE_U32(ctx.r26.u32 + 328, ctx.r3.u32);
	// stb r17,340(r26)
	PPC_STORE_U8(ctx.r26.u32 + 340, ctx.r17.u8);
	// b 0x82e52c80
	goto loc_82E52C80;
loc_82E52BAC:
	// addi r3,r26,320
	ctx.r3.s64 = ctx.r26.s64 + 320;
	// b 0x82e52bdc
	goto loc_82E52BDC;
loc_82E52BB4:
	// lbz r11,416(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 416);
	// cmpw cr6,r25,r11
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r11.s32, xer);
	// bne cr6,0x82e52c3c
	if (!cr6.eq) goto loc_82E52C3C;
	// addi r29,r26,320
	ctx.r29.s64 = ctx.r26.s64 + 320;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8235a068
	ctx.lr = 0x82E52BD0;
	sub_8235A068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// beq 0x82e52b98
	if (cr0.eq) goto loc_82E52B98;
loc_82E52BDC:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x8235a230
	ctx.lr = 0x82E52BE4;
	sub_8235A230(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824578c0
	ctx.lr = 0x82E52BF4;
	sub_824578C0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82443838
	ctx.lr = 0x82E52C00;
	sub_82443838(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,14
	ctx.r4.s64 = 14;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E52C1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E52C38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e52c80
	goto loc_82E52C80;
loc_82E52C3C:
	// addi r3,r26,320
	ctx.r3.s64 = ctx.r26.s64 + 320;
	// lbz r4,0(r23)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r23.u32 + 0);
	// bl 0x8235a230
	ctx.lr = 0x82E52C48;
	sub_8235A230(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824578c0
	ctx.lr = 0x82E52C58;
	sub_824578C0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,13
	ctx.r4.s64 = 13;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E52C74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82443838
	ctx.lr = 0x82E52C80;
	sub_82443838(ctx, base);
loc_82E52C80:
	// lbz r11,416(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 416);
	// cmpw cr6,r25,r11
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r11.s32, xer);
	// beq cr6,0x82e52ca4
	if (cr6.eq) goto loc_82E52CA4;
	// lbz r11,431(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 431);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e52ca4
	if (cr0.eq) goto loc_82E52CA4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82443838
	ctx.lr = 0x82E52CA4;
	sub_82443838(ctx, base);
loc_82E52CA4:
	// lwz r11,400(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e52d5c
	if (cr6.eq) goto loc_82E52D5C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824458c8
	ctx.lr = 0x82E52CBC;
	sub_824458C8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82e52d5c
	if (cr0.eq) goto loc_82E52D5C;
	// lbzx r3,r25,r23
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r23.u32);
	// cmplwi cr6,r3,217
	cr6.compare<uint32_t>(ctx.r3.u32, 217, xer);
	// blt cr6,0x82e52cf8
	if (cr6.lt) goto loc_82E52CF8;
	// cmplwi cr6,r3,237
	cr6.compare<uint32_t>(ctx.r3.u32, 237, xer);
	// bge cr6,0x82e52cf8
	if (!cr6.lt) goto loc_82E52CF8;
	// bl 0x821ec5b8
	ctx.lr = 0x82E52CDC;
	sub_821EC5B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e52cf8
	if (!cr0.eq) goto loc_82E52CF8;
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lis r4,40
	ctx.r4.s64 = 2621440;
	// ori r4,r4,2
	ctx.r4.u64 = ctx.r4.u64 | 2;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82e52d34
	goto loc_82E52D34;
loc_82E52CF8:
	// li r5,97
	ctx.r5.s64 = 97;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82E52D08;
	sub_82A0FBE0(ctx, base);
	// lbzx r3,r25,r23
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r23.u32);
	// bl 0x82286498
	ctx.lr = 0x82E52D10;
	sub_82286498(ctx, base);
	// subf r11,r3,r21
	ctx.r11.s64 = ctx.r21.s64 - ctx.r3.s64;
loc_82E52D14:
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// extsb. r9,r10
	ctx.r9.s64 = ctx.r10.s8;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stbx r10,r3,r11
	PPC_STORE_U8(ctx.r3.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// bne 0x82e52d14
	if (!cr0.eq) goto loc_82E52D14;
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_82E52D34:
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E52D40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e52d5c
	goto loc_82E52D5C;
loc_82E52D44:
	// lwz r11,400(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 400);
	// lwzx r3,r22,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e52d5c
	if (cr6.eq) goto loc_82E52D5C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443838
	ctx.lr = 0x82E52D5C;
	sub_82443838(ctx, base);
loc_82E52D5C:
	// addi r22,r22,4
	ctx.r22.s64 = ctx.r22.s64 + 4;
	// addi r19,r19,1
	ctx.r19.s64 = ctx.r19.s64 + 1;
	// addi r21,r21,97
	ctx.r21.s64 = ctx.r21.s64 + 97;
	// cmplwi cr6,r22,20
	cr6.compare<uint32_t>(ctx.r22.u32, 20, xer);
	// blt cr6,0x82e52a30
	if (cr6.lt) goto loc_82E52A30;
	// lbz r11,388(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 388);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e52df8
	if (!cr6.eq) goto loc_82E52DF8;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,400(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 400);
	// bl 0x824458c8
	ctx.lr = 0x82E52D88;
	sub_824458C8(ctx, base);
	// lbz r11,429(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 429);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// beq 0x82e52db4
	if (cr0.eq) goto loc_82E52DB4;
	// li r5,-1
	ctx.r5.s64 = -1;
	// bl 0x824165d0
	ctx.lr = 0x82E52DA8;
	sub_824165D0(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// b 0x82e52de4
	goto loc_82E52DE4;
loc_82E52DB4:
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// ori r5,r5,36
	ctx.r5.u64 = ctx.r5.u64 | 36;
	// bl 0x824165d0
	ctx.lr = 0x82E52DC0;
	sub_824165D0(ctx, base);
	// lbz r11,430(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 430);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e52de0
	if (!cr0.eq) goto loc_82E52DE0;
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lis r4,242
	ctx.r4.s64 = 15859712;
	// ori r4,r4,17
	ctx.r4.u64 = ctx.r4.u64 | 17;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82e52dec
	goto loc_82E52DEC;
loc_82E52DE0:
	// addi r4,r26,432
	ctx.r4.s64 = ctx.r26.s64 + 432;
loc_82E52DE4:
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_82E52DEC:
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E52DF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E52DF8:
	// lbz r11,416(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 416);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r6,21448(r20)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r20.u32 + 21448);
	// addi r4,r10,7424
	ctx.r4.s64 = ctx.r10.s64 + 7424;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x82a10960
	ctx.lr = 0x82E52E14;
	sub_82A10960(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,400(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 400);
	// bl 0x824458c8
	ctx.lr = 0x82E52E20;
	sub_824458C8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E52E3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,431(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 431);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e52e54
	if (!cr0.eq) goto loc_82E52E54;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82E52E54:
	// bl 0x82443838
	ctx.lr = 0x82E52E58;
	sub_82443838(ctx, base);
	// lbz r11,388(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 388);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e52e74
	if (!cr0.eq) goto loc_82E52E74;
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82e521b0
	ctx.lr = 0x82E52E74;
	sub_82E521B0(ctx, base);
loc_82E52E74:
	// addi r1,r1,848
	ctx.r1.s64 = ctx.r1.s64 + 848;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E52E7C"))) PPC_WEAK_FUNC(sub_82E52E7C);
PPC_FUNC_IMPL(__imp__sub_82E52E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E52E80"))) PPC_WEAK_FUNC(sub_82E52E80);
PPC_FUNC_IMPL(__imp__sub_82E52E80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E52E88;
	__savegprlr_29(ctx, base);
	// stwu r1,-512(r1)
	ea = -512 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,384(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 384);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,241(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 241);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bgt cr6,0x82e534b4
	if (cr6.gt) goto loc_82E534B4;
	// lis r12,-32246
	ctx.r12.s64 = -2113273856;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,32472
	ctx.r12.s64 = ctx.r12.s64 + 32472;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32027
	ctx.r12.s64 = -2098921472;
	// addi r12,r12,11976
	ctx.r12.s64 = ctx.r12.s64 + 11976;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82E53270;
	case 1:
		goto loc_82E534B4;
	case 2:
		goto loc_82E534B4;
	case 3:
		goto loc_82E533D4;
	case 4:
		goto loc_82E534B4;
	case 5:
		goto loc_82E530FC;
	case 6:
		goto loc_82E53124;
	case 7:
		goto loc_82E534B4;
	case 8:
		goto loc_82E53164;
	case 9:
		goto loc_82E52F98;
	case 10:
		goto loc_82E52FEC;
	case 11:
		goto loc_82E534B4;
	case 12:
		goto loc_82E53020;
	case 13:
		goto loc_82E53088;
	case 14:
		goto loc_82E53200;
	case 15:
		goto loc_82E534B4;
	case 16:
		goto loc_82E534B4;
	case 17:
		goto loc_82E5345C;
	case 18:
		goto loc_82E534B4;
	case 19:
		goto loc_82E52EC8;
	case 20:
		goto loc_82E52F4C;
	case 21:
		goto loc_82E53440;
	default:
		return;
	}
loc_82E52EC8:
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lbz r9,416(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// lbz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 340);
	// addi r10,r10,21456
	ctx.r10.s64 = ctx.r10.s64 + 21456;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lbzx r29,r9,r10
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// blt cr6,0x82e534b4
	if (cr6.lt) goto loc_82E534B4;
	// beq cr6,0x82e52f1c
	if (cr6.eq) goto loc_82E52F1C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82e534b4
	if (!cr6.lt) goto loc_82E534B4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// bl 0x8235a110
	ctx.lr = 0x82E52EFC;
	sub_8235A110(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e534b4
	if (cr0.lt) goto loc_82E534B4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e52998
	ctx.lr = 0x82E52F14;
	sub_82E52998(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82e52f44
	goto loc_82E52F44;
loc_82E52F1C:
	// addi r30,r31,320
	ctx.r30.s64 = ctx.r31.s64 + 320;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82359d68
	ctx.lr = 0x82E52F2C;
	sub_82359D68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e534b4
	if (cr0.eq) goto loc_82E534B4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82359e00
	ctx.lr = 0x82E52F40;
	sub_82359E00(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
loc_82E52F44:
	// stb r11,340(r31)
	PPC_STORE_U8(ctx.r31.u32 + 340, ctx.r11.u8);
	// b 0x82e534b4
	goto loc_82E534B4;
loc_82E52F4C:
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e534b4
	if (!cr6.eq) goto loc_82E534B4;
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// li r4,4
	ctx.r4.s64 = 4;
	// ori r5,r5,35
	ctx.r5.u64 = ctx.r5.u64 | 35;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82E52F6C;
	sub_824165D0(ctx, base);
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// lha r10,440(r11)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 440));
	// lha r9,438(r11)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 438));
	// lha r11,442(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 442));
	// mullw r10,r10,r9
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r9.s32);
	// add. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e534b4
	if (!cr0.eq) goto loc_82E534B4;
loc_82E52F88:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r10,19
	ctx.r10.s64 = 19;
loc_82E52F90:
	// stb r10,241(r11)
	PPC_STORE_U8(ctx.r11.u32 + 241, ctx.r10.u8);
	// b 0x82e534b4
	goto loc_82E534B4;
loc_82E52F98:
	// lwz r11,244(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 244);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// stb r4,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r4.u8);
	// bl 0x82e522c0
	ctx.lr = 0x82E52FAC;
	sub_82E522C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e52998
	ctx.lr = 0x82E52FBC;
	sub_82E52998(ctx, base);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241b370
	ctx.lr = 0x82E52FC4;
	sub_8241B370(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
loc_82E52FC8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E52FDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E52FDC:
	// li r11,19
	ctx.r11.s64 = 19;
loc_82E52FE0:
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
loc_82E52FE4:
	// stb r11,241(r10)
	PPC_STORE_U8(ctx.r10.u32 + 241, ctx.r11.u8);
	// b 0x82e534b4
	goto loc_82E534B4;
loc_82E52FEC:
	// lwz r11,244(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 244);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// stb r4,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r4.u8);
	// bl 0x82e522c0
	ctx.lr = 0x82E53000;
	sub_82E522C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e52998
	ctx.lr = 0x82E53010;
	sub_82E52998(ctx, base);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241b370
	ctx.lr = 0x82E53018;
	sub_8241B370(ctx, base);
	// li r4,9
	ctx.r4.s64 = 9;
	// b 0x82e52fc8
	goto loc_82E52FC8;
loc_82E53020:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lbz r9,416(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// addi r11,r11,21456
	ctx.r11.s64 = ctx.r11.s64 + 21456;
	// lbzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,217
	cr6.compare<uint32_t>(ctx.r11.u32, 217, xer);
	// blt cr6,0x82e53048
	if (cr6.lt) goto loc_82E53048;
	// cmplwi cr6,r11,237
	cr6.compare<uint32_t>(ctx.r11.u32, 237, xer);
	// bge cr6,0x82e53048
	if (!cr6.lt) goto loc_82E53048;
	// li r11,19
	ctx.r11.s64 = 19;
	// b 0x82e52fe4
	goto loc_82E52FE4;
loc_82E53048:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r3,r11,-32684
	ctx.r3.s64 = ctx.r11.s64 + -32684;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x8241a158
	ctx.lr = 0x82E5305C;
	sub_8241A158(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r4.u32);
	// beq 0x82e53070
	if (cr0.eq) goto loc_82E53070;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E53070;
	sub_821B1B88(ctx, base);
loc_82E53070:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E5307C;
	sub_82421970(ctx, base);
	// bl 0x8241c438
	ctx.lr = 0x82E53080;
	sub_8241C438(ctx, base);
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82e52fe0
	goto loc_82E52FE0;
loc_82E53088:
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e530e4
	if (!cr6.eq) goto loc_82E530E4;
	// lhz r11,390(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// beq cr6,0x82e530e4
	if (cr6.eq) goto loc_82E530E4;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82e530e4
	if (cr6.eq) goto loc_82E530E4;
	// lbz r11,417(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 417);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// stb r11,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r11.u8);
	// stw r11,244(r10)
	PPC_STORE_U32(ctx.r10.u32 + 244, ctx.r11.u32);
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e530d0
	if (!cr6.eq) goto loc_82E530D0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,416(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// bl 0x82e522c0
	ctx.lr = 0x82E530D0;
	sub_82E522C0(ctx, base);
loc_82E530D0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e52998
	ctx.lr = 0x82E530E0;
	sub_82E52998(ctx, base);
	// b 0x82e52f88
	goto loc_82E52F88;
loc_82E530E4:
	// bl 0x82330c78
	ctx.lr = 0x82E530E8;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E530F8;
	sub_82441700(ctx, base);
	// b 0x82e52f88
	goto loc_82E52F88;
loc_82E530FC:
	// li r5,97
	ctx.r5.s64 = 97;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,432
	ctx.r3.s64 = ctx.r31.s64 + 432;
	// bl 0x82a0fbe0
	ctx.lr = 0x82E5310C;
	sub_82A0FBE0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e52998
	ctx.lr = 0x82E5311C;
	sub_82E52998(ctx, base);
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82e52fe0
	goto loc_82E52FE0;
loc_82E53124:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r3,r11,-32684
	ctx.r3.s64 = ctx.r11.s64 + -32684;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x8241a158
	ctx.lr = 0x82E53138;
	sub_8241A158(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r4.u32);
	// beq 0x82e5314c
	if (cr0.eq) goto loc_82E5314C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E5314C;
	sub_821B1B88(ctx, base);
loc_82E5314C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E53158;
	sub_82421970(ctx, base);
	// bl 0x8241c438
	ctx.lr = 0x82E5315C;
	sub_8241C438(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82e52fe0
	goto loc_82E52FE0;
loc_82E53164:
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e531c0
	if (!cr6.eq) goto loc_82E531C0;
	// lhz r11,390(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// beq cr6,0x82e531c0
	if (cr6.eq) goto loc_82E531C0;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82e531c0
	if (cr6.eq) goto loc_82E531C0;
	// lbz r11,417(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 417);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// stb r11,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r11.u8);
	// stw r11,244(r10)
	PPC_STORE_U32(ctx.r10.u32 + 244, ctx.r11.u32);
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e531ac
	if (!cr6.eq) goto loc_82E531AC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,416(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// bl 0x82e522c0
	ctx.lr = 0x82E531AC;
	sub_82E522C0(ctx, base);
loc_82E531AC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e52998
	ctx.lr = 0x82E531BC;
	sub_82E52998(ctx, base);
	// b 0x82e531d4
	goto loc_82E531D4;
loc_82E531C0:
	// bl 0x82330c78
	ctx.lr = 0x82E531C4;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E531D4;
	sub_82441700(ctx, base);
loc_82E531D4:
	// li r5,97
	ctx.r5.s64 = 97;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,432
	ctx.r3.s64 = ctx.r31.s64 + 432;
	// bl 0x82a0fbe0
	ctx.lr = 0x82E531E4;
	sub_82A0FBE0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e52998
	ctx.lr = 0x82E531F4;
	sub_82E52998(ctx, base);
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lbz r10,242(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 242);
	// b 0x82e52f90
	goto loc_82E52F90;
loc_82E53200:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lbz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// addi r11,r11,21456
	ctx.r11.s64 = ctx.r11.s64 + 21456;
	// lbzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,217
	cr6.compare<uint32_t>(ctx.r3.u32, 217, xer);
	// blt cr6,0x82e52f88
	if (cr6.lt) goto loc_82E52F88;
	// cmplwi cr6,r3,237
	cr6.compare<uint32_t>(ctx.r3.u32, 237, xer);
	// bge cr6,0x82e52f88
	if (!cr6.lt) goto loc_82E52F88;
	// bl 0x821ec5b8
	ctx.lr = 0x82E53224;
	sub_821EC5B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e52f88
	if (cr0.eq) goto loc_82E52F88;
	// lis r3,244
	ctx.r3.s64 = 15990784;
	// ori r3,r3,19
	ctx.r3.u64 = ctx.r3.u64 | 19;
	// bl 0x82441378
	ctx.lr = 0x82E53238;
	sub_82441378(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8241a0a0
	ctx.lr = 0x82E5324C;
	sub_8241A0A0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r4.u32);
	// beq 0x82e53260
	if (cr0.eq) goto loc_82E53260;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E53260;
	sub_821B1B88(ctx, base);
loc_82E53260:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241c438
	ctx.lr = 0x82E53268;
	sub_8241C438(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82e52fe0
	goto loc_82E52FE0;
loc_82E53270:
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82e532c4
	if (cr6.lt) goto loc_82E532C4;
	// beq cr6,0x82e532ac
	if (cr6.eq) goto loc_82E532AC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82e532c4
	if (cr6.lt) goto loc_82E532C4;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x82e534b4
	if (!cr6.lt) goto loc_82E534B4;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E53294:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e521b0
	ctx.lr = 0x82E532A4;
	sub_82E521B0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82e534b8
	goto loc_82E534B8;
loc_82E532AC:
	// bl 0x82330c78
	ctx.lr = 0x82E532B0;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E532C0;
	sub_82441700(ctx, base);
	// b 0x82e52fdc
	goto loc_82E52FDC;
loc_82E532C4:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lbz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// addi r30,r11,21456
	ctx.r30.s64 = ctx.r11.s64 + 21456;
	// lbzx r29,r10,r30
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r30.u32);
	// cmplwi cr6,r29,217
	cr6.compare<uint32_t>(ctx.r29.u32, 217, xer);
	// blt cr6,0x82e53378
	if (cr6.lt) goto loc_82E53378;
	// cmplwi cr6,r29,237
	cr6.compare<uint32_t>(ctx.r29.u32, 237, xer);
	// bge cr6,0x82e53378
	if (!cr6.lt) goto loc_82E53378;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821ec5b8
	ctx.lr = 0x82E532EC;
	sub_821EC5B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e5331c
	if (!cr0.eq) goto loc_82E5331C;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82282938
	ctx.lr = 0x82E532FC;
	sub_82282938(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// lbzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// addi r4,r11,-217
	ctx.r4.s64 = ctx.r11.s64 + -217;
	// bl 0x822810b0
	ctx.lr = 0x82E5331C;
	sub_822810B0(ctx, base);
loc_82E5331C:
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// li r3,772
	ctx.r3.s64 = 772;
	// lbzx r30,r11,r30
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x821b0058
	ctx.lr = 0x82E5332C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e53344
	if (cr0.eq) goto loc_82E53344;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e773c0
	ctx.lr = 0x82E5333C;
	sub_82E773C0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82e53348
	goto loc_82E53348;
loc_82E53344:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E53348:
	// stw r4,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82e5335c
	if (cr0.eq) goto loc_82E5335C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E5335C;
	sub_821B1B88(ctx, base);
loc_82E5335C:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r10,241(r11)
	PPC_STORE_U8(ctx.r11.u32 + 241, ctx.r10.u8);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241c438
	ctx.lr = 0x82E53370;
	sub_8241C438(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82e534b8
	goto loc_82E534B8;
loc_82E53378:
	// li r3,756
	ctx.r3.s64 = 756;
	// bl 0x821b0058
	ctx.lr = 0x82E53380;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e533a0
	if (cr0.eq) goto loc_82E533A0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82e763a8
	ctx.lr = 0x82E53398;
	sub_82E763A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82e533a4
	goto loc_82E533A4;
loc_82E533A0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E533A4:
	// stw r4,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82e533b8
	if (cr0.eq) goto loc_82E533B8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E533B8;
	sub_821B1B88(ctx, base);
loc_82E533B8:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82E533BC:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,241(r11)
	PPC_STORE_U8(ctx.r11.u32 + 241, ctx.r10.u8);
	// bl 0x82416b50
	ctx.lr = 0x82E533D0;
	sub_82416B50(ctx, base);
	// b 0x82e534b4
	goto loc_82E534B4;
loc_82E533D4:
	// lbz r11,429(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 429);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e53438
	if (!cr0.eq) goto loc_82E53438;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lbz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// li r3,756
	ctx.r3.s64 = 756;
	// addi r11,r11,21456
	ctx.r11.s64 = ctx.r11.s64 + 21456;
	// lbzx r30,r10,r11
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x821b0058
	ctx.lr = 0x82E533F8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e53418
	if (cr0.eq) goto loc_82E53418;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r31,432
	ctx.r5.s64 = ctx.r31.s64 + 432;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e763a8
	ctx.lr = 0x82E53410;
	sub_82E763A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82e5341c
	goto loc_82E5341C;
loc_82E53418:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E5341C:
	// stw r4,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82e53430
	if (cr0.eq) goto loc_82E53430;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E53430;
	sub_821B1B88(ctx, base);
loc_82E53430:
	// li r10,4
	ctx.r10.s64 = 4;
	// b 0x82e533bc
	goto loc_82E533BC;
loc_82E53438:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82e52fe4
	goto loc_82E52FE4;
loc_82E53440:
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e53454
	if (!cr6.eq) goto loc_82E53454;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e523c8
	ctx.lr = 0x82E53454;
	sub_82E523C8(ctx, base);
loc_82E53454:
	// li r30,2
	ctx.r30.s64 = 2;
	// b 0x82e53294
	goto loc_82E53294;
loc_82E5345C:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,139
	ctx.r3.s64 = 139;
	// bl 0x82422348
	ctx.lr = 0x82E53470;
	sub_82422348(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r4.u32);
	// beq 0x82e53484
	if (cr0.eq) goto loc_82E53484;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E53484;
	sub_821B1B88(ctx, base);
loc_82E53484:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e521b0
	ctx.lr = 0x82E53494;
	sub_82E521B0(ctx, base);
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r11,18
	ctx.r11.s64 = 18;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,241(r10)
	PPC_STORE_U8(ctx.r10.u32 + 241, ctx.r11.u8);
	// bl 0x82416b50
	ctx.lr = 0x82E534AC;
	sub_82416B50(ctx, base);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241c438
	ctx.lr = 0x82E534B4;
	sub_8241C438(ctx, base);
loc_82E534B4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E534B8:
	// addi r1,r1,512
	ctx.r1.s64 = ctx.r1.s64 + 512;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E534C0"))) PPC_WEAK_FUNC(sub_82E534C0);
PPC_FUNC_IMPL(__imp__sub_82E534C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E534C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-496(r1)
	ea = -496 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e53768
	if (!cr6.eq) goto loc_82E53768;
	// lwz r3,384(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 384);
	// lbz r11,241(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 241);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e53534
	if (!cr6.eq) goto loc_82E53534;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e53510
	if (cr6.eq) goto loc_82E53510;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E53508;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82E53510:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,244(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// bl 0x82e522c0
	ctx.lr = 0x82E53520;
	sub_82E522C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e52998
	ctx.lr = 0x82E53530;
	sub_82E52998(ctx, base);
	// b 0x82e537a4
	goto loc_82E537A4;
loc_82E53534:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e5358c
	if (!cr6.eq) goto loc_82E5358C;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e53560
	if (cr6.eq) goto loc_82E53560;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E53558;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82E53560:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// stb r4,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r4.u8);
	// bl 0x82e522c0
	ctx.lr = 0x82E53578;
	sub_82E522C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e52998
	ctx.lr = 0x82E53588;
	sub_82E52998(ctx, base);
	// b 0x82e537e0
	goto loc_82E537E0;
loc_82E5358C:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82e53628
	if (!cr6.eq) goto loc_82E53628;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e535b8
	if (cr6.eq) goto loc_82E535B8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E535B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82E535B8:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lbz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// lbz r4,388(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// addi r11,r11,21456
	ctx.r11.s64 = ctx.r11.s64 + 21456;
	// lbzx r30,r10,r11
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82e78928
	ctx.lr = 0x82E535D4;
	sub_82E78928(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lwz r9,244(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 244);
	// lwz r11,21448(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 21448);
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// stw r11,248(r10)
	PPC_STORE_U32(ctx.r10.u32 + 248, ctx.r11.u32);
	// blt cr6,0x82e535f8
	if (cr6.lt) goto loc_82E535F8;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,244(r10)
	PPC_STORE_U32(ctx.r10.u32 + 244, ctx.r11.u32);
loc_82E535F8:
	// clrlwi r3,r30,24
	ctx.r3.u64 = ctx.r30.u32 & 0xFF;
	// bl 0x8235a488
	ctx.lr = 0x82E53600;
	sub_8235A488(ctx, base);
	// rlwinm r11,r3,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// lwz r9,384(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r5,1
	ctx.r5.s64 = 1;
	// and r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 & ctx.r3.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r11.u8);
	// stw r11,244(r9)
	PPC_STORE_U32(ctx.r9.u32 + 244, ctx.r11.u32);
	// b 0x82e53824
	goto loc_82E53824;
loc_82E53628:
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bne cr6,0x82e536b4
	if (!cr6.eq) goto loc_82E536B4;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lbz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// addi r29,r11,21456
	ctx.r29.s64 = ctx.r11.s64 + 21456;
	// lwz r30,32512(r9)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32512);
	// lbzx r3,r10,r29
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r29.u32);
	// bl 0x82286610
	ctx.lr = 0x82E5364C;
	sub_82286610(ctx, base);
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbzx r4,r11,r29
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x82280640
	ctx.lr = 0x82E53664;
	sub_82280640(ctx, base);
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// lbzx r3,r11,r29
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x82286610
	ctx.lr = 0x82E53670;
	sub_82286610(ctx, base);
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbzx r4,r11,r29
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x82280660
	ctx.lr = 0x82E53684;
	sub_82280660(ctx, base);
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// stb r4,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r4.u8);
	// bl 0x82e522c0
	ctx.lr = 0x82E5369C;
	sub_82E522C0(ctx, base);
loc_82E5369C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82e52998
	ctx.lr = 0x82E536AC;
	sub_82E52998(ctx, base);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// b 0x82e5386c
	goto loc_82E5386C;
loc_82E536B4:
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x82e53744
	if (!cr6.eq) goto loc_82E53744;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82282938
	ctx.lr = 0x82E536C4;
	sub_82282938(ctx, base);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r29,r11,21456
	ctx.r29.s64 = ctx.r11.s64 + 21456;
	// lwz r11,32512(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// lbzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r29.u32);
	// addi r4,r11,-217
	ctx.r4.s64 = ctx.r11.s64 + -217;
	// bl 0x822810b0
	ctx.lr = 0x82E536EC;
	sub_822810B0(ctx, base);
	// lwz r11,32512(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32512);
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// lbzx r4,r11,r29
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x8227fe50
	ctx.lr = 0x82E53704;
	sub_8227FE50(ctx, base);
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// lbz r4,388(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// bl 0x82e78928
	ctx.lr = 0x82E53710;
	sub_82E78928(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lwz r9,244(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 244);
	// lwz r11,21448(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 21448);
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// stw r11,248(r10)
	PPC_STORE_U32(ctx.r10.u32 + 248, ctx.r11.u32);
	// blt cr6,0x82e53734
	if (cr6.lt) goto loc_82E53734;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,244(r10)
	PPC_STORE_U32(ctx.r10.u32 + 244, ctx.r11.u32);
loc_82E53734:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// stb r11,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r11.u8);
	// b 0x82e5369c
	goto loc_82E5369C;
loc_82E53744:
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// beq cr6,0x82e53890
	if (cr6.eq) goto loc_82E53890;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82e53910
	if (!cr6.eq) goto loc_82E53910;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// bl 0x8241c448
	ctx.lr = 0x82E53760;
	sub_8241C448(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82e5387c
	goto loc_82E5387C;
loc_82E53768:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e53910
	if (!cr6.eq) goto loc_82E53910;
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lbz r11,241(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 241);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e537b4
	if (!cr6.eq) goto loc_82E537B4;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e537a4
	if (cr6.eq) goto loc_82E537A4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5379C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82E537A4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E537B0;
	sub_82416B50(ctx, base);
	// b 0x82e53878
	goto loc_82E53878;
loc_82E537B4:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e537f4
	if (!cr6.eq) goto loc_82E537F4;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e537e0
	if (cr6.eq) goto loc_82E537E0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E537D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82E537E0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E537EC;
	sub_82416B50(ctx, base);
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82e5387c
	goto loc_82E5387C;
loc_82E537F4:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82e5385c
	if (!cr6.eq) goto loc_82E5385C;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e53820
	if (cr6.eq) goto loc_82E53820;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E53818;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82E53820:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82E53824:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82e52998
	ctx.lr = 0x82E53830;
	sub_82E52998(ctx, base);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241c448
	ctx.lr = 0x82E53838;
	sub_8241C448(ctx, base);
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r11,19
	ctx.r11.s64 = 19;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,241(r10)
	PPC_STORE_U8(ctx.r10.u32 + 241, ctx.r11.u8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E53858;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e53910
	goto loc_82E53910;
loc_82E5385C:
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x82e5386c
	if (cr6.eq) goto loc_82E5386C;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x82e53888
	if (!cr6.eq) goto loc_82E53888;
loc_82E5386C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// bl 0x8241c448
	ctx.lr = 0x82E53878;
	sub_8241C448(ctx, base);
loc_82E53878:
	// li r11,19
	ctx.r11.s64 = 19;
loc_82E5387C:
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// stb r11,241(r10)
	PPC_STORE_U8(ctx.r10.u32 + 241, ctx.r11.u8);
	// b 0x82e53910
	goto loc_82E53910;
loc_82E53888:
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bne cr6,0x82e538f0
	if (!cr6.eq) goto loc_82E538F0;
loc_82E53890:
	// lwz r3,412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e538b4
	if (cr6.eq) goto loc_82E538B4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E538AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
loc_82E538B4:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r10,19
	ctx.r10.s64 = 19;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,241(r11)
	PPC_STORE_U8(ctx.r11.u32 + 241, ctx.r10.u8);
	// bl 0x82e521b0
	ctx.lr = 0x82E538D0;
	sub_82E521B0(ctx, base);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241c448
	ctx.lr = 0x82E538D8;
	sub_8241C448(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E538E4;
	sub_82416B50(ctx, base);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241dae0
	ctx.lr = 0x82E538EC;
	sub_8241DAE0(ctx, base);
	// b 0x82e53910
	goto loc_82E53910;
loc_82E538F0:
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82e53910
	if (!cr6.eq) goto loc_82E53910;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// bl 0x8241c448
	ctx.lr = 0x82E53904;
	sub_8241C448(ctx, base);
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lbz r10,242(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 242);
	// stb r10,241(r11)
	PPC_STORE_U8(ctx.r11.u32 + 241, ctx.r10.u8);
loc_82E53910:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,496
	ctx.r1.s64 = ctx.r1.s64 + 496;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5391C"))) PPC_WEAK_FUNC(sub_82E5391C);
PPC_FUNC_IMPL(__imp__sub_82E5391C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E53920"))) PPC_WEAK_FUNC(sub_82E53920);
PPC_FUNC_IMPL(__imp__sub_82E53920) {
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
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,32648
	ctx.r11.s64 = ctx.r11.s64 + 32648;
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r10,r10,-32716
	ctx.r10.s64 = ctx.r10.s64 + -32716;
	// addi r9,r9,-760
	ctx.r9.s64 = ctx.r9.s64 + -760;
	// addi r11,r8,-13460
	ctx.r11.s64 = ctx.r8.s64 + -13460;
	// stw r10,320(r3)
	PPC_STORE_U32(ctx.r3.u32 + 320, ctx.r10.u32);
	// stw r9,320(r3)
	PPC_STORE_U32(ctx.r3.u32 + 320, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,324(r3)
	PPC_STORE_U32(ctx.r3.u32 + 324, ctx.r11.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82421510
	ctx.lr = 0x82E53970;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e53980
	if (cr0.eq) goto loc_82E53980;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E53980;
	sub_821B0060(ctx, base);
loc_82E53980:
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

__attribute__((alias("__imp__sub_82E5399C"))) PPC_WEAK_FUNC(sub_82E5399C);
PPC_FUNC_IMPL(__imp__sub_82E5399C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E539A0"))) PPC_WEAK_FUNC(sub_82E539A0);
PPC_FUNC_IMPL(__imp__sub_82E539A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E539A8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,388(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 388);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e539c8
	if (!cr6.eq) goto loc_82E539C8;
	// bl 0x82e52340
	ctx.lr = 0x82E539C4;
	sub_82E52340(ctx, base);
	// b 0x82e539f4
	goto loc_82E539F4;
loc_82E539C8:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82e539e8
	if (!cr6.eq) goto loc_82E539E8;
	// bl 0x8235a4d0
	ctx.lr = 0x82E539D4;
	sub_8235A4D0(ctx, base);
	// rlwinm r11,r3,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 & ctx.r3.u64;
	// stb r11,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r11.u8);
	// b 0x82e539f4
	goto loc_82E539F4;
loc_82E539E8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e539f4
	if (!cr6.eq) goto loc_82E539F4;
	// stb r28,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r28.u8);
loc_82E539F4:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,-32696
	ctx.r3.s64 = ctx.r11.s64 + -32696;
	// bl 0x82443b68
	ctx.lr = 0x82E53A00;
	sub_82443B68(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x82E53A08;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82448e40
	ctx.lr = 0x82E53A1C;
	sub_82448E40(ctx, base);
	// stw r3,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824491d0
	ctx.lr = 0x82E53A28;
	sub_824491D0(ctx, base);
	// stw r3,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r3.u32);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lbz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// lwz r4,21448(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 21448);
	// bl 0x82e527f0
	ctx.lr = 0x82E53A3C;
	sub_82E527F0(ctx, base);
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,400(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x8241a9c0
	ctx.lr = 0x82E53A4C;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,384(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x82421890
	ctx.lr = 0x82E53A58;
	sub_82421890(ctx, base);
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r29,1
	ctx.r29.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// bne cr6,0x82e53b48
	if (!cr6.eq) goto loc_82E53B48;
	// bl 0x82449618
	ctx.lr = 0x82E53A74;
	sub_82449618(ctx, base);
	// stw r3,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r3.u32);
	// lwz r11,456(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 456);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,452(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 452);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// bl 0x8244cc80
	ctx.lr = 0x82E53A94;
	sub_8244CC80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241ca98
	ctx.lr = 0x82E53AA0;
	sub_8241CA98(ctx, base);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241b370
	ctx.lr = 0x82E53AA8;
	sub_8241B370(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E53AC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lbz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// addi r11,r11,21456
	ctx.r11.s64 = ctx.r11.s64 + 21456;
	// lbzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82286690
	ctx.lr = 0x82E53AD4;
	sub_82286690(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e53ae8
	if (!cr6.eq) goto loc_82E53AE8;
	// stb r29,429(r31)
	PPC_STORE_U8(ctx.r31.u32 + 429, ctx.r29.u8);
	// b 0x82e53aec
	goto loc_82E53AEC;
loc_82E53AE8:
	// stb r28,429(r31)
	PPC_STORE_U8(ctx.r31.u32 + 429, ctx.r28.u8);
loc_82E53AEC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lhz r4,390(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r30,r11,8
	ctx.r30.s64 = ctx.r11.s64 + 8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82281d20
	ctx.lr = 0x82E53B04;
	sub_82281D20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e53b14
	if (!cr0.eq) goto loc_82E53B14;
	// stb r28,430(r31)
	PPC_STORE_U8(ctx.r31.u32 + 430, ctx.r28.u8);
	// b 0x82e53b18
	goto loc_82E53B18;
loc_82E53B14:
	// stb r29,430(r31)
	PPC_STORE_U8(ctx.r31.u32 + 430, ctx.r29.u8);
loc_82E53B18:
	// lbz r11,430(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 430);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e53b8c
	if (cr0.eq) goto loc_82E53B8C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,390(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// addi r30,r31,432
	ctx.r30.s64 = ctx.r31.s64 + 432;
	// bl 0x82281a50
	ctx.lr = 0x82E53B34;
	sub_82281A50(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,97
	ctx.r5.s64 = 97;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82E53B44;
	sub_82A12C20(ctx, base);
	// b 0x82e53b8c
	goto loc_82E53B8C;
loc_82E53B48:
	// bl 0x82449618
	ctx.lr = 0x82E53B4C;
	sub_82449618(ctx, base);
	// stw r3,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r3.u32);
	// lwz r11,456(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 456);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,452(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 452);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// bl 0x8244cc80
	ctx.lr = 0x82E53B6C;
	sub_8244CC80(ctx, base);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241b370
	ctx.lr = 0x82E53B74;
	sub_8241B370(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E53B8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E53B8C:
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// stw r11,244(r10)
	PPC_STORE_U32(ctx.r10.u32 + 244, ctx.r11.u32);
	// stb r28,431(r31)
	PPC_STORE_U8(ctx.r31.u32 + 431, ctx.r28.u8);
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// bl 0x8227c808
	ctx.lr = 0x82E53BA8;
	sub_8227C808(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e53bec
	if (cr0.eq) goto loc_82E53BEC;
	// lhz r30,390(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// bl 0x8227c808
	ctx.lr = 0x82E53BB8;
	sub_8227C808(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227cd78
	ctx.lr = 0x82E53BC0;
	sub_8227CD78(ctx, base);
	// lhz r30,390(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x8227c808
	ctx.lr = 0x82E53BCC;
	sub_8227C808(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227cb98
	ctx.lr = 0x82E53BD4;
	sub_8227CB98(ctx, base);
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// bne cr6,0x82e53bec
	if (!cr6.eq) goto loc_82E53BEC;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,52
	cr6.compare<uint32_t>(ctx.r11.u32, 52, xer);
	// bne cr6,0x82e53bec
	if (!cr6.eq) goto loc_82E53BEC;
	// stb r29,431(r31)
	PPC_STORE_U8(ctx.r31.u32 + 431, ctx.r29.u8);
loc_82E53BEC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e52998
	ctx.lr = 0x82E53BFC;
	sub_82E52998(ctx, base);
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82e53c34
	if (!cr6.eq) goto loc_82E53C34;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// bl 0x82443838
	ctx.lr = 0x82E53C14;
	sub_82443838(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82E53C28;
	sub_82416C20(ctx, base);
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// stb r28,241(r11)
	PPC_STORE_U8(ctx.r11.u32 + 241, ctx.r28.u8);
	// b 0x82e53c74
	goto loc_82E53C74;
loc_82E53C34:
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,32464
	ctx.r10.s64 = ctx.r10.s64 + 32464;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82416460
	ctx.lr = 0x82E53C50;
	sub_82416460(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e521b0
	ctx.lr = 0x82E53C60;
	sub_82E521B0(ctx, base);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,396(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82E53C74;
	sub_82416C20(ctx, base);
loc_82E53C74:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E53C80"))) PPC_WEAK_FUNC(sub_82E53C80);
PPC_FUNC_IMPL(__imp__sub_82E53C80) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82E53C98;
	sub_8241DDC0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-32600
	ctx.r11.s64 = ctx.r11.s64 + -32600;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82E53CCC"))) PPC_WEAK_FUNC(sub_82E53CCC);
PPC_FUNC_IMPL(__imp__sub_82E53CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E53CD0"))) PPC_WEAK_FUNC(sub_82E53CD0);
PPC_FUNC_IMPL(__imp__sub_82E53CD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E53CD8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e53d60
	if (cr0.eq) goto loc_82E53D60;
	// lbz r10,405(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 405);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82e53d60
	if (!cr0.eq) goto loc_82E53D60;
	// addi r31,r3,634
	ctx.r31.s64 = ctx.r3.s64 + 634;
	// lbz r4,392(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 392);
	// addi r29,r11,8
	ctx.r29.s64 = ctx.r11.s64 + 8;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82280770
	ctx.lr = 0x82E53D14;
	sub_82280770(ctx, base);
	// addi r10,r30,558
	ctx.r10.s64 = ctx.r30.s64 + 558;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r9,r31,76
	ctx.r9.s64 = ctx.r31.s64 + 76;
loc_82E53D20:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82e53d40
	if (!cr0.eq) goto loc_82E53D40;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82e53d20
	if (!cr6.eq) goto loc_82E53D20;
loc_82E53D40:
	// lbz r4,392(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 392);
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bne 0x82e53d5c
	if (!cr0.eq) goto loc_82E53D5C;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82E53D5C:
	// bl 0x82280c10
	ctx.lr = 0x82E53D60;
	sub_82280C10(ctx, base);
loc_82E53D60:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E53D68"))) PPC_WEAK_FUNC(sub_82E53D68);
PPC_FUNC_IMPL(__imp__sub_82E53D68) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,396(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// b 0x82416ac0
	sub_82416AC0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E53D74"))) PPC_WEAK_FUNC(sub_82E53D74);
PPC_FUNC_IMPL(__imp__sub_82E53D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E53D78"))) PPC_WEAK_FUNC(sub_82E53D78);
PPC_FUNC_IMPL(__imp__sub_82E53D78) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e53dc8
	if (!cr6.eq) goto loc_82E53DC8;
	// bl 0x8241cc38
	ctx.lr = 0x82E53D9C;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82e53dc0
	if (cr6.lt) goto loc_82E53DC0;
	// beq cr6,0x82e53db8
	if (cr6.eq) goto loc_82E53DB8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x82e53dc8
	if (!cr6.lt) goto loc_82E53DC8;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82e53dc4
	goto loc_82E53DC4;
loc_82E53DB8:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82e53dc4
	goto loc_82E53DC4;
loc_82E53DC0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82E53DC4:
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E53DC8:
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

__attribute__((alias("__imp__sub_82E53DDC"))) PPC_WEAK_FUNC(sub_82E53DDC);
PPC_FUNC_IMPL(__imp__sub_82E53DDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E53DE0"))) PPC_WEAK_FUNC(sub_82E53DE0);
PPC_FUNC_IMPL(__imp__sub_82E53DE0) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e53e1c
	if (!cr6.eq) goto loc_82E53E1C;
	// bl 0x82330c78
	ctx.lr = 0x82E53E04;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E53E14;
	sub_82441700(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E53E1C:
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

__attribute__((alias("__imp__sub_82E53E30"))) PPC_WEAK_FUNC(sub_82E53E30);
PPC_FUNC_IMPL(__imp__sub_82E53E30) {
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
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82e53edc
	if (cr6.eq) goto loc_82E53EDC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,62
	ctx.r4.s64 = 62;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E53E78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824458c8
	ctx.lr = 0x82E53E84;
	sub_824458C8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e53edc
	if (cr0.eq) goto loc_82E53EDC;
	// lwz r11,176(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 176);
	// addi r30,r31,634
	ctx.r30.s64 = ctx.r31.s64 + 634;
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E53EA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e53edc
	if (cr6.eq) goto loc_82E53EDC;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E53EBC;
	sub_824458C8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e53edc
	if (cr0.eq) goto loc_82E53EDC;
	// lwz r11,176(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 176);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E53EDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E53EDC:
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

__attribute__((alias("__imp__sub_82E53EF4"))) PPC_WEAK_FUNC(sub_82E53EF4);
PPC_FUNC_IMPL(__imp__sub_82E53EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E53EF8"))) PPC_WEAK_FUNC(sub_82E53EF8);
PPC_FUNC_IMPL(__imp__sub_82E53EF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E53F00;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,32512(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// lwz r29,31400(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31400);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82e53fa8
	if (cr0.eq) goto loc_82E53FA8;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82e53fa8
	if (cr6.eq) goto loc_82E53FA8;
	// lbz r11,405(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 405);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e53fa8
	if (!cr0.eq) goto loc_82E53FA8;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82e479f8
	ctx.lr = 0x82E53F3C;
	sub_82E479F8(ctx, base);
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// li r5,-1
	ctx.r5.s64 = -1;
	// lbz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82280830
	ctx.lr = 0x82E53F50;
	sub_82280830(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// lbz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82280c10
	ctx.lr = 0x82E53F64;
	sub_82280C10(ctx, base);
	// lbz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// bl 0x822826c8
	ctx.lr = 0x82E53F6C;
	sub_822826C8(ctx, base);
	// stw r3,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r3.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,2048
	ctx.r5.s64 = 2048;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821cf428
	ctx.lr = 0x82E53F80;
	sub_821CF428(ctx, base);
	// addi r3,r31,634
	ctx.r3.s64 = ctx.r31.s64 + 634;
	// addi r4,r31,558
	ctx.r4.s64 = ctx.r31.s64 + 558;
	// li r5,76
	ctx.r5.s64 = 76;
	// bl 0x82a12c20
	ctx.lr = 0x82E53F90;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e53e30
	ctx.lr = 0x82E53F98;
	sub_82E53E30(ctx, base);
	// lbz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// bl 0x82e79240
	ctx.lr = 0x82E53FA0;
	sub_82E79240(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e53cd0
	ctx.lr = 0x82E53FA8;
	sub_82E53CD0(ctx, base);
loc_82E53FA8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E53FB0"))) PPC_WEAK_FUNC(sub_82E53FB0);
PPC_FUNC_IMPL(__imp__sub_82E53FB0) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e54154
	if (!cr6.eq) goto loc_82E54154;
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82e5406c
	if (cr6.lt) goto loc_82E5406C;
	// beq cr6,0x82e54048
	if (cr6.eq) goto loc_82E54048;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82e54054
	if (cr6.lt) goto loc_82E54054;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82e54024
	if (cr6.eq) goto loc_82E54024;
loc_82E53FF4:
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82e54204
	if (!cr6.eq) goto loc_82E54204;
	// lwz r3,352(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e541ec
	if (cr6.eq) goto loc_82E541EC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E54018;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r11.u32);
	// b 0x82e541ec
	goto loc_82E541EC;
loc_82E54024:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e53ef8
	ctx.lr = 0x82E5402C;
	sub_82E53EF8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E54040;
	sub_82416B50(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82e541fc
	goto loc_82E541FC;
loc_82E54048:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// bl 0x82e47920
	ctx.lr = 0x82E54054;
	sub_82E47920(ctx, base);
loc_82E54054:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E54068;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e541ec
	goto loc_82E541EC;
loc_82E5406C:
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e54130
	if (cr6.eq) goto loc_82E54130;
	// bl 0x824672a8
	ctx.lr = 0x82E5407C;
	sub_824672A8(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r10,-5688
	ctx.r10.s64 = ctx.r10.s64 + -5688;
loc_82E5408C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82e540b0
	if (cr0.eq) goto loc_82E540B0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e5408c
	if (cr6.eq) goto loc_82E5408C;
loc_82E540B0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e540fc
	if (cr0.eq) goto loc_82E540FC;
	// addi r8,r31,634
	ctx.r8.s64 = ctx.r31.s64 + 634;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
loc_82E540C4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// beq 0x82e540e8
	if (cr0.eq) goto loc_82E540E8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e540c4
	if (cr6.eq) goto loc_82E540C4;
loc_82E540E8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e540fc
	if (cr0.eq) goto loc_82E540FC;
	// li r5,76
	ctx.r5.s64 = 76;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82E540FC;
	sub_82A12C20(ctx, base);
loc_82E540FC:
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e54120
	if (cr6.eq) goto loc_82E54120;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E54118;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r11.u32);
loc_82E54120:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E54128;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E54130;
	sub_82443858(ctx, base);
loc_82E54130:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E5413C;
	sub_82416B50(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb3b40
	ctx.lr = 0x82E54148;
	sub_82EB3B40(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e53e30
	ctx.lr = 0x82E54150;
	sub_82E53E30(ctx, base);
	// b 0x82e541f8
	goto loc_82E541F8;
loc_82E54154:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e54204
	if (!cr6.eq) goto loc_82E54204;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82e541a4
	if (cr6.lt) goto loc_82E541A4;
	// beq cr6,0x82e54048
	if (cr6.eq) goto loc_82E54048;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82e54054
	if (cr6.lt) goto loc_82E54054;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e53ff4
	if (!cr6.eq) goto loc_82E53FF4;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb3b40
	ctx.lr = 0x82E54194;
	sub_82EB3B40(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E541A0;
	sub_82416B50(ctx, base);
	// b 0x82e541f8
	goto loc_82E541F8;
loc_82E541A4:
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e541d8
	if (cr6.eq) goto loc_82E541D8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E541C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// stw r11,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r11.u32);
	// bl 0x82445b80
	ctx.lr = 0x82E541D0;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E541D8;
	sub_82443858(ctx, base);
loc_82E541D8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E541E4;
	sub_82416B50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e53e30
	ctx.lr = 0x82E541EC;
	sub_82E53E30(ctx, base);
loc_82E541EC:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb3b40
	ctx.lr = 0x82E541F8;
	sub_82EB3B40(ctx, base);
loc_82E541F8:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82E541FC:
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
loc_82E54204:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82E5421C"))) PPC_WEAK_FUNC(sub_82E5421C);
PPC_FUNC_IMPL(__imp__sub_82E5421C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E54220"))) PPC_WEAK_FUNC(sub_82E54220);
PPC_FUNC_IMPL(__imp__sub_82E54220) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E5423C;
	sub_82416B50(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e54268
	if (cr6.eq) goto loc_82E54268;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,62
	ctx.r4.s64 = 62;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E54268;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E54268:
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

__attribute__((alias("__imp__sub_82E5427C"))) PPC_WEAK_FUNC(sub_82E5427C);
PPC_FUNC_IMPL(__imp__sub_82E5427C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E54280"))) PPC_WEAK_FUNC(sub_82E54280);
PPC_FUNC_IMPL(__imp__sub_82E54280) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E54288;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82e47038
	ctx.lr = 0x82E54294;
	sub_82E47038(ctx, base);
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0058
	ctx.lr = 0x82E5429C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e542ac
	if (cr0.eq) goto loc_82E542AC;
	// bl 0x82e53c80
	ctx.lr = 0x82E542A8;
	sub_82E53C80(ctx, base);
	// b 0x82e542b0
	goto loc_82E542B0;
loc_82E542AC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E542B0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// beq cr6,0x82e54434
	if (cr6.eq) goto loc_82E54434;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241a9c0
	ctx.lr = 0x82E542C8;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x82421890
	ctx.lr = 0x82E542D4;
	sub_82421890(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241ca98
	ctx.lr = 0x82E542E0;
	sub_8241CA98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cc40
	ctx.lr = 0x82E542EC;
	sub_8241CC40(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r7,3
	ctx.r7.s64 = 3;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// addi r6,r11,-32668
	ctx.r6.s64 = ctx.r11.s64 + -32668;
	// li r5,-1
	ctx.r5.s64 = -1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47378
	ctx.lr = 0x82E54308;
	sub_82E47378(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// bl 0x82e47920
	ctx.lr = 0x82E54314;
	sub_82E47920(ctx, base);
	// addi r28,r31,380
	ctx.r28.s64 = ctx.r31.s64 + 380;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r28,-4
	ctx.r29.s64 = ctx.r28.s64 + -4;
loc_82E54320:
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8244cdf8
	ctx.lr = 0x82E5432C;
	sub_8244CDF8(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stwu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	PPC_STORE_U32(ea, ctx.r3.u32);
	ctx.r29.u32 = ea;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// blt cr6,0x82e54320
	if (cr6.lt) goto loc_82E54320;
	// lbz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// bl 0x82282598
	ctx.lr = 0x82E54344;
	sub_82282598(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r3,255
	cr6.compare<uint32_t>(ctx.r3.u32, 255, xer);
	// beq cr6,0x82e543dc
	if (cr6.eq) goto loc_82E543DC;
	// bl 0x822827f0
	ctx.lr = 0x82E54354;
	sub_822827F0(ctx, base);
	// rlwinm. r10,r3,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// beq 0x82e5439c
	if (cr0.eq) goto loc_82E5439C;
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e54374
	if (cr6.eq) goto loc_82E54374;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E54374;
	sub_82443858(ctx, base);
loc_82E54374:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e54388
	if (cr6.eq) goto loc_82E54388;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E54388;
	sub_82443858(ctx, base);
loc_82E54388:
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244d1e8
	ctx.lr = 0x82E54398;
	sub_8244D1E8(ctx, base);
	// b 0x82e54420
	goto loc_82E54420;
loc_82E5439C:
	// rlwinm. r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82e54420
	if (!cr0.eq) goto loc_82E54420;
	// rlwinm. r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82e54420
	if (!cr0.eq) goto loc_82E54420;
	// rlwinm. r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82e54420
	if (!cr0.eq) goto loc_82E54420;
	// rlwinm. r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82e54420
	if (!cr0.eq) goto loc_82E54420;
	// rlwinm. r11,r11,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e54420
	if (!cr0.eq) goto loc_82E54420;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e54420
	if (cr6.eq) goto loc_82E54420;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E543D8;
	sub_82443858(ctx, base);
	// b 0x82e54420
	goto loc_82E54420;
loc_82E543DC:
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e543f0
	if (cr6.eq) goto loc_82E543F0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E543F0;
	sub_82443858(ctx, base);
loc_82E543F0:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e54404
	if (cr6.eq) goto loc_82E54404;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E54404;
	sub_82443858(ctx, base);
loc_82E54404:
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e54418
	if (cr6.eq) goto loc_82E54418;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E54418;
	sub_82443858(ctx, base);
loc_82E54418:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,405(r31)
	PPC_STORE_U8(ctx.r31.u32 + 405, ctx.r11.u8);
loc_82E54420:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb3b40
	ctx.lr = 0x82E5442C;
	sub_82EB3B40(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e53e30
	ctx.lr = 0x82E54434;
	sub_82E53E30(ctx, base);
loc_82E54434:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E54440"))) PPC_WEAK_FUNC(sub_82E54440);
PPC_FUNC_IMPL(__imp__sub_82E54440) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E54448;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bgt cr6,0x82e5453c
	if (cr6.gt) goto loc_82E5453C;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,-32616
	ctx.r12.s64 = ctx.r12.s64 + -32616;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32027
	ctx.r12.s64 = -2098921472;
	// nop 
	// addi r12,r12,17544
	ctx.r12.s64 = ctx.r12.s64 + 17544;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82E54488;
	case 1:
		goto loc_82E54548;
	case 2:
		goto loc_82E545A0;
	case 3:
		goto loc_82E5453C;
	case 4:
		goto loc_82E545C0;
	case 5:
		goto loc_82E545E0;
	case 6:
		goto loc_82E5453C;
	case 7:
		goto loc_82E546A8;
	case 8:
		goto loc_82E546A8;
	case 9:
		goto loc_82E546A8;
	default:
		return;
	}
loc_82E54488:
	// bl 0x82466fe8
	ctx.lr = 0x82E5448C;
	sub_82466FE8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r4.u32);
	// beq 0x82e544a0
	if (cr0.eq) goto loc_82E544A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E544A0;
	sub_821B1B88(ctx, base);
loc_82E544A0:
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x824670b8
	ctx.lr = 0x82E544AC;
	sub_824670B8(ctx, base);
	// lis r4,81
	ctx.r4.s64 = 5308416;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// ori r4,r4,113
	ctx.r4.u64 = ctx.r4.u64 | 113;
	// bl 0x82467168
	ctx.lr = 0x82E544BC;
	sub_82467168(ctx, base);
	// addi r4,r31,634
	ctx.r4.s64 = ctx.r31.s64 + 634;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x824671b0
	ctx.lr = 0x82E544C8;
	sub_824671B0(ctx, base);
	// addi r30,r31,406
	ctx.r30.s64 = ctx.r31.s64 + 406;
	// li r5,76
	ctx.r5.s64 = 76;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82E544DC;
	sub_82A0FBE0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x82467238
	ctx.lr = 0x82E544E8;
	sub_82467238(ctx, base);
	// li r4,25
	ctx.r4.s64 = 25;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x82467240
	ctx.lr = 0x82E544F4;
	sub_82467240(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x824670c0
	ctx.lr = 0x82E54500;
	sub_824670C0(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x824670c8
	ctx.lr = 0x82E5450C;
	sub_824670C8(ctx, base);
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x82467248
	ctx.lr = 0x82E54514;
	sub_82467248(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E5451C;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E54524;
	sub_82443858(ctx, base);
loc_82E54524:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb3b40
	ctx.lr = 0x82E54530;
	sub_82EB3B40(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E5453C;
	sub_82416B50(ctx, base);
loc_82E5453C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E54540:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82E54548:
	// li r3,404
	ctx.r3.s64 = 404;
	// lbz r30,392(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// bl 0x821b0058
	ctx.lr = 0x82E54554;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5456c
	if (cr0.eq) goto loc_82E5456C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e789b8
	ctx.lr = 0x82E54564;
	sub_82E789B8(ctx, base);
loc_82E54564:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82e54570
	goto loc_82E54570;
loc_82E5456C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E54570:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e54580
	if (cr6.eq) goto loc_82E54580;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E54580;
	sub_821B1B88(ctx, base);
loc_82E54580:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb3b40
	ctx.lr = 0x82E5458C;
	sub_82EB3B40(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E54598;
	sub_82416B50(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82e54540
	goto loc_82E54540;
loc_82E545A0:
	// li r3,348
	ctx.r3.s64 = 348;
	// lbz r30,392(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// bl 0x821b0058
	ctx.lr = 0x82E545AC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5456c
	if (cr0.eq) goto loc_82E5456C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e78ed0
	ctx.lr = 0x82E545BC;
	sub_82E78ED0(ctx, base);
	// b 0x82e54564
	goto loc_82E54564;
loc_82E545C0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47360
	ctx.lr = 0x82E545C8;
	sub_82E47360(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r4.u32);
	// beq 0x82e54524
	if (cr0.eq) goto loc_82E54524;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E545DC;
	sub_821B1B88(ctx, base);
	// b 0x82e54524
	goto loc_82E54524;
loc_82E545E0:
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lwz r4,400(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r3,31400(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31400);
	// bl 0x821cf560
	ctx.lr = 0x82E545F0;
	sub_821CF560(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5453c
	if (cr0.eq) goto loc_82E5453C;
	// lwz r3,352(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5461c
	if (cr6.eq) goto loc_82E5461C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E54618;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r30.u32);
loc_82E5461C:
	// stw r30,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r30.u32);
	// lwz r3,31400(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31400);
	// lwz r4,400(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x821cf530
	ctx.lr = 0x82E5462C;
	sub_821CF530(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e54674
	if (!cr0.eq) goto loc_82E54674;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8235a910
	ctx.lr = 0x82E5463C;
	sub_8235A910(ctx, base);
	// stw r3,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r3.u32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-32620
	ctx.r4.s64 = ctx.r11.s64 + -32620;
	// bl 0x8241ea10
	ctx.lr = 0x82E54650;
	sub_8241EA10(ctx, base);
	// lwz r4,352(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e54664
	if (cr6.eq) goto loc_82E54664;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E54664;
	sub_821B1B88(ctx, base);
loc_82E54664:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,6
	ctx.r10.s64 = 6;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
	// b 0x82e5453c
	goto loc_82E5453C;
loc_82E54674:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// bl 0x82e47920
	ctx.lr = 0x82E54680;
	sub_82E47920(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb3b40
	ctx.lr = 0x82E5468C;
	sub_82EB3B40(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E54698;
	sub_82416B50(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82e5453c
	goto loc_82E5453C;
loc_82E546A8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb3b40
	ctx.lr = 0x82E546B4;
	sub_82EB3B40(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e53cd0
	ctx.lr = 0x82E546BC;
	sub_82E53CD0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// b 0x82e54540
	goto loc_82E54540;
}

__attribute__((alias("__imp__sub_82E546CC"))) PPC_WEAK_FUNC(sub_82E546CC);
PPC_FUNC_IMPL(__imp__sub_82E546CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E546D0"))) PPC_WEAK_FUNC(sub_82E546D0);
PPC_FUNC_IMPL(__imp__sub_82E546D0) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E546F8;
	sub_821BABE8(ctx, base);
	// addi r30,r31,482
	ctx.r30.s64 = ctx.r31.s64 + 482;
	// li r5,76
	ctx.r5.s64 = 76;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82E5470C;
	sub_82A0FBE0(ctx, base);
	// li r9,9
	ctx.r9.s64 = 9;
	// addi r11,r1,104
	ctx.r11.s64 = ctx.r1.s64 + 104;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82E5471C:
	// stdu r10,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U64(ea, ctx.r10.u64);
	ctx.r11.u32 = ea;
	// bdnz 0x82e5471c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E5471C;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lbz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82410f88
	ctx.lr = 0x82E5473C;
	sub_82410F88(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,9956
	ctx.r4.s64 = ctx.r11.s64 + 9956;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a10960
	ctx.lr = 0x82E54750;
	sub_82A10960(ctx, base);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82E54758:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82e54758
	if (!cr6.eq) goto loc_82E54758;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplwi cr6,r5,76
	cr6.compare<uint32_t>(ctx.r5.u32, 76, xer);
	// bge cr6,0x82e54798
	if (!cr6.lt) goto loc_82E54798;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82E54788;
	sub_82A12C20(ctx, base);
	// addi r3,r31,634
	ctx.r3.s64 = ctx.r31.s64 + 634;
	// li r5,76
	ctx.r5.s64 = 76;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82E54798;
	sub_82A12C20(ctx, base);
loc_82E54798:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E547A8;
	sub_821BABE8(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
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

__attribute__((alias("__imp__sub_82E547C0"))) PPC_WEAK_FUNC(sub_82E547C0);
PPC_FUNC_IMPL(__imp__sub_82E547C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E547C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82e46f80
	ctx.lr = 0x82E547E0;
	sub_82E46F80(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stb r30,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r30.u8);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-32464
	ctx.r11.s64 = ctx.r11.s64 + -32464;
	// addi r10,r10,-32476
	ctx.r10.s64 = ctx.r10.s64 + -32476;
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// li r9,29
	ctx.r9.s64 = 29;
	// stw r30,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r30.u32);
	// addi r3,r31,406
	ctx.r3.s64 = ctx.r31.s64 + 406;
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// li r5,76
	ctx.r5.s64 = 76;
	// stb r30,404(r31)
	PPC_STORE_U8(ctx.r31.u32 + 404, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,405(r31)
	PPC_STORE_U8(ctx.r31.u32 + 405, ctx.r30.u8);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r9,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r9.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82E5482C;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,482
	ctx.r3.s64 = ctx.r31.s64 + 482;
	// li r5,76
	ctx.r5.s64 = 76;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82E5483C;
	sub_82A0FBE0(ctx, base);
	// addi r29,r31,558
	ctx.r29.s64 = ctx.r31.s64 + 558;
	// li r5,76
	ctx.r5.s64 = 76;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82E54850;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,634
	ctx.r3.s64 = ctx.r31.s64 + 634;
	// li r5,76
	ctx.r5.s64 = 76;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82E54860;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e546d0
	ctx.lr = 0x82E54868;
	sub_82E546D0(ctx, base);
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r11,r1,72
	ctx.r11.s64 = ctx.r1.s64 + 72;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82E54878:
	// stdu r9,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r11.u32 = ea;
	// bdnz 0x82e54878
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E54878;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lbz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// bl 0x82411128
	ctx.lr = 0x82E54890;
	sub_82411128(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,9956
	ctx.r4.s64 = ctx.r11.s64 + 9956;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a10960
	ctx.lr = 0x82E548A4;
	sub_82A10960(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82E548AC:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82e548ac
	if (!cr6.eq) goto loc_82E548AC;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplwi cr6,r5,76
	cr6.compare<uint32_t>(ctx.r5.u32, 76, xer);
	// bge cr6,0x82e548dc
	if (!cr6.lt) goto loc_82E548DC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82E548DC;
	sub_82A12C20(ctx, base);
loc_82E548DC:
	// stw r30,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r30.u32);
	// addi r11,r31,380
	ctx.r11.s64 = ctx.r31.s64 + 380;
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r30.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E548F8"))) PPC_WEAK_FUNC(sub_82E548F8);
PPC_FUNC_IMPL(__imp__sub_82E548F8) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-32256
	ctx.r11.s64 = ctx.r11.s64 + -32256;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x82e54924
	if (cr0.eq) goto loc_82E54924;
	// bl 0x821b0060
	ctx.lr = 0x82E54924;
	sub_821B0060(ctx, base);
loc_82E54924:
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

__attribute__((alias("__imp__sub_82E5493C"))) PPC_WEAK_FUNC(sub_82E5493C);
PPC_FUNC_IMPL(__imp__sub_82E5493C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E54940"))) PPC_WEAK_FUNC(sub_82E54940);
PPC_FUNC_IMPL(__imp__sub_82E54940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addis r10,r3,44
	ctx.r10.s64 = ctx.r3.s64 + 2883584;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r9,r4,16
	ctx.r9.u64 = ctx.r4.u32 & 0xFFFF;
	// addi r10,r10,-29104
	ctx.r10.s64 = ctx.r10.s64 + -29104;
loc_82E54950:
	// lhz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x82e54978
	if (cr6.eq) goto loc_82E54978;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,310
	ctx.r10.s64 = ctx.r10.s64 + 310;
	// cmpwi cr6,r11,500
	cr6.compare<int32_t>(ctx.r11.s32, 500, xer);
	// blt cr6,0x82e54950
	if (cr6.lt) goto loc_82E54950;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r3,r11,-25792
	ctx.r3.s64 = ctx.r11.s64 + -25792;
	// blr 
	return;
loc_82E54978:
	// addi r11,r11,9208
	ctx.r11.s64 = ctx.r11.s64 + 9208;
	// mulli r11,r11,310
	ctx.r11.s64 = ctx.r11.s64 * 310;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E54988"))) PPC_WEAK_FUNC(sub_82E54988);
PPC_FUNC_IMPL(__imp__sub_82E54988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addis r10,r3,117
	ctx.r10.s64 = ctx.r3.s64 + 7667712;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r9,r4,16
	ctx.r9.u64 = ctx.r4.u32 & 0xFFFF;
	// addi r10,r10,-18016
	ctx.r10.s64 = ctx.r10.s64 + -18016;
loc_82E54998:
	// lhz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x82e549bc
	if (cr6.eq) goto loc_82E549BC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,156
	ctx.r10.s64 = ctx.r10.s64 + 156;
	// cmplwi cr6,r11,500
	cr6.compare<uint32_t>(ctx.r11.u32, 500, xer);
	// blt cr6,0x82e54998
	if (cr6.lt) goto loc_82E54998;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82E549BC:
	// mulli r11,r11,156
	ctx.r11.s64 = ctx.r11.s64 * 156;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addis r3,r11,117
	ctx.r3.s64 = ctx.r11.s64 + 7667712;
	// addi r3,r3,-18136
	ctx.r3.s64 = ctx.r3.s64 + -18136;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E549D0"))) PPC_WEAK_FUNC(sub_82E549D0);
PPC_FUNC_IMPL(__imp__sub_82E549D0) {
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
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0058
	ctx.lr = 0x82E549EC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e54a08
	if (cr0.eq) goto loc_82E54A08;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r10,-32032
	ctx.r10.s64 = ctx.r10.s64 + -32032;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x82e54a0c
	goto loc_82E54A0C;
loc_82E54A08:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82E54A0C:
	// lis r10,118
	ctx.r10.s64 = 7733248;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// ori r3,r10,42616
	ctx.r3.u64 = ctx.r10.u64 | 42616;
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// bl 0x821b00f8
	ctx.lr = 0x82E54A24;
	sub_821B00F8(ctx, base);
	// li r11,500
	ctx.r11.s64 = 500;
	// li r10,12000
	ctx.r10.s64 = 12000;
	// stw r3,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r3.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// li r9,160
	ctx.r9.s64 = 160;
	// stw r10,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r10.u32);
	// li r11,71
	ctx.r11.s64 = 71;
	// li r10,20
	ctx.r10.s64 = 20;
	// stw r9,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r9.u32);
	// stw r11,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
	// li r9,21
	ctx.r9.s64 = 21;
	// stw r10,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r10.u32);
	// li r11,51
	ctx.r11.s64 = 51;
	// li r10,27
	ctx.r10.s64 = 27;
	// stw r9,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r9.u32);
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82E54A80"))) PPC_WEAK_FUNC(sub_82E54A80);
PPC_FUNC_IMPL(__imp__sub_82E54A80) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e54ab0
	if (cr6.eq) goto loc_82E54AB0;
	// bl 0x821b0060
	ctx.lr = 0x82E54AAC;
	sub_821B0060(ctx, base);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
loc_82E54AB0:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e54ac4
	if (cr6.eq) goto loc_82E54AC4;
	// bl 0x821b0060
	ctx.lr = 0x82E54AC0;
	sub_821B0060(ctx, base);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
loc_82E54AC4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E54ADC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_82E54AF8"))) PPC_WEAK_FUNC(sub_82E54AF8);
PPC_FUNC_IMPL(__imp__sub_82E54AF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e54b1c
	if (cr6.eq) goto loc_82E54B1C;
	// lwz r10,44(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmpw cr6,r4,r10
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, xer);
	// bge cr6,0x82e54b1c
	if (!cr6.lt) goto loc_82E54B1C;
	// mulli r10,r4,228
	ctx.r10.s64 = ctx.r4.s64 * 228;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// blr 
	return;
loc_82E54B1C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E54B24"))) PPC_WEAK_FUNC(sub_82E54B24);
PPC_FUNC_IMPL(__imp__sub_82E54B24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E54B28"))) PPC_WEAK_FUNC(sub_82E54B28);
PPC_FUNC_IMPL(__imp__sub_82E54B28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E54B44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e54b54
	if (cr0.eq) goto loc_82E54B54;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82e54b58
	goto loc_82E54B58;
loc_82E54B54:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E54B58:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E54B68"))) PPC_WEAK_FUNC(sub_82E54B68);
PPC_FUNC_IMPL(__imp__sub_82E54B68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e54b90
	if (cr6.eq) goto loc_82E54B90;
	// lwz r10,48(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// cmpw cr6,r4,r10
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, xer);
	// bge cr6,0x82e54b90
	if (!cr6.lt) goto loc_82E54B90;
	// addi r10,r4,12000
	ctx.r10.s64 = ctx.r4.s64 + 12000;
	// mulli r10,r10,228
	ctx.r10.s64 = ctx.r10.s64 * 228;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// blr 
	return;
loc_82E54B90:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E54B98"))) PPC_WEAK_FUNC(sub_82E54B98);
PPC_FUNC_IMPL(__imp__sub_82E54B98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E54BB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e54bc4
	if (cr0.eq) goto loc_82E54BC4;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82e54bc8
	goto loc_82E54BC8;
loc_82E54BC4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E54BC8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E54BD8"))) PPC_WEAK_FUNC(sub_82E54BD8);
PPC_FUNC_IMPL(__imp__sub_82E54BD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e54c04
	if (cr6.eq) goto loc_82E54C04;
	// lwz r10,40(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82e54c04
	if (!cr6.lt) goto loc_82E54C04;
	// mulli r10,r4,1460
	ctx.r10.s64 = ctx.r4.s64 * 1460;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addis r3,r11,67
	ctx.r3.s64 = ctx.r11.s64 + 4390912;
	// addi r3,r3,-3432
	ctx.r3.s64 = ctx.r3.s64 + -3432;
	// blr 
	return;
loc_82E54C04:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E54C0C"))) PPC_WEAK_FUNC(sub_82E54C0C);
PPC_FUNC_IMPL(__imp__sub_82E54C0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E54C10"))) PPC_WEAK_FUNC(sub_82E54C10);
PPC_FUNC_IMPL(__imp__sub_82E54C10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E54C2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e54c3c
	if (cr0.eq) goto loc_82E54C3C;
	// lhz r3,1456(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1456);
	// b 0x82e54c40
	goto loc_82E54C40;
loc_82E54C3C:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82E54C40:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E54C50"))) PPC_WEAK_FUNC(sub_82E54C50);
PPC_FUNC_IMPL(__imp__sub_82E54C50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e54c60
	if (cr6.eq) goto loc_82E54C60;
	// b 0x82e54940
	sub_82E54940(ctx, base);
	return;
loc_82E54C60:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E54C68"))) PPC_WEAK_FUNC(sub_82E54C68);
PPC_FUNC_IMPL(__imp__sub_82E54C68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e54c78
	if (cr6.eq) goto loc_82E54C78;
	// b 0x82e54988
	sub_82E54988(ctx, base);
	return;
loc_82E54C78:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E54C80"))) PPC_WEAK_FUNC(sub_82E54C80);
PPC_FUNC_IMPL(__imp__sub_82E54C80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e54cac
	if (cr6.eq) goto loc_82E54CAC;
	// lwz r10,40(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82e54cac
	if (!cr6.lt) goto loc_82E54CAC;
	// mulli r10,r4,96
	ctx.r10.s64 = ctx.r4.s64 * 96;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addis r3,r11,118
	ctx.r3.s64 = ctx.r11.s64 + 7733248;
	// addi r3,r3,-5386
	ctx.r3.s64 = ctx.r3.s64 + -5386;
	// blr 
	return;
loc_82E54CAC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E54CB4"))) PPC_WEAK_FUNC(sub_82E54CB4);
PPC_FUNC_IMPL(__imp__sub_82E54CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E54CB8"))) PPC_WEAK_FUNC(sub_82E54CB8);
PPC_FUNC_IMPL(__imp__sub_82E54CB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e54ce4
	if (cr6.eq) goto loc_82E54CE4;
	// lwz r10,52(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82e54ce4
	if (!cr6.lt) goto loc_82E54CE4;
	// mulli r10,r4,194
	ctx.r10.s64 = ctx.r4.s64 * 194;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addis r3,r11,78
	ctx.r3.s64 = ctx.r11.s64 + 5111808;
	// addi r3,r3,5672
	ctx.r3.s64 = ctx.r3.s64 + 5672;
	// blr 
	return;
loc_82E54CE4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E54CEC"))) PPC_WEAK_FUNC(sub_82E54CEC);
PPC_FUNC_IMPL(__imp__sub_82E54CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E54CF0"))) PPC_WEAK_FUNC(sub_82E54CF0);
PPC_FUNC_IMPL(__imp__sub_82E54CF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e54d1c
	if (cr6.eq) goto loc_82E54D1C;
	// lwz r10,56(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82e54d1c
	if (!cr6.lt) goto loc_82E54D1C;
	// mulli r10,r4,372
	ctx.r10.s64 = ctx.r4.s64 * 372;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addis r3,r11,78
	ctx.r3.s64 = ctx.r11.s64 + 5111808;
	// addi r3,r3,19448
	ctx.r3.s64 = ctx.r3.s64 + 19448;
	// blr 
	return;
loc_82E54D1C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E54D24"))) PPC_WEAK_FUNC(sub_82E54D24);
PPC_FUNC_IMPL(__imp__sub_82E54D24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E54D28"))) PPC_WEAK_FUNC(sub_82E54D28);
PPC_FUNC_IMPL(__imp__sub_82E54D28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e54d54
	if (cr6.eq) goto loc_82E54D54;
	// lwz r10,60(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82e54d54
	if (!cr6.lt) goto loc_82E54D54;
	// mulli r10,r4,196
	ctx.r10.s64 = ctx.r4.s64 * 196;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addis r3,r11,78
	ctx.r3.s64 = ctx.r11.s64 + 5111808;
	// addi r3,r3,26888
	ctx.r3.s64 = ctx.r3.s64 + 26888;
	// blr 
	return;
loc_82E54D54:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E54D5C"))) PPC_WEAK_FUNC(sub_82E54D5C);
PPC_FUNC_IMPL(__imp__sub_82E54D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E54D60"))) PPC_WEAK_FUNC(sub_82E54D60);
PPC_FUNC_IMPL(__imp__sub_82E54D60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e54d78
	if (cr6.eq) goto loc_82E54D78;
	// addis r3,r11,78
	ctx.r3.s64 = ctx.r11.s64 + 5111808;
	// addi r3,r3,31004
	ctx.r3.s64 = ctx.r3.s64 + 31004;
	// blr 
	return;
loc_82E54D78:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E54D80"))) PPC_WEAK_FUNC(sub_82E54D80);
PPC_FUNC_IMPL(__imp__sub_82E54D80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e54d98
	if (cr6.eq) goto loc_82E54D98;
	// addis r3,r11,78
	ctx.r3.s64 = ctx.r11.s64 + 5111808;
	// addi r3,r3,31008
	ctx.r3.s64 = ctx.r3.s64 + 31008;
	// blr 
	return;
loc_82E54D98:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E54DA0"))) PPC_WEAK_FUNC(sub_82E54DA0);
PPC_FUNC_IMPL(__imp__sub_82E54DA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e54db8
	if (cr6.eq) goto loc_82E54DB8;
	// addis r3,r11,118
	ctx.r3.s64 = ctx.r11.s64 + 7733248;
	// addi r3,r3,-5672
	ctx.r3.s64 = ctx.r3.s64 + -5672;
	// blr 
	return;
loc_82E54DB8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E54DC0"))) PPC_WEAK_FUNC(sub_82E54DC0);
PPC_FUNC_IMPL(__imp__sub_82E54DC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x82E54DC8;
	__savegprlr_19(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r23,r6
	ctx.r23.u64 = ctx.r6.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e551ac
	if (cr6.eq) goto loc_82E551AC;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e551ac
	if (cr6.eq) goto loc_82E551AC;
	// addi r30,r5,4
	ctx.r30.s64 = ctx.r5.s64 + 4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r29,r5,120
	ctx.r29.s64 = ctx.r5.s64 + 120;
	// addi r26,r28,120
	ctx.r26.s64 = ctx.r28.s64 + 120;
	// addi r24,r28,4
	ctx.r24.s64 = ctx.r28.s64 + 4;
	// addi r27,r5,164
	ctx.r27.s64 = ctx.r5.s64 + 164;
	// addi r25,r28,164
	ctx.r25.s64 = ctx.r28.s64 + 164;
	// bl 0x82e7b0b0
	ctx.lr = 0x82E54E0C;
	sub_82E7B0B0(ctx, base);
	// extsb r22,r3
	ctx.r22.s64 = ctx.r3.s8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82e7b0b0
	ctx.lr = 0x82E54E1C;
	sub_82E7B0B0(ctx, base);
	// extsb r21,r3
	ctx.r21.s64 = ctx.r3.s8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82e7b0b0
	ctx.lr = 0x82E54E2C;
	sub_82E7B0B0(ctx, base);
	// extsb r20,r3
	ctx.r20.s64 = ctx.r3.s8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82e7b0b0
	ctx.lr = 0x82E54E3C;
	sub_82E7B0B0(ctx, base);
	// extsb r19,r3
	ctx.r19.s64 = ctx.r3.s8;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e7b0b0
	ctx.lr = 0x82E54E4C;
	sub_82E7B0B0(ctx, base);
	// lwz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// clrlwi. r9,r23,24
	ctx.r9.u64 = ctx.r23.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// rlwinm r11,r11,12,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x1;
	// extsb r10,r3
	ctx.r10.s64 = ctx.r3.s8;
	// stw r11,204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 204, ctx.r11.u32);
	// lwz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// rlwinm r11,r11,13,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1;
	// stw r11,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r11.u32);
	// lwz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// rlwinm r11,r11,14,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0x1;
	// stw r11,212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 212, ctx.r11.u32);
	// lwz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// rlwinm r11,r11,15,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x1;
	// stw r11,216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 216, ctx.r11.u32);
	// lhz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 40);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// rlwinm r11,r11,29,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// lwz r11,52(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 52);
	// rlwinm r11,r11,15,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x1;
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// lhz r11,52(r27)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r27.u32 + 52);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// lwz r11,52(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 52);
	// rlwinm r11,r11,14,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0x1;
	// stw r11,236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 236, ctx.r11.u32);
	// bne 0x82e54f54
	if (!cr0.eq) goto loc_82E54F54;
	// extsb. r9,r22
	ctx.r9.s64 = ctx.r22.s8;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e54f54
	if (!cr0.eq) goto loc_82E54F54;
	// extsb. r9,r21
	ctx.r9.s64 = ctx.r21.s8;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e54f54
	if (!cr0.eq) goto loc_82E54F54;
	// extsb. r9,r20
	ctx.r9.s64 = ctx.r20.s8;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e54f54
	if (!cr0.eq) goto loc_82E54F54;
	// extsb. r9,r19
	ctx.r9.s64 = ctx.r19.s8;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e54f54
	if (!cr0.eq) goto loc_82E54F54;
	// extsb. r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82e54f54
	if (!cr0.eq) goto loc_82E54F54;
	// lwz r10,204(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 204);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e54f54
	if (!cr6.eq) goto loc_82E54F54;
	// lwz r10,208(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e54f54
	if (!cr6.eq) goto loc_82E54F54;
	// lwz r10,212(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 212);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e54f54
	if (!cr6.eq) goto loc_82E54F54;
	// lwz r10,216(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 216);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e54f54
	if (!cr6.eq) goto loc_82E54F54;
	// lwz r10,220(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 220);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e54f54
	if (!cr6.eq) goto loc_82E54F54;
	// lwz r10,224(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e54f54
	if (!cr6.eq) goto loc_82E54F54;
	// lwz r10,228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e54f54
	if (!cr6.eq) goto loc_82E54F54;
	// lwz r10,232(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e54f54
	if (!cr6.eq) goto loc_82E54F54;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e551ac
	if (cr6.eq) goto loc_82E551AC;
loc_82E54F54:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82276910
	ctx.lr = 0x82E54F60;
	sub_82276910(ctx, base);
	// addi r4,r30,46
	ctx.r4.s64 = ctx.r30.s64 + 46;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82276918
	ctx.lr = 0x82E54F6C;
	sub_82276918(ctx, base);
	// addi r4,r30,92
	ctx.r4.s64 = ctx.r30.s64 + 92;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82276758
	ctx.lr = 0x82E54F78;
	sub_82276758(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lbz r4,112(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 112);
	// bl 0x82276830
	ctx.lr = 0x82E54F84;
	sub_82276830(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lbz r4,113(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 113);
	// bl 0x82276838
	ctx.lr = 0x82E54F90;
	sub_82276838(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,108(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 108);
	// bl 0x82e7a998
	ctx.lr = 0x82E54F9C;
	sub_82E7A998(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E54FB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r23,r3
	cr6.compare<uint32_t>(ctx.r23.u32, ctx.r3.u32, xer);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// bne cr6,0x82e54fcc
	if (!cr6.eq) goto loc_82E54FCC;
	// lwz r4,108(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 108);
loc_82E54FCC:
	// bl 0x82276828
	ctx.lr = 0x82E54FD0;
	sub_82276828(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E54FF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E55018;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5503C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E55060;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E55084;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,204(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 204);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r10,40(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 40);
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// rlwimi r10,r11,20,11,11
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 20) & 0x100000) | (ctx.r10.u64 & 0xFFFFFFFFFFEFFFFF);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,40(r26)
	PPC_STORE_U32(ctx.r26.u32 + 40, ctx.r10.u32);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// lwz r10,208(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// rlwimi r11,r10,19,12,12
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 19) & 0x80000) | (ctx.r11.u64 & 0xFFFFFFFFFFF7FFFF);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r11,40(r26)
	PPC_STORE_U32(ctx.r26.u32 + 40, ctx.r11.u32);
	// lwz r11,212(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 212);
	// rlwimi r10,r11,18,13,13
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 18) & 0x40000) | (ctx.r10.u64 & 0xFFFFFFFFFFFBFFFF);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// stw r10,40(r26)
	PPC_STORE_U32(ctx.r26.u32 + 40, ctx.r10.u32);
	// lwz r10,216(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 216);
	// rlwimi r11,r10,17,14,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 17) & 0x20000) | (ctx.r11.u64 & 0xFFFFFFFFFFFDFFFF);
	// stw r11,40(r26)
	PPC_STORE_U32(ctx.r26.u32 + 40, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E550E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5510C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E55130;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E55154;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,220(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 220);
	// lwz r10,40(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 40);
	// rlwimi r10,r11,16,15,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 16) & 0x10000) | (ctx.r10.u64 & 0xFFFFFFFFFFFEFFFF);
	// stw r10,40(r26)
	PPC_STORE_U32(ctx.r26.u32 + 40, ctx.r10.u32);
	// lwz r11,52(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 52);
	// lwz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// rlwinm r10,r10,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r10,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r10.u32);
	// lwz r9,224(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// rlwimi r10,r9,3,28,28
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 3) & 0x8) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFF7);
	// stw r10,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r10.u32);
	// lwz r10,228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// rlwimi r11,r10,17,14,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 17) & 0x20000) | (ctx.r11.u64 & 0xFFFFFFFFFFFDFFFF);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r11,52(r25)
	PPC_STORE_U32(ctx.r25.u32 + 52, ctx.r11.u32);
	// lwz r11,232(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	// rlwimi r10,r11,16,15,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 16) & 0x10000) | (ctx.r10.u64 & 0xFFFFFFFFFFFEFFFF);
	// stw r10,52(r25)
	PPC_STORE_U32(ctx.r25.u32 + 52, ctx.r10.u32);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// lwz r10,236(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	// rlwimi r11,r10,18,13,13
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 18) & 0x40000) | (ctx.r11.u64 & 0xFFFFFFFFFFFBFFFF);
	// stw r11,52(r25)
	PPC_STORE_U32(ctx.r25.u32 + 52, ctx.r11.u32);
loc_82E551AC:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E551B4"))) PPC_WEAK_FUNC(sub_82E551B4);
PPC_FUNC_IMPL(__imp__sub_82E551B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E551B8"))) PPC_WEAK_FUNC(sub_82E551B8);
PPC_FUNC_IMPL(__imp__sub_82E551B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E551C0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e5525c
	if (cr6.eq) goto loc_82E5525C;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82e5525c
	if (cr6.eq) goto loc_82E5525C;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5525c
	if (cr6.eq) goto loc_82E5525C;
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e55200
	if (!cr0.eq) goto loc_82E55200;
	// lwz r11,220(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 220);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5525c
	if (cr6.eq) goto loc_82E5525C;
loc_82E55200:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82E55204:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x82e7aa08
	ctx.lr = 0x82E55210;
	sub_82E7AA08(ctx, base);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5522C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// beq cr6,0x82e55250
	if (cr6.eq) goto loc_82E55250;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82e7b0c8
	ctx.lr = 0x82E55240;
	sub_82E7B0C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822786c0
	ctx.lr = 0x82E55250;
	sub_822786C0(ctx, base);
loc_82E55250:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// ble cr6,0x82e55204
	if (!cr6.gt) goto loc_82E55204;
loc_82E5525C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E55264"))) PPC_WEAK_FUNC(sub_82E55264);
PPC_FUNC_IMPL(__imp__sub_82E55264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E55268"))) PPC_WEAK_FUNC(sub_82E55268);
PPC_FUNC_IMPL(__imp__sub_82E55268) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E55270;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e5530c
	if (cr6.eq) goto loc_82E5530C;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82e5530c
	if (cr6.eq) goto loc_82E5530C;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5530c
	if (cr6.eq) goto loc_82E5530C;
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e552b0
	if (!cr0.eq) goto loc_82E552B0;
	// lwz r11,216(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 216);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5530c
	if (cr6.eq) goto loc_82E5530C;
loc_82E552B0:
	// li r31,78
	ctx.r31.s64 = 78;
loc_82E552B4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x82e7aa08
	ctx.lr = 0x82E552C0;
	sub_82E7AA08(ctx, base);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E552DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// beq cr6,0x82e55300
	if (cr6.eq) goto loc_82E55300;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82e7b0c8
	ctx.lr = 0x82E552F0;
	sub_82E7B0C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822786c0
	ctx.lr = 0x82E55300;
	sub_822786C0(ctx, base);
loc_82E55300:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,83
	cr6.compare<uint32_t>(ctx.r31.u32, 83, xer);
	// ble cr6,0x82e552b4
	if (!cr6.gt) goto loc_82E552B4;
loc_82E5530C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E55314"))) PPC_WEAK_FUNC(sub_82E55314);
PPC_FUNC_IMPL(__imp__sub_82E55314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E55318"))) PPC_WEAK_FUNC(sub_82E55318);
PPC_FUNC_IMPL(__imp__sub_82E55318) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E55320;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e553bc
	if (cr6.eq) goto loc_82E553BC;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82e553bc
	if (cr6.eq) goto loc_82E553BC;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e553bc
	if (cr6.eq) goto loc_82E553BC;
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e55360
	if (!cr0.eq) goto loc_82E55360;
	// lwz r11,204(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 204);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e553bc
	if (cr6.eq) goto loc_82E553BC;
loc_82E55360:
	// li r31,17
	ctx.r31.s64 = 17;
loc_82E55364:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x82e7aa08
	ctx.lr = 0x82E55370;
	sub_82E7AA08(ctx, base);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5538C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// beq cr6,0x82e553b0
	if (cr6.eq) goto loc_82E553B0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82e7b0c8
	ctx.lr = 0x82E553A0;
	sub_82E7B0C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822786c0
	ctx.lr = 0x82E553B0;
	sub_822786C0(ctx, base);
loc_82E553B0:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,45
	cr6.compare<uint32_t>(ctx.r31.u32, 45, xer);
	// ble cr6,0x82e55364
	if (!cr6.gt) goto loc_82E55364;
loc_82E553BC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E553C4"))) PPC_WEAK_FUNC(sub_82E553C4);
PPC_FUNC_IMPL(__imp__sub_82E553C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E553C8"))) PPC_WEAK_FUNC(sub_82E553C8);
PPC_FUNC_IMPL(__imp__sub_82E553C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E553D0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e55508
	if (cr6.eq) goto loc_82E55508;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82e55508
	if (cr6.eq) goto loc_82E55508;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e55508
	if (cr6.eq) goto loc_82E55508;
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e55410
	if (!cr0.eq) goto loc_82E55410;
	// lwz r11,208(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 208);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e55508
	if (cr6.eq) goto loc_82E55508;
loc_82E55410:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82E55414:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828d4410
	ctx.lr = 0x82E55424;
	sub_828D4410(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,23
	cr6.compare<uint32_t>(ctx.r31.u32, 23, xer);
	// blt cr6,0x82e55414
	if (cr6.lt) goto loc_82E55414;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82E55434:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828d41e8
	ctx.lr = 0x82E55444;
	sub_828D41E8(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,36
	cr6.compare<uint32_t>(ctx.r31.u32, 36, xer);
	// blt cr6,0x82e55434
	if (cr6.lt) goto loc_82E55434;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82E55454:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// bl 0x82e7aaa0
	ctx.lr = 0x82E55460;
	sub_82E7AAA0(ctx, base);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5547C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// beq cr6,0x82e554a0
	if (cr6.eq) goto loc_82E554A0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82e7b4e8
	ctx.lr = 0x82E55490;
	sub_82E7B4E8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828d4410
	ctx.lr = 0x82E554A0;
	sub_828D4410(ctx, base);
loc_82E554A0:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,23
	cr6.compare<uint32_t>(ctx.r31.u32, 23, xer);
	// blt cr6,0x82e55454
	if (cr6.lt) goto loc_82E55454;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82E554B0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// bl 0x82e7ab38
	ctx.lr = 0x82E554BC;
	sub_82E7AB38(ctx, base);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,60(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 60);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E554D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// beq cr6,0x82e554fc
	if (cr6.eq) goto loc_82E554FC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82e7b5f8
	ctx.lr = 0x82E554EC;
	sub_82E7B5F8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828d41e8
	ctx.lr = 0x82E554FC;
	sub_828D41E8(ctx, base);
loc_82E554FC:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,24
	cr6.compare<uint32_t>(ctx.r31.u32, 24, xer);
	// blt cr6,0x82e554b0
	if (cr6.lt) goto loc_82E554B0;
loc_82E55508:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E55510"))) PPC_WEAK_FUNC(sub_82E55510);
PPC_FUNC_IMPL(__imp__sub_82E55510) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E55518;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e55620
	if (cr6.eq) goto loc_82E55620;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82e55620
	if (cr6.eq) goto loc_82E55620;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e55620
	if (cr6.eq) goto loc_82E55620;
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e55558
	if (!cr0.eq) goto loc_82E55558;
	// lwz r11,212(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 212);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e55620
	if (cr6.eq) goto loc_82E55620;
loc_82E55558:
	// li r31,2
	ctx.r31.s64 = 2;
loc_82E5555C:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822786c0
	ctx.lr = 0x82E5556C;
	sub_822786C0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,16
	cr6.compare<uint32_t>(ctx.r31.u32, 16, xer);
	// ble cr6,0x82e5555c
	if (!cr6.gt) goto loc_82E5555C;
	// li r31,2
	ctx.r31.s64 = 2;
loc_82E5557C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x82e7abd0
	ctx.lr = 0x82E55588;
	sub_82E7ABD0(ctx, base);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,76(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E555A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// beq cr6,0x82e555c8
	if (cr6.eq) goto loc_82E555C8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82e7b0c8
	ctx.lr = 0x82E555B8;
	sub_82E7B0C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822786c0
	ctx.lr = 0x82E555C8;
	sub_822786C0(ctx, base);
loc_82E555C8:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,16
	cr6.compare<uint32_t>(ctx.r31.u32, 16, xer);
	// ble cr6,0x82e5557c
	if (!cr6.gt) goto loc_82E5557C;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82e7b0c8
	ctx.lr = 0x82E555E0;
	sub_82E7B0C8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x82e7ac68
	ctx.lr = 0x82E555EC;
	sub_82E7AC68(ctx, base);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,92(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E55608;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// beq cr6,0x82e55620
	if (cr6.eq) goto loc_82E55620;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822786c0
	ctx.lr = 0x82E55620;
	sub_822786C0(ctx, base);
loc_82E55620:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E55628"))) PPC_WEAK_FUNC(sub_82E55628);
PPC_FUNC_IMPL(__imp__sub_82E55628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82E55630;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e55758
	if (cr6.eq) goto loc_82E55758;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82e55758
	if (cr6.eq) goto loc_82E55758;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e55758
	if (cr6.eq) goto loc_82E55758;
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e55674
	if (!cr0.eq) goto loc_82E55674;
	// lwz r11,220(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 220);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e55758
	if (cr6.eq) goto loc_82E55758;
loc_82E55674:
	// li r4,113
	ctx.r4.s64 = 113;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82e7b6d8
	ctx.lr = 0x82E55680;
	sub_82E7B6D8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,113
	ctx.r4.s64 = 113;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8227b618
	ctx.lr = 0x82E55690;
	sub_8227B618(ctx, base);
	// lbz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 68);
	// li r26,0
	ctx.r26.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e55734
	if (!cr0.eq) goto loc_82E55734;
	// li r4,112
	ctx.r4.s64 = 112;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8227bc40
	ctx.lr = 0x82E556AC;
	sub_8227BC40(ctx, base);
	// clrlwi r31,r3,16
	ctx.r31.u64 = ctx.r3.u32 & 0xFFFF;
	// bl 0x82284fb8
	ctx.lr = 0x82E556B4;
	sub_82284FB8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,33
	ctx.r4.s64 = 33;
	// bl 0x822859b0
	ctx.lr = 0x82E556C4;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e556d4
	if (cr0.eq) goto loc_82E556D4;
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// b 0x82e556dc
	goto loc_82E556DC;
loc_82E556D4:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
loc_82E556DC:
	// clrlwi r29,r11,16
	ctx.r29.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r29,65535
	cr6.compare<uint32_t>(ctx.r29.u32, 65535, xer);
	// beq cr6,0x82e55734
	if (cr6.eq) goto loc_82E55734;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e55734
	if (cr0.eq) goto loc_82E55734;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r11,8
	ctx.r30.s64 = ctx.r11.s64 + 8;
loc_82E55700:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82281d68
	ctx.lr = 0x82E55710;
	sub_82281D68(ctx, base);
	// cmplw cr6,r3,r25
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r25.u32, xer);
	// beq cr6,0x82e55730
	if (cr6.eq) goto loc_82E55730;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,23
	cr6.compare<uint32_t>(ctx.r31.u32, 23, xer);
	// blt cr6,0x82e55700
	if (cr6.lt) goto loc_82E55700;
	// b 0x82e55734
	goto loc_82E55734;
loc_82E55730:
	// li r26,1
	ctx.r26.s64 = 1;
loc_82E55734:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e55758
	if (!cr0.eq) goto loc_82E55758;
	// li r4,112
	ctx.r4.s64 = 112;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82e7b6d8
	ctx.lr = 0x82E55748;
	sub_82E7B6D8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,112
	ctx.r4.s64 = 112;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8227b618
	ctx.lr = 0x82E55758;
	sub_8227B618(ctx, base);
loc_82E55758:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E55760"))) PPC_WEAK_FUNC(sub_82E55760);
PPC_FUNC_IMPL(__imp__sub_82E55760) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x82E55768;
	__savegprlr_19(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r25,0
	ctx.r25.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r22,r6
	ctx.r22.u64 = ctx.r6.u64;
	// mr r31,r7
	ctx.r31.u64 = ctx.r7.u64;
	// li r24,4
	ctx.r24.s64 = 4;
	// li r21,6
	ctx.r21.s64 = 6;
	// li r20,6
	ctx.r20.s64 = 6;
	// mr r19,r25
	ctx.r19.u64 = ctx.r25.u64;
	// bl 0x82291418
	ctx.lr = 0x82E55798;
	sub_82291418(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82e55974
	if (cr6.eq) goto loc_82E55974;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x82e55974
	if (cr6.eq) goto loc_82E55974;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e55974
	if (cr6.eq) goto loc_82E55974;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e557d4
	if (!cr0.eq) goto loc_82E557D4;
	// lwz r11,224(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e557d4
	if (!cr6.eq) goto loc_82E557D4;
	// lwz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e55974
	if (cr6.eq) goto loc_82E55974;
loc_82E557D4:
	// mr r23,r25
	ctx.r23.u64 = ctx.r25.u64;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
loc_82E557DC:
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x82e7ad00
	ctx.lr = 0x82E557E8;
	sub_82E7AD00(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82e7b6d8
	ctx.lr = 0x82E557F8;
	sub_82E7B6D8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r23,1
	cr6.compare<uint32_t>(ctx.r23.u32, 1, xer);
	// beq cr6,0x82e55890
	if (cr6.eq) goto loc_82E55890;
	// cmplwi cr6,r23,3
	cr6.compare<uint32_t>(ctx.r23.u32, 3, xer);
	// bne cr6,0x82e558f4
	if (!cr6.eq) goto loc_82E558F4;
	// cmplwi cr6,r3,1700
	cr6.compare<uint32_t>(ctx.r3.u32, 1700, xer);
	// bge cr6,0x82e55920
	if (!cr6.lt) goto loc_82E55920;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82e7b6d8
	ctx.lr = 0x82E55820;
	sub_82E7B6D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82e55858
	if (!cr0.eq) goto loc_82E55858;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x82e7ad98
	ctx.lr = 0x82E55834;
	sub_82E7AD98(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,124(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 124);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E55850;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r28,r3
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r3.u32, xer);
	// bne cr6,0x82e55910
	if (!cr6.eq) goto loc_82E55910;
loc_82E55858:
	// lwz r11,-20664(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20664);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82280d18
	ctx.lr = 0x82E55868;
	sub_82280D18(ctx, base);
	// addi r28,r3,164
	ctx.r28.s64 = ctx.r3.s64 + 164;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// rlwinm r5,r11,12,20,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0xFFF;
	// bl 0x8227b618
	ctx.lr = 0x82E55880;
	sub_8227B618(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r25,228(r30)
	PPC_STORE_U32(ctx.r30.u32 + 228, ctx.r25.u32);
	// clrlwi r24,r11,30
	ctx.r24.u64 = ctx.r11.u32 & 0x3;
	// b 0x82e55920
	goto loc_82E55920;
loc_82E55890:
	// cmplwi cr6,r28,1700
	cr6.compare<uint32_t>(ctx.r28.u32, 1700, xer);
	// bge cr6,0x82e55920
	if (!cr6.lt) goto loc_82E55920;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82e7b6d8
	ctx.lr = 0x82E558A4;
	sub_82E7B6D8(ctx, base);
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// beq cr6,0x82e558f4
	if (cr6.eq) goto loc_82E558F4;
	// lwz r11,-20664(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20664);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82280d18
	ctx.lr = 0x82E558C0;
	sub_82280D18(ctx, base);
	// addi r28,r3,164
	ctx.r28.s64 = ctx.r3.s64 + 164;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// rlwinm r5,r11,28,20,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xFFF;
	// bl 0x8227b618
	ctx.lr = 0x82E558D8;
	sub_8227B618(ctx, base);
	// stw r25,224(r30)
	PPC_STORE_U32(ctx.r30.u32 + 224, ctx.r25.u32);
	// rlwinm. r11,r27,12,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 12) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,52(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 52);
	// rlwinm r21,r11,24,29,31
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x7;
	// beq 0x82e55920
	if (cr0.eq) goto loc_82E55920;
	// li r19,1
	ctx.r19.s64 = 1;
	// b 0x82e55920
	goto loc_82E55920;
loc_82E558F4:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E55908;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// beq cr6,0x82e55920
	if (cr6.eq) goto loc_82E55920;
loc_82E55910:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227b618
	ctx.lr = 0x82E55920;
	sub_8227B618(ctx, base);
loc_82E55920:
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// cmplwi cr6,r23,79
	cr6.compare<uint32_t>(ctx.r23.u32, 79, xer);
	// ble cr6,0x82e557dc
	if (!cr6.gt) goto loc_82E557DC;
	// cmplwi cr6,r24,4
	cr6.compare<uint32_t>(ctx.r24.u32, 4, xer);
	// beq cr6,0x82e55944
	if (cr6.eq) goto loc_82E55944;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227b618
	ctx.lr = 0x82E55944;
	sub_8227B618(ctx, base);
loc_82E55944:
	// cmplwi cr6,r20,1
	cr6.compare<uint32_t>(ctx.r20.u32, 1, xer);
	// bne cr6,0x82e55974
	if (!cr6.eq) goto loc_82E55974;
	// cmplwi cr6,r21,1
	cr6.compare<uint32_t>(ctx.r21.u32, 1, xer);
	// bne cr6,0x82e5595c
	if (!cr6.eq) goto loc_82E5595C;
	// clrlwi. r11,r19,24
	ctx.r11.u64 = ctx.r19.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e55974
	if (cr0.eq) goto loc_82E55974;
loc_82E5595C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227b528
	ctx.lr = 0x82E55964;
	sub_8227B528(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227b618
	ctx.lr = 0x82E55974;
	sub_8227B618(ctx, base);
loc_82E55974:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5597C"))) PPC_WEAK_FUNC(sub_82E5597C);
PPC_FUNC_IMPL(__imp__sub_82E5597C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E55980"))) PPC_WEAK_FUNC(sub_82E55980);
PPC_FUNC_IMPL(__imp__sub_82E55980) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82E55988;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e55aa4
	if (cr6.eq) goto loc_82E55AA4;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82e55aa4
	if (cr6.eq) goto loc_82E55AA4;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e55aa4
	if (cr6.eq) goto loc_82E55AA4;
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e559c8
	if (!cr0.eq) goto loc_82E559C8;
	// lwz r11,232(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 232);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e55aa4
	if (cr6.eq) goto loc_82E55AA4;
loc_82E559C8:
	// li r29,80
	ctx.r29.s64 = 80;
loc_82E559CC:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// bl 0x82e7ad00
	ctx.lr = 0x82E559D8;
	sub_82E7AD00(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82e7b6d8
	ctx.lr = 0x82E559E8;
	sub_82E7B6D8(ctx, base);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,108(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 108);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E55A04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// beq cr6,0x82e55a1c
	if (cr6.eq) goto loc_82E55A1C;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b618
	ctx.lr = 0x82E55A1C;
	sub_8227B618(ctx, base);
loc_82E55A1C:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplwi cr6,r29,93
	cr6.compare<uint32_t>(ctx.r29.u32, 93, xer);
	// ble cr6,0x82e559cc
	if (!cr6.gt) goto loc_82E559CC;
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// lis r10,-28672
	ctx.r10.s64 = -1879048192;
	// rlwinm r9,r11,0,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// ble cr6,0x82e55a48
	if (!cr6.gt) goto loc_82E55A48;
	// li r10,9
	ctx.r10.s64 = 9;
	// rlwimi r11,r10,28,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 28) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r11.u32);
loc_82E55A48:
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// addi r30,r11,148
	ctx.r30.s64 = ctx.r11.s64 + 148;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8222fe90
	ctx.lr = 0x82E55A5C;
	sub_8222FE90(ctx, base);
	// fctidz f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f1.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f1.f64));
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r30,84(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x8222ff38
	ctx.lr = 0x82E55A70;
	sub_8222FF38(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// fctidz f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f1.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f1.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// rlwinm r9,r11,15,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0xFF;
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// ble cr6,0x82e55a94
	if (!cr6.gt) goto loc_82E55A94;
	// rlwimi r11,r10,17,7,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 17) & 0x1FE0000) | (ctx.r11.u64 & 0xFFFFFFFFFE01FFFF);
	// b 0x82e55aa0
	goto loc_82E55AA0;
loc_82E55A94:
	// cmplw cr6,r9,r30
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r30.u32, xer);
	// bge cr6,0x82e55aa4
	if (!cr6.lt) goto loc_82E55AA4;
	// rlwimi r11,r30,17,7,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 17) & 0x1FE0000) | (ctx.r11.u64 & 0xFFFFFFFFFE01FFFF);
loc_82E55AA0:
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82E55AA4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E55AAC"))) PPC_WEAK_FUNC(sub_82E55AAC);
PPC_FUNC_IMPL(__imp__sub_82E55AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E55AB0"))) PPC_WEAK_FUNC(sub_82E55AB0);
PPC_FUNC_IMPL(__imp__sub_82E55AB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82E55AB8;
	__savegprlr_26(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e55b98
	if (cr6.eq) goto loc_82E55B98;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82e55b98
	if (cr6.eq) goto loc_82E55B98;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e55b98
	if (cr6.eq) goto loc_82E55B98;
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e55af8
	if (!cr0.eq) goto loc_82E55AF8;
	// lwz r11,236(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 236);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e55b98
	if (cr6.eq) goto loc_82E55B98;
loc_82E55AF8:
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8227c758
	ctx.lr = 0x82E55B08;
	sub_8227C758(ctx, base);
	// li r30,94
	ctx.r30.s64 = 94;
loc_82E55B0C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// bl 0x82e7ad00
	ctx.lr = 0x82E55B18;
	sub_82E7AD00(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82e7b6d8
	ctx.lr = 0x82E55B28;
	sub_82E7B6D8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// cmplwi cr6,r30,94
	cr6.compare<uint32_t>(ctx.r30.u32, 94, xer);
	// beq cr6,0x82e55b50
	if (cr6.eq) goto loc_82E55B50;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E55B48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// b 0x82e55b78
	goto loc_82E55B78;
loc_82E55B50:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82e7ae10
	ctx.lr = 0x82E55B58;
	sub_82E7AE10(ctx, base);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,136(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E55B74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r29,r3
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r3.u32, xer);
loc_82E55B78:
	// beq cr6,0x82e55b8c
	if (cr6.eq) goto loc_82E55B8C;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8227b618
	ctx.lr = 0x82E55B8C;
	sub_8227B618(ctx, base);
loc_82E55B8C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,111
	cr6.compare<uint32_t>(ctx.r30.u32, 111, xer);
	// ble cr6,0x82e55b0c
	if (!cr6.gt) goto loc_82E55B0C;
loc_82E55B98:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E55BA0"))) PPC_WEAK_FUNC(sub_82E55BA0);
PPC_FUNC_IMPL(__imp__sub_82E55BA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82E55BA8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e55d84
	if (cr6.eq) goto loc_82E55D84;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82e55d84
	if (cr6.eq) goto loc_82E55D84;
	// bl 0x82e57160
	ctx.lr = 0x82E55BD0;
	sub_82E57160(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82e571b8
	ctx.lr = 0x82E55BE0;
	sub_82E571B8(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82e57280
	ctx.lr = 0x82E55BF0;
	sub_82E57280(ctx, base);
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// beq 0x82e55ce4
	if (cr0.eq) goto loc_82E55CE4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// bl 0x82e7bc08
	ctx.lr = 0x82E55C0C;
	sub_82E7BC08(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e55c28
	if (!cr0.eq) goto loc_82E55C28;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e7bc08
	ctx.lr = 0x82E55C20;
	sub_82E7BC08(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e55c2c
	if (cr0.eq) goto loc_82E55C2C;
loc_82E55C28:
	// li r27,1
	ctx.r27.s64 = 1;
loc_82E55C2C:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e55ca8
	if (cr0.eq) goto loc_82E55CA8;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
loc_82E55C3C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e7bbf0
	ctx.lr = 0x82E55C48;
	sub_82E7BBF0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822972d0
	ctx.lr = 0x82E55C58;
	sub_822972D0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82293ad0
	ctx.lr = 0x82E55C68;
	sub_82293AD0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82293ad0
	ctx.lr = 0x82E55C78;
	sub_82293AD0(ctx, base);
	// addi r11,r28,1
	ctx.r11.s64 = ctx.r28.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// cmplwi cr6,r31,20
	cr6.compare<uint32_t>(ctx.r31.u32, 20, xer);
	// blt cr6,0x82e55c3c
	if (cr6.lt) goto loc_82E55C3C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e7bbf0
	ctx.lr = 0x82E55C98;
	sub_82E7BBF0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,19
	ctx.r5.s64 = 19;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822972d0
	ctx.lr = 0x82E55CA8;
	sub_822972D0(ctx, base);
loc_82E55CA8:
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e7bc08
	ctx.lr = 0x82E55CB4;
	sub_82E7BC08(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e55ce4
	if (cr0.eq) goto loc_82E55CE4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e7bc00
	ctx.lr = 0x82E55CC8;
	sub_82E7BC00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822972e8
	ctx.lr = 0x82E55CD4;
	sub_822972E8(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82293ad0
	ctx.lr = 0x82E55CE4;
	sub_82293AD0(ctx, base);
loc_82E55CE4:
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e55d50
	if (cr0.eq) goto loc_82E55D50;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e7bc08
	ctx.lr = 0x82E55CF8;
	sub_82E7BC08(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e55d50
	if (cr0.eq) goto loc_82E55D50;
	// lwz r3,4(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e55d50
	if (cr6.eq) goto loc_82E55D50;
	// lbz r4,1454(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1454);
	// bl 0x82e7aeb0
	ctx.lr = 0x82E55D18;
	sub_82E7AEB0(ctx, base);
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// clrlwi r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,152(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 152);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E55D34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// beq cr6,0x82e55d50
	if (cr6.eq) goto loc_82E55D50;
	// stb r31,1454(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1454, ctx.r31.u8);
	// li r5,7
	ctx.r5.s64 = 7;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82293ad0
	ctx.lr = 0x82E55D50;
	sub_82293AD0(ctx, base);
loc_82E55D50:
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e55d84
	if (cr0.eq) goto loc_82E55D84;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e7bc08
	ctx.lr = 0x82E55D64;
	sub_82E7BC08(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e55d84
	if (cr0.eq) goto loc_82E55D84;
	// lhz r11,1446(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1446);
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// sth r11,1446(r29)
	PPC_STORE_U16(ctx.r29.u32 + 1446, ctx.r11.u16);
	// bl 0x82293ad0
	ctx.lr = 0x82E55D84;
	sub_82293AD0(ctx, base);
loc_82E55D84:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E55D8C"))) PPC_WEAK_FUNC(sub_82E55D8C);
PPC_FUNC_IMPL(__imp__sub_82E55D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E55D90"))) PPC_WEAK_FUNC(sub_82E55D90);
PPC_FUNC_IMPL(__imp__sub_82E55D90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82E55D98;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e55f64
	if (cr6.eq) goto loc_82E55F64;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82e55f64
	if (cr6.eq) goto loc_82E55F64;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e55f64
	if (cr6.eq) goto loc_82E55F64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x82e57260
	ctx.lr = 0x82E55DC8;
	sub_82E57260(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e55f64
	if (cr0.eq) goto loc_82E55F64;
	// lhz r11,2(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 2);
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// blt cr6,0x82e55f64
	if (cr6.lt) goto loc_82E55F64;
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82e55f64
	if (cr6.eq) goto loc_82E55F64;
	// lhz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82e55f64
	if (cr6.eq) goto loc_82E55F64;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r29,r1,80
	ctx.r29.s64 = ctx.r1.s64 + 80;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// lis r11,0
	ctx.r11.s64 = 0;
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// li r27,2
	ctx.r27.s64 = 2;
	// stw r3,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// ori r28,r11,65535
	ctx.r28.u64 = ctx.r11.u64 | 65535;
loc_82E55E1C:
	// lwz r5,0(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// li r30,2
	ctx.r30.s64 = 2;
loc_82E55E28:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// subfic r10,r5,0
	xer.ca = ctx.r5.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r5.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r10,r10,102
	ctx.r10.s64 = ctx.r10.s64 * 102;
	// add r10,r10,r26
	ctx.r10.u64 = ctx.r10.u64 + ctx.r26.u64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lbz r9,96(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 96);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82e55f4c
	if (cr0.eq) goto loc_82E55F4C;
	// subfic r9,r5,0
	xer.ca = ctx.r5.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r5.s64;
	// li r9,3
	ctx.r9.s64 = 3;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// and r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 & ctx.r11.u64;
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r9,r11,2
	ctx.r9.s64 = ctx.r11.s64 + 2;
	// subf r6,r11,r10
	ctx.r6.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82E55E8C:
	// lhz r8,0(r7)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r7.u32 + 0);
	// cmplwi cr6,r8,65535
	cr6.compare<uint32_t>(ctx.r8.u32, 65535, xer);
	// bne cr6,0x82e55ea0
	if (!cr6.eq) goto loc_82E55EA0;
	// sth r28,-2(r9)
	PPC_STORE_U16(ctx.r9.u32 + -2, ctx.r28.u16);
	// b 0x82e55ea4
	goto loc_82E55EA4;
loc_82E55EA0:
	// sth r8,-2(r9)
	PPC_STORE_U16(ctx.r9.u32 + -2, ctx.r8.u16);
loc_82E55EA4:
	// lhzx r8,r6,r9
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,65535
	cr6.compare<uint32_t>(ctx.r8.u32, 65535, xer);
	// bne cr6,0x82e55eb8
	if (!cr6.eq) goto loc_82E55EB8;
	// sth r28,0(r9)
	PPC_STORE_U16(ctx.r9.u32 + 0, ctx.r28.u16);
	// b 0x82e55ebc
	goto loc_82E55EBC;
loc_82E55EB8:
	// sth r8,0(r9)
	PPC_STORE_U16(ctx.r9.u32 + 0, ctx.r8.u16);
loc_82E55EBC:
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82e55e8c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E55E8C;
	// li r8,23
	ctx.r8.s64 = 23;
	// addi r9,r11,12
	ctx.r9.s64 = ctx.r11.s64 + 12;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82E55ED4:
	// lhzx r8,r9,r6
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r6.u32);
	// sth r8,0(r9)
	PPC_STORE_U16(ctx.r9.u32 + 0, ctx.r8.u16);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// bdnz 0x82e55ed4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E55ED4;
	// li r8,35
	ctx.r8.s64 = 35;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r7,r10,58
	ctx.r7.s64 = ctx.r10.s64 + 58;
	// addi r6,r11,58
	ctx.r6.s64 = ctx.r11.s64 + 58;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82E55EF8:
	// lbzx r8,r7,r9
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
	// stbx r8,r6,r9
	PPC_STORE_U8(ctx.r6.u32 + ctx.r9.u32, ctx.r8.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x82e55ef8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E55EF8;
	// li r8,3
	ctx.r8.s64 = 3;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r7,r10,93
	ctx.r7.s64 = ctx.r10.s64 + 93;
	// addi r6,r11,93
	ctx.r6.s64 = ctx.r11.s64 + 93;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82E55F1C:
	// lbzx r8,r7,r9
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
	// stbx r8,r6,r9
	PPC_STORE_U8(ctx.r6.u32 + ctx.r9.u32, ctx.r8.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x82e55f1c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E55F1C;
	// lbz r9,96(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 96);
	// stb r9,96(r11)
	PPC_STORE_U8(ctx.r11.u32 + 96, ctx.r9.u8);
	// lbz r9,97(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 97);
	// stb r9,97(r11)
	PPC_STORE_U8(ctx.r11.u32 + 97, ctx.r9.u8);
	// lhz r9,98(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + 98);
	// sth r9,98(r11)
	PPC_STORE_U16(ctx.r11.u32 + 98, ctx.r9.u16);
	// lbz r10,100(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 100);
	// stb r10,100(r11)
	PPC_STORE_U8(ctx.r11.u32 + 100, ctx.r10.u8);
loc_82E55F4C:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// bne 0x82e55e28
	if (!cr0.eq) goto loc_82E55E28;
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x82e55e1c
	if (!cr0.eq) goto loc_82E55E1C;
loc_82E55F64:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E55F6C"))) PPC_WEAK_FUNC(sub_82E55F6C);
PPC_FUNC_IMPL(__imp__sub_82E55F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E55F70"))) PPC_WEAK_FUNC(sub_82E55F70);
PPC_FUNC_IMPL(__imp__sub_82E55F70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E55F78;
	__savegprlr_28(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r31,r7
	ctx.r31.u64 = ctx.r7.u64;
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82e560c8
	if (cr6.eq) goto loc_82E560C8;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82e560c8
	if (cr6.eq) goto loc_82E560C8;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e560c8
	if (cr6.eq) goto loc_82E560C8;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82e7bc08
	ctx.lr = 0x82E55FB4;
	sub_82E7BC08(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e560c8
	if (cr0.eq) goto loc_82E560C8;
	// lhz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82e560c8
	if (cr6.eq) goto loc_82E560C8;
	// lhz r11,120(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82e560c8
	if (cr6.eq) goto loc_82E560C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,122(r29)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r29.u32 + 122);
	// bl 0x82293958
	ctx.lr = 0x82E55FE4;
	sub_82293958(ctx, base);
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82293ad0
	ctx.lr = 0x82E55FF4;
	sub_82293AD0(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_82E55FF8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822939a0
	ctx.lr = 0x82E56004;
	sub_822939A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// li r5,17
	ctx.r5.s64 = 17;
	// bl 0x82a12c20
	ctx.lr = 0x82E56014;
	sub_82A12C20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82e7bc20
	ctx.lr = 0x82E56020;
	sub_82E7BC20(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// li r5,17
	ctx.r5.s64 = 17;
	// bl 0x82a12c20
	ctx.lr = 0x82E56030;
	sub_82A12C20(ctx, base);
	// lbz r11,176(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 176);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e5605c
	if (cr0.eq) goto loc_82E5605C;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x82E5604C;
	sub_82A12C20(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82297b50
	ctx.lr = 0x82E56058;
	sub_82297B50(ctx, base);
	// b 0x82e56064
	goto loc_82E56064;
loc_82E5605C:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82297b10
	ctx.lr = 0x82E56064;
	sub_82297B10(ctx, base);
loc_82E56064:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82293990
	ctx.lr = 0x82E56074;
	sub_82293990(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,7
	cr6.compare<uint32_t>(ctx.r30.u32, 7, xer);
	// blt cr6,0x82e55ff8
	if (cr6.lt) goto loc_82E55FF8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82e7bc98
	ctx.lr = 0x82E56088;
	sub_82E7BC98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x82E56098;
	sub_82A12C20(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822939e8
	ctx.lr = 0x82E560A4;
	sub_822939E8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82e7bc98
	ctx.lr = 0x82E560AC;
	sub_82E7BC98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x82E560BC;
	sub_82A12C20(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82293a10
	ctx.lr = 0x82E560C8;
	sub_82293A10(ctx, base);
loc_82E560C8:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E560D0"))) PPC_WEAK_FUNC(sub_82E560D0);
PPC_FUNC_IMPL(__imp__sub_82E560D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E560D8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e56164
	if (cr6.eq) goto loc_82E56164;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82e56164
	if (cr6.eq) goto loc_82E56164;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r5,97
	ctx.r5.s64 = 97;
	// addi r27,r11,30968
	ctx.r27.s64 = ctx.r11.s64 + 30968;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82E56114;
	sub_82A0FBE0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// li r5,96
	ctx.r5.s64 = 96;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82E56124;
	sub_82A12C20(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r5,96
	ctx.r5.s64 = 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82E56134;
	sub_82A12C20(ctx, base);
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e56150
	if (cr0.eq) goto loc_82E56150;
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// li r6,1
	ctx.r6.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e56154
	if (!cr0.eq) goto loc_82E56154;
loc_82E56150:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82E56154:
	// li r5,10
	ctx.r5.s64 = 10;
	// lwz r3,12(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// clrlwi r4,r28,16
	ctx.r4.u64 = ctx.r28.u32 & 0xFFFF;
	// bl 0x8227ff38
	ctx.lr = 0x82E56164;
	sub_8227FF38(ctx, base);
loc_82E56164:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5616C"))) PPC_WEAK_FUNC(sub_82E5616C);
PPC_FUNC_IMPL(__imp__sub_82E5616C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E56170"))) PPC_WEAK_FUNC(sub_82E56170);
PPC_FUNC_IMPL(__imp__sub_82E56170) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82E56178;
	__savegprlr_14(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// mr r21,r4
	ctx.r21.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x8227c808
	ctx.lr = 0x82E5618C;
	sub_8227C808(ctx, base);
	// mr r14,r3
	ctx.r14.u64 = ctx.r3.u64;
	// bl 0x82284fb8
	ctx.lr = 0x82E56194;
	sub_82284FB8(ctx, base);
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// bl 0x82291418
	ctx.lr = 0x82E5619C;
	sub_82291418(ctx, base);
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(ctx.r21.u32, 0, xer);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// bne cr6,0x82e561b0
	if (!cr6.eq) goto loc_82E561B0;
loc_82E561A8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e564b4
	goto loc_82E564B4;
loc_82E561B0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e561a8
	if (cr6.eq) goto loc_82E561A8;
	// cmplwi cr6,r14,0
	cr6.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq cr6,0x82e561a8
	if (cr6.eq) goto loc_82E561A8;
	// cmplwi cr6,r17,0
	cr6.compare<uint32_t>(ctx.r17.u32, 0, xer);
	// beq cr6,0x82e561a8
	if (cr6.eq) goto loc_82E561A8;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e561a8
	if (cr6.eq) goto loc_82E561A8;
	// lwz r11,40(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 40);
	// li r19,0
	ctx.r19.s64 = 0;
	// addis r20,r31,42
	ctx.r20.s64 = ctx.r31.s64 + 2752512;
	// mr r16,r19
	ctx.r16.u64 = ctx.r19.u64;
	// addi r20,r20,19968
	ctx.r20.s64 = ctx.r20.s64 + 19968;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x82e564b0
	if (!cr6.gt) goto loc_82E564B0;
loc_82E561EC:
	// lhz r31,0(r20)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r20.u32 + 0);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8227cd78
	ctx.lr = 0x82E561FC;
	sub_8227CD78(ctx, base);
	// mr r18,r31
	ctx.r18.u64 = ctx.r31.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,65535
	cr6.compare<uint32_t>(ctx.r31.u32, 65535, xer);
	// beq cr6,0x82e5649c
	if (cr6.eq) goto loc_82E5649C;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e5649c
	if (cr6.eq) goto loc_82E5649C;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x822859b0
	ctx.lr = 0x82E56228;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e5624c
	if (!cr0.eq) goto loc_82E5624C;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,34
	ctx.r4.s64 = 34;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x822859b0
	ctx.lr = 0x82E56244;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5649c
	if (cr0.eq) goto loc_82E5649C;
loc_82E5624C:
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// beq cr6,0x82e5625c
	if (cr6.eq) goto loc_82E5625C;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82e56390
	if (!cr6.eq) goto loc_82E56390;
loc_82E5625C:
	// stw r19,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r19.u32);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// stw r19,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r19.u32);
	// bne cr6,0x82e56274
	if (!cr6.eq) goto loc_82E56274;
	// li r5,34
	ctx.r5.s64 = 34;
	// b 0x82e56280
	goto loc_82E56280;
loc_82E56274:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82e5628c
	if (!cr6.eq) goto loc_82E5628C;
	// li r5,33
	ctx.r5.s64 = 33;
loc_82E56280:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82285af0
	ctx.lr = 0x82E5628C;
	sub_82285AF0(ctx, base);
loc_82E5628C:
	// addi r23,r20,4
	ctx.r23.s64 = ctx.r20.s64 + 4;
	// li r22,32
	ctx.r22.s64 = 32;
loc_82E56294:
	// lwz r26,0(r23)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x82280f98
	ctx.lr = 0x82E562A4;
	sub_82280F98(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82e56384
	if (cr6.eq) goto loc_82E56384;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e56384
	if (cr6.eq) goto loc_82E56384;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e56384
	if (cr6.eq) goto loc_82E56384;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82291d68
	ctx.lr = 0x82E562D0;
	sub_82291D68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e56384
	if (cr0.eq) goto loc_82E56384;
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// mr r25,r19
	ctx.r25.u64 = ctx.r19.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e56384
	if (cr6.eq) goto loc_82E56384;
	// mr r27,r19
	ctx.r27.u64 = ctx.r19.u64;
loc_82E562EC:
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// mr r28,r19
	ctx.r28.u64 = ctx.r19.u64;
	// lhzx r31,r27,r11
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r27.u32 + ctx.r11.u32);
	// cmplwi cr6,r31,65535
	cr6.compare<uint32_t>(ctx.r31.u32, 65535, xer);
	// beq cr6,0x82e56370
	if (cr6.eq) goto loc_82E56370;
	// mr r29,r19
	ctx.r29.u64 = ctx.r19.u64;
loc_82E56304:
	// clrlwi r30,r29,24
	ctx.r30.u64 = ctx.r29.u32 & 0xFF;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82281d68
	ctx.lr = 0x82E56318;
	sub_82281D68(ctx, base);
	// cmplw cr6,r26,r3
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r3.u32, xer);
	// beq cr6,0x82e56330
	if (cr6.eq) goto loc_82E56330;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplwi cr6,r29,32
	cr6.compare<uint32_t>(ctx.r29.u32, 32, xer);
	// blt cr6,0x82e56304
	if (cr6.lt) goto loc_82E56304;
	// b 0x82e56368
	goto loc_82E56368;
loc_82E56330:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82281e98
	ctx.lr = 0x82E56344;
	sub_82281E98(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r24,120
	ctx.r3.s64 = ctx.r24.s64 + 120;
	// bl 0x82278cb8
	ctx.lr = 0x82E56350;
	sub_82278CB8(ctx, base);
	// clrlwi r6,r3,24
	ctx.r6.u64 = ctx.r3.u32 & 0xFF;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82282138
	ctx.lr = 0x82E56364;
	sub_82282138(ctx, base);
	// li r28,1
	ctx.r28.s64 = 1;
loc_82E56368:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e56384
	if (!cr0.eq) goto loc_82E56384;
loc_82E56370:
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r27,r27,2
	ctx.r27.s64 = ctx.r27.s64 + 2;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// blt cr6,0x82e562ec
	if (cr6.lt) goto loc_82E562EC;
loc_82E56384:
	// addic. r22,r22,-1
	xer.ca = ctx.r22.u32 > 0;
	ctx.r22.s64 = ctx.r22.s64 + -1;
	cr0.compare<int32_t>(ctx.r22.s32, 0, xer);
	// addi r23,r23,4
	ctx.r23.s64 = ctx.r23.s64 + 4;
	// bne 0x82e56294
	if (!cr0.eq) goto loc_82E56294;
loc_82E56390:
	// addis r30,r21,56
	ctx.r30.s64 = ctx.r21.s64 + 3670016;
	// li r23,480
	ctx.r23.s64 = 480;
	// addi r30,r30,15144
	ctx.r30.s64 = ctx.r30.s64 + 15144;
	// subf r24,r30,r20
	ctx.r24.s64 = ctx.r20.s64 - ctx.r30.s64;
loc_82E563A0:
	// lhz r26,0(r30)
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// mr r25,r26
	ctx.r25.u64 = ctx.r26.u64;
	// cmplw cr6,r18,r26
	cr6.compare<uint32_t>(ctx.r18.u32, ctx.r26.u32, xer);
	// bne cr6,0x82e5648c
	if (!cr6.eq) goto loc_82E5648C;
	// mr r27,r19
	ctx.r27.u64 = ctx.r19.u64;
	// addi r29,r30,4
	ctx.r29.s64 = ctx.r30.s64 + 4;
loc_82E563B8:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82280f98
	ctx.lr = 0x82E563C4;
	sub_82280F98(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e563e0
	if (cr0.eq) goto loc_82E563E0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r3,120
	ctx.r3.s64 = ctx.r3.s64 + 120;
	// bl 0x82278cb8
	ctx.lr = 0x82E563D8;
	sub_82278CB8(ctx, base);
	// add r11,r27,r30
	ctx.r11.u64 = ctx.r27.u64 + ctx.r30.u64;
	// stb r3,132(r11)
	PPC_STORE_U8(ctx.r11.u32 + 132, ctx.r3.u8);
loc_82E563E0:
	// stw r19,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r19.u32);
	// lwzx r31,r24,r29
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r24.u32 + ctx.r29.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e5647c
	if (cr6.eq) goto loc_82E5647C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82280f98
	ctx.lr = 0x82E563FC;
	sub_82280F98(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82e5647c
	if (cr0.eq) goto loc_82E5647C;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5647c
	if (cr6.eq) goto loc_82E5647C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82291d68
	ctx.lr = 0x82E5641C;
	sub_82291D68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5647c
	if (cr0.eq) goto loc_82E5647C;
	// addi r11,r27,132
	ctx.r11.s64 = ctx.r27.s64 + 132;
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// lbzx r10,r11,r20
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r20.u32);
	// stbx r10,r11,r30
	PPC_STORE_U8(ctx.r11.u32 + ctx.r30.u32, ctx.r10.u8);
	// bl 0x822859b0
	ctx.lr = 0x82E56448;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5647c
	if (cr0.eq) goto loc_82E5647C;
	// lwz r11,216(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 216);
	// rlwinm r11,r11,13,19,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1FFF;
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, xer);
	// beq cr6,0x82e5647c
	if (cr6.eq) goto loc_82E5647C;
	// lwz r11,216(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 216);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,106
	ctx.r4.s64 = 106;
	// rlwimi r11,r25,19,0,12
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r25.u32, 19) & 0xFFF80000) | (ctx.r11.u64 & 0xFFFFFFFF0007FFFF);
	// addi r3,r28,120
	ctx.r3.s64 = ctx.r28.s64 + 120;
	// stw r11,216(r28)
	PPC_STORE_U32(ctx.r28.u32 + 216, ctx.r11.u32);
	// bl 0x822786c0
	ctx.lr = 0x82E5647C;
	sub_822786C0(ctx, base);
loc_82E5647C:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpwi cr6,r27,32
	cr6.compare<int32_t>(ctx.r27.s32, 32, xer);
	// blt cr6,0x82e563b8
	if (cr6.lt) goto loc_82E563B8;
loc_82E5648C:
	// addic. r23,r23,-1
	xer.ca = ctx.r23.u32 > 0;
	ctx.r23.s64 = ctx.r23.s64 + -1;
	cr0.compare<int32_t>(ctx.r23.s32, 0, xer);
	// addi r30,r30,164
	ctx.r30.s64 = ctx.r30.s64 + 164;
	// addi r24,r24,-164
	ctx.r24.s64 = ctx.r24.s64 + -164;
	// bne 0x82e563a0
	if (!cr0.eq) goto loc_82E563A0;
loc_82E5649C:
	// lwz r11,40(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 40);
	// addi r16,r16,1
	ctx.r16.s64 = ctx.r16.s64 + 1;
	// addi r20,r20,164
	ctx.r20.s64 = ctx.r20.s64 + 164;
	// cmplw cr6,r16,r11
	cr6.compare<uint32_t>(ctx.r16.u32, ctx.r11.u32, xer);
	// blt cr6,0x82e561ec
	if (cr6.lt) goto loc_82E561EC;
loc_82E564B0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82E564B4:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E564BC"))) PPC_WEAK_FUNC(sub_82E564BC);
PPC_FUNC_IMPL(__imp__sub_82E564BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E564C0"))) PPC_WEAK_FUNC(sub_82E564C0);
PPC_FUNC_IMPL(__imp__sub_82E564C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E564C8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e56574
	if (cr6.eq) goto loc_82E56574;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e56574
	if (cr6.eq) goto loc_82E56574;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e56574
	if (cr6.eq) goto loc_82E56574;
	// addis r30,r4,81
	ctx.r30.s64 = ctx.r4.s64 + 5308416;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r30,4904
	ctx.r30.s64 = ctx.r30.s64 + 4904;
loc_82E564FC:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// bl 0x82e7af28
	ctx.lr = 0x82E56508;
	sub_82E7AF28(ctx, base);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// clrlwi r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,148(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E56524;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// beq cr6,0x82e56564
	if (cr6.eq) goto loc_82E56564;
	// lwz r11,52(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 52);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bge cr6,0x82e56564
	if (!cr6.lt) goto loc_82E56564;
	// mulli r11,r31,194
	ctx.r11.s64 = ctx.r31.s64 * 194;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addis r11,r11,78
	ctx.r11.s64 = ctx.r11.s64 + 5111808;
	// addi r11,r11,5672
	ctx.r11.s64 = ctx.r11.s64 + 5672;
	// addi r31,r11,97
	ctx.r31.s64 = ctx.r11.s64 + 97;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82297ea8
	ctx.lr = 0x82E56558;
	sub_82297EA8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82297e98
	ctx.lr = 0x82E56564;
	sub_82297E98(ctx, base);
loc_82E56564:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,194
	ctx.r30.s64 = ctx.r30.s64 + 194;
	// cmplwi cr6,r29,89
	cr6.compare<uint32_t>(ctx.r29.u32, 89, xer);
	// blt cr6,0x82e564fc
	if (cr6.lt) goto loc_82E564FC;
loc_82E56574:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5657C"))) PPC_WEAK_FUNC(sub_82E5657C);
PPC_FUNC_IMPL(__imp__sub_82E5657C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E56580"))) PPC_WEAK_FUNC(sub_82E56580);
PPC_FUNC_IMPL(__imp__sub_82E56580) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x82E56588;
	__savegprlr_15(ctx, base);
	// stwu r1,-608(r1)
	ea = -608 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e5670c
	if (cr6.eq) goto loc_82E5670C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e5670c
	if (cr6.eq) goto loc_82E5670C;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5670c
	if (cr6.eq) goto loc_82E5670C;
	// addi r11,r1,276
	ctx.r11.s64 = ctx.r1.s64 + 276;
	// addis r31,r5,78
	ctx.r31.s64 = ctx.r5.s64 + 5111808;
	// subf r11,r5,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r5.s64;
	// li r27,0
	ctx.r27.s64 = 0;
	// addis r30,r11,-78
	ctx.r30.s64 = ctx.r11.s64 + -5111808;
	// addi r31,r31,19547
	ctx.r31.s64 = ctx.r31.s64 + 19547;
	// addi r30,r30,-19644
	ctx.r30.s64 = ctx.r30.s64 + -19644;
loc_82E565C8:
	// lbz r11,-99(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + -99);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e566f8
	if (cr0.eq) goto loc_82E566F8;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82281098
	ctx.lr = 0x82E565E0;
	sub_82281098(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,372
	ctx.r5.s64 = 372;
	// bl 0x82a12c20
	ctx.lr = 0x82E565F0;
	sub_82A12C20(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822868d8
	ctx.lr = 0x82E565F8;
	sub_822868D8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82286850
	ctx.lr = 0x82E56604;
	sub_82286850(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// addi r3,r1,82
	ctx.r3.s64 = ctx.r1.s64 + 82;
	// bl 0x82297ea8
	ctx.lr = 0x82E56618;
	sub_82297EA8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,82
	ctx.r3.s64 = ctx.r1.s64 + 82;
	// bl 0x82297e98
	ctx.lr = 0x82E56624;
	sub_82297E98(ctx, base);
	// li r9,4
	ctx.r9.s64 = 4;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r8,r31,245
	ctx.r8.s64 = ctx.r31.s64 + 245;
	// addi r11,r31,133
	ctx.r11.s64 = ctx.r31.s64 + 133;
	// addi r7,r30,-16
	ctx.r7.s64 = ctx.r30.s64 + -16;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// addi r6,r30,16
	ctx.r6.s64 = ctx.r30.s64 + 16;
	// addi r9,r30,32
	ctx.r9.s64 = ctx.r30.s64 + 32;
	// addi r5,r30,48
	ctx.r5.s64 = ctx.r30.s64 + 48;
	// addi r4,r30,64
	ctx.r4.s64 = ctx.r30.s64 + 64;
	// addi r3,r30,80
	ctx.r3.s64 = ctx.r30.s64 + 80;
	// addi r29,r30,96
	ctx.r29.s64 = ctx.r30.s64 + 96;
	// addi r28,r30,116
	ctx.r28.s64 = ctx.r30.s64 + 116;
	// lwz r25,97(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 97);
	// lwz r24,101(r31)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r31.u32 + 101);
	// lwz r23,105(r31)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r31.u32 + 105);
	// lwz r22,109(r31)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r31.u32 + 109);
	// lwz r21,265(r31)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r31.u32 + 265);
	// lhz r20,269(r31)
	ctx.r20.u64 = PPC_LOAD_U16(ctx.r31.u32 + 269);
	// stw r25,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r25.u32);
	// stw r24,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r24.u32);
	// stw r23,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, ctx.r23.u32);
	// stw r22,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r22.u32);
	// stw r21,444(r1)
	PPC_STORE_U32(ctx.r1.u32 + 444, ctx.r21.u32);
	// sth r20,448(r1)
	PPC_STORE_U16(ctx.r1.u32 + 448, ctx.r20.u16);
loc_82E56688:
	// lwz r25,-16(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16);
	// addi r24,r1,424
	ctx.r24.s64 = ctx.r1.s64 + 424;
	// lwz r23,0(r11)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r22,16(r11)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r21,32(r11)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// lwz r20,48(r11)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// lwz r19,64(r11)
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r18,80(r11)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// lwz r17,96(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// lwz r16,116(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lbzx r15,r8,r10
	ctx.r15.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r10.u32);
	// stwx r25,r11,r7
	PPC_STORE_U32(ctx.r11.u32 + ctx.r7.u32, ctx.r25.u32);
	// stwx r23,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r23.u32);
	// stwx r22,r11,r6
	PPC_STORE_U32(ctx.r11.u32 + ctx.r6.u32, ctx.r22.u32);
	// stwx r21,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r21.u32);
	// stwx r20,r11,r5
	PPC_STORE_U32(ctx.r11.u32 + ctx.r5.u32, ctx.r20.u32);
	// stwx r19,r11,r4
	PPC_STORE_U32(ctx.r11.u32 + ctx.r4.u32, ctx.r19.u32);
	// stwx r18,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r18.u32);
	// stwx r17,r11,r29
	PPC_STORE_U32(ctx.r11.u32 + ctx.r29.u32, ctx.r17.u32);
	// stwx r16,r11,r28
	PPC_STORE_U32(ctx.r11.u32 + ctx.r28.u32, ctx.r16.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stbx r15,r10,r24
	PPC_STORE_U8(ctx.r10.u32 + ctx.r24.u32, ctx.r15.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82e56688
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E56688;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822810b0
	ctx.lr = 0x82E566F8;
	sub_822810B0(ctx, base);
loc_82E566F8:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r30,r30,-372
	ctx.r30.s64 = ctx.r30.s64 + -372;
	// addi r31,r31,372
	ctx.r31.s64 = ctx.r31.s64 + 372;
	// cmplwi cr6,r27,20
	cr6.compare<uint32_t>(ctx.r27.u32, 20, xer);
	// blt cr6,0x82e565c8
	if (cr6.lt) goto loc_82E565C8;
loc_82E5670C:
	// addi r1,r1,608
	ctx.r1.s64 = ctx.r1.s64 + 608;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E56714"))) PPC_WEAK_FUNC(sub_82E56714);
PPC_FUNC_IMPL(__imp__sub_82E56714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E56718"))) PPC_WEAK_FUNC(sub_82E56718);
PPC_FUNC_IMPL(__imp__sub_82E56718) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82E56720;
	__savegprlr_24(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e56928
	if (cr6.eq) goto loc_82E56928;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e56928
	if (cr6.eq) goto loc_82E56928;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e56928
	if (cr6.eq) goto loc_82E56928;
	// addis r31,r4,81
	ctx.r31.s64 = ctx.r4.s64 + 5308416;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r31,r31,22170
	ctx.r31.s64 = ctx.r31.s64 + 22170;
	// addi r25,r3,176
	ctx.r25.s64 = ctx.r3.s64 + 176;
	// addi r26,r3,72
	ctx.r26.s64 = ctx.r3.s64 + 72;
loc_82E5675C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822824c8
	ctx.lr = 0x82E56764;
	sub_822824C8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82282528
	ctx.lr = 0x82E56778;
	sub_82282528(ctx, base);
	// stbx r3,r25,r27
	PPC_STORE_U8(ctx.r25.u32 + ctx.r27.u32, ctx.r3.u8);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// bl 0x82e7afa0
	ctx.lr = 0x82E56788;
	sub_82E7AFA0(ctx, base);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi r30,r3,24
	ctx.r30.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,164(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 164);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E567A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// beq cr6,0x82e56914
	if (cr6.eq) goto loc_82E56914;
	// lwz r11,60(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 60);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bge cr6,0x82e56914
	if (!cr6.lt) goto loc_82E56914;
	// mulli r11,r30,196
	ctx.r11.s64 = ctx.r30.s64 * 196;
	// add r11,r11,r24
	ctx.r11.u64 = ctx.r11.u64 + ctx.r24.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addis r30,r11,78
	ctx.r30.s64 = ctx.r11.s64 + 5111808;
	// addi r30,r30,26888
	ctx.r30.s64 = ctx.r30.s64 + 26888;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e7bc30
	ctx.lr = 0x82E567D4;
	sub_82E7BC30(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e567fc
	if (!cr6.eq) goto loc_82E567FC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822824a8
	ctx.lr = 0x82E567F0;
	sub_822824A8(ctx, base);
	// addi r4,r30,76
	ctx.r4.s64 = ctx.r30.s64 + 76;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822824b0
	ctx.lr = 0x82E567FC;
	sub_822824B0(ctx, base);
loc_82E567FC:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82282560
	ctx.lr = 0x82E5680C;
	sub_82282560(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e7bc30
	ctx.lr = 0x82E56818;
	sub_82E7BC30(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e5684c
	if (!cr6.eq) goto loc_82E5684C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e7bc98
	ctx.lr = 0x82E56830;
	sub_82E7BC98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x82E56840;
	sub_82A12C20(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822824d0
	ctx.lr = 0x82E5684C;
	sub_822824D0(ctx, base);
loc_82E5684C:
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82282560
	ctx.lr = 0x82E5685C;
	sub_82282560(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e7bc30
	ctx.lr = 0x82E56868;
	sub_82E7BC30(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e5689c
	if (!cr6.eq) goto loc_82E5689C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e7bc98
	ctx.lr = 0x82E56880;
	sub_82E7BC98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x82E56890;
	sub_82A12C20(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822824e0
	ctx.lr = 0x82E5689C;
	sub_822824E0(ctx, base);
loc_82E5689C:
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82282560
	ctx.lr = 0x82E568AC;
	sub_82282560(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e7bc30
	ctx.lr = 0x82E568B8;
	sub_82E7BC30(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e568d4
	if (!cr6.eq) goto loc_82E568D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,152(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 152);
	// bl 0x822824c0
	ctx.lr = 0x82E568D4;
	sub_822824C0(ctx, base);
loc_82E568D4:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82282560
	ctx.lr = 0x82E568E4;
	sub_82282560(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,186(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 186);
	// bl 0x822824f0
	ctx.lr = 0x82E568F0;
	sub_822824F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,187(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 187);
	// bl 0x82282518
	ctx.lr = 0x82E568FC;
	sub_82282518(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,188(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 188);
	// bl 0x82282520
	ctx.lr = 0x82E56908;
	sub_82282520(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,190(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 190);
	// bl 0x822824f8
	ctx.lr = 0x82E56914;
	sub_822824F8(ctx, base);
loc_82E56914:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r31,r31,196
	ctx.r31.s64 = ctx.r31.s64 + 196;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// cmplwi cr6,r27,26
	cr6.compare<uint32_t>(ctx.r27.u32, 26, xer);
	// blt cr6,0x82e5675c
	if (cr6.lt) goto loc_82E5675C;
loc_82E56928:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E56930"))) PPC_WEAK_FUNC(sub_82E56930);
PPC_FUNC_IMPL(__imp__sub_82E56930) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E56938;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e569d8
	if (cr6.eq) goto loc_82E569D8;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e569d8
	if (cr6.eq) goto loc_82E569D8;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e569d8
	if (cr6.eq) goto loc_82E569D8;
	// addis r29,r4,81
	ctx.r29.s64 = ctx.r4.s64 + 5308416;
	// addis r28,r5,78
	ctx.r28.s64 = ctx.r5.s64 + 5111808;
	// addi r29,r29,27266
	ctx.r29.s64 = ctx.r29.s64 + 27266;
	// addi r28,r28,31004
	ctx.r28.s64 = ctx.r28.s64 + 31004;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_82E56978:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,4(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// bl 0x82e7b018
	ctx.lr = 0x82E56984;
	sub_82E7B018(ctx, base);
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,180(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 180);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E569A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// beq cr6,0x82e569c4
	if (cr6.eq) goto loc_82E569C4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82e7bca8
	ctx.lr = 0x82E569B4;
	sub_82E7BCA8(ctx, base);
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82282808
	ctx.lr = 0x82E569C4;
	sub_82282808(ctx, base);
loc_82E569C4:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(ctx.r31.u32, 4, xer);
	// blt cr6,0x82e56978
	if (cr6.lt) goto loc_82E56978;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_82E569D8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E569E0"))) PPC_WEAK_FUNC(sub_82E569E0);
PPC_FUNC_IMPL(__imp__sub_82E569E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E569E8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e56a90
	if (cr6.eq) goto loc_82E56A90;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e56a90
	if (cr6.eq) goto loc_82E56A90;
	// lwz r11,64(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// addis r29,r4,82
	ctx.r29.s64 = ctx.r4.s64 + 5373952;
	// addis r28,r5,78
	ctx.r28.s64 = ctx.r5.s64 + 5111808;
	// addi r29,r29,6080
	ctx.r29.s64 = ctx.r29.s64 + 6080;
	// addi r28,r28,31008
	ctx.r28.s64 = ctx.r28.s64 + 31008;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x82e56a90
	if (!cr6.gt) goto loc_82E56A90;
loc_82E56A20:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82e7bcb0
	ctx.lr = 0x82E56A2C;
	sub_82E7BCB0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e56a80
	if (cr0.eq) goto loc_82E56A80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82e7bce8
	ctx.lr = 0x82E56A40;
	sub_82E7BCE8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82284c28
	ctx.lr = 0x82E56A50;
	sub_82284C28(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82e56a80
	if (cr6.eq) goto loc_82E56A80;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e56a80
	if (cr6.eq) goto loc_82E56A80;
	// lis r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// ori r5,r5,49152
	ctx.r5.u64 = ctx.r5.u64 | 49152;
	// bl 0x82a12c20
	ctx.lr = 0x82E56A70;
	sub_82A12C20(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82284eb0
	ctx.lr = 0x82E56A80;
	sub_82284EB0(ctx, base);
loc_82E56A80:
	// lwz r11,64(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 64);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// blt cr6,0x82e56a20
	if (cr6.lt) goto loc_82E56A20;
loc_82E56A90:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E56A98"))) PPC_WEAK_FUNC(sub_82E56A98);
PPC_FUNC_IMPL(__imp__sub_82E56A98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r11,r4,-29
	ctx.r11.s64 = ctx.r4.s64 + -29;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x82e56b34
	if (cr6.gt) goto loc_82E56B34;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82e56ad8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E56AD8;
	// bdzf 4*cr6+eq,0x82e56ae4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E56AE4;
	// bdzf 4*cr6+eq,0x82e56af0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E56AF0;
	// bdzf 4*cr6+eq,0x82e56afc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E56AFC;
	// bdzf 4*cr6+eq,0x82e56b04
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E56B04;
	// bdzf 4*cr6+eq,0x82e56b10
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E56B10;
	// bdzf 4*cr6+eq,0x82e56b1c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E56B1C;
	// bne cr6,0x82e56b28
	if (!cr6.eq) goto loc_82E56B28;
	// lis r3,2
	ctx.r3.s64 = 131072;
	// ori r3,r3,68
	ctx.r3.u64 = ctx.r3.u64 | 68;
	// blr 
	return;
loc_82E56AD8:
	// lis r3,4
	ctx.r3.s64 = 262144;
	// ori r3,r3,3
	ctx.r3.u64 = ctx.r3.u64 | 3;
	// blr 
	return;
loc_82E56AE4:
	// lis r3,3
	ctx.r3.s64 = 196608;
	// ori r3,r3,1
	ctx.r3.u64 = ctx.r3.u64 | 1;
	// blr 
	return;
loc_82E56AF0:
	// lis r3,2
	ctx.r3.s64 = 131072;
	// ori r3,r3,43873
	ctx.r3.u64 = ctx.r3.u64 | 43873;
	// blr 
	return;
loc_82E56AFC:
	// li r3,22009
	ctx.r3.s64 = 22009;
	// blr 
	return;
loc_82E56B04:
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,22009
	ctx.r3.u64 = ctx.r3.u64 | 22009;
	// blr 
	return;
loc_82E56B10:
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,22041
	ctx.r3.u64 = ctx.r3.u64 | 22041;
	// blr 
	return;
loc_82E56B1C:
	// lis r3,5
	ctx.r3.s64 = 327680;
	// ori r3,r3,22049
	ctx.r3.u64 = ctx.r3.u64 | 22049;
	// blr 
	return;
loc_82E56B28:
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,145
	ctx.r3.u64 = ctx.r3.u64 | 145;
	// blr 
	return;
loc_82E56B34:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E56B3C"))) PPC_WEAK_FUNC(sub_82E56B3C);
PPC_FUNC_IMPL(__imp__sub_82E56B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E56B40"))) PPC_WEAK_FUNC(sub_82E56B40);
PPC_FUNC_IMPL(__imp__sub_82E56B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// stw r5,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r5.u32);
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r9,4(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// b 0x82e56b84
	goto loc_82E56B84;
loc_82E56B5C:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// lwz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r8,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r8.u32);
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// stw r8,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r8.u32);
	// lwz r8,12(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// stw r8,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r8.u32);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
loc_82E56B84:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82e56b5c
	if (!cr6.eq) goto loc_82E56B5C;
	// lwz r9,4(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82e56bac
	if (cr6.eq) goto loc_82E56BAC;
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
loc_82E56BA0:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82e56ba0
	if (!cr6.eq) goto loc_82E56BA0;
loc_82E56BAC:
	// stw r11,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E56BB4"))) PPC_WEAK_FUNC(sub_82E56BB4);
PPC_FUNC_IMPL(__imp__sub_82E56BB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E56BB8"))) PPC_WEAK_FUNC(sub_82E56BB8);
PPC_FUNC_IMPL(__imp__sub_82E56BB8) {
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
	// bl 0x82e58bf0
	ctx.lr = 0x82E56BD0;
	sub_82E58BF0(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-31616
	ctx.r10.s64 = ctx.r10.s64 + -31616;
	// stw r11,204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 204, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r11.u32);
	// stw r11,212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 212, ctx.r11.u32);
	// stw r11,216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 216, ctx.r11.u32);
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// stw r11,236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 236, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82E56C1C"))) PPC_WEAK_FUNC(sub_82E56C1C);
PPC_FUNC_IMPL(__imp__sub_82E56C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E56C20"))) PPC_WEAK_FUNC(sub_82E56C20);
PPC_FUNC_IMPL(__imp__sub_82E56C20) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r3,24
	ctx.r3.s64 = ctx.r3.s64 + 24;
	// addi r11,r11,-31808
	ctx.r11.s64 = ctx.r11.s64 + -31808;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82fc0218
	ctx.lr = 0x82E56C50;
	sub_82FC0218(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e56c60
	if (cr0.eq) goto loc_82E56C60;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E56C60;
	sub_821B0060(ctx, base);
loc_82E56C60:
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

__attribute__((alias("__imp__sub_82E56C7C"))) PPC_WEAK_FUNC(sub_82E56C7C);
PPC_FUNC_IMPL(__imp__sub_82E56C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E56C80"))) PPC_WEAK_FUNC(sub_82E56C80);
PPC_FUNC_IMPL(__imp__sub_82E56C80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82E56C88;
	__savegprlr_23(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r26,r11,-32296
	ctx.r26.s64 = ctx.r11.s64 + -32296;
	// bl 0x8236b3a8
	ctx.lr = 0x82E56C9C;
	sub_8236B3A8(ctx, base);
	// mr. r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r23.s32, 0, xer);
	// bne 0x82e56cac
	if (!cr0.eq) goto loc_82E56CAC;
loc_82E56CA4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e56dc0
	goto loc_82E56DC0;
loc_82E56CAC:
	// bl 0x82369ab0
	ctx.lr = 0x82E56CB0;
	sub_82369AB0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82e56ca4
	if (cr0.eq) goto loc_82E56CA4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E56CD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e56cf8
	if (!cr0.eq) goto loc_82E56CF8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E56CF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e56ca4
	if (!cr0.eq) goto loc_82E56CA4;
loc_82E56CF8:
	// addi r25,r30,24
	ctx.r25.s64 = ctx.r30.s64 + 24;
	// lwz r5,24(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r6,28(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x82e56b40
	ctx.lr = 0x82E56D10;
	sub_82E56B40(ctx, base);
	// li r24,9
	ctx.r24.s64 = 9;
loc_82E56D14:
	// lwz r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// bl 0x8236a850
	ctx.lr = 0x82E56D1C;
	sub_8236A850(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// beq 0x82e56da4
	if (cr0.eq) goto loc_82E56DA4;
loc_82E56D34:
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r5,0(r26)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E56D54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e56d70
	if (cr0.eq) goto loc_82E56D70;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r30.u32, xer);
	// bne cr6,0x82e56d70
	if (!cr6.eq) goto loc_82E56D70;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
loc_82E56D70:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// blt cr6,0x82e56d34
	if (cr6.lt) goto loc_82E56D34;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82e56da4
	if (cr6.eq) goto loc_82E56DA4;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// bl 0x83136fd8
	ctx.lr = 0x82E56DA4;
	sub_83136FD8(ctx, base);
loc_82E56DA4:
	// addic. r24,r24,-1
	xer.ca = ctx.r24.u32 > 0;
	ctx.r24.s64 = ctx.r24.s64 + -1;
	cr0.compare<int32_t>(ctx.r24.s32, 0, xer);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// bne 0x82e56d14
	if (!cr0.eq) goto loc_82E56D14;
	// lwz r11,4(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// lwz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r3,r11,4
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r3.s64 = ctx.r11.s32 >> 4;
loc_82E56DC0:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E56DC8"))) PPC_WEAK_FUNC(sub_82E56DC8);
PPC_FUNC_IMPL(__imp__sub_82E56DC8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e56df8
	if (cr6.eq) goto loc_82E56DF8;
	// bl 0x821b0060
	ctx.lr = 0x82E56DF4;
	sub_821B0060(ctx, base);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
loc_82E56DF8:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e56e0c
	if (cr6.eq) goto loc_82E56E0C;
	// bl 0x821b0060
	ctx.lr = 0x82E56E08;
	sub_821B0060(ctx, base);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
loc_82E56E0C:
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

__attribute__((alias("__imp__sub_82E56E28"))) PPC_WEAK_FUNC(sub_82E56E28);
PPC_FUNC_IMPL(__imp__sub_82E56E28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r11,r4,-29
	ctx.r11.s64 = ctx.r4.s64 + -29;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x82e56ea4
	if (cr6.gt) goto loc_82E56EA4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82e56e64
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E56E64;
	// bdzf 4*cr6+eq,0x82e56e6c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E56E6C;
	// bdzf 4*cr6+eq,0x82e56e74
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E56E74;
	// bdzf 4*cr6+eq,0x82e56e7c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E56E7C;
	// bdzf 4*cr6+eq,0x82e56e84
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E56E84;
	// bdzf 4*cr6+eq,0x82e56e8c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E56E8C;
	// bdzf 4*cr6+eq,0x82e56e94
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E56E94;
	// bne cr6,0x82e56e9c
	if (!cr6.eq) goto loc_82E56E9C;
	// li r3,12
	ctx.r3.s64 = 12;
	// blr 
	return;
loc_82E56E64:
	// li r3,13
	ctx.r3.s64 = 13;
	// blr 
	return;
loc_82E56E6C:
	// li r3,17
	ctx.r3.s64 = 17;
	// blr 
	return;
loc_82E56E74:
	// li r3,18
	ctx.r3.s64 = 18;
	// blr 
	return;
loc_82E56E7C:
	// li r3,19
	ctx.r3.s64 = 19;
	// blr 
	return;
loc_82E56E84:
	// li r3,20
	ctx.r3.s64 = 20;
	// blr 
	return;
loc_82E56E8C:
	// li r3,21
	ctx.r3.s64 = 21;
	// blr 
	return;
loc_82E56E94:
	// li r3,22
	ctx.r3.s64 = 22;
	// blr 
	return;
loc_82E56E9C:
	// li r3,23
	ctx.r3.s64 = 23;
	// blr 
	return;
loc_82E56EA4:
	// li r3,38
	ctx.r3.s64 = 38;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E56EAC"))) PPC_WEAK_FUNC(sub_82E56EAC);
PPC_FUNC_IMPL(__imp__sub_82E56EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E56EB0"))) PPC_WEAK_FUNC(sub_82E56EB0);
PPC_FUNC_IMPL(__imp__sub_82E56EB0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E56EDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,38
	cr6.compare<int32_t>(ctx.r3.s32, 38, xer);
	// beq cr6,0x82e56f00
	if (cr6.eq) goto loc_82E56F00;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E56EFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82E56F00:
	// addi r11,r30,-12
	ctx.r11.s64 = ctx.r30.s64 + -12;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x82e56f9c
	if (cr6.gt) goto loc_82E56F9C;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,-31424
	ctx.r12.s64 = ctx.r12.s64 + -31424;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32027
	ctx.r12.s64 = -2098921472;
	// nop 
	// addi r12,r12,28468
	ctx.r12.s64 = ctx.r12.s64 + 28468;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82E56F34;
	case 1:
		goto loc_82E56F40;
	case 2:
		goto loc_82E56F9C;
	case 3:
		goto loc_82E56F9C;
	case 4:
		goto loc_82E56F9C;
	case 5:
		goto loc_82E56F4C;
	case 6:
		goto loc_82E56F58;
	case 7:
		goto loc_82E56F64;
	case 8:
		goto loc_82E56F6C;
	case 9:
		goto loc_82E56F78;
	case 10:
		goto loc_82E56F84;
	case 11:
		goto loc_82E56F90;
	default:
		return;
	}
loc_82E56F34:
	// lis r3,2
	ctx.r3.s64 = 131072;
	// ori r3,r3,68
	ctx.r3.u64 = ctx.r3.u64 | 68;
	// b 0x82e56fa0
	goto loc_82E56FA0;
loc_82E56F40:
	// lis r3,4
	ctx.r3.s64 = 262144;
	// ori r3,r3,3
	ctx.r3.u64 = ctx.r3.u64 | 3;
	// b 0x82e56fa0
	goto loc_82E56FA0;
loc_82E56F4C:
	// lis r3,3
	ctx.r3.s64 = 196608;
	// ori r3,r3,1
	ctx.r3.u64 = ctx.r3.u64 | 1;
	// b 0x82e56fa0
	goto loc_82E56FA0;
loc_82E56F58:
	// lis r3,2
	ctx.r3.s64 = 131072;
	// ori r3,r3,43873
	ctx.r3.u64 = ctx.r3.u64 | 43873;
	// b 0x82e56fa0
	goto loc_82E56FA0;
loc_82E56F64:
	// li r3,22009
	ctx.r3.s64 = 22009;
	// b 0x82e56fa0
	goto loc_82E56FA0;
loc_82E56F6C:
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,22009
	ctx.r3.u64 = ctx.r3.u64 | 22009;
	// b 0x82e56fa0
	goto loc_82E56FA0;
loc_82E56F78:
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,22041
	ctx.r3.u64 = ctx.r3.u64 | 22041;
	// b 0x82e56fa0
	goto loc_82E56FA0;
loc_82E56F84:
	// lis r3,5
	ctx.r3.s64 = 327680;
	// ori r3,r3,22049
	ctx.r3.u64 = ctx.r3.u64 | 22049;
	// b 0x82e56fa0
	goto loc_82E56FA0;
loc_82E56F90:
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,145
	ctx.r3.u64 = ctx.r3.u64 | 145;
	// b 0x82e56fa0
	goto loc_82E56FA0;
loc_82E56F9C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E56FA0:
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

__attribute__((alias("__imp__sub_82E56FB8"))) PPC_WEAK_FUNC(sub_82E56FB8);
PPC_FUNC_IMPL(__imp__sub_82E56FB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E56FC0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// lwz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E56FE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82e56eb0
	ctx.lr = 0x82E56FF4;
	sub_82E56EB0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e57024
	if (cr6.eq) goto loc_82E57024;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82e57024
	if (cr6.eq) goto loc_82E57024;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e57024
	if (cr6.eq) goto loc_82E57024;
	// cmplw cr6,r29,r3
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r3.u32, xer);
	// bne cr6,0x82e57024
	if (!cr6.eq) goto loc_82E57024;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82E57024;
	sub_82A12C20(ctx, base);
loc_82E57024:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5702C"))) PPC_WEAK_FUNC(sub_82E5702C);
PPC_FUNC_IMPL(__imp__sub_82E5702C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E57030"))) PPC_WEAK_FUNC(sub_82E57030);
PPC_FUNC_IMPL(__imp__sub_82E57030) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E57038;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e57150
	if (cr6.eq) goto loc_82E57150;
	// bl 0x82369ab0
	ctx.lr = 0x82E57054;
	sub_82369AB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e57080
	if (cr0.eq) goto loc_82E57080;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E57070;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e57080
	if (!cr0.eq) goto loc_82E57080;
loc_82E57078:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82e57154
	goto loc_82E57154;
loc_82E57080:
	// addi r11,r31,-12
	ctx.r11.s64 = ctx.r31.s64 + -12;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x82e57150
	if (cr6.gt) goto loc_82E57150;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,-31408
	ctx.r12.s64 = ctx.r12.s64 + -31408;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32027
	ctx.r12.s64 = -2098921472;
	// nop 
	// addi r12,r12,28852
	ctx.r12.s64 = ctx.r12.s64 + 28852;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82E570B4;
	case 1:
		goto loc_82E570E4;
	case 2:
		goto loc_82E57150;
	case 3:
		goto loc_82E57150;
	case 4:
		goto loc_82E57150;
	case 5:
		goto loc_82E57110;
	case 6:
		goto loc_82E57150;
	case 7:
		goto loc_82E57150;
	case 8:
		goto loc_82E57150;
	case 9:
		goto loc_82E57150;
	case 10:
		goto loc_82E57150;
	case 11:
		goto loc_82E57150;
	default:
		return;
	}
loc_82E570B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82369270
	ctx.lr = 0x82E570BC;
	sub_82369270(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r11,r11,-11048
	ctx.r11.s64 = ctx.r11.s64 + -11048;
	// ori r10,r10,72
	ctx.r10.u64 = ctx.r10.u64 | 72;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// mullw r10,r30,r10
	ctx.r10.s64 = int64_t(ctx.r30.s32) * int64_t(ctx.r10.s32);
	// lis r5,2
	ctx.r5.s64 = 131072;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// ori r5,r5,68
	ctx.r5.u64 = ctx.r5.u64 | 68;
	// b 0x82e57130
	goto loc_82E57130;
loc_82E570E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82369270
	ctx.lr = 0x82E570EC;
	sub_82369270(ctx, base);
	// lis r11,-31897
	ctx.r11.s64 = -2090401792;
	// lis r9,4
	ctx.r9.s64 = 262144;
	// addi r10,r11,-10256
	ctx.r10.s64 = ctx.r11.s64 + -10256;
	// ori r11,r9,8
	ctx.r11.u64 = ctx.r9.u64 | 8;
	// lis r5,4
	ctx.r5.s64 = 262144;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// mullw r11,r30,r11
	ctx.r11.s64 = int64_t(ctx.r30.s32) * int64_t(ctx.r11.s32);
	// ori r5,r5,3
	ctx.r5.u64 = ctx.r5.u64 | 3;
	// b 0x82e5712c
	goto loc_82E5712C;
loc_82E57110:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82369270
	ctx.lr = 0x82E57118;
	sub_82369270(ctx, base);
	// lis r11,3
	ctx.r11.s64 = 196608;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// ori r5,r11,1
	ctx.r5.u64 = ctx.r11.u64 | 1;
	// addi r10,r10,29136
	ctx.r10.s64 = ctx.r10.s64 + 29136;
	// mullw r11,r30,r5
	ctx.r11.s64 = int64_t(ctx.r30.s32) * int64_t(ctx.r5.s32);
loc_82E5712C:
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82E57130:
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, xer);
	// ble cr6,0x82e57150
	if (!cr6.gt) goto loc_82E57150;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e57150
	if (cr6.eq) goto loc_82E57150;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82E5714C;
	sub_82A12C20(ctx, base);
	// b 0x82e57078
	goto loc_82E57078;
loc_82E57150:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E57154:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5715C"))) PPC_WEAK_FUNC(sub_82E5715C);
PPC_FUNC_IMPL(__imp__sub_82E5715C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E57160"))) PPC_WEAK_FUNC(sub_82E57160);
PPC_FUNC_IMPL(__imp__sub_82E57160) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x8227c808
	ctx.lr = 0x82E57178;
	sub_8227C808(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8227ccf0
	ctx.lr = 0x82E57180;
	sub_8227CCF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e57190
	if (cr0.eq) goto loc_82E57190;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e571a4
	goto loc_82E571A4;
loc_82E57190:
	// bl 0x8227c808
	ctx.lr = 0x82E57194;
	sub_8227C808(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8227cd78
	ctx.lr = 0x82E5719C;
	sub_8227CD78(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r3,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82E571A4:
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

__attribute__((alias("__imp__sub_82E571B8"))) PPC_WEAK_FUNC(sub_82E571B8);
PPC_FUNC_IMPL(__imp__sub_82E571B8) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82284fb8
	ctx.lr = 0x82E571D4;
	sub_82284FB8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,33
	ctx.r4.s64 = 33;
	// bl 0x822859b0
	ctx.lr = 0x82E571E4;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e57240
	if (!cr0.eq) goto loc_82E57240;
	// bl 0x8227c808
	ctx.lr = 0x82E571F0;
	sub_8227C808(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8227ccf0
	ctx.lr = 0x82E571F8;
	sub_8227CCF0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,-20664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20664);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x8227fd48
	ctx.lr = 0x82E57210;
	sub_8227FD48(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x82286690
	ctx.lr = 0x82E5721C;
	sub_82286690(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e5722c
	if (!cr6.eq) goto loc_82E5722C;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82E5722C:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e57240
	if (cr0.eq) goto loc_82E57240;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x82e57244
	if (!cr0.eq) goto loc_82E57244;
loc_82E57240:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82E57244:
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

__attribute__((alias("__imp__sub_82E5725C"))) PPC_WEAK_FUNC(sub_82E5725C);
PPC_FUNC_IMPL(__imp__sub_82E5725C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E57260"))) PPC_WEAK_FUNC(sub_82E57260);
PPC_FUNC_IMPL(__imp__sub_82E57260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82e57270
	if (!cr6.eq) goto loc_82E57270;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82E57270:
	// lha r11,2(r4)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r4.u32 + 2));
	// rlwinm r3,r11,1,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E5727C"))) PPC_WEAK_FUNC(sub_82E5727C);
PPC_FUNC_IMPL(__imp__sub_82E5727C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E57280"))) PPC_WEAK_FUNC(sub_82E57280);
PPC_FUNC_IMPL(__imp__sub_82E57280) {
	PPC_FUNC_PROLOGUE();
	// b 0x82e57160
	sub_82E57160(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E57284"))) PPC_WEAK_FUNC(sub_82E57284);
PPC_FUNC_IMPL(__imp__sub_82E57284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E57288"))) PPC_WEAK_FUNC(sub_82E57288);
PPC_FUNC_IMPL(__imp__sub_82E57288) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E57290;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e572e8
	if (cr6.eq) goto loc_82E572E8;
	// addis r30,r11,81
	ctx.r30.s64 = ctx.r11.s64 + 5308416;
	// addic. r30,r30,22170
	xer.ca = ctx.r30.u32 > 4294945125;
	ctx.r30.s64 = ctx.r30.s64 + 22170;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82e572e8
	if (cr0.eq) goto loc_82E572E8;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r28,r3,176
	ctx.r28.s64 = ctx.r3.s64 + 176;
	// addi r29,r3,68
	ctx.r29.s64 = ctx.r3.s64 + 68;
loc_82E572B8:
	// lwzu r11,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x822824c0
	ctx.lr = 0x82E572C8;
	sub_822824C0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbzx r4,r28,r31
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r31.u32);
	// bl 0x82282560
	ctx.lr = 0x82E572D8;
	sub_82282560(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,196
	ctx.r30.s64 = ctx.r30.s64 + 196;
	// cmplwi cr6,r31,26
	cr6.compare<uint32_t>(ctx.r31.u32, 26, xer);
	// blt cr6,0x82e572b8
	if (cr6.lt) goto loc_82E572B8;
loc_82E572E8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E572F0"))) PPC_WEAK_FUNC(sub_82E572F0);
PPC_FUNC_IMPL(__imp__sub_82E572F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E572F8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r31,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r31.s64 = ctx.r11.s32 >> 2;
	// bl 0x82284fb8
	ctx.lr = 0x82E57318;
	sub_82284FB8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82e5732c
	if (!cr6.eq) goto loc_82E5732C;
loc_82E57324:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e573c8
	goto loc_82E573C8;
loc_82E5732C:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82e57324
	if (cr6.eq) goto loc_82E57324;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e573c4
	if (cr6.eq) goto loc_82E573C4;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
loc_82E57344:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e573b8
	if (cr6.eq) goto loc_82E573B8;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82E57364:
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82e57374
	if (cr6.eq) goto loc_82E57374;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
loc_82E57374:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82e57364
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E57364;
	// li r6,0
	ctx.r6.s64 = 0;
	// lhz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822859b0
	ctx.lr = 0x82E57390;
	sub_822859B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,29
	ctx.r11.u64 = ctx.r11.u32 & 0x7;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bgt cr6,0x82e573b8
	if (cr6.gt) goto loc_82E573B8;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// stwx r10,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
loc_82E573B8:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x82e57344
	if (!cr0.eq) goto loc_82E57344;
loc_82E573C4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82E573C8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E573D0"))) PPC_WEAK_FUNC(sub_82E573D0);
PPC_FUNC_IMPL(__imp__sub_82E573D0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x82e573fc
	if (!cr6.eq) goto loc_82E573FC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e5751c
	goto loc_82E5751C;
loc_82E573FC:
	// cmpwi cr6,r4,29
	cr6.compare<int32_t>(ctx.r4.s32, 29, xer);
	// beq cr6,0x82e57478
	if (cr6.eq) goto loc_82E57478;
	// cmpwi cr6,r4,30
	cr6.compare<int32_t>(ctx.r4.s32, 30, xer);
	// bne cr6,0x82e57518
	if (!cr6.eq) goto loc_82E57518;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x821b0058
	ctx.lr = 0x82E57414;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e57434
	if (cr0.eq) goto loc_82E57434;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,256
	ctx.r4.s64 = 256;
	// bl 0x821d07f8
	ctx.lr = 0x82E5742C;
	sub_821D07F8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82e57438
	goto loc_82E57438;
loc_82E57434:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82E57438:
	// lis r3,4
	ctx.r3.s64 = 262144;
	// ori r3,r3,8
	ctx.r3.u64 = ctx.r3.u64 | 8;
	// bl 0x821b0058
	ctx.lr = 0x82E57444;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5745c
	if (cr0.eq) goto loc_82E5745C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82288bd0
	ctx.lr = 0x82E57454;
	sub_82288BD0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82e57460
	goto loc_82E57460;
loc_82E5745C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82E57460:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82288c60
	ctx.lr = 0x82E57474;
	sub_82288C60(ctx, base);
	// b 0x82e574f8
	goto loc_82E574F8;
loc_82E57478:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r3,112
	ctx.r3.s64 = 112;
	// lfs f0,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f0,92(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// bl 0x821b0058
	ctx.lr = 0x82E57498;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e574b8
	if (cr0.eq) goto loc_82E574B8;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,256
	ctx.r4.s64 = 256;
	// bl 0x821d07f8
	ctx.lr = 0x82E574B0;
	sub_821D07F8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82e574bc
	goto loc_82E574BC;
loc_82E574B8:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82E574BC:
	// lis r3,2
	ctx.r3.s64 = 131072;
	// ori r3,r3,72
	ctx.r3.u64 = ctx.r3.u64 | 72;
	// bl 0x821b0058
	ctx.lr = 0x82E574C8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e574e0
	if (cr0.eq) goto loc_82E574E0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82288950
	ctx.lr = 0x82E574D8;
	sub_82288950(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82e574e4
	goto loc_82E574E4;
loc_82E574E0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82E574E4:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82288a20
	ctx.lr = 0x82E574F8;
	sub_82288A20(ctx, base);
loc_82E574F8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e57518
	if (cr6.eq) goto loc_82E57518;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E57518;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E57518:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82E5751C:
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

__attribute__((alias("__imp__sub_82E57534"))) PPC_WEAK_FUNC(sub_82E57534);
PPC_FUNC_IMPL(__imp__sub_82E57534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E57538"))) PPC_WEAK_FUNC(sub_82E57538);
PPC_FUNC_IMPL(__imp__sub_82E57538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x82E57540;
	__savegprlr_20(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r23,r6
	ctx.r23.u64 = ctx.r6.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// mr r22,r8
	ctx.r22.u64 = ctx.r8.u64;
	// mr r21,r9
	ctx.r21.u64 = ctx.r9.u64;
	// bl 0x82291418
	ctx.lr = 0x82E57560;
	sub_82291418(ctx, base);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x82e57758
	if (cr6.eq) goto loc_82E57758;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e57758
	if (cr6.eq) goto loc_82E57758;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e57758
	if (cr6.eq) goto loc_82E57758;
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// lwz r10,4(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e57758
	if (cr0.eq) goto loc_82E57758;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x82e57758
	if (!cr6.gt) goto loc_82E57758;
	// addi r28,r31,132
	ctx.r28.s64 = ctx.r31.s64 + 132;
	// addi r27,r31,4
	ctx.r27.s64 = ctx.r31.s64 + 4;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// subfic r26,r31,-132
	xer.ca = ctx.r31.u32 <= 4294967164;
	ctx.r26.s64 = -132 - ctx.r31.s64;
loc_82E575AC:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e57740
	if (!cr6.eq) goto loc_82E57740;
	// lwz r31,0(r23)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// b 0x82e576b4
	goto loc_82E576B4;
loc_82E575C0:
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e576b0
	if (cr6.eq) goto loc_82E576B0;
	// clrlwi. r11,r21,24
	ctx.r11.u64 = ctx.r21.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e57624
	if (!cr0.eq) goto loc_82E57624;
	// lwz r9,0(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82e5761c
	if (cr6.eq) goto loc_82E5761C;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
loc_82E575EC:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82e57604
	if (!cr6.eq) goto loc_82E57604;
	// xor r8,r8,r4
	ctx.r8.u64 = ctx.r8.u64 ^ ctx.r4.u64;
	// rlwinm. r8,r8,0,16,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFEFFFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82e57618
	if (cr0.eq) goto loc_82E57618;
loc_82E57604:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x82e575ec
	if (cr6.lt) goto loc_82E575EC;
	// b 0x82e5761c
	goto loc_82E5761C;
loc_82E57618:
	// li r7,1
	ctx.r7.s64 = 1;
loc_82E5761C:
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e576b0
	if (!cr0.eq) goto loc_82E576B0;
loc_82E57624:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82280f98
	ctx.lr = 0x82E5762C;
	sub_82280F98(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e576b0
	if (cr0.eq) goto loc_82E576B0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r3,120
	ctx.r3.s64 = ctx.r3.s64 + 120;
	// bl 0x82278cb8
	ctx.lr = 0x82E57640;
	sub_82278CB8(ctx, base);
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// lwz r10,0(r22)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82e57658
	if (!cr6.eq) goto loc_82E57658;
	// li r10,2
	ctx.r10.s64 = 2;
loc_82E57658:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82e57698
	if (cr6.lt) goto loc_82E57698;
	// beq cr6,0x82e5767c
	if (cr6.eq) goto loc_82E5767C;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// blt cr6,0x82e57674
	if (cr6.lt) goto loc_82E57674;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82e576a8
	goto loc_82E576A8;
loc_82E57674:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82e576a8
	goto loc_82E576A8;
loc_82E5767C:
	// clrlwi r3,r9,24
	ctx.r3.u64 = ctx.r9.u32 & 0xFF;
	// bl 0x82296f58
	ctx.lr = 0x82E57684;
	sub_82296F58(ctx, base);
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// lbz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// bl 0x82296f58
	ctx.lr = 0x82E57690;
	sub_82296F58(ctx, base);
	// subf r11,r3,r20
	ctx.r11.s64 = ctx.r20.s64 - ctx.r3.s64;
	// b 0x82e576a0
	goto loc_82E576A0;
loc_82E57698:
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82E576A0:
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82E576A8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e576c4
	if (!cr0.eq) goto loc_82E576C4;
loc_82E576B0:
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
loc_82E576B4:
	// lwz r11,4(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82e575c0
	if (!cr6.eq) goto loc_82E575C0;
	// b 0x82e57740
	goto loc_82E57740;
loc_82E576C4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
loc_82E576D8:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
loc_82E576E4:
	// lwz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82e57700
	if (cr6.eq) goto loc_82E57700;
	// lbzx r7,r28,r11
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r11.u32);
	// clrlwi r6,r10,24
	ctx.r6.u64 = ctx.r10.u32 & 0xFF;
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// beq cr6,0x82e57714
	if (cr6.eq) goto loc_82E57714;
loc_82E57700:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// blt cr6,0x82e576e4
	if (cr6.lt) goto loc_82E576E4;
	// b 0x82e57718
	goto loc_82E57718;
loc_82E57714:
	// li r8,1
	ctx.r8.s64 = 1;
loc_82E57718:
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e57738
	if (cr0.eq) goto loc_82E57738;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r10,100
	cr6.compare<uint32_t>(ctx.r10.u32, 100, xer);
	// blt cr6,0x82e576d8
	if (cr6.lt) goto loc_82E576D8;
	// b 0x82e57740
	goto loc_82E57740;
loc_82E57738:
	// add r11,r26,r30
	ctx.r11.u64 = ctx.r26.u64 + ctx.r30.u64;
	// stbx r10,r11,r28
	PPC_STORE_U8(ctx.r11.u32 + ctx.r28.u32, ctx.r10.u8);
loc_82E57740:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// add r10,r26,r30
	ctx.r10.u64 = ctx.r26.u64 + ctx.r30.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blt cr6,0x82e575ac
	if (cr6.lt) goto loc_82E575AC;
loc_82E57758:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E57760"))) PPC_WEAK_FUNC(sub_82E57760);
PPC_FUNC_IMPL(__imp__sub_82E57760) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82E57768;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// bl 0x82291418
	ctx.lr = 0x82E57774;
	sub_82291418(ctx, base);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x82e57b54
	if (cr6.eq) goto loc_82E57B54;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e57b54
	if (cr6.eq) goto loc_82E57B54;
	// addis r10,r25,56
	ctx.r10.s64 = ctx.r25.s64 + 3670016;
	// li r24,0
	ctx.r24.s64 = 0;
	// addi r10,r10,15144
	ctx.r10.s64 = ctx.r10.s64 + 15144;
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// mr r23,r10
	ctx.r23.u64 = ctx.r10.u64;
loc_82E5779C:
	// lhz r8,0(r23)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r23.u32 + 0);
	// cmplwi cr6,r8,52
	cr6.compare<uint32_t>(ctx.r8.u32, 52, xer);
	// beq cr6,0x82e577bc
	if (cr6.eq) goto loc_82E577BC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r23,r23,164
	ctx.r23.s64 = ctx.r23.s64 + 164;
	// cmplwi cr6,r11,480
	cr6.compare<uint32_t>(ctx.r11.u32, 480, xer);
	// blt cr6,0x82e5779c
	if (cr6.lt) goto loc_82E5779C;
	// b 0x82e577c0
	goto loc_82E577C0;
loc_82E577BC:
	// li r9,1
	ctx.r9.s64 = 1;
loc_82E577C0:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e57b54
	if (cr0.eq) goto loc_82E57B54;
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// mr r29,r10
	ctx.r29.u64 = ctx.r10.u64;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82E577D4:
	// lhz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// cmplwi cr6,r10,58
	cr6.compare<uint32_t>(ctx.r10.u32, 58, xer);
	// beq cr6,0x82e577f4
	if (cr6.eq) goto loc_82E577F4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r29,r29,164
	ctx.r29.s64 = ctx.r29.s64 + 164;
	// cmplwi cr6,r11,480
	cr6.compare<uint32_t>(ctx.r11.u32, 480, xer);
	// blt cr6,0x82e577d4
	if (cr6.lt) goto loc_82E577D4;
	// b 0x82e577f8
	goto loc_82E577F8;
loc_82E577F4:
	// li r9,1
	ctx.r9.s64 = 1;
loc_82E577F8:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e57b54
	if (cr0.eq) goto loc_82E57B54;
	// lwz r30,140(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	// addi r28,r3,140
	ctx.r28.s64 = ctx.r3.s64 + 140;
	// lwz r11,144(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	// lis r26,416
	ctx.r26.s64 = 27262976;
	// li r27,255
	ctx.r27.s64 = 255;
	// b 0x82e57948
	goto loc_82E57948;
loc_82E57818:
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e57940
	if (cr6.eq) goto loc_82E57940;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82280f98
	ctx.lr = 0x82E57830;
	sub_82280F98(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e57940
	if (cr0.eq) goto loc_82E57940;
	// lwz r11,216(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 216);
	// rlwinm r11,r11,0,0,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFF80000;
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bne cr6,0x82e57940
	if (!cr6.eq) goto loc_82E57940;
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// addi r11,r23,4
	ctx.r11.s64 = ctx.r23.s64 + 4;
loc_82E57854:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r31
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r31.u32, xer);
	// beq cr6,0x82e57874
	if (cr6.eq) goto loc_82E57874;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// blt cr6,0x82e57854
	if (cr6.lt) goto loc_82E57854;
	// b 0x82e57878
	goto loc_82E57878;
loc_82E57874:
	// li r9,1
	ctx.r9.s64 = 1;
loc_82E57878:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e578ac
	if (!cr0.eq) goto loc_82E578AC;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// addi r11,r29,4
	ctx.r11.s64 = ctx.r29.s64 + 4;
loc_82E57888:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r31
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r31.u32, xer);
	// beq cr6,0x82e578a8
	if (cr6.eq) goto loc_82E578A8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// blt cr6,0x82e57888
	if (cr6.lt) goto loc_82E57888;
	// b 0x82e578ac
	goto loc_82E578AC;
loc_82E578A8:
	// li r9,1
	ctx.r9.s64 = 1;
loc_82E578AC:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e57940
	if (!cr0.eq) goto loc_82E57940;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// addi r10,r29,4
	ctx.r10.s64 = ctx.r29.s64 + 4;
loc_82E578BC:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82e578dc
	if (cr6.eq) goto loc_82E578DC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x82e578bc
	if (cr6.lt) goto loc_82E578BC;
	// b 0x82e57940
	goto loc_82E57940;
loc_82E578DC:
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// add r10,r11,r29
	ctx.r10.u64 = ctx.r11.u64 + ctx.r29.u64;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r9,2
	ctx.r9.s64 = 2;
	// stwx r31,r8,r29
	PPC_STORE_U32(ctx.r8.u32 + ctx.r29.u32, ctx.r31.u32);
	// stb r27,132(r10)
	PPC_STORE_U8(ctx.r10.u32 + 132, ctx.r27.u8);
loc_82E578F8:
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
loc_82E57900:
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// beq cr6,0x82e57918
	if (cr6.eq) goto loc_82E57918;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplwi cr6,r8,32
	cr6.compare<uint32_t>(ctx.r8.u32, 32, xer);
	// blt cr6,0x82e57900
	if (cr6.lt) goto loc_82E57900;
	// b 0x82e5791c
	goto loc_82E5791C;
loc_82E57918:
	// li r7,1
	ctx.r7.s64 = 1;
loc_82E5791C:
	// clrlwi. r8,r7,24
	ctx.r8.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82e5793c
	if (cr0.eq) goto loc_82E5793C;
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,99
	cr6.compare<uint32_t>(ctx.r11.u32, 99, xer);
	// blt cr6,0x82e578f8
	if (cr6.lt) goto loc_82E578F8;
	// b 0x82e57940
	goto loc_82E57940;
loc_82E5793C:
	// stb r11,132(r10)
	PPC_STORE_U8(ctx.r10.u32 + 132, ctx.r11.u8);
loc_82E57940:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
loc_82E57948:
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82e57818
	if (!cr6.eq) goto loc_82E57818;
	// li r11,32
	ctx.r11.s64 = 32;
	// addi r8,r23,4
	ctx.r8.s64 = ctx.r23.s64 + 4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E5795C:
	// lwz r9,0(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82e579a4
	if (cr6.eq) goto loc_82E579A4;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// addi r10,r29,4
	ctx.r10.s64 = ctx.r29.s64 + 4;
loc_82E57970:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// beq cr6,0x82e57990
	if (cr6.eq) goto loc_82E57990;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x82e57970
	if (cr6.lt) goto loc_82E57970;
	// b 0x82e579a4
	goto loc_82E579A4;
loc_82E57990:
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r24,r10,r29
	PPC_STORE_U32(ctx.r10.u32 + ctx.r29.u32, ctx.r24.u32);
	// stb r27,132(r11)
	PPC_STORE_U8(ctx.r11.u32 + 132, ctx.r27.u8);
loc_82E579A4:
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bdnz 0x82e5795c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E5795C;
	// addi r28,r29,4
	ctx.r28.s64 = ctx.r29.s64 + 4;
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82E579B8:
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e579f0
	if (cr6.eq) goto loc_82E579F0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82280f98
	ctx.lr = 0x82E579CC;
	sub_82280F98(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e579f0
	if (cr0.eq) goto loc_82E579F0;
	// lwz r11,216(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 216);
	// rlwinm r11,r11,0,0,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFF80000;
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// beq cr6,0x82e579f0
	if (cr6.eq) goto loc_82E579F0;
	// add r11,r30,r29
	ctx.r11.u64 = ctx.r30.u64 + ctx.r29.u64;
	// stw r24,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r24.u32);
	// stb r27,132(r11)
	PPC_STORE_U8(ctx.r11.u32 + 132, ctx.r27.u8);
loc_82E579F0:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// blt cr6,0x82e579b8
	if (cr6.lt) goto loc_82E579B8;
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
loc_82E57A08:
	// lwz r11,0(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e57a68
	if (!cr6.eq) goto loc_82E57A68;
	// addi r10,r8,1
	ctx.r10.s64 = ctx.r8.s64 + 1;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bge cr6,0x82e57a68
	if (!cr6.lt) goto loc_82E57A68;
	// addi r11,r7,4
	ctx.r11.s64 = ctx.r7.s64 + 4;
loc_82E57A24:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82e57a44
	if (!cr6.eq) goto loc_82E57A44;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// blt cr6,0x82e57a24
	if (cr6.lt) goto loc_82E57A24;
	// b 0x82e57a68
	goto loc_82E57A68;
loc_82E57A44:
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// addi r11,r29,132
	ctx.r11.s64 = ctx.r29.s64 + 132;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r9,r29
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r29.u32);
	// stw r6,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r6.u32);
	// lbzx r6,r11,r10
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// stbx r6,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r6.u8);
	// stwx r24,r9,r29
	PPC_STORE_U32(ctx.r9.u32 + ctx.r29.u32, ctx.r24.u32);
	// stbx r27,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r27.u8);
loc_82E57A68:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// cmplwi cr6,r8,31
	cr6.compare<uint32_t>(ctx.r8.u32, 31, xer);
	// blt cr6,0x82e57a08
	if (cr6.lt) goto loc_82E57A08;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// addi r5,r29,132
	ctx.r5.s64 = ctx.r29.s64 + 132;
loc_82E57A80:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e57b44
	if (cr6.eq) goto loc_82E57B44;
	// lbzx r10,r5,r7
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r5.u32 + ctx.r7.u32);
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// addi r6,r23,132
	ctx.r6.s64 = ctx.r23.s64 + 132;
loc_82E57A9C:
	// lbzx r8,r6,r11
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r11.u32);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57ab8
	if (cr6.eq) goto loc_82E57AB8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x82e57a9c
	if (cr6.lt) goto loc_82E57A9C;
	// b 0x82e57abc
	goto loc_82E57ABC;
loc_82E57AB8:
	// li r9,1
	ctx.r9.s64 = 1;
loc_82E57ABC:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e57b44
	if (cr0.eq) goto loc_82E57B44;
	// li r8,12
	ctx.r8.s64 = 12;
	// li r10,12
	ctx.r10.s64 = 12;
loc_82E57ACC:
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82E57AD4:
	// lbzx r4,r5,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r5.u32 + ctx.r11.u32);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57af0
	if (cr6.eq) goto loc_82E57AF0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x82e57ad4
	if (cr6.lt) goto loc_82E57AD4;
	// b 0x82e57af4
	goto loc_82E57AF4;
loc_82E57AF0:
	// li r9,1
	ctx.r9.s64 = 1;
loc_82E57AF4:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e57b20
	if (!cr0.eq) goto loc_82E57B20;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82E57B00:
	// lbzx r4,r6,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r11.u32);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e57b1c
	if (cr6.eq) goto loc_82E57B1C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x82e57b00
	if (cr6.lt) goto loc_82E57B00;
	// b 0x82e57b20
	goto loc_82E57B20;
loc_82E57B1C:
	// li r9,1
	ctx.r9.s64 = 1;
loc_82E57B20:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e57b40
	if (cr0.eq) goto loc_82E57B40;
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// cmplwi cr6,r8,99
	cr6.compare<uint32_t>(ctx.r8.u32, 99, xer);
	// blt cr6,0x82e57acc
	if (cr6.lt) goto loc_82E57ACC;
	// b 0x82e57b44
	goto loc_82E57B44;
loc_82E57B40:
	// stbx r8,r5,r7
	PPC_STORE_U8(ctx.r5.u32 + ctx.r7.u32, ctx.r8.u8);
loc_82E57B44:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmplwi cr6,r7,32
	cr6.compare<uint32_t>(ctx.r7.u32, 32, xer);
	// blt cr6,0x82e57a80
	if (cr6.lt) goto loc_82E57A80;
loc_82E57B54:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E57B5C"))) PPC_WEAK_FUNC(sub_82E57B5C);
PPC_FUNC_IMPL(__imp__sub_82E57B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E57B60"))) PPC_WEAK_FUNC(sub_82E57B60);
PPC_FUNC_IMPL(__imp__sub_82E57B60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82E57B68;
	__savegprlr_14(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r19,r4
	ctx.r19.u64 = ctx.r4.u64;
	// mr r15,r5
	ctx.r15.u64 = ctx.r5.u64;
	// bl 0x8227c808
	ctx.lr = 0x82E57B78;
	sub_8227C808(ctx, base);
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// bl 0x82284fb8
	ctx.lr = 0x82E57B80;
	sub_82284FB8(ctx, base);
	// mr r16,r3
	ctx.r16.u64 = ctx.r3.u64;
	// cmplwi cr6,r19,0
	cr6.compare<uint32_t>(ctx.r19.u32, 0, xer);
	// bne cr6,0x82e57b94
	if (!cr6.eq) goto loc_82E57B94;
loc_82E57B8C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e57f0c
	goto loc_82E57F0C;
loc_82E57B94:
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(ctx.r18.u32, 0, xer);
	// beq cr6,0x82e57b8c
	if (cr6.eq) goto loc_82E57B8C;
	// cmplwi cr6,r16,0
	cr6.compare<uint32_t>(ctx.r16.u32, 0, xer);
	// beq cr6,0x82e57b8c
	if (cr6.eq) goto loc_82E57B8C;
	// addis r29,r19,56
	ctx.r29.s64 = ctx.r19.s64 + 3670016;
	// addic. r29,r29,15144
	xer.ca = ctx.r29.u32 > 4294952151;
	ctx.r29.s64 = ctx.r29.s64 + 15144;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// beq 0x82e57b8c
	if (cr0.eq) goto loc_82E57B8C;
	// li r17,480
	ctx.r17.s64 = 480;
	// li r22,0
	ctx.r22.s64 = 0;
	// li r20,255
	ctx.r20.s64 = 255;
loc_82E57BC0:
	// lhz r31,0(r29)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// mr r21,r22
	ctx.r21.u64 = ctx.r22.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8227cd78
	ctx.lr = 0x82E57BD4;
	sub_8227CD78(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,65535
	cr6.compare<uint32_t>(ctx.r31.u32, 65535, xer);
	// beq cr6,0x82e57ef8
	if (cr6.eq) goto loc_82E57EF8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e57ef8
	if (cr6.eq) goto loc_82E57EF8;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x822859b0
	ctx.lr = 0x82E57C00;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e57c24
	if (!cr0.eq) goto loc_82E57C24;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,34
	ctx.r4.s64 = 34;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x822859b0
	ctx.lr = 0x82E57C1C;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e57ef8
	if (cr0.eq) goto loc_82E57EF8;
loc_82E57C24:
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bne cr6,0x82e57c34
	if (!cr6.eq) goto loc_82E57C34;
	// li r23,16
	ctx.r23.s64 = 16;
	// b 0x82e57c44
	goto loc_82E57C44;
loc_82E57C34:
	// addic r11,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// li r10,23
	ctx.r10.s64 = 23;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r23,r11,r10
	ctx.r23.u64 = ctx.r11.u64 & ctx.r10.u64;
loc_82E57C44:
	// li r11,32
	ctx.r11.s64 = 32;
	// addi r24,r29,4
	ctx.r24.s64 = ctx.r29.s64 + 4;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E57C54:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e57c64
	if (cr6.eq) goto loc_82E57C64;
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
loc_82E57C64:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82e57c54
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E57C54;
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
	// mr r26,r24
	ctx.r26.u64 = ctx.r24.u64;
	// addi r31,r29,132
	ctx.r31.s64 = ctx.r29.s64 + 132;
loc_82E57C78:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e57d00
	if (!cr6.eq) goto loc_82E57D00;
	// li r30,11
	ctx.r30.s64 = 11;
	// addi r27,r29,48
	ctx.r27.s64 = ctx.r29.s64 + 48;
loc_82E57C8C:
	// lwz r4,0(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e57cb8
	if (cr6.eq) goto loc_82E57CB8;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82280f98
	ctx.lr = 0x82E57CA0;
	sub_82280F98(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r3,120
	ctx.r3.s64 = ctx.r3.s64 + 120;
	// bl 0x82278cb8
	ctx.lr = 0x82E57CAC;
	sub_82278CB8(ctx, base);
	// lbzx r11,r31,r28
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r28.u32);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// beq cr6,0x82e57ccc
	if (cr6.eq) goto loc_82E57CCC;
loc_82E57CB8:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// blt cr6,0x82e57c8c
	if (cr6.lt) goto loc_82E57C8C;
	// b 0x82e57d00
	goto loc_82E57D00;
loc_82E57CCC:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// lbzx r10,r31,r28
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r28.u32);
	// cmplw cr6,r23,r30
	cr6.compare<uint32_t>(ctx.r23.u32, ctx.r30.u32, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r29
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// stw r9,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r9.u32);
	// lbzx r9,r31,r30
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r30.u32);
	// stbx r9,r31,r28
	PPC_STORE_U8(ctx.r31.u32 + ctx.r28.u32, ctx.r9.u8);
	// stwx r22,r11,r29
	PPC_STORE_U32(ctx.r11.u32 + ctx.r29.u32, ctx.r22.u32);
	// ble cr6,0x82e57cfc
	if (!cr6.gt) goto loc_82E57CFC;
	// stbx r10,r31,r30
	PPC_STORE_U8(ctx.r31.u32 + ctx.r30.u32, ctx.r10.u8);
	// b 0x82e57d00
	goto loc_82E57D00;
loc_82E57CFC:
	// stbx r20,r31,r30
	PPC_STORE_U8(ctx.r31.u32 + ctx.r30.u32, ctx.r20.u8);
loc_82E57D00:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// cmplwi cr6,r28,11
	cr6.compare<uint32_t>(ctx.r28.u32, 11, xer);
	// blt cr6,0x82e57c78
	if (cr6.lt) goto loc_82E57C78;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// mr r26,r24
	ctx.r26.u64 = ctx.r24.u64;
	// li r25,11
	ctx.r25.s64 = 11;
loc_82E57D1C:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e57db4
	if (!cr6.eq) goto loc_82E57DB4;
	// li r30,11
	ctx.r30.s64 = 11;
	// addi r27,r29,48
	ctx.r27.s64 = ctx.r29.s64 + 48;
loc_82E57D30:
	// lwz r4,0(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e57d6c
	if (cr6.eq) goto loc_82E57D6C;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82280f98
	ctx.lr = 0x82E57D44;
	sub_82280F98(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r3,120
	ctx.r3.s64 = ctx.r3.s64 + 120;
	// bl 0x82278cb8
	ctx.lr = 0x82E57D50;
	sub_82278CB8(ctx, base);
	// bl 0x82296f58
	ctx.lr = 0x82E57D54;
	sub_82296F58(ctx, base);
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// mr r14,r3
	ctx.r14.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82296f58
	ctx.lr = 0x82E57D64;
	sub_82296F58(ctx, base);
	// cmpw cr6,r3,r14
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r14.s32, xer);
	// beq cr6,0x82e57d80
	if (cr6.eq) goto loc_82E57D80;
loc_82E57D6C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// blt cr6,0x82e57d30
	if (cr6.lt) goto loc_82E57D30;
	// b 0x82e57db4
	goto loc_82E57DB4;
loc_82E57D80:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// lbz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// cmplw cr6,r23,r30
	cr6.compare<uint32_t>(ctx.r23.u32, ctx.r30.u32, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r29
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// stw r9,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r9.u32);
	// lbzx r9,r31,r30
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r30.u32);
	// stb r9,0(r28)
	PPC_STORE_U8(ctx.r28.u32 + 0, ctx.r9.u8);
	// stwx r22,r11,r29
	PPC_STORE_U32(ctx.r11.u32 + ctx.r29.u32, ctx.r22.u32);
	// ble cr6,0x82e57db0
	if (!cr6.gt) goto loc_82E57DB0;
	// stbx r10,r31,r30
	PPC_STORE_U8(ctx.r31.u32 + ctx.r30.u32, ctx.r10.u8);
	// b 0x82e57db4
	goto loc_82E57DB4;
loc_82E57DB0:
	// stbx r20,r31,r30
	PPC_STORE_U8(ctx.r31.u32 + ctx.r30.u32, ctx.r20.u8);
loc_82E57DB4:
	// addic. r25,r25,-1
	xer.ca = ctx.r25.u32 > 0;
	ctx.r25.s64 = ctx.r25.s64 + -1;
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// bne 0x82e57d1c
	if (!cr0.eq) goto loc_82E57D1C;
	// cmplw cr6,r23,r21
	cr6.compare<uint32_t>(ctx.r23.u32, ctx.r21.u32, xer);
	// bgt cr6,0x82e57e50
	if (cr6.gt) goto loc_82E57E50;
	// li r11,11
	ctx.r11.s64 = 11;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E57DDC:
	// lwz r11,0(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e57e44
	if (!cr6.eq) goto loc_82E57E44;
	// li r11,11
	ctx.r11.s64 = 11;
	// addi r10,r29,48
	ctx.r10.s64 = ctx.r29.s64 + 48;
loc_82E57DF0:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82e57e10
	if (!cr6.eq) goto loc_82E57E10;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x82e57df0
	if (cr6.lt) goto loc_82E57DF0;
	// b 0x82e57e44
	goto loc_82E57E44;
loc_82E57E10:
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// lbz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplw cr6,r23,r11
	cr6.compare<uint32_t>(ctx.r23.u32, ctx.r11.u32, xer);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r10,r29
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// stw r6,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r6.u32);
	// lbzx r6,r31,r11
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// stb r6,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r6.u8);
	// stwx r22,r10,r29
	PPC_STORE_U32(ctx.r10.u32 + ctx.r29.u32, ctx.r22.u32);
	// ble cr6,0x82e57e40
	if (!cr6.gt) goto loc_82E57E40;
	// stbx r8,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r8.u8);
	// b 0x82e57e44
	goto loc_82E57E44;
loc_82E57E40:
	// stbx r20,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r20.u8);
loc_82E57E44:
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x82e57ddc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E57DDC;
loc_82E57E50:
	// li r11,20
	ctx.r11.s64 = 20;
	// addi r9,r29,143
	ctx.r9.s64 = ctx.r29.s64 + 143;
	// addi r7,r29,48
	ctx.r7.s64 = ctx.r29.s64 + 48;
	// subfic r6,r29,-131
	xer.ca = ctx.r29.u32 <= 4294967165;
	ctx.r6.s64 = -131 - ctx.r29.s64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E57E64:
	// lwz r11,0(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e57ed4
	if (!cr6.eq) goto loc_82E57ED4;
	// add r11,r6,r9
	ctx.r11.u64 = ctx.r6.u64 + ctx.r9.u64;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x82e57ed4
	if (!cr6.lt) goto loc_82E57ED4;
	// addi r10,r7,4
	ctx.r10.s64 = ctx.r7.s64 + 4;
loc_82E57E80:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82e57ea0
	if (!cr6.eq) goto loc_82E57EA0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x82e57e80
	if (cr6.lt) goto loc_82E57E80;
	// b 0x82e57ed4
	goto loc_82E57ED4;
loc_82E57EA0:
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// lbz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplw cr6,r23,r11
	cr6.compare<uint32_t>(ctx.r23.u32, ctx.r11.u32, xer);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r10,r29
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// stw r5,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r5.u32);
	// lbzx r5,r31,r11
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// stb r5,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r5.u8);
	// stwx r22,r10,r29
	PPC_STORE_U32(ctx.r10.u32 + ctx.r29.u32, ctx.r22.u32);
	// ble cr6,0x82e57ed0
	if (!cr6.gt) goto loc_82E57ED0;
	// stbx r8,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r8.u8);
	// b 0x82e57ed4
	goto loc_82E57ED4;
loc_82E57ED0:
	// stbx r20,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r20.u8);
loc_82E57ED4:
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x82e57e64
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E57E64;
	// cmplw cr6,r23,r21
	cr6.compare<uint32_t>(ctx.r23.u32, ctx.r21.u32, xer);
	// ble cr6,0x82e57ef8
	if (!cr6.gt) goto loc_82E57EF8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x831ce660
	ctx.lr = 0x82E57EF4;
	sub_831CE660(ctx, base);
	// lwz r29,80(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82E57EF8:
	// addi r29,r29,164
	ctx.r29.s64 = ctx.r29.s64 + 164;
	// addic. r17,r17,-1
	xer.ca = ctx.r17.u32 > 0;
	ctx.r17.s64 = ctx.r17.s64 + -1;
	cr0.compare<int32_t>(ctx.r17.s32, 0, xer);
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// bne 0x82e57bc0
	if (!cr0.eq) goto loc_82E57BC0;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82E57F0C:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E57F14"))) PPC_WEAK_FUNC(sub_82E57F14);
PPC_FUNC_IMPL(__imp__sub_82E57F14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E57F18"))) PPC_WEAK_FUNC(sub_82E57F18);
PPC_FUNC_IMPL(__imp__sub_82E57F18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x82E57F20;
	__savegprlr_15(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r22,0
	ctx.r22.s64 = 0;
	// lwz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// stw r22,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r22.u32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// stw r22,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r22.u32);
	// mr r16,r5
	ctx.r16.u64 = ctx.r5.u64;
	// stw r22,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r22.u32);
	// srawi r18,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r18.s64 = ctx.r11.s32 >> 2;
	// bl 0x82284fb8
	ctx.lr = 0x82E57F54;
	sub_82284FB8(ctx, base);
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// bl 0x82291418
	ctx.lr = 0x82E57F5C;
	sub_82291418(ctx, base);
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x82e57f70
	if (!cr6.eq) goto loc_82E57F70;
loc_82E57F68:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e586b4
	goto loc_82E586B4;
loc_82E57F70:
	// cmplwi cr6,r15,0
	cr6.compare<uint32_t>(ctx.r15.u32, 0, xer);
	// beq cr6,0x82e57f68
	if (cr6.eq) goto loc_82E57F68;
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq cr6,0x82e57f68
	if (cr6.eq) goto loc_82E57F68;
	// li r17,1
	ctx.r17.s64 = 1;
	// li r21,11
	ctx.r21.s64 = 11;
	// li r19,2
	ctx.r19.s64 = 2;
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(ctx.r18.u32, 0, xer);
	// beq cr6,0x82e58244
	if (cr6.eq) goto loc_82E58244;
	// mr r24,r22
	ctx.r24.u64 = ctx.r22.u64;
	// mr r23,r18
	ctx.r23.u64 = ctx.r18.u64;
loc_82E57F9C:
	// lwz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// lwzx r31,r24,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r24.u32 + ctx.r11.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e58238
	if (cr6.eq) goto loc_82E58238;
	// lhz r27,0(r31)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x822859b0
	ctx.lr = 0x82E57FC4;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e58238
	if (cr0.eq) goto loc_82E58238;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r6,100(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x821eddc0
	ctx.lr = 0x82E57FE0;
	sub_821EDDC0(ctx, base);
	// li r28,11999
	ctx.r28.s64 = 11999;
loc_82E57FE4:
	// clrlwi r4,r28,16
	ctx.r4.u64 = ctx.r28.u32 & 0xFFFF;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82281070
	ctx.lr = 0x82E57FF0;
	sub_82281070(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82e58088
	if (cr0.eq) goto loc_82E58088;
	// lwz r30,0(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// beq cr6,0x82e58088
	if (cr6.eq) goto loc_82E58088;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822971e0
	ctx.lr = 0x82E58014;
	sub_822971E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e58088
	if (cr0.eq) goto loc_82E58088;
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
loc_82E58028:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r30
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r30.u32, xer);
	// beq cr6,0x82e58048
	if (cr6.eq) goto loc_82E58048;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// blt cr6,0x82e58028
	if (cr6.lt) goto loc_82E58028;
	// b 0x82e5804c
	goto loc_82E5804C;
loc_82E58048:
	// mr r9,r17
	ctx.r9.u64 = ctx.r17.u64;
loc_82E5804C:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e58088
	if (!cr0.eq) goto loc_82E58088;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82291d68
	ctx.lr = 0x82E58060;
	sub_82291D68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e58088
	if (cr0.eq) goto loc_82E58088;
	// lwz r11,216(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 216);
	// clrlwi r10,r27,16
	ctx.r10.u64 = ctx.r27.u32 & 0xFFFF;
	// rlwinm r11,r11,13,19,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1FFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e58088
	if (!cr6.eq) goto loc_82E58088;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228d1c0
	ctx.lr = 0x82E58088;
	sub_8228D1C0(ctx, base);
loc_82E58088:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne 0x82e57fe4
	if (!cr0.eq) goto loc_82E57FE4;
	// stw r22,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r22.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r21,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r21.u32);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82e57538
	ctx.lr = 0x82E580B8;
	sub_82E57538(ctx, base);
	// stw r17,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r17.u32);
	// stw r21,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r21.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82e57538
	ctx.lr = 0x82E580E0;
	sub_82E57538(ctx, base);
	// stw r19,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r19.u32);
	// stw r21,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r21.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82e57538
	ctx.lr = 0x82E58108;
	sub_82E57538(ctx, base);
	// li r11,32
	ctx.r11.s64 = 32;
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E5811C:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5812c
	if (cr6.eq) goto loc_82E5812C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82E5812C:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82e5811c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E5811C;
	// li r11,23
	ctx.r11.s64 = 23;
	// cmplwi cr6,r9,23
	cr6.compare<uint32_t>(ctx.r9.u32, 23, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bge cr6,0x82e58204
	if (!cr6.lt) goto loc_82E58204;
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82e57538
	ctx.lr = 0x82E58168;
	sub_82E57538(ctx, base);
	// stw r17,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r17.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82e57538
	ctx.lr = 0x82E5818C;
	sub_82E57538(ctx, base);
	// stw r19,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82e57538
	ctx.lr = 0x82E581B0;
	sub_82E57538(ctx, base);
	// li r11,32
	ctx.r11.s64 = 32;
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E581C0:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e581d0
	if (cr6.eq) goto loc_82E581D0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82E581D0:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82e581c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E581C0;
	// cmplwi cr6,r9,23
	cr6.compare<uint32_t>(ctx.r9.u32, 23, xer);
	// bge cr6,0x82e58204
	if (!cr6.lt) goto loc_82E58204;
	// stw r19,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r19.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82e57538
	ctx.lr = 0x82E58204;
	sub_82E57538(ctx, base);
loc_82E58204:
	// li r11,32
	ctx.r11.s64 = 32;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E58210:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e58220
	if (cr6.eq) goto loc_82E58220;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82E58220:
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bdnz 0x82e58210
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E58210;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// blt cr6,0x82e58238
	if (cr6.lt) goto loc_82E58238;
	// lwz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// stwx r22,r24,r11
	PPC_STORE_U32(ctx.r24.u32 + ctx.r11.u32, ctx.r22.u32);
loc_82E58238:
	// addic. r23,r23,-1
	xer.ca = ctx.r23.u32 > 0;
	ctx.r23.s64 = ctx.r23.s64 + -1;
	cr0.compare<int32_t>(ctx.r23.s32, 0, xer);
	// addi r24,r24,4
	ctx.r24.s64 = ctx.r24.s64 + 4;
	// bne 0x82e57f9c
	if (!cr0.eq) goto loc_82E57F9C;
loc_82E58244:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r6,100(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x821eddc0
	ctx.lr = 0x82E58258;
	sub_821EDDC0(ctx, base);
	// li r27,11999
	ctx.r27.s64 = 11999;
loc_82E5825C:
	// clrlwi r4,r27,16
	ctx.r4.u64 = ctx.r27.u32 & 0xFFFF;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82281070
	ctx.lr = 0x82E58268;
	sub_82281070(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e58338
	if (cr0.eq) goto loc_82E58338;
	// lwz r28,0(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
	// beq cr6,0x82e58338
	if (cr6.eq) goto loc_82E58338;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822971e0
	ctx.lr = 0x82E5828C;
	sub_822971E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e58338
	if (cr0.eq) goto loc_82E58338;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82291d68
	ctx.lr = 0x82E582A0;
	sub_82291D68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e58338
	if (cr0.eq) goto loc_82E58338;
	// addis r31,r26,56
	ctx.r31.s64 = ctx.r26.s64 + 3670016;
	// mr r29,r22
	ctx.r29.u64 = ctx.r22.u64;
	// addic. r31,r31,15144
	xer.ca = ctx.r31.u32 > 4294952151;
	ctx.r31.s64 = ctx.r31.s64 + 15144;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82e58338
	if (cr0.eq) goto loc_82E58338;
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
loc_82E582BC:
	// lhz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// cmplwi cr6,r5,65535
	cr6.compare<uint32_t>(ctx.r5.u32, 65535, xer);
	// beq cr6,0x82e58314
	if (cr6.eq) goto loc_82E58314;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x822859b0
	ctx.lr = 0x82E582D8;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e58314
	if (!cr0.eq) goto loc_82E58314;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
loc_82E582E8:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r28
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r28.u32, xer);
	// beq cr6,0x82e58308
	if (cr6.eq) goto loc_82E58308;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// blt cr6,0x82e582e8
	if (cr6.lt) goto loc_82E582E8;
	// b 0x82e5830c
	goto loc_82E5830C;
loc_82E58308:
	// mr r29,r17
	ctx.r29.u64 = ctx.r17.u64;
loc_82E5830C:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e58324
	if (!cr0.eq) goto loc_82E58324;
loc_82E58314:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,164
	ctx.r31.s64 = ctx.r31.s64 + 164;
	// cmplwi cr6,r30,480
	cr6.compare<uint32_t>(ctx.r30.u32, 480, xer);
	// blt cr6,0x82e582bc
	if (cr6.lt) goto loc_82E582BC;
loc_82E58324:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e58338
	if (!cr0.eq) goto loc_82E58338;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228d1c0
	ctx.lr = 0x82E58338;
	sub_8228D1C0(ctx, base);
loc_82E58338:
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82e5825c
	if (!cr0.eq) goto loc_82E5825C;
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(ctx.r18.u32, 0, xer);
	// beq cr6,0x82e58490
	if (cr6.eq) goto loc_82E58490;
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
loc_82E58350:
	// lwz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// lwzx r31,r30,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e583a4
	if (cr6.eq) goto loc_82E583A4;
	// li r6,0
	ctx.r6.s64 = 0;
	// lhz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x822859b0
	ctx.lr = 0x82E58374;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e583a4
	if (!cr0.eq) goto loc_82E583A4;
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r21,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r21.u32);
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82e57538
	ctx.lr = 0x82E583A4;
	sub_82E57538(ctx, base);
loc_82E583A4:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x82e58350
	if (!cr0.eq) goto loc_82E58350;
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(ctx.r18.u32, 0, xer);
	// beq cr6,0x82e58490
	if (cr6.eq) goto loc_82E58490;
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
loc_82E583C0:
	// lwz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// lwzx r31,r30,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e58414
	if (cr6.eq) goto loc_82E58414;
	// li r6,0
	ctx.r6.s64 = 0;
	// lhz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x822859b0
	ctx.lr = 0x82E583E4;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e58414
	if (!cr0.eq) goto loc_82E58414;
	// stw r17,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r17.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r21,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r21.u32);
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82e57538
	ctx.lr = 0x82E58414;
	sub_82E57538(ctx, base);
loc_82E58414:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x82e583c0
	if (!cr0.eq) goto loc_82E583C0;
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(ctx.r18.u32, 0, xer);
	// beq cr6,0x82e58490
	if (cr6.eq) goto loc_82E58490;
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
loc_82E58430:
	// lwz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// lwzx r31,r30,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e58484
	if (cr6.eq) goto loc_82E58484;
	// li r6,0
	ctx.r6.s64 = 0;
	// lhz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x822859b0
	ctx.lr = 0x82E58454;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e58484
	if (!cr0.eq) goto loc_82E58484;
	// stw r19,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r21,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r21.u32);
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82e57538
	ctx.lr = 0x82E58484;
	sub_82E57538(ctx, base);
loc_82E58484:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x82e58430
	if (!cr0.eq) goto loc_82E58430;
loc_82E58490:
	// li r11,16
	ctx.r11.s64 = 16;
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(ctx.r18.u32, 0, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// beq cr6,0x82e58608
	if (cr6.eq) goto loc_82E58608;
	// mr r29,r22
	ctx.r29.u64 = ctx.r22.u64;
	// mr r28,r18
	ctx.r28.u64 = ctx.r18.u64;
loc_82E584A8:
	// lwz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// lwzx r31,r29,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e585fc
	if (cr6.eq) goto loc_82E585FC;
	// li r6,0
	ctx.r6.s64 = 0;
	// lhz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x822859b0
	ctx.lr = 0x82E584CC;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e585fc
	if (!cr0.eq) goto loc_82E585FC;
	// li r11,32
	ctx.r11.s64 = 32;
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E584E8:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e584f8
	if (cr6.eq) goto loc_82E584F8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82E584F8:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82e584e8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E584E8;
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, xer);
	// bge cr6,0x82e585c8
	if (!cr6.lt) goto loc_82E585C8;
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82e57538
	ctx.lr = 0x82E5852C;
	sub_82E57538(ctx, base);
	// stw r17,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r17.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82e57538
	ctx.lr = 0x82E58550;
	sub_82E57538(ctx, base);
	// stw r19,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82e57538
	ctx.lr = 0x82E58574;
	sub_82E57538(ctx, base);
	// li r11,32
	ctx.r11.s64 = 32;
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E58584:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e58594
	if (cr6.eq) goto loc_82E58594;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82E58594:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82e58584
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E58584;
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, xer);
	// bge cr6,0x82e585c8
	if (!cr6.lt) goto loc_82E585C8;
	// stw r19,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r19.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82e57538
	ctx.lr = 0x82E585C8;
	sub_82E57538(ctx, base);
loc_82E585C8:
	// li r11,32
	ctx.r11.s64 = 32;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E585D4:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e585e4
	if (cr6.eq) goto loc_82E585E4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82E585E4:
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bdnz 0x82e585d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E585D4;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82e585fc
	if (cr6.lt) goto loc_82E585FC;
	// lwz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// stwx r22,r29,r11
	PPC_STORE_U32(ctx.r29.u32 + ctx.r11.u32, ctx.r22.u32);
loc_82E585FC:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x82e584a8
	if (!cr0.eq) goto loc_82E584A8;
loc_82E58608:
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(ctx.r18.u32, 0, xer);
	// beq cr6,0x82e586a0
	if (cr6.eq) goto loc_82E586A0;
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
loc_82E5861C:
	// lwz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e58694
	if (cr6.eq) goto loc_82E58694;
	// li r10,32
	ctx.r10.s64 = 32;
	// mr r31,r22
	ctx.r31.u64 = ctx.r22.u64;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82E5863C:
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82e5864c
	if (cr6.eq) goto loc_82E5864C;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
loc_82E5864C:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82e5863c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E5863C;
	// li r6,0
	ctx.r6.s64 = 0;
	// lhz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x822859b0
	ctx.lr = 0x82E58668;
	sub_822859B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,29
	ctx.r11.u64 = ctx.r11.u32 & 0x7;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bgt cr6,0x82e58690
	if (cr6.gt) goto loc_82E58690;
	// lwz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// stwx r22,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r22.u32);
	// b 0x82e58694
	goto loc_82E58694;
loc_82E58690:
	// mr r28,r17
	ctx.r28.u64 = ctx.r17.u64;
loc_82E58694:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x82e5861c
	if (!cr0.eq) goto loc_82E5861C;
loc_82E586A0:
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e586b0
	if (cr6.eq) goto loc_82E586B0;
	// bl 0x821b0060
	ctx.lr = 0x82E586B0;
	sub_821B0060(ctx, base);
loc_82E586B0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82E586B4:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E586BC"))) PPC_WEAK_FUNC(sub_82E586BC);
PPC_FUNC_IMPL(__imp__sub_82E586BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E586C0"))) PPC_WEAK_FUNC(sub_82E586C0);
PPC_FUNC_IMPL(__imp__sub_82E586C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x82E586C8;
	__savegprlr_18(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r25,0
	ctx.r25.s64 = 0;
	// lwz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// stw r25,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r21,r5
	ctx.r21.u64 = ctx.r5.u64;
	// stw r25,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r25.u32);
	// srawi r24,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r24.s64 = ctx.r11.s32 >> 2;
	// bl 0x82284fb8
	ctx.lr = 0x82E586FC;
	sub_82284FB8(ctx, base);
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// bl 0x82291418
	ctx.lr = 0x82E58704;
	sub_82291418(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(ctx.r23.u32, 0, xer);
	// bne cr6,0x82e58718
	if (!cr6.eq) goto loc_82E58718;
loc_82E58710:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e58b00
	goto loc_82E58B00;
loc_82E58718:
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(ctx.r18.u32, 0, xer);
	// beq cr6,0x82e58710
	if (cr6.eq) goto loc_82E58710;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82e58710
	if (cr6.eq) goto loc_82E58710;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x821eddc0
	ctx.lr = 0x82E5873C;
	sub_821EDDC0(ctx, base);
	// lis r11,56
	ctx.r11.s64 = 3670016;
	// mr r27,r25
	ctx.r27.u64 = ctx.r25.u64;
	// ori r20,r11,15144
	ctx.r20.u64 = ctx.r11.u64 | 15144;
loc_82E58748:
	// clrlwi r4,r27,16
	ctx.r4.u64 = ctx.r27.u32 & 0xFFFF;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82281070
	ctx.lr = 0x82E58754;
	sub_82281070(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e58820
	if (cr0.eq) goto loc_82E58820;
	// lwz r28,0(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// beq cr6,0x82e58820
	if (cr6.eq) goto loc_82E58820;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822971e0
	ctx.lr = 0x82E58778;
	sub_822971E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e58820
	if (cr0.eq) goto loc_82E58820;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82291d68
	ctx.lr = 0x82E5878C;
	sub_82291D68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e58820
	if (cr0.eq) goto loc_82E58820;
	// add. r31,r23,r20
	ctx.r31.u64 = ctx.r23.u64 + ctx.r20.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// beq 0x82e58820
	if (cr0.eq) goto loc_82E58820;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
loc_82E587A4:
	// lhz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// cmplwi cr6,r5,65535
	cr6.compare<uint32_t>(ctx.r5.u32, 65535, xer);
	// beq cr6,0x82e587fc
	if (cr6.eq) goto loc_82E587FC;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x822859b0
	ctx.lr = 0x82E587C0;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e587fc
	if (cr0.eq) goto loc_82E587FC;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
loc_82E587D0:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r28
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r28.u32, xer);
	// beq cr6,0x82e587f0
	if (cr6.eq) goto loc_82E587F0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// blt cr6,0x82e587d0
	if (cr6.lt) goto loc_82E587D0;
	// b 0x82e587f4
	goto loc_82E587F4;
loc_82E587F0:
	// li r29,1
	ctx.r29.s64 = 1;
loc_82E587F4:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e5880c
	if (!cr0.eq) goto loc_82E5880C;
loc_82E587FC:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,164
	ctx.r31.s64 = ctx.r31.s64 + 164;
	// cmplwi cr6,r30,480
	cr6.compare<uint32_t>(ctx.r30.u32, 480, xer);
	// blt cr6,0x82e587a4
	if (cr6.lt) goto loc_82E587A4;
loc_82E5880C:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e58820
	if (!cr0.eq) goto loc_82E58820;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228d1c0
	ctx.lr = 0x82E58820;
	sub_8228D1C0(ctx, base);
loc_82E58820:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmplwi cr6,r27,12000
	cr6.compare<uint32_t>(ctx.r27.u32, 12000, xer);
	// blt cr6,0x82e58748
	if (cr6.lt) goto loc_82E58748;
	// li r22,2
	ctx.r22.s64 = 2;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x82e58934
	if (cr6.eq) goto loc_82E58934;
	// mr r27,r25
	ctx.r27.u64 = ctx.r25.u64;
	// mr r26,r24
	ctx.r26.u64 = ctx.r24.u64;
loc_82E58840:
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// lwzx r31,r27,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e58928
	if (cr6.eq) goto loc_82E58928;
	// li r6,0
	ctx.r6.s64 = 0;
	// lhz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x822859b0
	ctx.lr = 0x82E58864;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e58928
	if (cr0.eq) goto loc_82E58928;
	// li r11,23
	ctx.r11.s64 = 23;
	// stw r22,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r22.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82e57538
	ctx.lr = 0x82E58898;
	sub_82E57538(ctx, base);
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
	// li r28,32
	ctx.r28.s64 = 32;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_82E588A4:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82280f98
	ctx.lr = 0x82E588B0;
	sub_82280F98(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e588e8
	if (cr0.eq) goto loc_82E588E8;
	// lwz r9,216(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// rlwinm r9,r9,13,19,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 13) & 0x1FFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e588e8
	if (cr6.eq) goto loc_82E588E8;
	// lwz r9,216(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,106
	ctx.r4.s64 = 106;
	// rlwimi r9,r10,19,0,12
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 19) & 0xFFF80000) | (ctx.r9.u64 & 0xFFFFFFFF0007FFFF);
	// addi r3,r11,120
	ctx.r3.s64 = ctx.r11.s64 + 120;
	// stw r9,216(r11)
	PPC_STORE_U32(ctx.r11.u32 + 216, ctx.r9.u32);
	// bl 0x822786c0
	ctx.lr = 0x82E588E8;
	sub_822786C0(ctx, base);
loc_82E588E8:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x82e588a4
	if (!cr0.eq) goto loc_82E588A4;
	// li r11,32
	ctx.r11.s64 = 32;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E58900:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e58910
	if (cr6.eq) goto loc_82E58910;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82E58910:
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bdnz 0x82e58900
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E58900;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// blt cr6,0x82e58928
	if (cr6.lt) goto loc_82E58928;
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// stwx r25,r27,r11
	PPC_STORE_U32(ctx.r27.u32 + ctx.r11.u32, ctx.r25.u32);
loc_82E58928:
	// addic. r26,r26,-1
	xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// bne 0x82e58840
	if (!cr0.eq) goto loc_82E58840;
loc_82E58934:
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x82e58964
	if (cr6.eq) goto loc_82E58964;
	// lwz r10,0(r21)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// mtctr r24
	ctr.u64 = ctx.r24.u64;
loc_82E5894C:
	// lwzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82e5895c
	if (cr6.eq) goto loc_82E5895C;
	// li r9,1
	ctx.r9.s64 = 1;
loc_82E5895C:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82e5894c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E5894C;
loc_82E58964:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e58980
	if (!cr0.eq) goto loc_82E58980;
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e58710
	if (cr6.eq) goto loc_82E58710;
	// bl 0x821b0060
	ctx.lr = 0x82E5897C;
	sub_821B0060(ctx, base);
	// b 0x82e58710
	goto loc_82E58710;
loc_82E58980:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r6,100(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// lwz r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x821eddc0
	ctx.lr = 0x82E58994;
	sub_821EDDC0(ctx, base);
	// mr r28,r25
	ctx.r28.u64 = ctx.r25.u64;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x82e58a18
	if (cr6.eq) goto loc_82E58A18;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// mr r27,r24
	ctx.r27.u64 = ctx.r24.u64;
loc_82E589A8:
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// lwzx r31,r29,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e58a0c
	if (cr6.eq) goto loc_82E58A0C;
	// li r6,0
	ctx.r6.s64 = 0;
	// lhz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x822859b0
	ctx.lr = 0x82E589D0;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e58a0c
	if (!cr0.eq) goto loc_82E58A0C;
	// li r11,32
	ctx.r11.s64 = 32;
	// addi r10,r31,4
	ctx.r10.s64 = ctx.r31.s64 + 4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E589E4:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e589f4
	if (cr6.eq) goto loc_82E589F4;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
loc_82E589F4:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82e589e4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E589E4;
	// cmplwi cr6,r30,16
	cr6.compare<uint32_t>(ctx.r30.u32, 16, xer);
	// bge cr6,0x82e58a0c
	if (!cr6.lt) goto loc_82E58A0C;
	// subf r11,r30,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r30.s64;
	// addi r28,r11,16
	ctx.r28.s64 = ctx.r11.s64 + 16;
loc_82E58A0C:
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x82e589a8
	if (!cr0.eq) goto loc_82E589A8;
loc_82E58A18:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// li r29,-1
	ctx.r29.s64 = -1;
	// lwz r27,96(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// subf r11,r27,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r27.s64;
	// srawi r30,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r30.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// bge cr6,0x82e58a78
	if (!cr6.lt) goto loc_82E58A78;
loc_82E58A34:
	// cmpw cr6,r29,r30
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r30.s32, xer);
	// bge cr6,0x82e58a78
	if (!cr6.lt) goto loc_82E58A78;
	// add. r31,r23,r20
	ctx.r31.u64 = ctx.r23.u64 + ctx.r20.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// beq 0x82e58a78
	if (cr0.eq) goto loc_82E58A78;
	// li r28,480
	ctx.r28.s64 = 480;
loc_82E58A4C:
	// lhz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// cmplwi cr6,r5,65535
	cr6.compare<uint32_t>(ctx.r5.u32, 65535, xer);
	// beq cr6,0x82e58a68
	if (cr6.eq) goto loc_82E58A68;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x822859b0
	ctx.lr = 0x82E58A68;
	sub_822859B0(ctx, base);
loc_82E58A68:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r31,r31,164
	ctx.r31.s64 = ctx.r31.s64 + 164;
	// bne 0x82e58a4c
	if (!cr0.eq) goto loc_82E58A4C;
	// b 0x82e58a34
	goto loc_82E58A34;
loc_82E58A78:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x82e58aec
	if (cr6.eq) goto loc_82E58AEC;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
loc_82E58A88:
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// lwzx r31,r30,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e58ae0
	if (cr6.eq) goto loc_82E58AE0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lhz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x822859b0
	ctx.lr = 0x82E58AAC;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e58ae0
	if (!cr0.eq) goto loc_82E58AE0;
	// li r11,16
	ctx.r11.s64 = 16;
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82e57538
	ctx.lr = 0x82E58AE0;
	sub_82E57538(ctx, base);
loc_82E58AE0:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x82e58a88
	if (!cr0.eq) goto loc_82E58A88;
loc_82E58AEC:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82e58afc
	if (cr6.eq) goto loc_82E58AFC;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E58AFC;
	sub_821B0060(ctx, base);
loc_82E58AFC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82E58B00:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E58B08"))) PPC_WEAK_FUNC(sub_82E58B08);
PPC_FUNC_IMPL(__imp__sub_82E58B08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E58B10;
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e58be4
	if (cr6.eq) goto loc_82E58BE4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e58be4
	if (cr6.eq) goto loc_82E58BE4;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// bl 0x830cf708
	ctx.lr = 0x82E58B54;
	sub_830CF708(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E58B70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e57b60
	ctx.lr = 0x82E58B80;
	sub_82E57B60(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r29,96(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e58bd4
	if (cr0.eq) goto loc_82E58BD4;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e57f18
	ctx.lr = 0x82E58BA4;
	sub_82E57F18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e58bd4
	if (cr0.eq) goto loc_82E58BD4;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e586c0
	ctx.lr = 0x82E58BBC;
	sub_82E586C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e58bd4
	if (cr0.eq) goto loc_82E58BD4;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e572f0
	ctx.lr = 0x82E58BD4;
	sub_82E572F0(ctx, base);
loc_82E58BD4:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82e58be4
	if (cr6.eq) goto loc_82E58BE4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E58BE4;
	sub_821B0060(ctx, base);
loc_82E58BE4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E58BEC"))) PPC_WEAK_FUNC(sub_82E58BEC);
PPC_FUNC_IMPL(__imp__sub_82E58BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E58BF0"))) PPC_WEAK_FUNC(sub_82E58BF0);
PPC_FUNC_IMPL(__imp__sub_82E58BF0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-31808
	ctx.r11.s64 = ctx.r11.s64 + -31808;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r10,27
	ctx.r10.s64 = 27;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r30,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r30.u32);
	// stw r30,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r30.u32);
	// addi r4,r3,24
	ctx.r4.s64 = ctx.r3.s64 + 24;
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// stb r9,68(r31)
	PPC_STORE_U8(ctx.r31.u32 + 68, ctx.r9.u8);
	// stw r30,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r30.u32);
	// stw r30,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r30.u32);
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
	// stw r30,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r30.u32);
	// stw r30,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r30.u32);
	// stw r30,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r30.u32);
	// stw r30,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r30.u32);
	// lwz r6,28(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r5,24(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x82e56b40
	ctx.lr = 0x82E58C74;
	sub_82E56B40(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e58c8c
	if (cr6.eq) goto loc_82E58C8C;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_82E58C8C:
	// li r9,26
	ctx.r9.s64 = 26;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r8,r31,176
	ctx.r8.s64 = ctx.r31.s64 + 176;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82E58CA0:
	// stwu r30,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r10.u32 = ea;
	// stbx r30,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82e58ca0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E58CA0;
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

__attribute__((alias("__imp__sub_82E58CCC"))) PPC_WEAK_FUNC(sub_82E58CCC);
PPC_FUNC_IMPL(__imp__sub_82E58CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E58CD0"))) PPC_WEAK_FUNC(sub_82E58CD0);
PPC_FUNC_IMPL(__imp__sub_82E58CD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82E58CD8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e590a0
	if (cr6.eq) goto loc_82E590A0;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e590a0
	if (cr6.eq) goto loc_82E590A0;
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82e58d98
	if (!cr6.gt) goto loc_82E58D98;
loc_82E58D08:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E58D20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82e58d88
	if (cr0.eq) goto loc_82E58D88;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E58D40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82e58d88
	if (cr0.eq) goto loc_82E58D88;
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// beq cr6,0x82e58d88
	if (cr6.eq) goto loc_82E58D88;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82280f98
	ctx.lr = 0x82E58D58;
	sub_82280F98(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82e58d88
	if (cr0.eq) goto loc_82E58D88;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e58d88
	if (cr6.eq) goto loc_82E58D88;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E58D88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E58D88:
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82e58d08
	if (cr6.lt) goto loc_82E58D08;
loc_82E58D98:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82E58D9C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E58DB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82e58e14
	if (cr0.eq) goto loc_82E58E14;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E58DD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82e58e14
	if (cr0.eq) goto loc_82E58E14;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82280f98
	ctx.lr = 0x82E58DE4;
	sub_82280F98(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82e58e14
	if (cr0.eq) goto loc_82E58E14;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e58e14
	if (cr6.eq) goto loc_82E58E14;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E58E14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E58E14:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,160
	cr6.compare<int32_t>(ctx.r30.s32, 160, xer);
	// blt cr6,0x82e58d9c
	if (cr6.lt) goto loc_82E58D9C;
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x82e58fec
	if (!cr6.gt) goto loc_82E58FEC;
loc_82E58E30:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E58E48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E58E64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8227f458
	ctx.lr = 0x82E58E78;
	sub_8227F458(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e58fdc
	if (cr0.eq) goto loc_82E58FDC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8227f5d0
	ctx.lr = 0x82E58E8C;
	sub_8227F5D0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E58EB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// clrlwi r4,r29,16
	ctx.r4.u64 = ctx.r29.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E58EC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x822803f0
	ctx.lr = 0x82E58ED8;
	sub_822803F0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E58EF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E58F10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82280198
	ctx.lr = 0x82E58F24;
	sub_82280198(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E58F44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E58F5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x822804e8
	ctx.lr = 0x82E58F6C;
	sub_822804E8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// lwz r11,132(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 132);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E58F94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E58FAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82280680
	ctx.lr = 0x82E58FBC;
	sub_82280680(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x82E58FDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E58FDC:
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// blt cr6,0x82e58e30
	if (cr6.lt) goto loc_82E58E30;
loc_82E58FEC:
	// lbz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 68);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e59014
	if (cr0.eq) goto loc_82E59014;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82e58b08
	ctx.lr = 0x82E59008;
	sub_82E58B08(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82e57760
	ctx.lr = 0x82E59014;
	sub_82E57760(ctx, base);
loc_82E59014:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E59030;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5904C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r11,152(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E59068;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E59084;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E590A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E590A0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E590A8"))) PPC_WEAK_FUNC(sub_82E590A8);
PPC_FUNC_IMPL(__imp__sub_82E590A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82E590B0;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// bl 0x8227ee78
	ctx.lr = 0x82E590BC;
	sub_8227EE78(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8227ef58
	ctx.lr = 0x82E590C4;
	sub_8227EF58(ctx, base);
	// lis r10,35
	ctx.r10.s64 = 2293760;
	// lwz r11,268(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 268);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// ori r10,r10,49168
	ctx.r10.u64 = ctx.r10.u64 | 49168;
	// lwzx r23,r11,r10
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplw cr6,r3,r23
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r23.u32, xer);
	// bge cr6,0x82e590e8
	if (!cr6.lt) goto loc_82E590E8;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82e59240
	goto loc_82E59240;
loc_82E590E8:
	// lis r10,35
	ctx.r10.s64 = 2293760;
	// ori r10,r10,57944
	ctx.r10.u64 = ctx.r10.u64 | 57944;
	// lhzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x8227c808
	ctx.lr = 0x82E590F8;
	sub_8227C808(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8227ccf0
	ctx.lr = 0x82E59100;
	sub_8227CCF0(ctx, base);
	// lis r11,35
	ctx.r11.s64 = 2293760;
	// lwz r10,268(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 268);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// ori r11,r11,49173
	ctx.r11.u64 = ctx.r11.u64 | 49173;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// beq cr6,0x82e59124
	if (cr6.eq) goto loc_82E59124;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e59240
	goto loc_82E59240;
loc_82E59124:
	// bl 0x82309bd0
	ctx.lr = 0x82E59128;
	sub_82309BD0(ctx, base);
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e59144
	if (cr0.eq) goto loc_82E59144;
	// lbz r11,6(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82e59148
	if (!cr0.eq) goto loc_82E59148;
loc_82E59144:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82E59148:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e59170
	if (!cr0.eq) goto loc_82E59170;
	// lis r11,35
	ctx.r11.s64 = 2293760;
	// lwz r10,268(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 268);
	// ori r11,r11,49172
	ctx.r11.u64 = ctx.r11.u64 | 49172;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e59170
	if (cr0.eq) goto loc_82E59170;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82e59240
	goto loc_82E59240;
loc_82E59170:
	// li r11,32
	ctx.r11.s64 = 32;
	// lwz r9,268(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + 268);
	// lis r10,35
	ctx.r10.s64 = 2293760;
	// li r28,0
	ctx.r28.s64 = 0;
	// ori r10,r10,61180
	ctx.r10.u64 = ctx.r10.u64 | 61180;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E59188:
	// lwzx r11,r10,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e59198
	if (cr6.eq) goto loc_82E59198;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
loc_82E59198:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82e59188
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E59188;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82e59210
	if (cr6.eq) goto loc_82E59210;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r26,-31920
	ctx.r26.s64 = -2091909120;
loc_82E591B8:
	// cmplwi cr6,r29,32
	cr6.compare<uint32_t>(ctx.r29.u32, 32, xer);
	// bge cr6,0x82e591d4
	if (!cr6.lt) goto loc_82E591D4;
	// lwz r11,268(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 268);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// addis r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 2359296;
	// addi r11,r11,-16344
	ctx.r11.s64 = ctx.r11.s64 + -16344;
	// b 0x82e591d8
	goto loc_82E591D8;
loc_82E591D4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82E591D8:
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,32512(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32512);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x8227f3d8
	ctx.lr = 0x82E591EC;
	sub_8227F3D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82e591fc
	if (!cr0.eq) goto loc_82E591FC;
	// rlwinm. r11,r31,12,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 12) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e59200
	if (cr0.eq) goto loc_82E59200;
loc_82E591FC:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
loc_82E59200:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,228
	ctx.r30.s64 = ctx.r30.s64 + 228;
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// blt cr6,0x82e591b8
	if (cr6.lt) goto loc_82E591B8;
loc_82E59210:
	// cmplw cr6,r28,r27
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r27.u32, xer);
	// beq cr6,0x82e5923c
	if (cr6.eq) goto loc_82E5923C;
	// subf r11,r24,r23
	ctx.r11.s64 = ctx.r23.s64 - ctx.r24.s64;
	// cmplwi cr6,r27,16
	cr6.compare<uint32_t>(ctx.r27.u32, 16, xer);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bge cr6,0x82e59234
	if (!cr6.lt) goto loc_82E59234;
	// addi r3,r11,3
	ctx.r3.s64 = ctx.r11.s64 + 3;
	// b 0x82e59240
	goto loc_82E59240;
loc_82E59234:
	// addi r3,r11,7
	ctx.r3.s64 = ctx.r11.s64 + 7;
	// b 0x82e59240
	goto loc_82E59240;
loc_82E5923C:
	// li r3,9
	ctx.r3.s64 = 9;
loc_82E59240:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E59248"))) PPC_WEAK_FUNC(sub_82E59248);
PPC_FUNC_IMPL(__imp__sub_82E59248) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E59250;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// bl 0x82369ab0
	ctx.lr = 0x82E59264;
	sub_82369AB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5928c
	if (cr0.eq) goto loc_82E5928C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E59280;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5928c
	if (cr0.eq) goto loc_82E5928C;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E5928C:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e592c0
	if (cr0.eq) goto loc_82E592C0;
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e592c0
	if (cr6.eq) goto loc_82E592C0;
	// lbz r10,349(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 349);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82e592c0
	if (!cr0.eq) goto loc_82E592C0;
	// stb r29,257(r11)
	PPC_STORE_U8(ctx.r11.u32 + 257, ctx.r29.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r10,272(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// stb r29,256(r10)
	PPC_STORE_U8(ctx.r10.u32 + 256, ctx.r29.u8);
	// stb r11,349(r31)
	PPC_STORE_U8(ctx.r31.u32 + 349, ctx.r11.u8);
loc_82E592C0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E592CC"))) PPC_WEAK_FUNC(sub_82E592CC);
PPC_FUNC_IMPL(__imp__sub_82E592CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E592D0"))) PPC_WEAK_FUNC(sub_82E592D0);
PPC_FUNC_IMPL(__imp__sub_82E592D0) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e59328
	if (cr6.eq) goto loc_82E59328;
	// lis r10,3276
	ctx.r10.s64 = 214695936;
	// ori r10,r10,52428
	ctx.r10.u64 = ctx.r10.u64 | 52428;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82e5930c
	if (cr6.gt) goto loc_82E5930C;
	// mulli r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 * 20;
	// bl 0x821b0058
	ctx.lr = 0x82E59304;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82e59328
	if (!cr0.eq) goto loc_82E59328;
loc_82E5930C:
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
	ctx.lr = 0x82E59328;
	sub_821B13E0(ctx, base);
loc_82E59328:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E59338"))) PPC_WEAK_FUNC(sub_82E59338);
PPC_FUNC_IMPL(__imp__sub_82E59338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82E59340;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,35
	ctx.r11.s64 = 2293760;
	// lwz r10,268(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 268);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r11,r11,57944
	ctx.r11.u64 = ctx.r11.u64 | 57944;
	// li r27,1
	ctx.r27.s64 = 1;
	// lhzx r31,r10,r11
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x8227c808
	ctx.lr = 0x82E59360;
	sub_8227C808(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5937c
	if (cr0.eq) goto loc_82E5937C;
	// bl 0x8227c808
	ctx.lr = 0x82E5936C;
	sub_8227C808(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8227cd78
	ctx.lr = 0x82E59374;
	sub_8227CD78(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82e59424
	if (cr6.eq) goto loc_82E59424;
loc_82E5937C:
	// lwz r31,308(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 308);
	// lwz r11,312(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 312);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82e59420
	if (cr6.eq) goto loc_82E59420;
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
loc_82E59390:
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r29,r31,8
	ctx.r29.s64 = ctx.r31.s64 + 8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e59410
	if (cr6.eq) goto loc_82E59410;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bge cr6,0x82e593c4
	if (!cr6.lt) goto loc_82E593C4;
	// lwz r11,268(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 268);
	// mulli r10,r10,228
	ctx.r10.s64 = ctx.r10.s64 * 228;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addis r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 2359296;
	// addi r11,r11,-16344
	ctx.r11.s64 = ctx.r11.s64 + -16344;
	// b 0x82e593c8
	goto loc_82E593C8;
loc_82E593C4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82E593C8:
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// lwz r3,32512(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32512);
	// rlwinm r26,r11,13,19,31
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1FFF;
	// bl 0x82283aa8
	ctx.lr = 0x82E593D8;
	sub_82283AA8(ctx, base);
	// lwz r11,216(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 216);
	// rlwinm r11,r11,13,19,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1FFF;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// beq cr6,0x82e59410
	if (cr6.eq) goto loc_82E59410;
	// bl 0x82e7bd88
	ctx.lr = 0x82E593EC;
	sub_82E7BD88(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e59410
	if (cr0.eq) goto loc_82E59410;
	// bl 0x82e7bd88
	ctx.lr = 0x82E593F8;
	sub_82E7BD88(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82e7c228
	ctx.lr = 0x82E59400;
	sub_82E7C228(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r27,r11,r27
	ctx.r27.u64 = ctx.r11.u64 & ctx.r27.u64;
loc_82E59410:
	// lwz r11,312(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 312);
	// addi r31,r31,20
	ctx.r31.s64 = ctx.r31.s64 + 20;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82e59390
	if (!cr6.eq) goto loc_82E59390;
loc_82E59420:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_82E59424:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5942C"))) PPC_WEAK_FUNC(sub_82E5942C);
PPC_FUNC_IMPL(__imp__sub_82E5942C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E59430"))) PPC_WEAK_FUNC(sub_82E59430);
PPC_FUNC_IMPL(__imp__sub_82E59430) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,345(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 345);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e59490
	if (cr0.eq) goto loc_82E59490;
	// lwz r11,308(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 308);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,312(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 312);
	// b 0x82e59460
	goto loc_82E59460;
loc_82E5944C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82e5945c
	if (cr6.eq) goto loc_82E5945C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82E5945C:
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
loc_82E59460:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e5944c
	if (!cr6.eq) goto loc_82E5944C;
	// lbz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 348);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e59484
	if (!cr0.eq) goto loc_82E59484;
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, xer);
	// bge cr6,0x82e59490
	if (!cr6.lt) goto loc_82E59490;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82E59484:
	// cmplwi cr6,r9,23
	cr6.compare<uint32_t>(ctx.r9.u32, 23, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bltlr cr6
	if (cr6.lt) return;
loc_82E59490:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E59498"))) PPC_WEAK_FUNC(sub_82E59498);
PPC_FUNC_IMPL(__imp__sub_82E59498) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// stw r5,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r5.u32);
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r5,4(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// cmplw cr6,r6,r5
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r5.u32, xer);
	// beq cr6,0x82e594e4
	if (cr6.eq) goto loc_82E594E4;
loc_82E594B8:
	// li r9,5
	ctx.r9.s64 = 5;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r7,r11,-4
	ctx.r7.s64 = ctx.r11.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82E594C8:
	// lwzu r9,4(r8)
	ea = 4 + ctx.r8.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// stwu r9,4(r7)
	ea = 4 + ctx.r7.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r7.u32 = ea;
	// bdnz 0x82e594c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E594C8;
	// addi r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 + 20;
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// bne cr6,0x82e594b8
	if (!cr6.eq) goto loc_82E594B8;
loc_82E594E4:
	// lwz r9,4(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82e59504
	if (cr6.eq) goto loc_82E59504;
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
loc_82E594F8:
	// addi r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 + 20;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82e594f8
	if (!cr6.eq) goto loc_82E594F8;
loc_82E59504:
	// stw r11,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E5950C"))) PPC_WEAK_FUNC(sub_82E5950C);
PPC_FUNC_IMPL(__imp__sub_82E5950C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E59510"))) PPC_WEAK_FUNC(sub_82E59510);
PPC_FUNC_IMPL(__imp__sub_82E59510) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E59518;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,3276
	ctx.r11.s64 = 214695936;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,52428
	ctx.r11.u64 = ctx.r11.u64 | 52428;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82e59540
	if (!cr6.gt) goto loc_82E59540;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82E59540;
	sub_82A0F810(ctx, base);
loc_82E59540:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r29,20
	ctx.r29.s64 = 20;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r29
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r29.s32);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// bge cr6,0x82e59604
	if (!cr6.lt) goto loc_82E59604;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82e592d0
	ctx.lr = 0x82E59568;
	sub_82E592D0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// b 0x82e595a8
	goto loc_82E595A8;
loc_82E5957C:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82e595a0
	if (cr6.eq) goto loc_82E595A0;
	// li r9,5
	ctx.r9.s64 = 5;
	// addi r8,r11,-4
	ctx.r8.s64 = ctx.r11.s64 + -4;
	// addi r7,r10,-4
	ctx.r7.s64 = ctx.r10.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82E59594:
	// lwzu r9,4(r8)
	ea = 4 + ctx.r8.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// stwu r9,4(r7)
	ea = 4 + ctx.r7.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r7.u32 = ea;
	// bdnz 0x82e59594
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E59594;
loc_82E595A0:
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// addi r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 + 20;
loc_82E595A8:
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r6.u32, xer);
	// bne cr6,0x82e5957c
	if (!cr6.eq) goto loc_82E5957C;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r10,r3,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r3.s64;
	// divw r29,r10,r29
	ctx.r29.s32 = PPCDivide(ctx.r10.s32, ctx.r29.s32);
	// beq cr6,0x82e595e8
	if (cr6.eq) goto loc_82E595E8;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x82e595e4
	if (cr6.eq) goto loc_82E595E4;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_82E595D8:
	// addi r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 + 20;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82e595d8
	if (!cr6.eq) goto loc_82E595D8;
loc_82E595E4:
	// bl 0x821b0060
	ctx.lr = 0x82E595E8;
	sub_821B0060(ctx, base);
loc_82E595E8:
	// mulli r10,r28,20
	ctx.r10.s64 = ctx.r28.s64 * 20;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// mulli r11,r29,20
	ctx.r11.s64 = ctx.r29.s64 * 20;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82E59604:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5960C"))) PPC_WEAK_FUNC(sub_82E5960C);
PPC_FUNC_IMPL(__imp__sub_82E5960C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E59610"))) PPC_WEAK_FUNC(sub_82E59610);
PPC_FUNC_IMPL(__imp__sub_82E59610) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,3276
	ctx.r10.s64 = 214695936;
	// lwz r7,4(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,20
	ctx.r9.s64 = 20;
	// ori r8,r10,52428
	ctx.r8.u64 = ctx.r10.u64 | 52428;
	// subf r10,r11,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r11.s64;
	// subf r7,r4,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r4.s64;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bge cr6,0x82e59644
	if (!cr6.lt) goto loc_82E59644;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_82E59644:
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// subf r11,r11,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
	// divw r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x82e59674
	if (cr6.lt) goto loc_82E59674;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82E59674:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82e59680
	if (!cr6.lt) goto loc_82E59680;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82E59680:
	// b 0x82e59510
	sub_82E59510(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E59684"))) PPC_WEAK_FUNC(sub_82E59684);
PPC_FUNC_IMPL(__imp__sub_82E59684) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E59688"))) PPC_WEAK_FUNC(sub_82E59688);
PPC_FUNC_IMPL(__imp__sub_82E59688) {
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
	// bl 0x82415c28
	ctx.lr = 0x82E596A4;
	sub_82415C28(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r9,45
	ctx.r9.s64 = 45;
	// addi r10,r10,-31376
	ctx.r10.s64 = ctx.r10.s64 + -31376;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// stw r9,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r9.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,9
	ctx.r6.s64 = 9;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// lis r5,-31945
	ctx.r5.s64 = -2093547520;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// addi r8,r8,-31396
	ctx.r8.s64 = ctx.r8.s64 + -31396;
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// stw r11,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r11.u32);
	// lis r3,111
	ctx.r3.s64 = 7274496;
	// stw r11,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r11.u32);
	// addi r30,r31,308
	ctx.r30.s64 = ctx.r31.s64 + 308;
	// stw r11,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r11.u32);
	// ori r3,r3,63808
	ctx.r3.u64 = ctx.r3.u64 | 63808;
	// stw r11,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r11.u32);
	// stw r11,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r11.u32);
	// sth r7,300(r31)
	PPC_STORE_U16(ctx.r31.u32 + 300, ctx.r7.u16);
	// stw r6,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r6.u32);
	// stw r11,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r11.u32);
	// stw r11,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r11.u32);
	// stw r11,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r11.u32);
	// stw r8,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r8.u32);
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// stw r9,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r9.u32);
	// stw r9,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r9.u32);
	// stw r4,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r4.u32);
	// stw r11,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r11.u32);
	// stb r10,344(r31)
	PPC_STORE_U8(ctx.r31.u32 + 344, ctx.r10.u8);
	// stb r10,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r10.u8);
	// stb r10,346(r31)
	PPC_STORE_U8(ctx.r31.u32 + 346, ctx.r10.u8);
	// stb r11,347(r31)
	PPC_STORE_U8(ctx.r31.u32 + 347, ctx.r11.u8);
	// stb r11,348(r31)
	PPC_STORE_U8(ctx.r31.u32 + 348, ctx.r11.u8);
	// stb r11,349(r31)
	PPC_STORE_U8(ctx.r31.u32 + 349, ctx.r11.u8);
	// stw r31,31068(r5)
	PPC_STORE_U32(ctx.r5.u32 + 31068, ctx.r31.u32);
	// bl 0x821b00f8
	ctx.lr = 0x82E59760;
	sub_821B00F8(ctx, base);
	// stw r3,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r3.u32);
	// bl 0x82e459e0
	ctx.lr = 0x82E59768;
	sub_82E459E0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r4.u32);
	// beq 0x82e5977c
	if (cr0.eq) goto loc_82E5977C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E5977C;
	sub_821B1B88(ctx, base);
loc_82E5977C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r6,4(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82e59498
	ctx.lr = 0x82E59790;
	sub_82E59498(ctx, base);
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

__attribute__((alias("__imp__sub_82E597AC"))) PPC_WEAK_FUNC(sub_82E597AC);
PPC_FUNC_IMPL(__imp__sub_82E597AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E597B0"))) PPC_WEAK_FUNC(sub_82E597B0);
PPC_FUNC_IMPL(__imp__sub_82E597B0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,-31376
	ctx.r9.s64 = ctx.r11.s64 + -31376;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,31068(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31068, ctx.r30.u32);
	// lwz r3,268(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 268);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e597f8
	if (cr6.eq) goto loc_82E597F8;
	// bl 0x821b0060
	ctx.lr = 0x82E597F4;
	sub_821B0060(ctx, base);
	// stw r30,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r30.u32);
loc_82E597F8:
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e59818
	if (cr6.eq) goto loc_82E59818;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E59814;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r30.u32);
loc_82E59818:
	// lwz r3,292(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e59838
	if (cr6.eq) goto loc_82E59838;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E59834;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r30.u32);
loc_82E59838:
	// addi r3,r31,308
	ctx.r3.s64 = ctx.r31.s64 + 308;
	// bl 0x83005c68
	ctx.lr = 0x82E59840;
	sub_83005C68(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82415d30
	ctx.lr = 0x82E59848;
	sub_82415D30(ctx, base);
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

__attribute__((alias("__imp__sub_82E59860"))) PPC_WEAK_FUNC(sub_82E59860);
PPC_FUNC_IMPL(__imp__sub_82E59860) {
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
	// lwz r3,31068(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31068);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82e59898
	if (!cr6.eq) goto loc_82E59898;
	// li r3,352
	ctx.r3.s64 = 352;
	// bl 0x821b0058
	ctx.lr = 0x82E59884;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e59894
	if (cr0.eq) goto loc_82E59894;
	// bl 0x82e59688
	ctx.lr = 0x82E59890;
	sub_82E59688(ctx, base);
	// b 0x82e59898
	goto loc_82E59898;
loc_82E59894:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E59898:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E598A8"))) PPC_WEAK_FUNC(sub_82E598A8);
PPC_FUNC_IMPL(__imp__sub_82E598A8) {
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
	ctx.lr = 0x82E598B0;
	__savegprlr_29(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-4128(r1)
	ea = -4128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,45
	cr6.compare<uint32_t>(ctx.r11.u32, 45, xer);
	// bgt cr6,0x82e5a0a8
	if (cr6.gt) goto loc_82E5A0A8;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-31240
	ctx.r12.s64 = ctx.r12.s64 + -31240;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32026
	ctx.r12.s64 = -2098855936;
	// addi r12,r12,-26384
	ctx.r12.s64 = ctx.r12.s64 + -26384;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82E598F0;
	case 1:
		goto loc_82E598FC;
	case 2:
		goto loc_82E5A0A8;
	case 3:
		goto loc_82E59930;
	case 4:
		goto loc_82E5A0A8;
	case 5:
		goto loc_82E59960;
	case 6:
		goto loc_82E59998;
	case 7:
		goto loc_82E5A0A8;
	case 8:
		goto loc_82E599E0;
	case 9:
		goto loc_82E5A0A8;
	case 10:
		goto loc_82E59A24;
	case 11:
		goto loc_82E5A0A8;
	case 12:
		goto loc_82E59A44;
	case 13:
		goto loc_82E5A0A8;
	case 14:
		goto loc_82E59A7C;
	case 15:
		goto loc_82E5A0A8;
	case 16:
		goto loc_82E59B28;
	case 17:
		goto loc_82E59B48;
	case 18:
		goto loc_82E5A0A8;
	case 19:
		goto loc_82E59BB0;
	case 20:
		goto loc_82E5A0A8;
	case 21:
		goto loc_82E59BE8;
	case 22:
		goto loc_82E59C00;
	case 23:
		goto loc_82E5A0A8;
	case 24:
		goto loc_82E59C40;
	case 25:
		goto loc_82E5A0A8;
	case 26:
		goto loc_82E59C64;
	case 27:
		goto loc_82E5A0A8;
	case 28:
		goto loc_82E59CC4;
	case 29:
		goto loc_82E5A0A8;
	case 30:
		goto loc_82E59D78;
	case 31:
		goto loc_82E5A0A8;
	case 32:
		goto loc_82E59DC8;
	case 33:
		goto loc_82E59DE8;
	case 34:
		goto loc_82E5A0A8;
	case 35:
		goto loc_82E59E40;
	case 36:
		goto loc_82E59E60;
	case 37:
		goto loc_82E5A0A8;
	case 38:
		goto loc_82E59E94;
	case 39:
		goto loc_82E59F78;
	case 40:
		goto loc_82E59FAC;
	case 41:
		goto loc_82E5A0A8;
	case 42:
		goto loc_82E5A040;
	case 43:
		goto loc_82E5A060;
	case 44:
		goto loc_82E5A0A8;
	case 45:
		goto loc_82E5A098;
	default:
		return;
	}
loc_82E598F0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82E598F4:
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// b 0x82e5a0a8
	goto loc_82E5A0A8;
loc_82E598FC:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r3,r11,-26316
	ctx.r3.s64 = ctx.r11.s64 + -26316;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82420630
	ctx.lr = 0x82E59914;
	sub_82420630(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82416720
	ctx.lr = 0x82E59928;
	sub_82416720(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59930:
	// lis r5,111
	ctx.r5.s64 = 7274496;
	// lwz r4,268(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r5,r5,63808
	ctx.r5.u64 = ctx.r5.u64 | 63808;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x82961f28
	ctx.lr = 0x82E59948;
	sub_82961F28(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82e59958
	if (cr0.eq) goto loc_82E59958;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E59958;
	sub_821B1B88(ctx, base);
loc_82E59958:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59960:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e590a8
	ctx.lr = 0x82E59968;
	sub_82E590A8(ctx, base);
	// stw r3,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r3.u32);
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// bge cr6,0x82e5997c
	if (!cr6.lt) goto loc_82E5997C;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E5997C:
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// bge cr6,0x82e5998c
	if (!cr6.lt) goto loc_82E5998C;
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E5998C:
	// bne cr6,0x82e5a0a8
	if (!cr6.eq) goto loc_82E5A0A8;
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59998:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8235a910
	ctx.lr = 0x82E599A0;
	sub_8235A910(ctx, base);
	// stw r3,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r3.u32);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lwz r10,304(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r11,r11,-26316
	ctx.r11.s64 = ctx.r11.s64 + -26316;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82E599C4;
	sub_8241EA10(ctx, base);
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// bl 0x8241e9a8
	ctx.lr = 0x82E599CC;
	sub_8241E9A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,260(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// bl 0x82416720
	ctx.lr = 0x82E599D8;
	sub_82416720(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E599E0:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lwz r10,304(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r11,r11,-26316
	ctx.r11.s64 = ctx.r11.s64 + -26316;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x82420630
	ctx.lr = 0x82E59A08;
	sub_82420630(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82416720
	ctx.lr = 0x82E59A1C;
	sub_82416720(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59A24:
	// bl 0x82e7e8d0
	ctx.lr = 0x82E59A28;
	sub_82E7E8D0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r4.u32);
	// beq 0x82e59a3c
	if (cr0.eq) goto loc_82E59A3C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E59A3C;
	sub_821B1B88(ctx, base);
loc_82E59A3C:
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59A44:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r11,r11,-26316
	ctx.r11.s64 = ctx.r11.s64 + -26316;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,40
	ctx.r3.s64 = ctx.r11.s64 + 40;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82420630
	ctx.lr = 0x82E59A60;
	sub_82420630(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82416720
	ctx.lr = 0x82E59A74;
	sub_82416720(ctx, base);
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59A7C:
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82e59af8
	if (!cr6.eq) goto loc_82E59AF8;
	// bl 0x8227c808
	ctx.lr = 0x82E59A8C;
	sub_8227C808(ctx, base);
	// lis r11,35
	ctx.r11.s64 = 2293760;
	// lwz r10,268(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// lis r9,35
	ctx.r9.s64 = 2293760;
	// ori r11,r11,57944
	ctx.r11.u64 = ctx.r11.u64 | 57944;
	// ori r9,r9,49173
	ctx.r9.u64 = ctx.r9.u64 | 49173;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lhzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// sth r4,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r4.u16);
	// lbzx r29,r10,r9
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// beq 0x82e59ad4
	if (cr0.eq) goto loc_82E59AD4;
	// bl 0x8227cd78
	ctx.lr = 0x82E59ABC;
	sub_8227CD78(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e59ac8
	if (!cr0.eq) goto loc_82E59AC8;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E59AC8:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e59ad4
	if (cr0.eq) goto loc_82E59AD4;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E59AD4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82e7e1e0
	ctx.lr = 0x82E59AE0;
	sub_82E7E1E0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r4.u32);
	// beq 0x82e59b20
	if (cr0.eq) goto loc_82E59B20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E59AF4;
	sub_821B1B88(ctx, base);
	// b 0x82e59b20
	goto loc_82E59B20;
loc_82E59AF8:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r9,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r9.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82E59B20;
	sub_821B14C8(ctx, base);
loc_82E59B20:
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59B28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e59338
	ctx.lr = 0x82E59B30;
	sub_82E59338(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,19
	ctx.r11.s64 = ctx.r11.s64 + 19;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59B48:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8235a910
	ctx.lr = 0x82E59B50;
	sub_8235A910(ctx, base);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// stw r3,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r3.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r30,r11,-26316
	ctx.r30.s64 = ctx.r11.s64 + -26316;
	// bge cr6,0x82e59b74
	if (!cr6.lt) goto loc_82E59B74;
	// addi r4,r30,84
	ctx.r4.s64 = ctx.r30.s64 + 84;
	// b 0x82e59b7c
	goto loc_82E59B7C;
loc_82E59B74:
	// addi r11,r30,84
	ctx.r11.s64 = ctx.r30.s64 + 84;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
loc_82E59B7C:
	// bl 0x8241ea10
	ctx.lr = 0x82E59B80;
	sub_8241EA10(ctx, base);
	// addi r4,r30,92
	ctx.r4.s64 = ctx.r30.s64 + 92;
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// bl 0x8241eb68
	ctx.lr = 0x82E59B90;
	sub_8241EB68(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// bl 0x8241ec90
	ctx.lr = 0x82E59B9C;
	sub_8241EC90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,260(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// bl 0x82416720
	ctx.lr = 0x82E59BA8;
	sub_82416720(ctx, base);
	// li r11,18
	ctx.r11.s64 = 18;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59BB0:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r11,r11,-26316
	ctx.r11.s64 = ctx.r11.s64 + -26316;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// bl 0x82420630
	ctx.lr = 0x82E59BCC;
	sub_82420630(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82416720
	ctx.lr = 0x82E59BE0;
	sub_82416720(ctx, base);
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59BE8:
	// lbz r11,346(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 346);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r11,r11,10
	ctx.r11.u64 = ctx.r11.u64 & 10;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r11,r11,22
	ctx.r11.s64 = ctx.r11.s64 + 22;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59C00:
	// lwz r10,336(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r11,r11,-26316
	ctx.r11.s64 = ctx.r11.s64 + -26316;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x82420630
	ctx.lr = 0x82E59C24;
	sub_82420630(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82416720
	ctx.lr = 0x82E59C38;
	sub_82416720(ctx, base);
	// li r11,23
	ctx.r11.s64 = 23;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59C40:
	// addi r3,r31,308
	ctx.r3.s64 = ctx.r31.s64 + 308;
	// bl 0x82e7e148
	ctx.lr = 0x82E59C48;
	sub_82E7E148(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r4.u32);
	// beq 0x82e59c5c
	if (cr0.eq) goto loc_82E59C5C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E59C5C;
	sub_821B1B88(ctx, base);
loc_82E59C5C:
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59C64:
	// lwz r3,272(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e59c94
	if (cr6.eq) goto loc_82E59C94;
	// lwz r10,328(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// addi r5,r31,328
	ctx.r5.s64 = ctx.r31.s64 + 328;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// beq cr6,0x82e59c94
	if (cr6.eq) goto loc_82E59C94;
	// lwz r11,308(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// mulli r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 * 20;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// bl 0x82e46258
	ctx.lr = 0x82E59C94;
	sub_82E46258(ctx, base);
loc_82E59C94:
	// li r11,32
	ctx.r11.s64 = 32;
	// addi r4,r31,332
	ctx.r4.s64 = ctx.r31.s64 + 332;
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// addi r3,r31,308
	ctx.r3.s64 = ctx.r31.s64 + 308;
	// bl 0x82e7d858
	ctx.lr = 0x82E59CA8;
	sub_82E7D858(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r4.u32);
	// beq 0x82e59cbc
	if (cr0.eq) goto loc_82E59CBC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E59CBC;
	sub_821B1B88(ctx, base);
loc_82E59CBC:
	// li r11,27
	ctx.r11.s64 = 27;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59CC4:
	// lwz r3,272(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r31,340
	ctx.r4.s64 = ctx.r31.s64 + 340;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r11.u32);
	// beq cr6,0x82e59ce4
	if (cr6.eq) goto loc_82E59CE4;
	// addi r5,r31,328
	ctx.r5.s64 = ctx.r31.s64 + 328;
	// bl 0x82e46258
	ctx.lr = 0x82E59CE4;
	sub_82E46258(ctx, base);
loc_82E59CE4:
	// lwz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e59d18
	if (!cr6.eq) goto loc_82E59D18;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,47
	ctx.r4.s64 = 47;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82e2ec70
	ctx.lr = 0x82E59D04;
	sub_82E2EC70(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r4.u32);
	// beq 0x82e59d18
	if (cr0.eq) goto loc_82E59D18;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E59D18;
	sub_821B1B88(ctx, base);
loc_82E59D18:
	// lwz r3,296(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// bl 0x82e2e930
	ctx.lr = 0x82E59D20;
	sub_82E2E930(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82427ef0
	ctx.lr = 0x82E59D2C;
	sub_82427EF0(ctx, base);
	// li r3,416
	ctx.r3.s64 = 416;
	// bl 0x821b0058
	ctx.lr = 0x82E59D34;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e59d58
	if (cr0.eq) goto loc_82E59D58;
	// li r7,16
	ctx.r7.s64 = 16;
	// li r6,1372
	ctx.r6.s64 = 1372;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x82e2d2c8
	ctx.lr = 0x82E59D50;
	sub_82E2D2C8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82e59d5c
	goto loc_82E59D5C;
loc_82E59D58:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E59D5C:
	// stw r4,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82e59d70
	if (cr0.eq) goto loc_82E59D70;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E59D70;
	sub_821B1B88(ctx, base);
loc_82E59D70:
	// li r11,29
	ctx.r11.s64 = 29;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59D78:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8235a910
	ctx.lr = 0x82E59D80;
	sub_8235A910(ctx, base);
	// stw r3,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r3.u32);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r30,r11,-26316
	ctx.r30.s64 = ctx.r11.s64 + -26316;
	// addi r4,r30,100
	ctx.r4.s64 = ctx.r30.s64 + 100;
	// bl 0x8241ea10
	ctx.lr = 0x82E59D98;
	sub_8241EA10(ctx, base);
	// addi r4,r30,104
	ctx.r4.s64 = ctx.r30.s64 + 104;
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// bl 0x8241eb68
	ctx.lr = 0x82E59DA8;
	sub_8241EB68(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// bl 0x8241ec90
	ctx.lr = 0x82E59DB4;
	sub_8241EC90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,260(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// bl 0x82416720
	ctx.lr = 0x82E59DC0;
	sub_82416720(ctx, base);
	// li r11,31
	ctx.r11.s64 = 31;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59DC8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e59430
	ctx.lr = 0x82E59DD0;
	sub_82E59430(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r11,r11,33
	ctx.r11.s64 = ctx.r11.s64 + 33;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59DE8:
	// lbz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 348);
	// li r30,5
	ctx.r30.s64 = 5;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e59dfc
	if (cr0.eq) goto loc_82E59DFC;
	// li r30,6
	ctx.r30.s64 = 6;
loc_82E59DFC:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8235a910
	ctx.lr = 0x82E59E04;
	sub_8235A910(ctx, base);
	// stw r3,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r3.u32);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-26316
	ctx.r11.s64 = ctx.r11.s64 + -26316;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82E59E24;
	sub_8241EA10(ctx, base);
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// bl 0x8241e9a8
	ctx.lr = 0x82E59E2C;
	sub_8241E9A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,260(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// bl 0x82416720
	ctx.lr = 0x82E59E38;
	sub_82416720(ctx, base);
	// li r11,34
	ctx.r11.s64 = 34;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59E40:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e59248
	ctx.lr = 0x82E59E48;
	sub_82E59248(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,38
	ctx.r11.s64 = ctx.r11.s64 + 38;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59E60:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r3,r11,-26204
	ctx.r3.s64 = ctx.r11.s64 + -26204;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82420630
	ctx.lr = 0x82E59E78;
	sub_82420630(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82416720
	ctx.lr = 0x82E59E8C;
	sub_82416720(ctx, base);
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59E94:
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e59f70
	if (cr6.eq) goto loc_82E59F70;
	// lbz r10,345(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 345);
	// stb r10,258(r11)
	PPC_STORE_U8(ctx.r11.u32 + 258, ctx.r10.u8);
	// lbz r11,349(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 349);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e59ec8
	if (!cr0.eq) goto loc_82E59EC8;
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// li r10,1
	ctx.r10.s64 = 1;
	// lbz r9,345(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 345);
	// stb r9,257(r11)
	PPC_STORE_U8(ctx.r11.u32 + 257, ctx.r9.u8);
	// stb r10,349(r31)
	PPC_STORE_U8(ctx.r31.u32 + 349, ctx.r10.u8);
loc_82E59EC8:
	// lwz r30,308(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// b 0x82e59f2c
	goto loc_82E59F2C;
loc_82E59ED0:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r4,r30,8
	ctx.r4.s64 = ctx.r30.s64 + 8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e59ef4
	if (!cr6.eq) goto loc_82E59EF4;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,272(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82e46170
	ctx.lr = 0x82E59EF0;
	sub_82E46170(ctx, base);
	// b 0x82e59f0c
	goto loc_82E59F0C;
loc_82E59EF4:
	// lbz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e59f0c
	if (cr0.eq) goto loc_82E59F0C;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,272(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// bl 0x82e461e0
	ctx.lr = 0x82E59F0C;
	sub_82E461E0(ctx, base);
loc_82E59F0C:
	// lbz r11,345(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 345);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e59f28
	if (!cr0.eq) goto loc_82E59F28;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,272(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82e46170
	ctx.lr = 0x82E59F28;
	sub_82E46170(ctx, base);
loc_82E59F28:
	// addi r30,r30,20
	ctx.r30.s64 = ctx.r30.s64 + 20;
loc_82E59F2C:
	// lwz r11,312(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 312);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82e59ed0
	if (!cr6.eq) goto loc_82E59ED0;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r3,272(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r31,300
	ctx.r4.s64 = ctx.r31.s64 + 300;
	// bl 0x82e46118
	ctx.lr = 0x82E59F60;
	sub_82E46118(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5a0a8
	if (cr0.eq) goto loc_82E5A0A8;
	// li r11,39
	ctx.r11.s64 = 39;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59F70:
	// li r11,45
	ctx.r11.s64 = 45;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59F78:
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e59f70
	if (cr6.eq) goto loc_82E59F70;
	// lbz r11,252(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 252);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e5a0a8
	if (cr0.eq) goto loc_82E5A0A8;
	// bl 0x82e22c10
	ctx.lr = 0x82E59F94;
	sub_82E22C10(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e59fa4
	if (cr0.eq) goto loc_82E59FA4;
	// bl 0x82e22c10
	ctx.lr = 0x82E59FA0;
	sub_82E22C10(ctx, base);
	// bl 0x82e23548
	ctx.lr = 0x82E59FA4;
	sub_82E23548(ctx, base);
loc_82E59FA4:
	// li r11,40
	ctx.r11.s64 = 40;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E59FAC:
	// lbz r10,344(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 344);
	// li r11,2
	ctx.r11.s64 = 2;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82e59fc0
	if (!cr0.eq) goto loc_82E59FC0;
	// li r11,3
	ctx.r11.s64 = 3;
loc_82E59FC0:
	// lis r9,-31959
	ctx.r9.s64 = -2094465024;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r9,-26316
	ctx.r11.s64 = ctx.r9.s64 + -26316;
	// li r6,16
	ctx.r6.s64 = 16;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x82420630
	ctx.lr = 0x82E59FE0;
	sub_82420630(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82416720
	ctx.lr = 0x82E59FF4;
	sub_82416720(ctx, base);
	// li r11,41
	ctx.r11.s64 = 41;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// lbz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 344);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e5a0a8
	if (cr0.eq) goto loc_82E5A0A8;
	// bl 0x82278508
	ctx.lr = 0x82E5A00C;
	sub_82278508(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,20384
	ctx.r4.s64 = ctx.r11.s64 + 20384;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// bl 0x82a12c20
	ctx.lr = 0x82E5A020;
	sub_82A12C20(ctx, base);
	// lhz r11,3058(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 3058);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,3058(r1)
	PPC_STORE_U16(ctx.r1.u32 + 3058, ctx.r11.u16);
	// bl 0x82278508
	ctx.lr = 0x82E5A030;
	sub_82278508(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// bl 0x82277438
	ctx.lr = 0x82E5A03C;
	sub_82277438(ctx, base);
	// b 0x82e5a0a8
	goto loc_82E5A0A8;
loc_82E5A040:
	// bl 0x82e6b6a0
	ctx.lr = 0x82E5A044;
	sub_82E6B6A0(ctx, base);
	// bl 0x82e6f5f8
	ctx.lr = 0x82E5A048;
	sub_82E6F5F8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e59f70
	if (cr0.eq) goto loc_82E59F70;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82e5a0a8
	if (!cr6.eq) goto loc_82E5A0A8;
	// li r11,43
	ctx.r11.s64 = 43;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E5A060:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r11,r11,-26316
	ctx.r11.s64 = ctx.r11.s64 + -26316;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,36
	ctx.r3.s64 = ctx.r11.s64 + 36;
	// bl 0x82420630
	ctx.lr = 0x82E5A07C;
	sub_82420630(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82416720
	ctx.lr = 0x82E5A090;
	sub_82416720(ctx, base);
	// li r11,44
	ctx.r11.s64 = 44;
	// b 0x82e598f4
	goto loc_82E598F4;
loc_82E5A098:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E5A0A8;
	sub_82416AC0(ctx, base);
loc_82E5A0A8:
	// addi r1,r1,4128
	ctx.r1.s64 = ctx.r1.s64 + 4128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5A0B0"))) PPC_WEAK_FUNC(sub_82E5A0B0);
PPC_FUNC_IMPL(__imp__sub_82E5A0B0) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bge cr6,0x82e5a0e8
	if (!cr6.lt) goto loc_82E5A0E8;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x82e5a0ec
	if (!cr6.gt) goto loc_82E5A0EC;
loc_82E5A0E8:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82E5A0EC:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e5a154
	if (cr0.eq) goto loc_82E5A154;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r9,20
	ctx.r9.s64 = 20;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// divw r30,r10,r9
	ctx.r30.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// bne cr6,0x82e5a11c
	if (!cr6.eq) goto loc_82E5A11C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e59610
	ctx.lr = 0x82E5A11C;
	sub_82E59610(ctx, base);
loc_82E5A11C:
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r10,r30,20
	ctx.r10.s64 = ctx.r30.s64 * 20;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5a194
	if (cr6.eq) goto loc_82E5A194;
	// li r9,5
	ctx.r9.s64 = 5;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82E5A144:
	// lwzu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82e5a144
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E5A144;
	// b 0x82e5a194
	goto loc_82E5A194;
loc_82E5A154:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e5a16c
	if (!cr6.eq) goto loc_82E5A16C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e59610
	ctx.lr = 0x82E5A16C;
	sub_82E59610(ctx, base);
loc_82E5A16C:
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82e5a194
	if (cr6.eq) goto loc_82E5A194;
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r30,-4
	ctx.r10.s64 = ctx.r30.s64 + -4;
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E5A188:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82e5a188
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E5A188;
loc_82E5A194:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82E5A1B8"))) PPC_WEAK_FUNC(sub_82E5A1B8);
PPC_FUNC_IMPL(__imp__sub_82E5A1B8) {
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
	// bl 0x82e597b0
	ctx.lr = 0x82E5A1D8;
	sub_82E597B0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5a1e8
	if (cr0.eq) goto loc_82E5A1E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E5A1E8;
	sub_821B0060(ctx, base);
loc_82E5A1E8:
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

__attribute__((alias("__imp__sub_82E5A204"))) PPC_WEAK_FUNC(sub_82E5A204);
PPC_FUNC_IMPL(__imp__sub_82E5A204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5A208"))) PPC_WEAK_FUNC(sub_82E5A208);
PPC_FUNC_IMPL(__imp__sub_82E5A208) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E5A210;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82e5a4bc
	if (!cr6.eq) goto loc_82E5A4BC;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// cmpwi cr6,r11,23
	cr6.compare<int32_t>(ctx.r11.s32, 23, xer);
	// bgt cr6,0x82e5a300
	if (cr6.gt) goto loc_82E5A300;
	// beq cr6,0x82e5a2f8
	if (cr6.eq) goto loc_82E5A2F8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82e5a2f0
	if (cr6.eq) goto loc_82E5A2F0;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82e5a2c0
	if (cr6.eq) goto loc_82E5A2C0;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82e5a2b8
	if (cr6.eq) goto loc_82E5A2B8;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x82e5a2a8
	if (cr6.eq) goto loc_82E5A2A8;
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(ctx.r11.s32, 18, xer);
	// beq cr6,0x82e5a278
	if (cr6.eq) goto loc_82E5A278;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// bne cr6,0x82e5a55c
	if (!cr6.eq) goto loc_82E5A55C;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r11,32
	ctx.r11.s64 = 32;
	// stw r27,264(r3)
	PPC_STORE_U32(ctx.r3.u32 + 264, ctx.r27.u32);
	// stw r11,252(r3)
	PPC_STORE_U32(ctx.r3.u32 + 252, ctx.r11.u32);
	// stb r27,345(r3)
	PPC_STORE_U8(ctx.r3.u32 + 345, ctx.r27.u8);
	// b 0x82e5a55c
	goto loc_82E5A55C;
loc_82E5A278:
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// bl 0x8241ec50
	ctx.lr = 0x82E5A280;
	sub_8241EC50(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e5a29c
	if (!cr0.eq) goto loc_82E5A29C;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r11,21
	ctx.r11.s64 = 21;
	// stb r10,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r10.u8);
	// b 0x82e5a494
	goto loc_82E5A494;
loc_82E5A29C:
	// li r11,32
	ctx.r11.s64 = 32;
	// stb r27,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r27.u8);
	// b 0x82e5a494
	goto loc_82E5A494;
loc_82E5A2A8:
	// li r10,14
	ctx.r10.s64 = 14;
loc_82E5A2AC:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// b 0x82e5a558
	goto loc_82E5A558;
loc_82E5A2B8:
	// li r10,10
	ctx.r10.s64 = 10;
	// b 0x82e5a2ac
	goto loc_82E5A2AC;
loc_82E5A2C0:
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5a2e4
	if (cr6.eq) goto loc_82E5A2E4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5A2DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
loc_82E5A2E4:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82E5A2E8:
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// b 0x82e5a55c
	goto loc_82E5A55C;
loc_82E5A2F0:
	// li r10,3
	ctx.r10.s64 = 3;
	// b 0x82e5a2ac
	goto loc_82E5A2AC;
loc_82E5A2F8:
	// li r10,24
	ctx.r10.s64 = 24;
	// b 0x82e5a2ac
	goto loc_82E5A2AC;
loc_82E5A300:
	// cmpwi cr6,r11,31
	cr6.compare<int32_t>(ctx.r11.s32, 31, xer);
	// beq cr6,0x82e5a36c
	if (cr6.eq) goto loc_82E5A36C;
	// cmpwi cr6,r11,34
	cr6.compare<int32_t>(ctx.r11.s32, 34, xer);
	// beq cr6,0x82e5a340
	if (cr6.eq) goto loc_82E5A340;
	// cmpwi cr6,r11,37
	cr6.compare<int32_t>(ctx.r11.s32, 37, xer);
	// beq cr6,0x82e5a338
	if (cr6.eq) goto loc_82E5A338;
	// cmpwi cr6,r11,41
	cr6.compare<int32_t>(ctx.r11.s32, 41, xer);
	// beq cr6,0x82e5a330
	if (cr6.eq) goto loc_82E5A330;
loc_82E5A320:
	// cmpwi cr6,r11,44
	cr6.compare<int32_t>(ctx.r11.s32, 44, xer);
	// bne cr6,0x82e5a55c
	if (!cr6.eq) goto loc_82E5A55C;
loc_82E5A328:
	// li r10,45
	ctx.r10.s64 = 45;
	// b 0x82e5a2ac
	goto loc_82E5A2AC;
loc_82E5A330:
	// li r10,42
	ctx.r10.s64 = 42;
	// b 0x82e5a2ac
	goto loc_82E5A2AC;
loc_82E5A338:
	// li r10,38
	ctx.r10.s64 = 38;
	// b 0x82e5a2ac
	goto loc_82E5A2AC;
loc_82E5A340:
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5a364
	if (cr6.eq) goto loc_82E5A364;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5A35C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
loc_82E5A364:
	// li r11,24
	ctx.r11.s64 = 24;
	// b 0x82e5a2e8
	goto loc_82E5A2E8;
loc_82E5A36C:
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// bl 0x8241ec50
	ctx.lr = 0x82E5A374;
	sub_8241EC50(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e5a490
	if (!cr0.eq) goto loc_82E5A490;
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// li r28,1
	ctx.r28.s64 = 1;
	// lwz r10,308(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// lwz r9,340(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r30,r31,328
	ctx.r30.s64 = ctx.r31.s64 + 328;
	// addi r29,r31,340
	ctx.r29.s64 = ctx.r31.s64 + 340;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// lwz r10,308(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stb r28,16(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16, ctx.r28.u8);
	// bl 0x82db0cd0
	ctx.lr = 0x82E5A3C8;
	sub_82DB0CD0(ctx, base);
	// li r4,34
	ctx.r4.s64 = 34;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82293598
	ctx.lr = 0x82E5A3D4;
	sub_82293598(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82d09210
	ctx.lr = 0x82E5A3E4;
	sub_82D09210(ctx, base);
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e5a410
	if (cr6.eq) goto loc_82E5A410;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r9,308(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// mulli r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 * 20;
	// lhz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// sth r11,12(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12, ctx.r11.u16);
	// b 0x82e5a428
	goto loc_82E5A428;
loc_82E5A410:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r9,-1
	ctx.r9.s64 = -1;
	// lwz r10,308(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// sth r9,12(r11)
	PPC_STORE_U16(ctx.r11.u32 + 12, ctx.r9.u16);
loc_82E5A428:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,308(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lhz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, xer);
	// beq cr6,0x82e5a458
	if (cr6.eq) goto loc_82E5A458;
	// lhz r9,300(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 300);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82e5a458
	if (cr6.eq) goto loc_82E5A458;
	// stb r28,15(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15, ctx.r28.u8);
	// b 0x82e5a45c
	goto loc_82E5A45C;
loc_82E5A458:
	// stb r27,15(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15, ctx.r27.u8);
loc_82E5A45C:
	// lwz r3,272(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5a474
	if (cr6.eq) goto loc_82E5A474;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82e46258
	ctx.lr = 0x82E5A474;
	sub_82E46258(ctx, base);
loc_82E5A474:
	// lwz r6,100(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x82db1930
	ctx.lr = 0x82E5A488;
	sub_82DB1930(ctx, base);
	// lwz r3,100(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x821b0060
	ctx.lr = 0x82E5A490;
	sub_821B0060(ctx, base);
loc_82E5A490:
	// li r11,26
	ctx.r11.s64 = 26;
loc_82E5A494:
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5a55c
	if (cr6.eq) goto loc_82E5A55C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5A4B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r27,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r27.u32);
	// b 0x82e5a55c
	goto loc_82E5A55C;
loc_82E5A4BC:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82e5a55c
	if (!cr6.eq) goto loc_82E5A55C;
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmpwi cr6,r11,23
	cr6.compare<int32_t>(ctx.r11.s32, 23, xer);
	// bgt cr6,0x82e5a520
	if (cr6.gt) goto loc_82E5A520;
	// beq cr6,0x82e5a518
	if (cr6.eq) goto loc_82E5A518;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82e5a328
	if (cr6.eq) goto loc_82E5A328;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82e5a510
	if (cr6.eq) goto loc_82E5A510;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82e5a2f0
	if (cr6.eq) goto loc_82E5A2F0;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x82e5a2b8
	if (cr6.eq) goto loc_82E5A2B8;
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(ctx.r11.s32, 18, xer);
	// beq cr6,0x82e5a508
	if (cr6.eq) goto loc_82E5A508;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// bne cr6,0x82e5a55c
	if (!cr6.eq) goto loc_82E5A55C;
	// b 0x82e5a2a8
	goto loc_82E5A2A8;
loc_82E5A508:
	// li r10,14
	ctx.r10.s64 = 14;
	// b 0x82e5a550
	goto loc_82E5A550;
loc_82E5A510:
	// li r10,3
	ctx.r10.s64 = 3;
	// b 0x82e5a550
	goto loc_82E5A550;
loc_82E5A518:
	// li r10,16
	ctx.r10.s64 = 16;
	// b 0x82e5a2ac
	goto loc_82E5A2AC;
loc_82E5A520:
	// cmpwi cr6,r11,31
	cr6.compare<int32_t>(ctx.r11.s32, 31, xer);
	// beq cr6,0x82e5a54c
	if (cr6.eq) goto loc_82E5A54C;
	// cmpwi cr6,r11,34
	cr6.compare<int32_t>(ctx.r11.s32, 34, xer);
	// beq cr6,0x82e5a544
	if (cr6.eq) goto loc_82E5A544;
	// cmpwi cr6,r11,37
	cr6.compare<int32_t>(ctx.r11.s32, 37, xer);
	// beq cr6,0x82e5a338
	if (cr6.eq) goto loc_82E5A338;
	// cmpwi cr6,r11,41
	cr6.compare<int32_t>(ctx.r11.s32, 41, xer);
	// beq cr6,0x82e5a328
	if (cr6.eq) goto loc_82E5A328;
	// b 0x82e5a320
	goto loc_82E5A320;
loc_82E5A544:
	// li r10,24
	ctx.r10.s64 = 24;
	// b 0x82e5a550
	goto loc_82E5A550;
loc_82E5A54C:
	// li r10,28
	ctx.r10.s64 = 28;
loc_82E5A550:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
loc_82E5A558:
	// stw r10,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r10.u32);
loc_82E5A55C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5A564"))) PPC_WEAK_FUNC(sub_82E5A564);
PPC_FUNC_IMPL(__imp__sub_82E5A564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5A568"))) PPC_WEAK_FUNC(sub_82E5A568);
PPC_FUNC_IMPL(__imp__sub_82E5A568) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x82E5A570;
	__savegprlr_20(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r25,1
	ctx.r25.s64 = 1;
	// li r20,4
	ctx.r20.s64 = 4;
	// stb r30,347(r3)
	PPC_STORE_U8(ctx.r3.u32 + 347, ctx.r30.u8);
	// stw r30,324(r3)
	PPC_STORE_U32(ctx.r3.u32 + 324, ctx.r30.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r25,346(r3)
	PPC_STORE_U8(ctx.r3.u32 + 346, ctx.r25.u8);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// stw r20,336(r3)
	PPC_STORE_U32(ctx.r3.u32 + 336, ctx.r20.u32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stw r30,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r30.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r30,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r30.u32);
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// mr r23,r30
	ctx.r23.u64 = ctx.r30.u64;
	// mr r22,r30
	ctx.r22.u64 = ctx.r30.u64;
	// mr r21,r30
	ctx.r21.u64 = ctx.r30.u64;
	// bl 0x821eddc0
	ctx.lr = 0x82E5A5C0;
	sub_821EDDC0(ctx, base);
	// addi r26,r31,308
	ctx.r26.s64 = ctx.r31.s64 + 308;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// lwz r6,312(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 312);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lwz r5,308(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// bl 0x82e59498
	ctx.lr = 0x82E5A5D8;
	sub_82E59498(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82db0cd0
	ctx.lr = 0x82E5A5E8;
	sub_82DB0CD0(ctx, base);
	// li r4,34
	ctx.r4.s64 = 34;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82293598
	ctx.lr = 0x82E5A5F4;
	sub_82293598(ctx, base);
	// lis r11,35
	ctx.r11.s64 = 2293760;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// ori r24,r11,49192
	ctx.r24.u64 = ctx.r11.u64 | 49192;
loc_82E5A600:
	// li r11,32
	ctx.r11.s64 = 32;
	// lwz r10,268(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// lis r9,35
	ctx.r9.s64 = 2293760;
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// ori r9,r9,61180
	ctx.r9.u64 = ctx.r9.u64 | 61180;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E5A61C:
	// lwzx r11,r9,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5a62c
	if (cr6.eq) goto loc_82E5A62C;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
loc_82E5A62C:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82e5a61c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E5A61C;
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// bge cr6,0x82e5a82c
	if (!cr6.lt) goto loc_82E5A82C;
	// cmplwi cr6,r8,32
	cr6.compare<uint32_t>(ctx.r8.u32, 32, xer);
	// bge cr6,0x82e5a654
	if (!cr6.lt) goto loc_82E5A654;
	// mulli r11,r8,228
	ctx.r11.s64 = ctx.r8.s64 * 228;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r29,r11,r24
	ctx.r29.u64 = ctx.r11.u64 + ctx.r24.u64;
	// b 0x82e5a658
	goto loc_82E5A658;
loc_82E5A654:
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_82E5A658:
	// cmplwi cr6,r8,32
	cr6.compare<uint32_t>(ctx.r8.u32, 32, xer);
	// bge cr6,0x82e5a670
	if (!cr6.lt) goto loc_82E5A670;
	// mulli r11,r8,228
	ctx.r11.s64 = ctx.r8.s64 * 228;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r24
	ctx.r11.u64 = ctx.r11.u64 + ctx.r24.u64;
	// b 0x82e5a674
	goto loc_82E5A674;
loc_82E5A670:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82E5A674:
	// lwz r28,0(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82e5a824
	if (cr6.eq) goto loc_82E5A824;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82e5a824
	if (cr6.eq) goto loc_82E5A824;
	// bl 0x82e7bd88
	ctx.lr = 0x82E5A68C;
	sub_82E7BD88(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x82e7c3a0
	ctx.lr = 0x82E5A698;
	sub_82E7C3A0(ctx, base);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// stb r25,142(r1)
	PPC_STORE_U8(ctx.r1.u32 + 142, ctx.r25.u8);
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// stb r30,143(r1)
	PPC_STORE_U8(ctx.r1.u32 + 143, ctx.r30.u8);
	// stb r30,144(r1)
	PPC_STORE_U8(ctx.r1.u32 + 144, ctx.r30.u8);
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// stw r29,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r29.u32);
	// beq 0x82e5a6e8
	if (cr0.eq) goto loc_82E5A6E8;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// bl 0x82d09210
	ctx.lr = 0x82E5A6D0;
	sub_82D09210(ctx, base);
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e5a6e8
	if (cr6.eq) goto loc_82E5A6E8;
	// lhz r27,16(r11)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// b 0x82e5a6ec
	goto loc_82E5A6EC;
loc_82E5A6E8:
	// li r27,-1
	ctx.r27.s64 = -1;
loc_82E5A6EC:
	// sth r27,140(r1)
	PPC_STORE_U16(ctx.r1.u32 + 140, ctx.r27.u16);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// bne cr6,0x82e5a790
	if (!cr6.eq) goto loc_82E5A790;
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// stb r30,346(r31)
	PPC_STORE_U8(ctx.r31.u32 + 346, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// bl 0x82291418
	ctx.lr = 0x82E5A70C;
	sub_82291418(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5a790
	if (cr0.eq) goto loc_82E5A790;
	// bl 0x82291418
	ctx.lr = 0x82E5A718;
	sub_82291418(ctx, base);
	// rlwinm. r29,r28,12,31,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 12) & 0x1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82e5a780
	if (!cr0.eq) goto loc_82E5A780;
	// bl 0x82291418
	ctx.lr = 0x82E5A724;
	sub_82291418(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82291d68
	ctx.lr = 0x82E5A72C;
	sub_82291D68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e5a780
	if (!cr0.eq) goto loc_82E5A780;
	// stb r30,142(r1)
	PPC_STORE_U8(ctx.r1.u32 + 142, ctx.r30.u8);
	// bl 0x82291418
	ctx.lr = 0x82E5A73C;
	sub_82291418(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82291bf8
	ctx.lr = 0x82E5A74C;
	sub_82291BF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5a75c
	if (cr0.eq) goto loc_82E5A75C;
	// addi r22,r22,1
	ctx.r22.s64 = ctx.r22.s64 + 1;
	// stb r25,142(r1)
	PPC_STORE_U8(ctx.r1.u32 + 142, ctx.r25.u8);
loc_82E5A75C:
	// bl 0x82291418
	ctx.lr = 0x82E5A760;
	sub_82291418(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82291bf8
	ctx.lr = 0x82E5A770;
	sub_82291BF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5a780
	if (cr0.eq) goto loc_82E5A780;
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// stb r25,142(r1)
	PPC_STORE_U8(ctx.r1.u32 + 142, ctx.r25.u8);
loc_82E5A780:
	// bl 0x82291418
	ctx.lr = 0x82E5A784;
	sub_82291418(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82e5a790
	if (cr6.eq) goto loc_82E5A790;
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
loc_82E5A790:
	// clrlwi r11,r27,16
	ctx.r11.u64 = ctx.r27.u32 & 0xFFFF;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82e5a7f0
	if (cr6.eq) goto loc_82E5A7F0;
	// lhz r10,300(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 300);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82e5a7f0
	if (cr6.eq) goto loc_82E5A7F0;
	// bl 0x8227c808
	ctx.lr = 0x82E5A7AC;
	sub_8227C808(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5a7f0
	if (cr0.eq) goto loc_82E5A7F0;
	// lhz r29,300(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 300);
	// bl 0x8227c808
	ctx.lr = 0x82E5A7BC;
	sub_8227C808(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8227cd78
	ctx.lr = 0x82E5A7C4;
	sub_8227CD78(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82e5a7f0
	if (!cr6.eq) goto loc_82E5A7F0;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stb r30,346(r31)
	PPC_STORE_U8(ctx.r31.u32 + 346, ctx.r30.u8);
	// stb r25,347(r31)
	PPC_STORE_U8(ctx.r31.u32 + 347, ctx.r25.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r25,143(r1)
	PPC_STORE_U8(ctx.r1.u32 + 143, ctx.r25.u8);
	// beq cr6,0x82e5a7f0
	if (cr6.eq) goto loc_82E5A7F0;
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
loc_82E5A7F0:
	// lwz r3,272(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5a808
	if (cr6.eq) goto loc_82E5A808;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// bl 0x82e46258
	ctx.lr = 0x82E5A808;
	sub_82E46258(ctx, base);
loc_82E5A808:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82e5a0b0
	ctx.lr = 0x82E5A814;
	sub_82E5A0B0(ctx, base);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8228d1c0
	ctx.lr = 0x82E5A820;
	sub_8228D1C0(ctx, base);
	// lwz r8,88(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
loc_82E5A824:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// b 0x82e5a600
	goto loc_82E5A600;
loc_82E5A82C:
	// lbz r11,347(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 347);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e5a840
	if (cr0.eq) goto loc_82E5A840;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82e5a868
	goto loc_82E5A868;
loc_82E5A840:
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(ctx.r21.u32, 0, xer);
	// beq cr6,0x82e5a850
	if (cr6.eq) goto loc_82E5A850;
	// stw r20,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r20.u32);
	// b 0x82e5a86c
	goto loc_82E5A86C;
loc_82E5A850:
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// add r10,r22,r23
	ctx.r10.u64 = ctx.r22.u64 + ctx.r23.u64;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
loc_82E5A868:
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
loc_82E5A86C:
	// lwz r6,100(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x82db1930
	ctx.lr = 0x82E5A880;
	sub_82DB1930(ctx, base);
	// lwz r3,100(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x821b0060
	ctx.lr = 0x82E5A888;
	sub_821B0060(ctx, base);
	// lwz r3,112(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5a898
	if (cr6.eq) goto loc_82E5A898;
	// bl 0x821b0060
	ctx.lr = 0x82E5A898;
	sub_821B0060(ctx, base);
loc_82E5A898:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5A8A0"))) PPC_WEAK_FUNC(sub_82E5A8A0);
PPC_FUNC_IMPL(__imp__sub_82E5A8A0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82e5a9ec
	if (!cr6.eq) goto loc_82E5A9EC;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82e5a9e4
	if (cr6.eq) goto loc_82E5A9E4;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82e5a9dc
	if (cr6.eq) goto loc_82E5A9DC;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x82e5a994
	if (cr6.eq) goto loc_82E5A994;
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(ctx.r11.s32, 25, xer);
	// beq cr6,0x82e5a970
	if (cr6.eq) goto loc_82E5A970;
	// cmpwi cr6,r11,27
	cr6.compare<int32_t>(ctx.r11.s32, 27, xer);
	// beq cr6,0x82e5a938
	if (cr6.eq) goto loc_82E5A938;
	// cmpwi cr6,r11,29
	cr6.compare<int32_t>(ctx.r11.s32, 29, xer);
	// bne cr6,0x82e5aaa4
	if (!cr6.eq) goto loc_82E5AAA4;
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r3,292(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 292);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r11.u32);
	// beq cr6,0x82e5a920
	if (cr6.eq) goto loc_82E5A920;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5A918;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r11.u32);
loc_82E5A920:
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// addi r11,r11,26
	ctx.r11.s64 = ctx.r11.s64 + 26;
	// b 0x82e5aaa0
	goto loc_82E5AAA0;
loc_82E5A938:
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// li r10,20
	ctx.r10.s64 = 20;
	// rotlwi r9,r11,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
	// lwz r11,312(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 312);
	// lwz r8,308(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// b 0x82e5aaa0
	goto loc_82E5AAA0;
loc_82E5A970:
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e5a984
	if (!cr6.eq) goto loc_82E5A984;
	// li r11,32
	ctx.r11.s64 = 32;
	// b 0x82e5aaa0
	goto loc_82E5AAA0;
loc_82E5A984:
	// li r10,32
	ctx.r10.s64 = 32;
	// li r11,26
	ctx.r11.s64 = 26;
	// stw r10,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r10.u32);
	// b 0x82e5aaa0
	goto loc_82E5AAA0;
loc_82E5A994:
	// lhz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r5.u32 + 0);
	// sth r11,300(r31)
	PPC_STORE_U16(ctx.r31.u32 + 300, ctx.r11.u16);
	// bl 0x8227c808
	ctx.lr = 0x82E5A9A0;
	sub_8227C808(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5a9c4
	if (cr0.eq) goto loc_82E5A9C4;
	// lhz r30,300(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 300);
	// bl 0x8227c808
	ctx.lr = 0x82E5A9B0;
	sub_8227C808(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227cd78
	ctx.lr = 0x82E5A9B8;
	sub_8227CD78(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82e5a9c8
	if (cr0.eq) goto loc_82E5A9C8;
loc_82E5A9C4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82E5A9C8:
	// stb r11,348(r31)
	PPC_STORE_U8(ctx.r31.u32 + 348, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e5a568
	ctx.lr = 0x82E5A9D4;
	sub_82E5A568(ctx, base);
loc_82E5A9D4:
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82e5aaa0
	goto loc_82E5AAA0;
loc_82E5A9DC:
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x82e5aaa0
	goto loc_82E5AAA0;
loc_82E5A9E4:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82e5aaa0
	goto loc_82E5AAA0;
loc_82E5A9EC:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82e5aaa4
	if (!cr6.eq) goto loc_82E5AAA4;
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82e5aa9c
	if (cr6.eq) goto loc_82E5AA9C;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82e5aa94
	if (cr6.eq) goto loc_82E5AA94;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x82e5aa68
	if (cr6.eq) goto loc_82E5AA68;
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(ctx.r11.s32, 25, xer);
	// beq cr6,0x82e5a9d4
	if (cr6.eq) goto loc_82E5A9D4;
	// cmpwi cr6,r11,27
	cr6.compare<int32_t>(ctx.r11.s32, 27, xer);
	// beq cr6,0x82e5aa54
	if (cr6.eq) goto loc_82E5AA54;
	// cmpwi cr6,r11,29
	cr6.compare<int32_t>(ctx.r11.s32, 29, xer);
	// bne cr6,0x82e5aaa4
	if (!cr6.eq) goto loc_82E5AAA4;
	// lwz r3,292(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5aa4c
	if (cr6.eq) goto loc_82E5AA4C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5AA44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r11.u32);
loc_82E5AA4C:
	// li r11,26
	ctx.r11.s64 = 26;
	// b 0x82e5aaa0
	goto loc_82E5AAA0;
loc_82E5AA54:
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// li r10,24
	ctx.r10.s64 = 24;
	// stw r10,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r10.u32);
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
	// b 0x82e5aaa4
	goto loc_82E5AAA4;
loc_82E5AA68:
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5aa8c
	if (cr6.eq) goto loc_82E5AA8C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5AA84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
loc_82E5AA8C:
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82e5aaa0
	goto loc_82E5AAA0;
loc_82E5AA94:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82e5aaa0
	goto loc_82E5AAA0;
loc_82E5AA9C:
	// li r11,45
	ctx.r11.s64 = 45;
loc_82E5AAA0:
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82E5AAA4:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82E5AAC0"))) PPC_WEAK_FUNC(sub_82E5AAC0);
PPC_FUNC_IMPL(__imp__sub_82E5AAC0) {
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
	// bl 0x82415c28
	ctx.lr = 0x82E5AAD8;
	sub_82415C28(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-31128
	ctx.r10.s64 = ctx.r10.s64 + -31128;
	// addi r9,r9,-31148
	ctx.r9.s64 = ctx.r9.s64 + -31148;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
	// stb r7,264(r31)
	PPC_STORE_U8(ctx.r31.u32 + 264, ctx.r7.u8);
	// stw r31,31076(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31076, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_82E5AB28"))) PPC_WEAK_FUNC(sub_82E5AB28);
PPC_FUNC_IMPL(__imp__sub_82E5AB28) {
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
	// lwz r3,31076(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31076);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82e5ab60
	if (!cr6.eq) goto loc_82E5AB60;
	// li r3,268
	ctx.r3.s64 = 268;
	// bl 0x821b0058
	ctx.lr = 0x82E5AB4C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5ab5c
	if (cr0.eq) goto loc_82E5AB5C;
	// bl 0x82e5aac0
	ctx.lr = 0x82E5AB58;
	sub_82E5AAC0(ctx, base);
	// b 0x82e5ab60
	goto loc_82E5AB60;
loc_82E5AB5C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E5AB60:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E5AB70"))) PPC_WEAK_FUNC(sub_82E5AB70);
PPC_FUNC_IMPL(__imp__sub_82E5AB70) {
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
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82e5aca4
	if (cr6.lt) goto loc_82E5ACA4;
	// beq cr6,0x82e5ac70
	if (cr6.eq) goto loc_82E5AC70;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82e5ac4c
	if (cr6.eq) goto loc_82E5AC4C;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82e5ac14
	if (cr6.eq) goto loc_82E5AC14;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82e5abc4
	if (cr6.eq) goto loc_82E5ABC4;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82e5acac
	if (!cr6.eq) goto loc_82E5ACAC;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x82416ac0
	ctx.lr = 0x82E5ABC0;
	sub_82416AC0(ctx, base);
	// b 0x82e5acac
	goto loc_82E5ACAC;
loc_82E5ABC4:
	// lbz r10,264(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 264);
	// li r11,2
	ctx.r11.s64 = 2;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82e5abd8
	if (!cr0.eq) goto loc_82E5ABD8;
	// li r11,3
	ctx.r11.s64 = 3;
loc_82E5ABD8:
	// lis r9,-31959
	ctx.r9.s64 = -2094465024;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r9,-26200
	ctx.r11.s64 = ctx.r9.s64 + -26200;
	// li r6,16
	ctx.r6.s64 = 16;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x82420630
	ctx.lr = 0x82E5ABF8;
	sub_82420630(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82416720
	ctx.lr = 0x82E5AC0C;
	sub_82416720(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82e5aca8
	goto loc_82E5ACA8;
loc_82E5AC14:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r11,r11,-26200
	ctx.r11.s64 = ctx.r11.s64 + -26200;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x82420630
	ctx.lr = 0x82E5AC30;
	sub_82420630(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82416720
	ctx.lr = 0x82E5AC44;
	sub_82416720(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82e5aca8
	goto loc_82E5ACA8;
loc_82E5AC4C:
	// li r3,89
	ctx.r3.s64 = 89;
	// bl 0x82e7f590
	ctx.lr = 0x82E5AC54;
	sub_82E7F590(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r4.u32);
	// beq 0x82e5ac68
	if (cr0.eq) goto loc_82E5AC68;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E5AC68;
	sub_821B1B88(ctx, base);
loc_82E5AC68:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82e5aca8
	goto loc_82E5ACA8;
loc_82E5AC70:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r3,r11,-26200
	ctx.r3.s64 = ctx.r11.s64 + -26200;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82420630
	ctx.lr = 0x82E5AC88;
	sub_82420630(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82416720
	ctx.lr = 0x82E5AC9C;
	sub_82416720(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82e5aca8
	goto loc_82E5ACA8;
loc_82E5ACA4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82E5ACA8:
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82E5ACAC:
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

__attribute__((alias("__imp__sub_82E5ACC0"))) PPC_WEAK_FUNC(sub_82E5ACC0);
PPC_FUNC_IMPL(__imp__sub_82E5ACC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82e5acd0
	if (cr6.eq) goto loc_82E5ACD0;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82e5ace4
	if (!cr6.eq) goto loc_82E5ACE4;
loc_82E5ACD0:
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82e5ace4
	if (!cr6.eq) goto loc_82E5ACE4;
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r11,252(r3)
	PPC_STORE_U32(ctx.r3.u32 + 252, ctx.r11.u32);
loc_82E5ACE4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E5ACEC"))) PPC_WEAK_FUNC(sub_82E5ACEC);
PPC_FUNC_IMPL(__imp__sub_82E5ACEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5ACF0"))) PPC_WEAK_FUNC(sub_82E5ACF0);
PPC_FUNC_IMPL(__imp__sub_82E5ACF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82e5ad38
	if (!cr6.eq) goto loc_82E5AD38;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82e5ad30
	if (cr6.eq) goto loc_82E5AD30;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82e5ad28
	if (cr6.eq) goto loc_82E5AD28;
loc_82E5AD0C:
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82E5AD14:
	// li r10,9
	ctx.r10.s64 = 9;
loc_82E5AD18:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,252(r3)
	PPC_STORE_U32(ctx.r3.u32 + 252, ctx.r10.u32);
	// stw r11,256(r3)
	PPC_STORE_U32(ctx.r3.u32 + 256, ctx.r11.u32);
	// blr 
	return;
loc_82E5AD28:
	// li r10,7
	ctx.r10.s64 = 7;
	// b 0x82e5ad18
	goto loc_82E5AD18;
loc_82E5AD30:
	// li r10,3
	ctx.r10.s64 = 3;
	// b 0x82e5ad18
	goto loc_82E5AD18;
loc_82E5AD38:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82e5ad14
	if (cr6.eq) goto loc_82E5AD14;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82e5ad0c
	if (!cr6.eq) goto loc_82E5AD0C;
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x82e5ad18
	goto loc_82E5AD18;
}

__attribute__((alias("__imp__sub_82E5AD5C"))) PPC_WEAK_FUNC(sub_82E5AD5C);
PPC_FUNC_IMPL(__imp__sub_82E5AD5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5AD60"))) PPC_WEAK_FUNC(sub_82E5AD60);
PPC_FUNC_IMPL(__imp__sub_82E5AD60) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,-31128
	ctx.r9.s64 = ctx.r11.s64 + -31128;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,31076(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31076, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x82E5AD98;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5ada8
	if (cr0.eq) goto loc_82E5ADA8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E5ADA8;
	sub_821B0060(ctx, base);
loc_82E5ADA8:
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

__attribute__((alias("__imp__sub_82E5ADC4"))) PPC_WEAK_FUNC(sub_82E5ADC4);
PPC_FUNC_IMPL(__imp__sub_82E5ADC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5ADC8"))) PPC_WEAK_FUNC(sub_82E5ADC8);
PPC_FUNC_IMPL(__imp__sub_82E5ADC8) {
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
	// li r3,388
	ctx.r3.s64 = 388;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82E5ADEC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5ae04
	if (cr0.eq) goto loc_82E5AE04;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82957460
	ctx.lr = 0x82E5AE00;
	sub_82957460(ctx, base);
	// b 0x82e5ae08
	goto loc_82E5AE08;
loc_82E5AE04:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E5AE08:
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

__attribute__((alias("__imp__sub_82E5AE20"))) PPC_WEAK_FUNC(sub_82E5AE20);
PPC_FUNC_IMPL(__imp__sub_82E5AE20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82415c28
	ctx.lr = 0x82E5AE38;
	sub_82415C28(ctx, base);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lis r6,-31945
	ctx.r6.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// lfs f0,17968(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r8,-30968
	ctx.r9.s64 = ctx.r8.s64 + -30968;
	// addi r8,r7,-30992
	ctx.r8.s64 = ctx.r7.s64 + -30992;
	// stfs f0,300(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 300, temp.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// li r7,-1
	ctx.r7.s64 = -1;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stw r8,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r8.u32);
	// lis r3,111
	ctx.r3.s64 = 7274496;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
	// ori r3,r3,63808
	ctx.r3.u64 = ctx.r3.u64 | 63808;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// stw r11,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r11.u32);
	// stw r11,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r11.u32);
	// stw r11,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r11.u32);
	// sth r7,292(r31)
	PPC_STORE_U16(ctx.r31.u32 + 292, ctx.r7.u16);
	// stb r10,294(r31)
	PPC_STORE_U8(ctx.r31.u32 + 294, ctx.r10.u8);
	// stb r11,295(r31)
	PPC_STORE_U8(ctx.r31.u32 + 295, ctx.r11.u8);
	// stb r10,296(r31)
	PPC_STORE_U8(ctx.r31.u32 + 296, ctx.r10.u8);
	// stb r10,297(r31)
	PPC_STORE_U8(ctx.r31.u32 + 297, ctx.r10.u8);
	// stw r31,31080(r6)
	PPC_STORE_U32(ctx.r6.u32 + 31080, ctx.r31.u32);
	// bl 0x821b00f8
	ctx.lr = 0x82E5AEB8;
	sub_821B00F8(ctx, base);
	// stw r3,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r3.u32);
	// bl 0x82e7fdc0
	ctx.lr = 0x82E5AEC0;
	sub_82E7FDC0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r4.u32);
	// beq 0x82e5aed4
	if (cr0.eq) goto loc_82E5AED4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E5AED4;
	sub_821B1B88(ctx, base);
loc_82E5AED4:
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x821b00f8
	ctx.lr = 0x82E5AEDC;
	sub_821B00F8(ctx, base);
	// stw r3,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82E5AEF8"))) PPC_WEAK_FUNC(sub_82E5AEF8);
PPC_FUNC_IMPL(__imp__sub_82E5AEF8) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,-30968
	ctx.r9.s64 = ctx.r11.s64 + -30968;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,31080(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31080, ctx.r30.u32);
	// lwz r3,276(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 276);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5af40
	if (cr6.eq) goto loc_82E5AF40;
	// bl 0x821b0060
	ctx.lr = 0x82E5AF3C;
	sub_821B0060(ctx, base);
	// stw r30,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r30.u32);
loc_82E5AF40:
	// lwz r3,268(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5af54
	if (cr6.eq) goto loc_82E5AF54;
	// bl 0x821b0060
	ctx.lr = 0x82E5AF50;
	sub_821B0060(ctx, base);
	// stw r30,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r30.u32);
loc_82E5AF54:
	// lwz r3,288(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5af78
	if (cr6.eq) goto loc_82E5AF78;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5AF74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r30.u32);
loc_82E5AF78:
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5af8c
	if (cr6.eq) goto loc_82E5AF8C;
	// bl 0x82243fc8
	ctx.lr = 0x82E5AF88;
	sub_82243FC8(ctx, base);
	// stw r30,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r30.u32);
loc_82E5AF8C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82415d30
	ctx.lr = 0x82E5AF94;
	sub_82415D30(ctx, base);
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

__attribute__((alias("__imp__sub_82E5AFAC"))) PPC_WEAK_FUNC(sub_82E5AFAC);
PPC_FUNC_IMPL(__imp__sub_82E5AFAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5AFB0"))) PPC_WEAK_FUNC(sub_82E5AFB0);
PPC_FUNC_IMPL(__imp__sub_82E5AFB0) {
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
	// lwz r3,31080(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31080);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82e5afe8
	if (!cr6.eq) goto loc_82E5AFE8;
	// li r3,304
	ctx.r3.s64 = 304;
	// bl 0x821b0058
	ctx.lr = 0x82E5AFD4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5afe4
	if (cr0.eq) goto loc_82E5AFE4;
	// bl 0x82e5ae20
	ctx.lr = 0x82E5AFE0;
	sub_82E5AE20(ctx, base);
	// b 0x82e5afe8
	goto loc_82E5AFE8;
loc_82E5AFE4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E5AFE8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E5AFF8"))) PPC_WEAK_FUNC(sub_82E5AFF8);
PPC_FUNC_IMPL(__imp__sub_82E5AFF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82e5b030
	if (!cr6.eq) goto loc_82E5B030;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82e5b01c
	if (cr6.eq) goto loc_82E5B01C;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bne cr6,0x82e5b05c
	if (!cr6.eq) goto loc_82E5B05C;
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82e5b058
	goto loc_82E5B058;
loc_82E5B01C:
	// lhz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r5.u32 + 0);
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r10,252(r3)
	PPC_STORE_U32(ctx.r3.u32 + 252, ctx.r10.u32);
	// sth r11,292(r3)
	PPC_STORE_U16(ctx.r3.u32 + 292, ctx.r11.u16);
	// b 0x82e5b05c
	goto loc_82E5B05C;
loc_82E5B030:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82e5b05c
	if (!cr6.eq) goto loc_82E5B05C;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82e5b054
	if (cr6.eq) goto loc_82E5B054;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bne cr6,0x82e5b05c
	if (!cr6.eq) goto loc_82E5B05C;
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82e5b058
	goto loc_82E5B058;
loc_82E5B054:
	// li r11,17
	ctx.r11.s64 = 17;
loc_82E5B058:
	// stw r11,252(r3)
	PPC_STORE_U32(ctx.r3.u32 + 252, ctx.r11.u32);
loc_82E5B05C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E5B064"))) PPC_WEAK_FUNC(sub_82E5B064);
PPC_FUNC_IMPL(__imp__sub_82E5B064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5B068"))) PPC_WEAK_FUNC(sub_82E5B068);
PPC_FUNC_IMPL(__imp__sub_82E5B068) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82e5b124
	if (!cr6.eq) goto loc_82E5B124;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82e5b11c
	if (cr6.eq) goto loc_82E5B11C;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82e5b0f8
	if (cr6.eq) goto loc_82E5B0F8;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82e5b0d4
	if (cr6.eq) goto loc_82E5B0D4;
loc_82E5B0A4:
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// bne cr6,0x82e5b0bc
	if (!cr6.eq) goto loc_82E5B0BC;
loc_82E5B0AC:
	// li r10,17
	ctx.r10.s64 = 17;
loc_82E5B0B0:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r10.u32);
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
loc_82E5B0BC:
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
loc_82E5B0D4:
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5b0f0
	if (cr6.eq) goto loc_82E5B0F0;
	// bl 0x82243fc8
	ctx.lr = 0x82E5B0EC;
	sub_82243FC8(ctx, base);
	// stw r30,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r30.u32);
loc_82E5B0F0:
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x82e5b114
	goto loc_82E5B114;
loc_82E5B0F8:
	// lbz r11,295(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 295);
	// li r10,0
	ctx.r10.s64 = 0;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// stw r10,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r10.u32);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
loc_82E5B114:
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// b 0x82e5b0bc
	goto loc_82E5B0BC;
loc_82E5B11C:
	// li r10,3
	ctx.r10.s64 = 3;
	// b 0x82e5b0b0
	goto loc_82E5B0B0;
loc_82E5B124:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82e5b0bc
	if (!cr6.eq) goto loc_82E5B0BC;
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82e5b0ac
	if (cr6.eq) goto loc_82E5B0AC;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82e5b11c
	if (cr6.eq) goto loc_82E5B11C;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82e5b11c
	if (cr6.eq) goto loc_82E5B11C;
	// b 0x82e5b0a4
	goto loc_82E5B0A4;
}

__attribute__((alias("__imp__sub_82E5B14C"))) PPC_WEAK_FUNC(sub_82E5B14C);
PPC_FUNC_IMPL(__imp__sub_82E5B14C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5B150"))) PPC_WEAK_FUNC(sub_82E5B150);
PPC_FUNC_IMPL(__imp__sub_82E5B150) {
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
	// bl 0x82e5aef8
	ctx.lr = 0x82E5B170;
	sub_82E5AEF8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5b180
	if (cr0.eq) goto loc_82E5B180;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E5B180;
	sub_821B0060(ctx, base);
loc_82E5B180:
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

__attribute__((alias("__imp__sub_82E5B19C"))) PPC_WEAK_FUNC(sub_82E5B19C);
PPC_FUNC_IMPL(__imp__sub_82E5B19C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5B1A0"))) PPC_WEAK_FUNC(sub_82E5B1A0);
PPC_FUNC_IMPL(__imp__sub_82E5B1A0) {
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
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-4112(r1)
	ea = -4112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bgt cr6,0x82e5b6b0
	if (cr6.gt) goto loc_82E5B6B0;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-30832
	ctx.r12.s64 = ctx.r12.s64 + -30832;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32026
	ctx.r12.s64 = -2098855936;
	// addi r12,r12,-19984
	ctx.r12.s64 = ctx.r12.s64 + -19984;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82E5B1F0;
	case 1:
		goto loc_82E5B1FC;
	case 2:
		goto loc_82E5B6B0;
	case 3:
		goto loc_82E5B230;
	case 4:
		goto loc_82E5B6B0;
	case 5:
		goto loc_82E5B2B0;
	case 6:
		goto loc_82E5B378;
	case 7:
		goto loc_82E5B6B0;
	case 8:
		goto loc_82E5B428;
	case 9:
		goto loc_82E5B4A0;
	case 10:
		goto loc_82E5B550;
	case 11:
		goto loc_82E5B6B0;
	case 12:
		goto loc_82E5B588;
	case 13:
		goto loc_82E5B590;
	case 14:
		goto loc_82E5B6B0;
	case 15:
		goto loc_82E5B60C;
	case 16:
		goto loc_82E5B6B0;
	case 17:
		goto loc_82E5B6A0;
	default:
		return;
	}
loc_82E5B1F0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82E5B1F4:
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// b 0x82e5b6b0
	goto loc_82E5B6B0;
loc_82E5B1FC:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r3,r11,-26184
	ctx.r3.s64 = ctx.r11.s64 + -26184;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82420630
	ctx.lr = 0x82E5B214;
	sub_82420630(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82416720
	ctx.lr = 0x82E5B228;
	sub_82416720(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82e5b1f4
	goto loc_82E5B1F4;
loc_82E5B230:
	// lwz r3,264(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// li r30,4
	ctx.r30.s64 = 4;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82e5b284
	if (!cr6.eq) goto loc_82E5B284;
	// li r3,380
	ctx.r3.s64 = 380;
	// bl 0x821b0058
	ctx.lr = 0x82E5B248;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5b268
	if (cr0.eq) goto loc_82E5B268;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,9
	ctx.r4.s64 = 9;
	// bl 0x82e34368
	ctx.lr = 0x82E5B260;
	sub_82E34368(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82e5b26c
	goto loc_82E5B26C;
loc_82E5B268:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E5B26C:
	// stw r4,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82e5b2a8
	if (cr0.eq) goto loc_82E5B2A8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E5B280;
	sub_821B1B88(ctx, base);
	// b 0x82e5b2a8
	goto loc_82E5B2A8;
loc_82E5B284:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r10,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r10.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x82E5B2A8;
	sub_821B14C8(ctx, base);
loc_82E5B2A8:
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
	// b 0x82e5b6b0
	goto loc_82E5B6B0;
loc_82E5B2B0:
	// lwz r9,268(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r7,296(r31)
	PPC_STORE_U8(ctx.r31.u32 + 296, ctx.r7.u8);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// stb r8,295(r31)
	PPC_STORE_U8(ctx.r31.u32 + 295, ctx.r8.u8);
	// stb r7,297(r31)
	PPC_STORE_U8(ctx.r31.u32 + 297, ctx.r7.u8);
	// beq cr6,0x82e5b328
	if (cr6.eq) goto loc_82E5B328;
	// addis r11,r9,36
	ctx.r11.s64 = ctx.r9.s64 + 2359296;
	// addic. r11,r11,-9048
	xer.ca = ctx.r11.u32 > 9047;
	ctx.r11.s64 = ctx.r11.s64 + -9048;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5b328
	if (cr0.eq) goto loc_82E5B328;
	// lis r11,35
	ctx.r11.s64 = 2293760;
	// lhz r10,292(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 292);
	// ori r11,r11,57944
	ctx.r11.u64 = ctx.r11.u64 | 57944;
	// lhzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r11.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e5b328
	if (!cr6.eq) goto loc_82E5B328;
	// li r11,32
	ctx.r11.s64 = 32;
	// lis r10,35
	ctx.r10.s64 = 2293760;
	// ori r10,r10,61180
	ctx.r10.u64 = ctx.r10.u64 | 61180;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E5B304:
	// lwzx r11,r10,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5b314
	if (cr6.eq) goto loc_82E5B314;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82E5B314:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82e5b304
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E5B304;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82e5b328
	if (cr6.eq) goto loc_82E5B328;
	// stb r7,295(r31)
	PPC_STORE_U8(ctx.r31.u32 + 295, ctx.r7.u8);
loc_82E5B328:
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5b358
	if (cr6.eq) goto loc_82E5B358;
	// bl 0x82e6b6a0
	ctx.lr = 0x82E5B338;
	sub_82E6B6A0(ctx, base);
	// addi r30,r31,292
	ctx.r30.s64 = ctx.r31.s64 + 292;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e6c898
	ctx.lr = 0x82E5B344;
	sub_82E6C898(ctx, base);
	// stb r3,296(r31)
	PPC_STORE_U8(ctx.r31.u32 + 296, ctx.r3.u8);
	// bl 0x82e6b6a0
	ctx.lr = 0x82E5B34C;
	sub_82E6B6A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e12260
	ctx.lr = 0x82E5B354;
	sub_82E12260(ctx, base);
	// stb r3,297(r31)
	PPC_STORE_U8(ctx.r31.u32 + 297, ctx.r3.u8);
loc_82E5B358:
	// lbz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 296);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e5b370
	if (cr0.eq) goto loc_82E5B370;
	// lbz r11,297(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 297);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e5b410
	if (!cr0.eq) goto loc_82E5B410;
loc_82E5B370:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82e5b1f4
	goto loc_82E5B1F4;
loc_82E5B378:
	// lbz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 296);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e5b398
	if (!cr0.eq) goto loc_82E5B398;
	// lbz r10,297(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 297);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82e5b398
	if (cr0.eq) goto loc_82E5B398;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82e5b3dc
	goto loc_82E5B3DC;
loc_82E5B398:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5b3cc
	if (cr6.eq) goto loc_82E5B3CC;
	// lbz r10,297(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 297);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82e5b3c4
	if (!cr0.eq) goto loc_82E5B3C4;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r11,r11,-26184
	ctx.r11.s64 = ctx.r11.s64 + -26184;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// b 0x82e5b3e8
	goto loc_82E5B3E8;
loc_82E5B3C4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e5b410
	if (!cr6.eq) goto loc_82E5B410;
loc_82E5B3CC:
	// lbz r11,297(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 297);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e5b410
	if (!cr0.eq) goto loc_82E5B410;
	// li r4,2
	ctx.r4.s64 = 2;
loc_82E5B3DC:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-26184
	ctx.r11.s64 = ctx.r11.s64 + -26184;
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
loc_82E5B3E8:
	// li r6,16
	ctx.r6.s64 = 16;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82420630
	ctx.lr = 0x82E5B3F4;
	sub_82420630(ctx, base);
	// stw r3,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r3.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416720
	ctx.lr = 0x82E5B408;
	sub_82416720(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82e5b1f4
	goto loc_82E5B1F4;
loc_82E5B410:
	// lbz r11,295(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 295);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// b 0x82e5b1f4
	goto loc_82E5B1F4;
loc_82E5B428:
	// lwz r3,272(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5b498
	if (cr6.eq) goto loc_82E5B498;
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r6,r31,292
	ctx.r6.s64 = ctx.r31.s64 + 292;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82e7fea8
	ctx.lr = 0x82E5B458;
	sub_82E7FEA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5b6b0
	if (cr0.eq) goto loc_82E5B6B0;
	// li r4,2
	ctx.r4.s64 = 2;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82e5adc8
	ctx.lr = 0x82E5B46C;
	sub_82E5ADC8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r4.u32);
	// beq 0x82e5b480
	if (cr0.eq) goto loc_82E5B480;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E5B480;
	sub_821B1B88(ctx, base);
loc_82E5B480:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r10,9
	ctx.r10.s64 = 9;
	// stw r10,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r10.u32);
	// lfs f0,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,300(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 300, temp.u32);
	// b 0x82e5b6b0
	goto loc_82E5B6B0;
loc_82E5B498:
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x82e5b1f4
	goto loc_82E5B1F4;
loc_82E5B4A0:
	// lwz r10,272(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82e5b498
	if (cr6.eq) goto loc_82E5B498;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lbz r9,252(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 252);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lfs f0,26464(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26464);
	ctx.f0.f64 = double(temp.f32);
	// beq 0x82e5b4e8
	if (cr0.eq) goto loc_82E5B4E8;
	// lfs f13,300(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82e5b4e8
	if (cr6.lt) goto loc_82E5B4E8;
	// lwz r3,280(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 280);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5B4E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82e5b1f4
	goto loc_82E5B1F4;
loc_82E5B4E8:
	// lwz r11,308(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 308);
	// lwz r10,312(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 312);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5b540
	if (cr6.eq) goto loc_82E5B540;
	// mulli r9,r10,100
	ctx.r9.s64 = ctx.r10.s64 * 100;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// twllei r11,0
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// clrldi r11,r9,32
	ctx.r11.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// ble cr6,0x82e5b524
	if (!cr6.gt) goto loc_82E5B524;
	// fmr f13,f0
	ctx.f13.f64 = ctx.f0.f64;
loc_82E5B524:
	// lfs f0,300(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82e5b540
	if (cr6.lt) goto loc_82E5B540;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,20152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20152);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f0,300(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 300, temp.u32);
loc_82E5B540:
	// lfs f1,300(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f1.f64 = double(temp.f32);
	// lwz r3,280(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 280);
	// bl 0x82958218
	ctx.lr = 0x82E5B54C;
	sub_82958218(ctx, base);
	// b 0x82e5b6b0
	goto loc_82E5B6B0;
loc_82E5B550:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r11,r11,-26184
	ctx.r11.s64 = ctx.r11.s64 + -26184;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x82420630
	ctx.lr = 0x82E5B56C;
	sub_82420630(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82416720
	ctx.lr = 0x82E5B580;
	sub_82416720(ctx, base);
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82e5b1f4
	goto loc_82E5B1F4;
loc_82E5B588:
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82e5b1f4
	goto loc_82E5B1F4;
loc_82E5B590:
	// lwz r11,276(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5b5d8
	if (cr6.eq) goto loc_82E5B5D8;
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// addis r3,r11,36
	ctx.r3.s64 = ctx.r11.s64 + 2359296;
	// addi r3,r3,-9048
	ctx.r3.s64 = ctx.r3.s64 + -9048;
	// bl 0x82284ef0
	ctx.lr = 0x82E5B5AC;
	sub_82284EF0(ctx, base);
	// lwz r11,276(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// lis r10,35
	ctx.r10.s64 = 2293760;
	// li r9,1
	ctx.r9.s64 = 1;
	// ori r10,r10,57944
	ctx.r10.u64 = ctx.r10.u64 | 57944;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,276(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// lwz r9,276(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// lhzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// sth r11,8(r9)
	PPC_STORE_U16(ctx.r9.u32 + 8, ctx.r11.u16);
loc_82E5B5D8:
	// lis r5,111
	ctx.r5.s64 = 7274496;
	// lwz r6,276(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r4,268(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// ori r5,r5,63808
	ctx.r5.u64 = ctx.r5.u64 | 63808;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x82961ec0
	ctx.lr = 0x82E5B5F4;
	sub_82961EC0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82e5b604
	if (cr0.eq) goto loc_82E5B604;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E5B604;
	sub_821B1B88(ctx, base);
loc_82E5B604:
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x82e5b1f4
	goto loc_82E5B1F4;
loc_82E5B60C:
	// lbz r10,294(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 294);
	// li r11,2
	ctx.r11.s64 = 2;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82e5b620
	if (!cr0.eq) goto loc_82E5B620;
	// li r11,3
	ctx.r11.s64 = 3;
loc_82E5B620:
	// lis r9,-31959
	ctx.r9.s64 = -2094465024;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r9,-26184
	ctx.r11.s64 = ctx.r9.s64 + -26184;
	// li r6,16
	ctx.r6.s64 = 16;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x82420630
	ctx.lr = 0x82E5B640;
	sub_82420630(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82416720
	ctx.lr = 0x82E5B654;
	sub_82416720(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// lbz r11,294(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 294);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e5b6b0
	if (cr0.eq) goto loc_82E5B6B0;
	// bl 0x82278508
	ctx.lr = 0x82E5B66C;
	sub_82278508(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,20384
	ctx.r4.s64 = ctx.r11.s64 + 20384;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// bl 0x82a12c20
	ctx.lr = 0x82E5B680;
	sub_82A12C20(ctx, base);
	// lhz r11,3062(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 3062);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,3062(r1)
	PPC_STORE_U16(ctx.r1.u32 + 3062, ctx.r11.u16);
	// bl 0x82278508
	ctx.lr = 0x82E5B690;
	sub_82278508(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// bl 0x82277438
	ctx.lr = 0x82E5B69C;
	sub_82277438(ctx, base);
	// b 0x82e5b6b0
	goto loc_82E5B6B0;
loc_82E5B6A0:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E5B6B0;
	sub_82416AC0(ctx, base);
loc_82E5B6B0:
	// addi r1,r1,4112
	ctx.r1.s64 = ctx.r1.s64 + 4112;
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

__attribute__((alias("__imp__sub_82E5B6C8"))) PPC_WEAK_FUNC(sub_82E5B6C8);
PPC_FUNC_IMPL(__imp__sub_82E5B6C8) {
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
	// bl 0x82415c28
	ctx.lr = 0x82E5B6E0;
	sub_82415C28(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-30776
	ctx.r10.s64 = ctx.r10.s64 + -30776;
	// addi r9,r9,-30796
	ctx.r9.s64 = ctx.r9.s64 + -30796;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// stb r11,280(r31)
	PPC_STORE_U8(ctx.r31.u32 + 280, ctx.r11.u8);
	// stw r11,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r11.u32);
	// stb r7,288(r31)
	PPC_STORE_U8(ctx.r31.u32 + 288, ctx.r7.u8);
	// stw r31,31088(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31088, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_82E5B748"))) PPC_WEAK_FUNC(sub_82E5B748);
PPC_FUNC_IMPL(__imp__sub_82E5B748) {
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
	// lwz r3,31088(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31088);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82e5b780
	if (!cr6.eq) goto loc_82E5B780;
	// li r3,292
	ctx.r3.s64 = 292;
	// bl 0x821b0058
	ctx.lr = 0x82E5B76C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5b77c
	if (cr0.eq) goto loc_82E5B77C;
	// bl 0x82e5b6c8
	ctx.lr = 0x82E5B778;
	sub_82E5B6C8(ctx, base);
	// b 0x82e5b780
	goto loc_82E5B780;
loc_82E5B77C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E5B780:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E5B790"))) PPC_WEAK_FUNC(sub_82E5B790);
PPC_FUNC_IMPL(__imp__sub_82E5B790) {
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
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82e5b7e4
	if (!cr6.eq) goto loc_82E5B7E4;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82e5b7c8
	if (cr6.eq) goto loc_82E5B7C8;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bne cr6,0x82e5b840
	if (!cr6.eq) goto loc_82E5B840;
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x82e5b828
	goto loc_82E5B828;
loc_82E5B7C8:
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,5
	ctx.r9.s64 = 5;
	// stw r10,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r10.u32);
	// stw r9,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r9.u32);
	// stb r11,280(r31)
	PPC_STORE_U8(ctx.r31.u32 + 280, ctx.r11.u8);
	// b 0x82e5b840
	goto loc_82E5B840;
loc_82E5B7E4:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82e5b840
	if (!cr6.eq) goto loc_82E5B840;
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82e5b830
	if (cr6.eq) goto loc_82E5B830;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bne cr6,0x82e5b840
	if (!cr6.eq) goto loc_82E5B840;
	// lwz r3,264(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e5b824
	if (cr6.eq) goto loc_82E5B824;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5B81C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
loc_82E5B824:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82E5B828:
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// b 0x82e5b840
	goto loc_82E5B840;
loc_82E5B830:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,14
	ctx.r10.s64 = 14;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
	// stw r10,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r10.u32);
loc_82E5B840:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82E5B858"))) PPC_WEAK_FUNC(sub_82E5B858);
PPC_FUNC_IMPL(__imp__sub_82E5B858) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82e5b8a0
	if (!cr6.eq) goto loc_82E5B8A0;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82e5b898
	if (cr6.eq) goto loc_82E5B898;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82e5b890
	if (cr6.eq) goto loc_82E5B890;
loc_82E5B874:
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82E5B87C:
	// li r10,14
	ctx.r10.s64 = 14;
loc_82E5B880:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,252(r3)
	PPC_STORE_U32(ctx.r3.u32 + 252, ctx.r10.u32);
	// stw r11,256(r3)
	PPC_STORE_U32(ctx.r3.u32 + 256, ctx.r11.u32);
	// blr 
	return;
loc_82E5B890:
	// li r10,10
	ctx.r10.s64 = 10;
	// b 0x82e5b880
	goto loc_82E5B880;
loc_82E5B898:
	// li r10,3
	ctx.r10.s64 = 3;
	// b 0x82e5b880
	goto loc_82E5B880;
loc_82E5B8A0:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82e5b87c
	if (cr6.eq) goto loc_82E5B87C;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82e5b898
	if (cr6.eq) goto loc_82E5B898;
	// b 0x82e5b874
	goto loc_82E5B874;
}

__attribute__((alias("__imp__sub_82E5B8C0"))) PPC_WEAK_FUNC(sub_82E5B8C0);
PPC_FUNC_IMPL(__imp__sub_82E5B8C0) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,-30776
	ctx.r9.s64 = ctx.r11.s64 + -30776;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,31088(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31088, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x82E5B8F8;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5b908
	if (cr0.eq) goto loc_82E5B908;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E5B908;
	sub_821B0060(ctx, base);
loc_82E5B908:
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

__attribute__((alias("__imp__sub_82E5B924"))) PPC_WEAK_FUNC(sub_82E5B924);
PPC_FUNC_IMPL(__imp__sub_82E5B924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E5B928"))) PPC_WEAK_FUNC(sub_82E5B928);
PPC_FUNC_IMPL(__imp__sub_82E5B928) {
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
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bgt cr6,0x82e5bc68
	if (cr6.gt) goto loc_82E5BC68;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,-30640
	ctx.r12.s64 = ctx.r12.s64 + -30640;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32026
	ctx.r12.s64 = -2098855936;
	// nop 
	// addi r12,r12,-18060
	ctx.r12.s64 = ctx.r12.s64 + -18060;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82E5B974;
	case 1:
		goto loc_82E5B980;
	case 2:
		goto loc_82E5BC68;
	case 3:
		goto loc_82E5B9B4;
	case 4:
		goto loc_82E5BC68;
	case 5:
		goto loc_82E5B9DC;
	case 6:
		goto loc_82E5BAC0;
	case 7:
		goto loc_82E5BAF4;
	case 8:
		goto loc_82E5BB80;
	case 9:
		goto loc_82E5BC68;
	case 10:
		goto loc_82E5BBB8;
	case 11:
		goto loc_82E5BC68;
	case 12:
		goto loc_82E5BC08;
	case 13:
		goto loc_82E5BC68;
	case 14:
		goto loc_82E5BC58;
	default:
		return;
	}
loc_82E5B974:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82E5B978:
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// b 0x82e5bc68
	goto loc_82E5BC68;
loc_82E5B980:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r3,r11,-26160
	ctx.r3.s64 = ctx.r11.s64 + -26160;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82420630
	ctx.lr = 0x82E5B998;
	sub_82420630(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82416720
	ctx.lr = 0x82E5B9AC;
	sub_82416720(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82e5b978
	goto loc_82E5B978;
loc_82E5B9B4:
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82e3d5e8
	ctx.lr = 0x82E5B9C0;
	sub_82E3D5E8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r4.u32);
	// beq 0x82e5b9d4
	if (cr0.eq) goto loc_82E5B9D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E5B9D4;
	sub_821B1B88(ctx, base);
loc_82E5B9D4:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82e5b978
	goto loc_82E5B978;
loc_82E5B9DC:
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e5ba2c
	if (!cr6.eq) goto loc_82E5BA2C;
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x821b0058
	ctx.lr = 0x82E5B9F4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5ba14
	if (cr0.eq) goto loc_82E5BA14;
	// li r6,0
	ctx.r6.s64 = 0;
	// lbz r4,280(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 280);
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82e81050
	ctx.lr = 0x82E5BA0C;
	sub_82E81050(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82e5ba18
	goto loc_82E5BA18;
loc_82E5BA14:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82E5BA18:
	// stw r4,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82e5ba2c
	if (cr0.eq) goto loc_82E5BA2C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E5BA2C;
	sub_821B1B88(ctx, base);
loc_82E5BA2C:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lbz r11,280(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 280);
	// addi r4,r11,-217
	ctx.r4.s64 = ctx.r11.s64 + -217;
	// lwz r11,32512(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82281098
	ctx.lr = 0x82E5BA44;
	sub_82281098(ctx, base);
	// addi r4,r3,196
	ctx.r4.s64 = ctx.r3.s64 + 196;
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r3,268(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// bl 0x82e80d60
	ctx.lr = 0x82E5BA54;
	sub_82E80D60(ctx, base);
	// lwz r11,276(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// stw r30,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e5baa0
	if (!cr6.eq) goto loc_82E5BAA0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8235a910
	ctx.lr = 0x82E5BA6C;
	sub_8235A910(ctx, base);
	// stw r3,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r3.u32);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-26144
	ctx.r4.s64 = ctx.r11.s64 + -26144;
	// bl 0x8241ea10
	ctx.lr = 0x82E5BA80;
	sub_8241EA10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// bl 0x8241eec0
	ctx.lr = 0x82E5BA8C;
	sub_8241EEC0(ctx, base);
	// lwz r4,276(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e5baa0
	if (cr6.eq) goto loc_82E5BAA0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E5BAA0;
	sub_821B1B88(ctx, base);
loc_82E5BAA0:
	// bl 0x821b3fd0
	ctx.lr = 0x82E5BAA4;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5bab8
	if (cr0.eq) goto loc_82E5BAB8;
	// bl 0x821b3fd0
	ctx.lr = 0x82E5BAB0;
	sub_821B3FD0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,58(r3)
	PPC_STORE_U8(ctx.r3.u32 + 58, ctx.r11.u8);
loc_82E5BAB8:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82e5b978
	goto loc_82E5B978;
loc_82E5BAC0:
	// lwz r3,268(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// bl 0x82e80e20
	ctx.lr = 0x82E5BAC8;
	sub_82E80E20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5bc68
	if (cr0.eq) goto loc_82E5BC68;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r3,268(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// bl 0x82e80e28
	ctx.lr = 0x82E5BADC;
	sub_82E80E28(ctx, base);
	// lwz r9,268(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,7
	ctx.r10.s64 = 7;
	// stw r11,96(r9)
	PPC_STORE_U32(ctx.r9.u32 + 96, ctx.r11.u32);
loc_82E5BAEC:
	// stw r10,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r10.u32);
	// b 0x82e5bc68
	goto loc_82E5BC68;
loc_82E5BAF4:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r11.u32);
	// cmplwi cr6,r11,120
	cr6.compare<uint32_t>(ctx.r11.u32, 120, xer);
	// blt cr6,0x82e5bc68
	if (cr6.lt) goto loc_82E5BC68;
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r10,96(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x82e5bb2c
	if (!cr6.eq) goto loc_82E5BB2C;
	// lbz r10,108(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 108);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq 0x82e5bb30
	if (cr0.eq) goto loc_82E5BB30;
loc_82E5BB2C:
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_82E5BB30:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e5bc68
	if (cr0.eq) goto loc_82E5BC68;
	// lwz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// li r10,8
	ctx.r10.s64 = 8;
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// stw r10,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
	// beq cr6,0x82e5bb68
	if (cr6.eq) goto loc_82E5BB68;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5BB64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r30.u32);
loc_82E5BB68:
	// bl 0x821b3fd0
	ctx.lr = 0x82E5BB6C;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5bc68
	if (cr0.eq) goto loc_82E5BC68;
	// bl 0x821b3fd0
	ctx.lr = 0x82E5BB78;
	sub_821B3FD0(ctx, base);
	// stb r30,58(r3)
	PPC_STORE_U8(ctx.r3.u32 + 58, ctx.r30.u8);
	// b 0x82e5bc68
	goto loc_82E5BC68;
loc_82E5BB80:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r11,r11,-26160
	ctx.r11.s64 = ctx.r11.s64 + -26160;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x82420630
	ctx.lr = 0x82E5BB9C;
	sub_82420630(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82416720
	ctx.lr = 0x82E5BBB0;
	sub_82416720(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82e5b978
	goto loc_82E5B978;
loc_82E5BBB8:
	// lbz r3,280(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 280);
	// bl 0x82e80860
	ctx.lr = 0x82E5BBC0;
	sub_82E80860(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r4.u32);
	// beq 0x82e5bbd4
	if (cr0.eq) goto loc_82E5BBD4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E5BBD4;
	sub_821B1B88(ctx, base);
loc_82E5BBD4:
	// lwz r11,264(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5bbf8
	if (cr6.eq) goto loc_82E5BBF8;
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5bbf8
	if (cr6.eq) goto loc_82E5BBF8;
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// lwz r3,112(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// bl 0x82e806c8
	ctx.lr = 0x82E5BBF8;
	sub_82E806C8(ctx, base);
loc_82E5BBF8:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,11
	ctx.r10.s64 = 11;
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
	// b 0x82e5baec
	goto loc_82E5BAEC;
loc_82E5BC08:
	// lbz r10,288(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 288);
	// li r11,2
	ctx.r11.s64 = 2;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82e5bc1c
	if (!cr0.eq) goto loc_82E5BC1C;
	// li r11,3
	ctx.r11.s64 = 3;
loc_82E5BC1C:
	// lis r9,-31959
	ctx.r9.s64 = -2094465024;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r9,-26160
	ctx.r11.s64 = ctx.r9.s64 + -26160;
	// li r6,16
	ctx.r6.s64 = 16;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x82420630
	ctx.lr = 0x82E5BC3C;
	sub_82420630(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82416720
	ctx.lr = 0x82E5BC50;
	sub_82416720(ctx, base);
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82e5b978
	goto loc_82E5B978;
loc_82E5BC58:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E5BC68;
	sub_82416AC0(ctx, base);
loc_82E5BC68:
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

__attribute__((alias("__imp__sub_82E5BC80"))) PPC_WEAK_FUNC(sub_82E5BC80);
PPC_FUNC_IMPL(__imp__sub_82E5BC80) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82E5BC98;
	sub_8241DDC0(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-30288
	ctx.r10.s64 = ctx.r10.s64 + -30288;
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stb r11,244(r31)
	PPC_STORE_U8(ctx.r31.u32 + 244, ctx.r11.u8);
	// stb r11,245(r31)
	PPC_STORE_U8(ctx.r31.u32 + 245, ctx.r11.u8);
	// sth r11,246(r31)
	PPC_STORE_U16(ctx.r31.u32 + 246, ctx.r11.u16);
	// stw r11,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r11.u32);
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82E5BCD8"))) PPC_WEAK_FUNC(sub_82E5BCD8);
PPC_FUNC_IMPL(__imp__sub_82E5BCD8) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-30288
	ctx.r11.s64 = ctx.r11.s64 + -30288;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x82E5BD04;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5bd14
	if (cr0.eq) goto loc_82E5BD14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E5BD14;
	sub_821B0060(ctx, base);
loc_82E5BD14:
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

__attribute__((alias("__imp__sub_82E5BD30"))) PPC_WEAK_FUNC(sub_82E5BD30);
PPC_FUNC_IMPL(__imp__sub_82E5BD30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E5BD38;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82421468
	ctx.lr = 0x82E5BD50;
	sub_82421468(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stb r30,620(r31)
	PPC_STORE_U8(ctx.r31.u32 + 620, ctx.r30.u8);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stb r28,621(r31)
	PPC_STORE_U8(ctx.r31.u32 + 621, ctx.r28.u8);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-30144
	ctx.r11.s64 = ctx.r11.s64 + -30144;
	// addi r10,r10,-30164
	ctx.r10.s64 = ctx.r10.s64 + -30164;
	// stw r30,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r30.u32);
	// ori r4,r4,96
	ctx.r4.u64 = ctx.r4.u64 | 96;
	// stw r30,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r30.u32);
	// stw r30,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r30.u32);
	// stw r30,604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 604, ctx.r30.u32);
	// stw r30,608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 608, ctx.r30.u32);
	// stw r30,612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 612, ctx.r30.u32);
	// stw r30,616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 616, ctx.r30.u32);
	// stw r30,624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 624, ctx.r30.u32);
	// bl 0x82416c18
	ctx.lr = 0x82E5BDA8;
	sub_82416C18(ctx, base);
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82e5bdbc
	if (cr6.eq) goto loc_82E5BDBC;
	// sth r29,320(r31)
	PPC_STORE_U16(ctx.r31.u32 + 320, ctx.r29.u16);
	// b 0x82e5bdc4
	goto loc_82E5BDC4;
loc_82E5BDBC:
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,320(r31)
	PPC_STORE_U16(ctx.r31.u32 + 320, ctx.r11.u16);
loc_82E5BDC4:
	// li r11,32
	ctx.r11.s64 = 32;
	// stw r30,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r30.u32);
	// addi r10,r31,328
	ctx.r10.s64 = ctx.r31.s64 + 328;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E5BDDC:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82e5bddc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E5BDDC;
	// li r11,33
	ctx.r11.s64 = 33;
	// addi r10,r31,472
	ctx.r10.s64 = ctx.r31.s64 + 472;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E5BDF4:
	// stwu r30,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82e5bdf4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E5BDF4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5BE08"))) PPC_WEAK_FUNC(sub_82E5BE08);
PPC_FUNC_IMPL(__imp__sub_82E5BE08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,612(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 612);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E5BE28;
	sub_82416AC0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5BE3C;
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

__attribute__((alias("__imp__sub_82E5BE50"))) PPC_WEAK_FUNC(sub_82E5BE50);
PPC_FUNC_IMPL(__imp__sub_82E5BE50) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,126
	ctx.r5.s64 = 126;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,98
	ctx.r3.s64 = ctx.r1.s64 + 98;
	// lhz r11,-5688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5688);
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x82E5BE84;
	sub_82A0FBE0(ctx, base);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// lwz r3,624(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 624);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8241cc38
	ctx.lr = 0x82E5BE94;
	sub_8241CC38(ctx, base);
	// lbz r11,620(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 620);
	// lwz r3,624(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 624);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e5beb4
	if (cr0.eq) goto loc_82E5BEB4;
	// bl 0x8241cc38
	ctx.lr = 0x82E5BEA8;
	sub_8241CC38(ctx, base);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// b 0x82e5bebc
	goto loc_82E5BEBC;
loc_82E5BEB4:
	// bl 0x8241cc38
	ctx.lr = 0x82E5BEB8;
	sub_8241CC38(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
loc_82E5BEBC:
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r11,r11,82
	ctx.r11.s64 = ctx.r11.s64 + 82;
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,32512(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32512);
	// lwzx r4,r30,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// bl 0x82283aa8
	ctx.lr = 0x82E5BED8;
	sub_82283AA8(ctx, base);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// lhz r5,320(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 320);
	// lwzx r4,r30,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// bl 0x822766b0
	ctx.lr = 0x82E5BEE8;
	sub_822766B0(ctx, base);
	// lis r4,237
	ctx.r4.s64 = 15532032;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ori r4,r4,25
	ctx.r4.u64 = ctx.r4.u64 | 25;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441388
	ctx.lr = 0x82E5BEFC;
	sub_82441388(ctx, base);
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8241a0a0
	ctx.lr = 0x82E5BF0C;
	sub_8241A0A0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 608, ctx.r4.u32);
	// beq 0x82e5bf20
	if (cr0.eq) goto loc_82E5BF20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E5BF20;
	sub_821B1B88(ctx, base);
loc_82E5BF20:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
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

__attribute__((alias("__imp__sub_82E5BF38"))) PPC_WEAK_FUNC(sub_82E5BF38);
PPC_FUNC_IMPL(__imp__sub_82E5BF38) {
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
	// lis r11,237
	ctx.r11.s64 = 15532032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,26
	ctx.r11.u64 = ctx.r11.u64 | 26;
	// li r5,16
	ctx.r5.s64 = 16;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824301c0
	ctx.lr = 0x82E5BF68;
	sub_824301C0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 604, ctx.r4.u32);
	// beq 0x82e5bf7c
	if (cr0.eq) goto loc_82E5BF7C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E5BF7C;
	sub_821B1B88(ctx, base);
loc_82E5BF7C:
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

__attribute__((alias("__imp__sub_82E5BF90"))) PPC_WEAK_FUNC(sub_82E5BF90);
PPC_FUNC_IMPL(__imp__sub_82E5BF90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E5BF98;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,628
	ctx.r3.s64 = 628;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x821b0058
	ctx.lr = 0x82E5BFB0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e5bfcc
	if (cr0.eq) goto loc_82E5BFCC;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82e5bd30
	ctx.lr = 0x82E5BFC8;
	sub_82E5BD30(ctx, base);
	// b 0x82e5bfd0
	goto loc_82E5BFD0;
loc_82E5BFCC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E5BFD0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5BFD8"))) PPC_WEAK_FUNC(sub_82E5BFD8);
PPC_FUNC_IMPL(__imp__sub_82E5BFD8) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-30144
	ctx.r11.s64 = ctx.r11.s64 + -30144;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x82E5C004;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5c014
	if (cr0.eq) goto loc_82E5C014;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E5C014;
	sub_821B0060(ctx, base);
loc_82E5C014:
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

