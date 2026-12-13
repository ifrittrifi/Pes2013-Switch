#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82ED0628"))) PPC_WEAK_FUNC(sub_82ED0628);
PPC_FUNC_IMPL(__imp__sub_82ED0628) {
	PPC_FUNC_PROLOGUE();
	// li r3,64
	ctx.r3.s64 = 64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED0630"))) PPC_WEAK_FUNC(sub_82ED0630);
PPC_FUNC_IMPL(__imp__sub_82ED0630) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r4,r11,116
	ctx.r4.s64 = ctx.r11.s64 + 116;
	// bne cr6,0x82ed0648
	if (!cr6.eq) goto loc_82ED0648;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82ED0648:
	// li r5,64
	ctx.r5.s64 = 64;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED0650"))) PPC_WEAK_FUNC(sub_82ED0650);
PPC_FUNC_IMPL(__imp__sub_82ED0650) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// bne cr6,0x82ed066c
	if (!cr6.eq) goto loc_82ED066C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ED066C:
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82ED0674;
	sub_82A12C20(ctx, base);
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

__attribute__((alias("__imp__sub_82ED0688"))) PPC_WEAK_FUNC(sub_82ED0688);
PPC_FUNC_IMPL(__imp__sub_82ED0688) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r3,10
	ctx.r3.s64 = 10;
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// stw r30,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r30.u32);
	// bl 0x82881ce8
	ctx.lr = 0x82ED06B4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed06f0
	if (!cr0.eq) goto loc_82ED06F0;
	// bl 0x8227a2d0
	ctx.lr = 0x82ED06C0;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ed06f0
	if (cr6.eq) goto loc_82ED06F0;
	// bl 0x8227a2d0
	ctx.lr = 0x82ED06D0;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ed06f0
	if (cr6.eq) goto loc_82ED06F0;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r3,-24568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// bl 0x82eb9580
	ctx.lr = 0x82ED06E8;
	sub_82EB9580(ctx, base);
	// mulli r11,r3,15
	ctx.r11.s64 = ctx.r3.s64 * 15;
	// b 0x82ed0700
	goto loc_82ED0700;
loc_82ED06F0:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r3,-24568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// bl 0x82eb9580
	ctx.lr = 0x82ED06FC;
	sub_82EB9580(ctx, base);
	// mulli r11,r3,10
	ctx.r11.s64 = ctx.r3.s64 * 10;
loc_82ED0700:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stw r11,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r11.u32);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// sth r30,132(r31)
	PPC_STORE_U16(ctx.r31.u32 + 132, ctx.r30.u16);
	// li r11,255
	ctx.r11.s64 = 255;
	// stb r30,134(r31)
	PPC_STORE_U8(ctx.r31.u32 + 134, ctx.r30.u8);
	// li r8,6
	ctx.r8.s64 = 6;
	// stb r30,135(r31)
	PPC_STORE_U8(ctx.r31.u32 + 135, ctx.r30.u8);
	// li r7,145
	ctx.r7.s64 = 145;
	// stb r11,157(r31)
	PPC_STORE_U8(ctx.r31.u32 + 157, ctx.r11.u8);
	// lfs f0,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stb r11,158(r31)
	PPC_STORE_U8(ctx.r31.u32 + 158, ctx.r11.u8);
	// stb r11,159(r31)
	PPC_STORE_U8(ctx.r31.u32 + 159, ctx.r11.u8);
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// stb r30,136(r31)
	PPC_STORE_U8(ctx.r31.u32 + 136, ctx.r30.u8);
	// stw r8,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r8.u32);
	// stb r30,137(r31)
	PPC_STORE_U8(ctx.r31.u32 + 137, ctx.r30.u8);
	// stw r7,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r7.u32);
	// stw r30,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r30.u32);
	// lbz r11,-30610(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r10,r11,10
	ctx.r10.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// stb r30,161(r31)
	PPC_STORE_U8(ctx.r31.u32 + 161, ctx.r30.u8);
	// stb r30,162(r31)
	PPC_STORE_U8(ctx.r31.u32 + 162, ctx.r30.u8);
	// stb r30,163(r31)
	PPC_STORE_U8(ctx.r31.u32 + 163, ctx.r30.u8);
	// stb r30,164(r31)
	PPC_STORE_U8(ctx.r31.u32 + 164, ctx.r30.u8);
	// stw r30,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r30.u32);
	// stw r30,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r30.u32);
	// stb r30,176(r31)
	PPC_STORE_U8(ctx.r31.u32 + 176, ctx.r30.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// stb r30,177(r31)
	PPC_STORE_U8(ctx.r31.u32 + 177, ctx.r30.u8);
	// stb r30,178(r31)
	PPC_STORE_U8(ctx.r31.u32 + 178, ctx.r30.u8);
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stb r11,160(r31)
	PPC_STORE_U8(ctx.r31.u32 + 160, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82ED07CC"))) PPC_WEAK_FUNC(sub_82ED07CC);
PPC_FUNC_IMPL(__imp__sub_82ED07CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED07D0"))) PPC_WEAK_FUNC(sub_82ED07D0);
PPC_FUNC_IMPL(__imp__sub_82ED07D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lwz r9,4(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// lwz r9,8(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// stw r9,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// lbz r9,12(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 12);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stb r9,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r9.u8);
	// lwz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// stw r10,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// lwz r10,20(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// stw r10,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r10.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// lwz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// lwz r11,36(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 36);
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// lwz r11,40(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 40);
	// stw r11,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r11.u32);
	// lwz r11,44(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 44);
	// stw r11,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r11.u32);
	// lbz r11,48(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 48);
	// stb r11,48(r3)
	PPC_STORE_U8(ctx.r3.u32 + 48, ctx.r11.u8);
	// lbz r11,49(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 49);
	// stb r11,49(r3)
	PPC_STORE_U8(ctx.r3.u32 + 49, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED0860"))) PPC_WEAK_FUNC(sub_82ED0860);
PPC_FUNC_IMPL(__imp__sub_82ED0860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82ED0868;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// ori r11,r11,9
	ctx.r11.u64 = ctx.r11.u64 | 9;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ed0910
	if (!cr6.eq) goto loc_82ED0910;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20868(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ed0910
	if (cr0.eq) goto loc_82ED0910;
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// addi r31,r11,84
	ctx.r31.s64 = ctx.r11.s64 + 84;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// li r29,0
	ctx.r29.s64 = 0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed0910
	if (cr0.eq) goto loc_82ED0910;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82ED08B4:
	// li r3,52
	ctx.r3.s64 = 52;
	// bl 0x821b0058
	ctx.lr = 0x82ED08BC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed08d4
	if (cr0.eq) goto loc_82ED08D4;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82ed07d0
	ctx.lr = 0x82ED08CC;
	sub_82ED07D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ed08d8
	goto loc_82ED08D8;
loc_82ED08D4:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82ED08D8:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ed08f0
	if (cr6.eq) goto loc_82ED08F0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,52
	ctx.r5.s64 = 52;
	// lwzx r3,r11,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x827876a8
	ctx.lr = 0x82ED08F0;
	sub_827876A8(ctx, base);
loc_82ED08F0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// blt cr6,0x82ed08b4
	if (cr6.lt) goto loc_82ED08B4;
loc_82ED0910:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED0918"))) PPC_WEAK_FUNC(sub_82ED0918);
PPC_FUNC_IMPL(__imp__sub_82ED0918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82ED0920;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r26,-31944
	ctx.r26.s64 = -2093481984;
	// li r29,1
	ctx.r29.s64 = 1;
	// lwz r10,-24568(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// lbz r11,2648(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2648);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ed0944
	if (cr6.lt) goto loc_82ED0944;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82ED0944:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r27,r11,r10
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x8278e890
	ctx.lr = 0x82ED0954;
	sub_8278E890(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r30,0
	ctx.r30.s64 = 0;
	// beq 0x82ed09a4
	if (cr0.eq) goto loc_82ED09A4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r31,r11,-20784
	ctx.r31.s64 = ctx.r11.s64 + -20784;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// addi r28,r9,26320
	ctx.r28.s64 = ctx.r9.s64 + 26320;
	// lfs f0,-19068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -19068);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r28,1880
	ctx.r3.s64 = ctx.r28.s64 + 1880;
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stfs f0,148(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 148, temp.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stb r30,550(r11)
	PPC_STORE_U8(ctx.r11.u32 + 550, ctx.r30.u8);
	// bl 0x8273c4f8
	ctx.lr = 0x82ED0998;
	sub_8273C4F8(ctx, base);
	// addi r3,r28,1881
	ctx.r3.s64 = ctx.r28.s64 + 1881;
	// bl 0x8273c4f8
	ctx.lr = 0x82ED09A0;
	sub_8273C4F8(ctx, base);
	// b 0x82ed09f0
	goto loc_82ED09F0;
loc_82ED09A4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82ED09AC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,-24568(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r31,r10,-20784
	ctx.r31.s64 = ctx.r10.s64 + -20784;
	// lbz r3,2648(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// lwz r28,-20784(r10)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// bne 0x82ed09d0
	if (!cr0.eq) goto loc_82ED09D0;
	// bl 0x825639b8
	ctx.lr = 0x82ED09CC;
	sub_825639B8(ctx, base);
	// b 0x82ed09d4
	goto loc_82ED09D4;
loc_82ED09D0:
	// bl 0x825639a0
	ctx.lr = 0x82ED09D4;
	sub_825639A0(ctx, base);
loc_82ED09D4:
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// addi r3,r28,432
	ctx.r3.s64 = ctx.r28.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82ED09E0;
	sub_82563980(ctx, base);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// stb r11,1880(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1880, ctx.r11.u8);
loc_82ED09F0:
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82881ce8
	ctx.lr = 0x82ED09F8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed0a38
	if (cr0.eq) goto loc_82ED0A38;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// ori r9,r9,9
	ctx.r9.u64 = ctx.r9.u64 | 9;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// li r8,27
	ctx.r8.s64 = 27;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// stb r11,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r11.u8);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// b 0x82ed0a98
	goto loc_82ED0A98;
loc_82ED0A38:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82ED0A40;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lbz r11,556(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 556);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r29,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,9
	ctx.r9.u64 = ctx.r9.u64 | 9;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r9,27
	ctx.r9.s64 = 27;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// beq 0x82ed0a94
	if (cr0.eq) goto loc_82ED0A94;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// stb r11,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r11.u8);
	// b 0x82ed0a98
	goto loc_82ED0A98;
loc_82ED0A94:
	// stb r11,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r11.u8);
loc_82ED0A98:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// stb r29,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r29.u8);
	// stb r30,110(r1)
	PPC_STORE_U8(ctx.r1.u32 + 110, ctx.r30.u8);
	// bl 0x82874d68
	ctx.lr = 0x82ED0AB0;
	sub_82874D68(ctx, base);
	// stb r3,111(r1)
	PPC_STORE_U8(ctx.r1.u32 + 111, ctx.r3.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r29,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r29.u8);
	// bl 0x824ef3d0
	ctx.lr = 0x82ED0AC0;
	sub_824EF3D0(ctx, base);
	// lwz r11,-24568(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// stb r29,2625(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2625, ctx.r29.u8);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED0AD0"))) PPC_WEAK_FUNC(sub_82ED0AD0);
PPC_FUNC_IMPL(__imp__sub_82ED0AD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x82ED0AD8;
	__savegprlr_18(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r18,-31944
	ctx.r18.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r26,1
	ctx.r26.s64 = 1;
	// lwz r10,-24568(r18)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r18.u32 + -24568);
	// lbz r11,2648(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2648);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ed0b00
	if (cr6.lt) goto loc_82ED0B00;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_82ED0B00:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,10
	ctx.r3.s64 = 10;
	// mr r19,r30
	ctx.r19.u64 = ctx.r30.u64;
	// lwzx r28,r11,r10
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82881ce8
	ctx.lr = 0x82ED0B1C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed0b90
	if (cr0.eq) goto loc_82ED0B90;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r10,173(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 173);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// ori r29,r9,9
	ctx.r29.u64 = ctx.r9.u64 | 9;
	// stb r30,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r30.u8);
	// addi r9,r8,-13460
	ctx.r9.s64 = ctx.r8.s64 + -13460;
	// stb r30,110(r1)
	PPC_STORE_U8(ctx.r1.u32 + 110, ctx.r30.u8);
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// li r11,27
	ctx.r11.s64 = 27;
	// li r8,2
	ctx.r8.s64 = 2;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// li r7,3
	ctx.r7.s64 = 3;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r8,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// stb r10,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r10.u8);
	// stw r7,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// bl 0x82874d68
	ctx.lr = 0x82ED0B78;
	sub_82874D68(ctx, base);
	// stb r3,111(r1)
	PPC_STORE_U8(ctx.r1.u32 + 111, ctx.r3.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r26,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r26.u8);
	// bl 0x824ef3d0
	ctx.lr = 0x82ED0B88;
	sub_824EF3D0(ctx, base);
	// mr r19,r26
	ctx.r19.u64 = ctx.r26.u64;
	// b 0x82ed0c1c
	goto loc_82ED0C1C;
loc_82ED0B90:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82ED0B98;
	sub_82881CE8(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lbz r11,556(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 556);
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// lwz r3,-20784(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// addi r10,r8,-13460
	ctx.r10.s64 = ctx.r8.s64 + -13460;
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r26.u32);
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// stb r30,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r30.u8);
	// ori r29,r9,9
	ctx.r29.u64 = ctx.r9.u64 | 9;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r9,27
	ctx.r9.s64 = 27;
	// stb r30,110(r1)
	PPC_STORE_U8(ctx.r1.u32 + 110, ctx.r30.u8);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// beq 0x82ed0c04
	if (cr0.eq) goto loc_82ED0C04;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// stb r11,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r11.u8);
	// b 0x82ed0c08
	goto loc_82ED0C08;
loc_82ED0C04:
	// stb r11,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r11.u8);
loc_82ED0C08:
	// bl 0x82874d68
	ctx.lr = 0x82ED0C0C;
	sub_82874D68(ctx, base);
	// stb r3,111(r1)
	PPC_STORE_U8(ctx.r1.u32 + 111, ctx.r3.u8);
	// stb r26,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r26.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824ef3d0
	ctx.lr = 0x82ED0C1C;
	sub_824EF3D0(ctx, base);
loc_82ED0C1C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee58f0
	ctx.lr = 0x82ED0C2C;
	sub_82EE58F0(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x82736c08
	ctx.lr = 0x82ED0C34;
	sub_82736C08(ctx, base);
	// stw r27,1844(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1844, ctx.r27.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee58f0
	ctx.lr = 0x82ED0C48;
	sub_82EE58F0(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee58f0
	ctx.lr = 0x82ED0C5C;
	sub_82EE58F0(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee58f0
	ctx.lr = 0x82ED0C70;
	sub_82EE58F0(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee58f0
	ctx.lr = 0x82ED0C84;
	sub_82EE58F0(ctx, base);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee58f0
	ctx.lr = 0x82ED0C98;
	sub_82EE58F0(ctx, base);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee58f0
	ctx.lr = 0x82ED0CAC;
	sub_82EE58F0(ctx, base);
	// lbz r11,556(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 556);
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r27,r11,27,31,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x82881ce8
	ctx.lr = 0x82ED0CCC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed0cf0
	if (cr0.eq) goto loc_82ED0CF0;
	// lbz r11,556(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r27,r11,27,31,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82ED0CF0:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r25,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r25.u32);
	// li r10,46
	ctx.r10.s64 = 46;
	// stw r24,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r24.u32);
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stw r23,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r23.u32);
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// stw r22,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r22.u32);
	// stw r21,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r21.u32);
	// stw r20,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r20.u32);
	// stb r27,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r27.u8);
	// stb r19,129(r1)
	PPC_STORE_U8(ctx.r1.u32 + 129, ctx.r19.u8);
	// bl 0x82ed0860
	ctx.lr = 0x82ED0D3C;
	sub_82ED0860(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed0688
	ctx.lr = 0x82ED0D44;
	sub_82ED0688(ctx, base);
	// lwz r3,-24568(r18)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r18.u32 + -24568);
	// lbz r4,2648(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2648);
	// bl 0x82ef97f0
	ctx.lr = 0x82ED0D50;
	sub_82EF97F0(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r9,r11,26320
	ctx.r9.s64 = ctx.r11.s64 + 26320;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,262(r9)
	PPC_STORE_U8(ctx.r9.u32 + 262, ctx.r30.u8);
	// stb r30,64(r10)
	PPC_STORE_U8(ctx.r10.u32 + 64, ctx.r30.u8);
	// bl 0x82ee7d40
	ctx.lr = 0x82ED0D74;
	sub_82EE7D40(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee7b80
	ctx.lr = 0x82ED0D7C;
	sub_82EE7B80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f01c50
	ctx.lr = 0x82ED0D84;
	sub_82F01C50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed0420
	ctx.lr = 0x82ED0D8C;
	sub_82ED0420(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED0D94"))) PPC_WEAK_FUNC(sub_82ED0D94);
PPC_FUNC_IMPL(__imp__sub_82ED0D94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED0D98"))) PPC_WEAK_FUNC(sub_82ED0D98);
PPC_FUNC_IMPL(__imp__sub_82ED0D98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82ED0DA0;
	__savegprlr_25(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31944
	ctx.r30.s64 = -2093481984;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-24568(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// lwz r10,-20784(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// addi r3,r10,432
	ctx.r3.s64 = ctx.r10.s64 + 432;
	// lbz r4,2648(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// bl 0x82563980
	ctx.lr = 0x82ED0DC4;
	sub_82563980(ctx, base);
	// lwz r11,-24568(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82eb9580
	ctx.lr = 0x82ED0DD4;
	sub_82EB9580(ctx, base);
	// lwz r11,-24568(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// mulli r29,r3,3
	ctx.r29.s64 = ctx.r3.s64 * 3;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82eb9580
	ctx.lr = 0x82ED0DE4;
	sub_82EB9580(ctx, base);
	// lwz r11,-24568(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// mulli r10,r3,3
	ctx.r10.s64 = ctx.r3.s64 * 3;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// add r27,r10,r29
	ctx.r27.u64 = ctx.r10.u64 + ctx.r29.u64;
	// bl 0x82eb9580
	ctx.lr = 0x82ED0DF8;
	sub_82EB9580(ctx, base);
	// li r28,3
	ctx.r28.s64 = 3;
	// divwu r11,r3,r28
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r28.u32);
	// li r3,10
	ctx.r3.s64 = 10;
	// add r25,r11,r27
	ctx.r25.u64 = ctx.r11.u64 + ctx.r27.u64;
	// bl 0x82881ce8
	ctx.lr = 0x82ED0E0C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed114c
	if (!cr0.eq) goto loc_82ED114C;
	// lwz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82ed0e64
	if (!cr6.eq) goto loc_82ED0E64;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed114c
	if (cr0.eq) goto loc_82ED114C;
	// lbz r8,556(r26)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r26.u32 + 556);
	// lis r6,768
	ctx.r6.s64 = 50331648;
	// rlwinm r9,r8,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFE0;
	// ori r6,r6,9
	ctx.r6.u64 = ctx.r6.u64 | 9;
	// addi r9,r9,-32
	ctx.r9.s64 = ctx.r9.s64 + -32;
	// stw r6,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r6.u32);
	// li r6,28
	ctx.r6.s64 = 28;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// stw r6,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r6.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// stw r9,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r9.u32);
	// clrlwi r9,r8,27
	ctx.r9.u64 = ctx.r8.u32 & 0x1F;
	// stb r9,180(r1)
	PPC_STORE_U8(ctx.r1.u32 + 180, ctx.r9.u8);
	// b 0x82ed10e8
	goto loc_82ED10E8;
loc_82ED0E64:
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bne cr6,0x82ed0eb0
	if (!cr6.eq) goto loc_82ED0EB0;
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// ori r8,r8,9
	ctx.r8.u64 = ctx.r8.u64 | 9;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r8,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r8.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stw r10,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r10.u32);
	// li r7,28
	ctx.r7.s64 = 28;
	// stw r10,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r10.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r9,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r9.u32);
	// stw r7,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r7.u32);
	// stb r8,172(r1)
	PPC_STORE_U8(ctx.r1.u32 + 172, ctx.r8.u8);
	// stb r11,180(r1)
	PPC_STORE_U8(ctx.r1.u32 + 180, ctx.r11.u8);
	// b 0x82ed1078
	goto loc_82ED1078;
loc_82ED0EB0:
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, xer);
	// bne cr6,0x82ed0ef0
	if (!cr6.eq) goto loc_82ED0EF0;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r8,r8,9
	ctx.r8.u64 = ctx.r8.u64 | 9;
	// stw r10,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r10.u32);
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stw r10,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r10.u32);
	// li r7,28
	ctx.r7.s64 = 28;
	// stw r8,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r8.u32);
	// stw r9,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r9.u32);
	// stw r7,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r7.u32);
	// stb r11,180(r1)
	PPC_STORE_U8(ctx.r1.u32 + 180, ctx.r11.u8);
	// b 0x82ed1074
	goto loc_82ED1074;
loc_82ED0EF0:
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, xer);
	// bne cr6,0x82ed0f0c
	if (!cr6.eq) goto loc_82ED0F0C;
	// lwz r3,-24568(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// bl 0x82eb9580
	ctx.lr = 0x82ED0F00;
	sub_82EB9580(ctx, base);
	// rlwinm r11,r3,2,16,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFC;
	// sth r11,132(r31)
	PPC_STORE_U16(ctx.r31.u32 + 132, ctx.r11.u16);
	// b 0x82ed114c
	goto loc_82ED114C;
loc_82ED0F0C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82ED0F14;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed114c
	if (!cr0.eq) goto loc_82ED114C;
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, xer);
	// ble cr6,0x82ed114c
	if (!cr6.gt) goto loc_82ED114C;
	// bl 0x82736c08
	ctx.lr = 0x82ED0F2C;
	sub_82736C08(ctx, base);
	// lwz r7,-24568(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// lwz r11,1880(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1880);
	// lbz r10,2648(r7)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + 2648);
	// lbz r11,728(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 728);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ed10b4
	if (!cr6.eq) goto loc_82ED10B4;
	// lhz r11,132(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 132);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ed10b4
	if (cr0.eq) goto loc_82ED10B4;
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ed1010
	if (!cr0.eq) goto loc_82ED1010;
	// lbz r6,556(r26)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r26.u32 + 556);
	// lis r5,-32235
	ctx.r5.s64 = -2112552960;
	// lis r4,768
	ctx.r4.s64 = 50331648;
	// stw r28,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r28.u32);
	// rlwinm r9,r6,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r5,r5,-13460
	ctx.r5.s64 = ctx.r5.s64 + -13460;
	// addi r9,r9,-32
	ctx.r9.s64 = ctx.r9.s64 + -32;
	// stw r5,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r5.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// ori r4,r4,9
	ctx.r4.u64 = ctx.r4.u64 | 9;
	// stw r10,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// clrlwi r6,r6,27
	ctx.r6.u64 = ctx.r6.u32 & 0x1F;
	// stb r11,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r11.u8);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// stw r4,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r8,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// stb r6,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r6.u8);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// stw r9,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r5,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r5.u32);
	// stb r8,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r8.u8);
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// stb r11,132(r1)
	PPC_STORE_U8(ctx.r1.u32 + 132, ctx.r11.u8);
	// stw r10,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// stb r11,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r11.u8);
	// stb r11,141(r1)
	PPC_STORE_U8(ctx.r1.u32 + 141, ctx.r11.u8);
	// stb r11,142(r1)
	PPC_STORE_U8(ctx.r1.u32 + 142, ctx.r11.u8);
	// stb r11,143(r1)
	PPC_STORE_U8(ctx.r1.u32 + 143, ctx.r11.u8);
	// bl 0x82eba278
	ctx.lr = 0x82ED0FEC;
	sub_82EBA278(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828c6e60
	ctx.lr = 0x82ED0FF4;
	sub_828C6E60(ctx, base);
	// lwz r3,-24568(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// bl 0x82eb9580
	ctx.lr = 0x82ED0FFC;
	sub_82EB9580(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// rlwinm r10,r3,2,16,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFC;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// sth r10,132(r31)
	PPC_STORE_U16(ctx.r31.u32 + 132, ctx.r10.u16);
	// b 0x82ed1148
	goto loc_82ED1148;
loc_82ED1010:
	// addis r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 65536;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// sth r10,132(r31)
	PPC_STORE_U16(ctx.r31.u32 + 132, ctx.r10.u16);
	// bne cr6,0x82ed114c
	if (!cr6.eq) goto loc_82ED114C;
	// lbz r8,556(r26)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r26.u32 + 556);
	// lis r7,-32235
	ctx.r7.s64 = -2112552960;
	// lis r6,768
	ctx.r6.s64 = 50331648;
	// rlwinm r9,r8,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFE0;
	// ori r6,r6,9
	ctx.r6.u64 = ctx.r6.u64 | 9;
	// addi r9,r9,-32
	ctx.r9.s64 = ctx.r9.s64 + -32;
	// addi r7,r7,-13460
	ctx.r7.s64 = ctx.r7.s64 + -13460;
	// stw r6,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r6.u32);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// stw r7,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r7.u32);
	// li r6,28
	ctx.r6.s64 = 28;
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r6,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r6.u32);
	// stw r9,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r9.u32);
	// clrlwi r9,r8,27
	ctx.r9.u64 = ctx.r8.u32 & 0x1F;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r7,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r7.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r9,180(r1)
	PPC_STORE_U8(ctx.r1.u32 + 180, ctx.r9.u8);
loc_82ED1074:
	// stb r11,172(r1)
	PPC_STORE_U8(ctx.r1.u32 + 172, ctx.r11.u8);
loc_82ED1078:
	// stw r28,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r28.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// stw r11,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r11.u32);
	// stb r11,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r11.u8);
	// stw r10,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r10.u32);
	// stb r11,188(r1)
	PPC_STORE_U8(ctx.r1.u32 + 188, ctx.r11.u8);
	// stw r10,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r10.u32);
	// stb r11,196(r1)
	PPC_STORE_U8(ctx.r1.u32 + 196, ctx.r11.u8);
	// stw r10,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r10.u32);
	// stb r11,204(r1)
	PPC_STORE_U8(ctx.r1.u32 + 204, ctx.r11.u8);
	// stb r11,205(r1)
	PPC_STORE_U8(ctx.r1.u32 + 205, ctx.r11.u8);
	// stb r11,206(r1)
	PPC_STORE_U8(ctx.r1.u32 + 206, ctx.r11.u8);
	// stb r11,207(r1)
	PPC_STORE_U8(ctx.r1.u32 + 207, ctx.r11.u8);
	// bl 0x828c6e60
	ctx.lr = 0x82ED10B0;
	sub_828C6E60(ctx, base);
	// b 0x82ed114c
	goto loc_82ED114C;
loc_82ED10B4:
	// lbz r8,556(r26)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r26.u32 + 556);
	// lis r6,768
	ctx.r6.s64 = 50331648;
	// li r5,28
	ctx.r5.s64 = 28;
	// rlwinm r9,r8,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFE0;
	// ori r6,r6,9
	ctx.r6.u64 = ctx.r6.u64 | 9;
	// stw r5,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r5.u32);
	// addi r9,r9,-32
	ctx.r9.s64 = ctx.r9.s64 + -32;
	// clrlwi r8,r8,27
	ctx.r8.u64 = ctx.r8.u32 & 0x1F;
	// stw r6,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r6.u32);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// stb r8,180(r1)
	PPC_STORE_U8(ctx.r1.u32 + 180, ctx.r8.u8);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// stw r9,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r9.u32);
loc_82ED10E8:
	// lis r7,-32235
	ctx.r7.s64 = -2112552960;
	// stw r28,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r28.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r7,r7,-13460
	ctx.r7.s64 = ctx.r7.s64 + -13460;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r11.u32);
	// stw r7,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r7.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stb r11,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r11.u8);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// stb r11,172(r1)
	PPC_STORE_U8(ctx.r1.u32 + 172, ctx.r11.u8);
	// stw r10,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r10.u32);
	// stw r7,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r7.u32);
	// stb r11,188(r1)
	PPC_STORE_U8(ctx.r1.u32 + 188, ctx.r11.u8);
	// stw r10,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r10.u32);
	// stb r11,196(r1)
	PPC_STORE_U8(ctx.r1.u32 + 196, ctx.r11.u8);
	// stw r10,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r10.u32);
	// stb r11,204(r1)
	PPC_STORE_U8(ctx.r1.u32 + 204, ctx.r11.u8);
	// stb r11,205(r1)
	PPC_STORE_U8(ctx.r1.u32 + 205, ctx.r11.u8);
	// stb r11,206(r1)
	PPC_STORE_U8(ctx.r1.u32 + 206, ctx.r11.u8);
	// stb r11,207(r1)
	PPC_STORE_U8(ctx.r1.u32 + 207, ctx.r11.u8);
	// bl 0x828c6e60
	ctx.lr = 0x82ED1140;
	sub_828C6E60(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
loc_82ED1148:
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
loc_82ED114C:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED1154"))) PPC_WEAK_FUNC(sub_82ED1154);
PPC_FUNC_IMPL(__imp__sub_82ED1154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED1158"))) PPC_WEAK_FUNC(sub_82ED1158);
PPC_FUNC_IMPL(__imp__sub_82ED1158) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82ED1160;
	__savegprlr_22(ctx, base);
	// stfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f31.u64);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r22,-31944
	ctx.r22.s64 = -2093481984;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// li r24,1
	ctx.r24.s64 = 1;
	// lwz r10,-24568(r22)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r22.u32 + -24568);
	// lbz r11,2648(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2648);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ed118c
	if (cr6.lt) goto loc_82ED118C;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82ED118C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r23,r11,r10
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82ee0250
	ctx.lr = 0x82ED119C;
	sub_82EE0250(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// stb r24,110(r3)
	PPC_STORE_U8(ctx.r3.u32 + 110, ctx.r24.u8);
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// stb r29,108(r3)
	PPC_STORE_U8(ctx.r3.u32 + 108, ctx.r29.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r29,109(r3)
	PPC_STORE_U8(ctx.r3.u32 + 109, ctx.r29.u8);
	// stw r29,168(r25)
	PPC_STORE_U32(ctx.r25.u32 + 168, ctx.r29.u32);
	// lwz r3,-20784(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// bl 0x828723a8
	ctx.lr = 0x82ED11C0;
	sub_828723A8(ctx, base);
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ed11d0
	if (cr6.eq) goto loc_82ED11D0;
	// stb r24,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r24.u8);
loc_82ED11D0:
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,-20784(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// bl 0x828723a8
	ctx.lr = 0x82ED11DC;
	sub_828723A8(ctx, base);
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ed11ec
	if (cr6.eq) goto loc_82ED11EC;
	// stb r24,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r24.u8);
loc_82ED11EC:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-20784(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// bl 0x828723a8
	ctx.lr = 0x82ED11F8;
	sub_828723A8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,224
	ctx.r4.s64 = 224;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1214;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// addi r31,r30,116
	ctx.r31.s64 = ctx.r30.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED122C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,447
	ctx.r4.s64 = 447;
	// lfs f31,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82ED1240;
	sub_827B2B08(ctx, base);
	// lwz r3,944(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 944);
	// bl 0x827b32a0
	ctx.lr = 0x82ED1248;
	sub_827B32A0(ctx, base);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED125C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b2678
	ctx.lr = 0x82ED1260;
	sub_827B2678(ctx, base);
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
loc_82ED1264:
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82ED1274;
	sub_82563980(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82545760
	ctx.lr = 0x82ED127C;
	sub_82545760(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed12e8
	if (cr0.eq) goto loc_82ED12E8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED12A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r29,628(r30)
	PPC_STORE_U8(ctx.r30.u32 + 628, ctx.r29.u8);
	// addi r31,r30,116
	ctx.r31.s64 = ctx.r30.s64 + 116;
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED12BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,447
	ctx.r4.s64 = 447;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82ED12C8;
	sub_827B2B08(ctx, base);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED12DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b32a0
	ctx.lr = 0x82ED12E0;
	sub_827B32A0(ctx, base);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// b 0x82ed1348
	goto loc_82ED1348;
loc_82ED12E8:
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// addi r31,r30,116
	ctx.r31.s64 = ctx.r30.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1300;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ED1304;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,3206
	cr6.compare<uint32_t>(ctx.r3.u32, 3206, xer);
	// blt cr6,0x82ed135c
	if (cr6.lt) goto loc_82ED135C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1320;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,447
	ctx.r4.s64 = 447;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82ED132C;
	sub_827B2B08(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1340;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b32a0
	ctx.lr = 0x82ED1344;
	sub_827B32A0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_82ED1348:
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1358;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b2678
	ctx.lr = 0x82ED135C;
	sub_827B2678(ctx, base);
loc_82ED135C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1370;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b32a0
	ctx.lr = 0x82ED1374;
	sub_827B32A0(ctx, base);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,23
	cr6.compare<int32_t>(ctx.r28.s32, 23, xer);
	// blt cr6,0x82ed1264
	if (cr6.lt) goto loc_82ED1264;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82881ce8
	ctx.lr = 0x82ED1388;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed1474
	if (cr0.eq) goto loc_82ED1474;
	// lwz r3,-20784(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,424(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82ed13ac
	if (cr6.lt) goto loc_82ED13AC;
	// li r4,2
	ctx.r4.s64 = 2;
loc_82ED13AC:
	// bl 0x828723a8
	ctx.lr = 0x82ED13B0;
	sub_828723A8(ctx, base);
	// stb r29,130(r3)
	PPC_STORE_U8(ctx.r3.u32 + 130, ctx.r29.u8);
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r31,r3,116
	ctx.r31.s64 = ctx.r3.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED13CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82ED13D8;
	sub_827B2B08(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED13EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b32a0
	ctx.lr = 0x82ED13F0;
	sub_827B32A0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1404;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b2678
	ctx.lr = 0x82ED1408;
	sub_827B2678(ctx, base);
	// bl 0x823f99a0
	ctx.lr = 0x82ED140C;
	sub_823F99A0(ctx, base);
	// rlwinm. r11,r3,0,4,4
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x8000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed1474
	if (!cr0.eq) goto loc_82ED1474;
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
loc_82ED1418:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,-20784(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// bl 0x828723a8
	ctx.lr = 0x82ED1424;
	sub_828723A8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed1468
	if (cr0.eq) goto loc_82ED1468;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r31,r3,116
	ctx.r31.s64 = ctx.r3.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1444;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed1468
	if (cr0.eq) goto loc_82ED1468;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1460;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x827b5b00
	ctx.lr = 0x82ED1468;
	sub_827B5B00(ctx, base);
loc_82ED1468:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// ble cr6,0x82ed1418
	if (!cr6.gt) goto loc_82ED1418;
loc_82ED1474:
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// addi r27,r25,157
	ctx.r27.s64 = ctx.r25.s64 + 157;
loc_82ED147C:
	// lbzx r4,r27,r28
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r28.u32);
	// cmplwi cr6,r4,255
	cr6.compare<uint32_t>(ctx.r4.u32, 255, xer);
	// beq cr6,0x82ed1588
	if (cr6.eq) goto loc_82ED1588;
	// lbz r11,556(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 556);
	// lwz r10,-20784(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed1588
	if (cr6.eq) goto loc_82ED1588;
	// bl 0x8287f470
	ctx.lr = 0x82ED14B8;
	sub_8287F470(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ed1588
	if (cr0.eq) goto loc_82ED1588;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED14D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed1588
	if (cr0.eq) goto loc_82ED1588;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED14F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2289
	ctx.r4.s64 = 2289;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82ED1500;
	sub_827B2B08(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1514;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b32a0
	ctx.lr = 0x82ED1518;
	sub_827B32A0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED152C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed154c
	if (cr0.eq) goto loc_82ED154C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1548;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b2678
	ctx.lr = 0x82ED154C;
	sub_827B2678(ctx, base);
loc_82ED154C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1568;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82547e50
	ctx.lr = 0x82ED1574;
	sub_82547E50(ctx, base);
	// add r11,r28,r25
	ctx.r11.u64 = ctx.r28.u64 + ctx.r25.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,165(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 165);
	// stb r11,128(r31)
	PPC_STORE_U8(ctx.r31.u32 + 128, ctx.r11.u8);
	// bl 0x828b98f0
	ctx.lr = 0x82ED1588;
	sub_828B98F0(ctx, base);
loc_82ED1588:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,3
	cr6.compare<int32_t>(ctx.r28.s32, 3, xer);
	// blt cr6,0x82ed147c
	if (cr6.lt) goto loc_82ED147C;
	// lwz r11,116(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 116);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed1634
	if (cr0.eq) goto loc_82ED1634;
	// lbz r9,556(r23)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r23.u32 + 556);
	// lis r7,768
	ctx.r7.s64 = 50331648;
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// ori r7,r7,9
	ctx.r7.u64 = ctx.r7.u64 | 9;
	// stw r24,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r24.u32);
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// stb r29,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r29.u8);
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// stb r29,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r29.u8);
	// addi r8,r8,-13460
	ctx.r8.s64 = ctx.r8.s64 + -13460;
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// li r7,28
	ctx.r7.s64 = 28;
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r7,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// stb r9,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r9.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r29,132(r1)
	PPC_STORE_U8(ctx.r1.u32 + 132, ctx.r29.u8);
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// stb r29,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r29.u8);
	// stb r29,141(r1)
	PPC_STORE_U8(ctx.r1.u32 + 141, ctx.r29.u8);
	// stb r29,142(r1)
	PPC_STORE_U8(ctx.r1.u32 + 142, ctx.r29.u8);
	// stb r29,143(r1)
	PPC_STORE_U8(ctx.r1.u32 + 143, ctx.r29.u8);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// bl 0x828c6e60
	ctx.lr = 0x82ED1628;
	sub_828C6E60(ctx, base);
	// lwz r11,116(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 116);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r11,116(r25)
	PPC_STORE_U32(ctx.r25.u32 + 116, ctx.r11.u32);
loc_82ED1634:
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r4,r11,-24528
	ctx.r4.s64 = ctx.r11.s64 + -24528;
	// lwz r10,-24464(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24464);
	// clrlwi. r11,r10,31
	ctx.r11.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed1680
	if (!cr0.eq) goto loc_82ED1680;
	// li r11,14
	ctx.r11.s64 = 14;
	// stw r29,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r29.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// stw r10,-24464(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24464, ctx.r10.u32);
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82ED166C:
	// stwu r10,4(r7)
	ea = 4 + ctx.r7.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r7.u32 = ea;
	// bdnz 0x82ed166c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82ED166C;
	// lis r11,-32019
	ctx.r11.s64 = -2098397184;
	// addi r11,r11,1176
	ctx.r11.s64 = ctx.r11.s64 + 1176;
	// stw r11,60(r4)
	PPC_STORE_U32(ctx.r4.u32 + 60, ctx.r11.u32);
loc_82ED1680:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20780(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20780);
	// bl 0x82879a10
	ctx.lr = 0x82ED168C;
	sub_82879A10(ctx, base);
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stb r29,555(r11)
	PPC_STORE_U8(ctx.r11.u32 + 555, ctx.r29.u8);
	// lwz r3,-24568(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + -24568);
	// bl 0x82e10e90
	ctx.lr = 0x82ED16A0;
	sub_82E10E90(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-24568(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + -24568);
	// bl 0x82ebb2e0
	ctx.lr = 0x82ED16AC;
	sub_82EBB2E0(ctx, base);
	// bl 0x82f03118
	ctx.lr = 0x82ED16B0;
	sub_82F03118(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED16BC"))) PPC_WEAK_FUNC(sub_82ED16BC);
PPC_FUNC_IMPL(__imp__sub_82ED16BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED16C0"))) PPC_WEAK_FUNC(sub_82ED16C0);
PPC_FUNC_IMPL(__imp__sub_82ED16C0) {
	PPC_FUNC_PROLOGUE();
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
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82ED16E8;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8296f158
	ctx.lr = 0x82ED16F0;
	sub_8296F158(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82ED1700;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r11,r11,18644
	ctx.r11.s64 = ctx.r11.s64 + 18644;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// addi r11,r9,11468
	ctx.r11.s64 = ctx.r9.s64 + 11468;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r10,11412
	ctx.r10.s64 = ctx.r10.s64 + 11412;
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// addi r9,r8,11456
	ctx.r9.s64 = ctx.r8.s64 + 11456;
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// stw r9,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r9.u32);
	// stw r30,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r30.u32);
	// lwz r3,-24568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// bl 0x82eb9580
	ctx.lr = 0x82ED1748;
	sub_82EB9580(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mulli r9,r3,15
	ctx.r9.s64 = ctx.r3.s64 * 15;
	// lfs f0,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// sth r30,132(r31)
	PPC_STORE_U16(ctx.r31.u32 + 132, ctx.r30.u16);
	// stw r9,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r9.u32);
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// stb r30,134(r31)
	PPC_STORE_U8(ctx.r31.u32 + 134, ctx.r30.u8);
	// stb r30,135(r31)
	PPC_STORE_U8(ctx.r31.u32 + 135, ctx.r30.u8);
	// stb r30,136(r31)
	PPC_STORE_U8(ctx.r31.u32 + 136, ctx.r30.u8);
	// stb r30,137(r31)
	PPC_STORE_U8(ctx.r31.u32 + 137, ctx.r30.u8);
	// stw r30,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r30.u32);
	// li r11,255
	ctx.r11.s64 = 255;
	// stb r30,160(r31)
	PPC_STORE_U8(ctx.r31.u32 + 160, ctx.r30.u8);
	// li r10,6
	ctx.r10.s64 = 6;
	// stb r30,161(r31)
	PPC_STORE_U8(ctx.r31.u32 + 161, ctx.r30.u8);
	// li r9,145
	ctx.r9.s64 = 145;
	// stb r11,157(r31)
	PPC_STORE_U8(ctx.r31.u32 + 157, ctx.r11.u8);
	// li r8,176
	ctx.r8.s64 = 176;
	// stb r11,158(r31)
	PPC_STORE_U8(ctx.r31.u32 + 158, ctx.r11.u8);
	// stb r11,159(r31)
	PPC_STORE_U8(ctx.r31.u32 + 159, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r10.u32);
	// stw r9,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r9.u32);
	// stb r30,162(r31)
	PPC_STORE_U8(ctx.r31.u32 + 162, ctx.r30.u8);
	// stb r8,156(r31)
	PPC_STORE_U8(ctx.r31.u32 + 156, ctx.r8.u8);
	// stb r30,163(r31)
	PPC_STORE_U8(ctx.r31.u32 + 163, ctx.r30.u8);
	// stb r30,164(r31)
	PPC_STORE_U8(ctx.r31.u32 + 164, ctx.r30.u8);
	// stw r30,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r30.u32);
	// stw r30,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r30.u32);
	// stb r30,176(r31)
	PPC_STORE_U8(ctx.r31.u32 + 176, ctx.r30.u8);
	// stb r11,165(r31)
	PPC_STORE_U8(ctx.r31.u32 + 165, ctx.r11.u8);
	// stb r11,166(r31)
	PPC_STORE_U8(ctx.r31.u32 + 166, ctx.r11.u8);
	// stb r11,167(r31)
	PPC_STORE_U8(ctx.r31.u32 + 167, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82ED17E8"))) PPC_WEAK_FUNC(sub_82ED17E8);
PPC_FUNC_IMPL(__imp__sub_82ED17E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,11508
	ctx.r3.s64 = ctx.r11.s64 + 11508;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED17F4"))) PPC_WEAK_FUNC(sub_82ED17F4);
PPC_FUNC_IMPL(__imp__sub_82ED17F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED17F8"))) PPC_WEAK_FUNC(sub_82ED17F8);
PPC_FUNC_IMPL(__imp__sub_82ED17F8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// b 0x82ed1800
	sub_82ED1800(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED1800"))) PPC_WEAK_FUNC(sub_82ED1800);
PPC_FUNC_IMPL(__imp__sub_82ED1800) {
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
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82ED1824;
	sub_821B1D18(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8296f1a0
	ctx.lr = 0x82ED182C;
	sub_8296F1A0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed183c
	if (cr0.eq) goto loc_82ED183C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82ED183C;
	sub_821B0060(ctx, base);
loc_82ED183C:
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

__attribute__((alias("__imp__sub_82ED1858"))) PPC_WEAK_FUNC(sub_82ED1858);
PPC_FUNC_IMPL(__imp__sub_82ED1858) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,180
	ctx.r3.s64 = 180;
	// bl 0x821b0058
	ctx.lr = 0x82ED1878;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed188c
	if (cr0.eq) goto loc_82ED188C;
	// bl 0x82ed16c0
	ctx.lr = 0x82ED1884;
	sub_82ED16C0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ed1890
	goto loc_82ED1890;
loc_82ED188C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ED1890:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ed18b8
	if (cr6.eq) goto loc_82ED18B8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// addi r4,r31,32
	ctx.r4.s64 = ctx.r31.s64 + 32;
	// bne cr6,0x82ed18a8
	if (!cr6.eq) goto loc_82ED18A8;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82ED18A8:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ed18b8
	if (cr6.eq) goto loc_82ED18B8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82ED18B8;
	sub_821B1B88(ctx, base);
loc_82ED18B8:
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

__attribute__((alias("__imp__sub_82ED18D4"))) PPC_WEAK_FUNC(sub_82ED18D4);
PPC_FUNC_IMPL(__imp__sub_82ED18D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED18D8"))) PPC_WEAK_FUNC(sub_82ED18D8);
PPC_FUNC_IMPL(__imp__sub_82ED18D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82ED18E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31944
	ctx.r30.s64 = -2093481984;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r3,-24568(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// lbz r11,2648(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2648);
	// lwz r10,2708(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ed1908
	if (cr6.lt) goto loc_82ED1908;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82ED1908:
	// lwz r8,2712(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2712);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lbz r11,135(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 135);
	// lwzx r31,r7,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,106
	cr6.compare<uint32_t>(ctx.r11.u32, 106, xer);
	// beq cr6,0x82ed192c
	if (cr6.eq) goto loc_82ED192C;
	// cmplwi cr6,r11,108
	cr6.compare<uint32_t>(ctx.r11.u32, 108, xer);
	// bne cr6,0x82ed1a24
	if (!cr6.eq) goto loc_82ED1A24;
loc_82ED192C:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r9,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r9.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,3
	ctx.r10.u64 = ctx.r10.u64 | 3;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// lwz r10,2712(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2712);
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// lbz r5,157(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 157);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x82ebaec8
	ctx.lr = 0x82ED1974;
	sub_82EBAEC8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed1998
	if (cr0.eq) goto loc_82ED1998;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82ED1984;
	sub_821B14C8(ctx, base);
	// lbz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ed1998
	if (!cr0.eq) goto loc_82ED1998;
loc_82ED1990:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ed1a6c
	goto loc_82ED1A6C;
loc_82ED1998:
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// lwz r3,-24568(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// lwz r10,2712(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2712);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lbz r5,158(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 158);
	// bl 0x82ebaec8
	ctx.lr = 0x82ED19BC;
	sub_82EBAEC8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed19d8
	if (cr0.eq) goto loc_82ED19D8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82ED19CC;
	sub_821B14C8(ctx, base);
	// lbz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ed1990
	if (cr0.eq) goto loc_82ED1990;
loc_82ED19D8:
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// lwz r3,-24568(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// lwz r10,2712(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2712);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lbz r5,159(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 159);
	// bl 0x82ebaec8
	ctx.lr = 0x82ED19FC;
	sub_82EBAEC8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed1a18
	if (cr0.eq) goto loc_82ED1A18;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82ED1A0C;
	sub_821B14C8(ctx, base);
	// lbz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ed1990
	if (cr0.eq) goto loc_82ED1990;
loc_82ED1A18:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_82ED1A24:
	// lwz r11,148(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 148);
	// cmplwi cr6,r11,145
	cr6.compare<uint32_t>(ctx.r11.u32, 145, xer);
	// beq cr6,0x82ed1a3c
	if (cr6.eq) goto loc_82ED1A3C;
	// lbz r11,163(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 163);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ed1990
	if (!cr6.eq) goto loc_82ED1990;
loc_82ED1A3C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbz r4,135(r29)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r29.u32 + 135);
	// bl 0x82ee5378
	ctx.lr = 0x82ED1A48;
	sub_82EE5378(ctx, base);
	// lwz r11,148(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 148);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// beq cr6,0x82ed1a68
	if (cr6.eq) goto loc_82ED1A68;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbz r4,135(r29)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r29.u32 + 135);
	// bl 0x82ee5378
	ctx.lr = 0x82ED1A60;
	sub_82EE5378(ctx, base);
	// cmplwi cr6,r3,145
	cr6.compare<uint32_t>(ctx.r3.u32, 145, xer);
	// bne cr6,0x82ed1990
	if (!cr6.eq) goto loc_82ED1990;
loc_82ED1A68:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82ED1A6C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED1A74"))) PPC_WEAK_FUNC(sub_82ED1A74);
PPC_FUNC_IMPL(__imp__sub_82ED1A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED1A78"))) PPC_WEAK_FUNC(sub_82ED1A78);
PPC_FUNC_IMPL(__imp__sub_82ED1A78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x82ED1A80;
	__savegprlr_19(ctx, base);
	// addi r12,r1,-112
	ctx.r12.s64 = ctx.r1.s64 + -112;
	// bl 0x82a158c8
	ctx.lr = 0x82ED1A88;
	__savefpr_28(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r23,-31944
	ctx.r23.s64 = -2093481984;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r20,1
	ctx.r20.s64 = 1;
	// lwz r3,-24568(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
	// lbz r11,2648(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2648);
	// lwz r10,2708(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ed1ab0
	if (cr6.lt) goto loc_82ED1AB0;
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
loc_82ED1AB0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r9,116(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 116);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// rlwinm. r9,r9,0,29,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// lfs f28,11260(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11260);
	ctx.f28.f64 = double(temp.f32);
	// lwzx r19,r7,r10
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// lis r22,-31919
	ctx.r22.s64 = -2091843584;
	// lis r21,-32239
	ctx.r21.s64 = -2112815104;
	// addi r24,r11,25788
	ctx.r24.s64 = ctx.r11.s64 + 25788;
	// bne 0x82ed1d04
	if (!cr0.eq) goto loc_82ED1D04;
	// lbz r11,135(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 135);
	// cmplwi cr6,r11,47
	cr6.compare<uint32_t>(ctx.r11.u32, 47, xer);
	// beq cr6,0x82ed1d04
	if (cr6.eq) goto loc_82ED1D04;
	// bl 0x82eb9580
	ctx.lr = 0x82ED1AF0;
	sub_82EB9580(ctx, base);
	// lwz r11,120(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 120);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bge cr6,0x82ed1d00
	if (!cr6.lt) goto loc_82ED1D00;
	// lbz r11,102(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 102);
	// cmpwi cr6,r11,224
	cr6.compare<int32_t>(ctx.r11.s32, 224, xer);
	// ble cr6,0x82ed1b10
	if (!cr6.gt) goto loc_82ED1B10;
	// li r10,224
	ctx.r10.s64 = 224;
	// b 0x82ed1b1c
	goto loc_82ED1B1C;
loc_82ED1B10:
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
loc_82ED1B1C:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// mulli r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 * 36;
	// lwz r8,-20820(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20820);
	// lis r28,-32239
	ctx.r28.s64 = -2112815104;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lfs f0,-10340(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-22552(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -22552);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fabs f13,f12
	ctx.f13.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82ed1d00
	if (!cr6.lt) goto loc_82ED1D00;
	// lwz r7,-20784(r22)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r22.u32 + -20784);
	// cmpwi cr6,r11,224
	cr6.compare<int32_t>(ctx.r11.s32, 224, xer);
	// lwz r9,424(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 424);
	// lfs f0,144(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// ble cr6,0x82ed1b70
	if (!cr6.gt) goto loc_82ED1B70;
	// li r10,224
	ctx.r10.s64 = 224;
	// b 0x82ed1b7c
	goto loc_82ED1B7C;
loc_82ED1B70:
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
loc_82ED1B7C:
	// mulli r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 * 36;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lfs f12,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// bge cr6,0x82ed1ba0
	if (!cr6.lt) goto loc_82ED1BA0;
	// lwz r10,532(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 532);
	// cmpwi cr6,r10,16384
	cr6.compare<int32_t>(ctx.r10.s32, 16384, xer);
	// bgt cr6,0x82ed1c1c
	if (cr6.gt) goto loc_82ED1C1C;
loc_82ED1BA0:
	// fabs f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// cmpwi cr6,r11,224
	cr6.compare<int32_t>(ctx.r11.s32, 224, xer);
	// ble cr6,0x82ed1bb4
	if (!cr6.gt) goto loc_82ED1BB4;
	// li r10,224
	ctx.r10.s64 = 224;
	// b 0x82ed1bc0
	goto loc_82ED1BC0;
loc_82ED1BB4:
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
loc_82ED1BC0:
	// mulli r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 * 36;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lfs f13,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x82ed1d00
	if (cr6.lt) goto loc_82ED1D00;
	// cmpwi cr6,r11,224
	cr6.compare<int32_t>(ctx.r11.s32, 224, xer);
	// ble cr6,0x82ed1be8
	if (!cr6.gt) goto loc_82ED1BE8;
	// li r11,224
	ctx.r11.s64 = 224;
	// b 0x82ed1bf4
	goto loc_82ED1BF4;
loc_82ED1BE8:
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
loc_82ED1BF4:
	// mulli r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 * 36;
	// lfs f0,11184(r21)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// lfs f13,9900(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9900);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// fabs f13,f12
	ctx.f13.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82ed1d00
	if (!cr6.lt) goto loc_82ED1D00;
loc_82ED1C1C:
	// lwz r3,-24568(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
	// b 0x82ed1c2c
	goto loc_82ED1C2C;
loc_82ED1C28:
	// lwz r7,-20784(r22)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r22.u32 + -20784);
loc_82ED1C2C:
	// lwz r10,2708(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2708);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r30,23
	cr6.compare<uint32_t>(ctx.r30.u32, 23, xer);
	// blt cr6,0x82ed1c40
	if (cr6.lt) goto loc_82ED1C40;
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
loc_82ED1C40:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r7,432
	ctx.r3.s64 = ctx.r7.s64 + 432;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82563980
	ctx.lr = 0x82ED1C58;
	sub_82563980(ctx, base);
	// lhz r11,170(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82881090
	ctx.lr = 0x82ED1C6C;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f13,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f0
	ctx.f12.f64 = double(ctx.f0.s64);
	// lfs f0,11184(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fadds f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82ed1cec
	if (!cr6.lt) goto loc_82ED1CEC;
	// lwz r3,-24568(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// lbz r10,2648(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2648);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82ed1cf0
	if (cr6.eq) goto loc_82ED1CF0;
	// lfs f13,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-10340(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fadds f0,f0,f28
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f28.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82ed1cf0
	if (!cr6.lt) goto loc_82ED1CF0;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ed1cf0
	if (cr0.eq) goto loc_82ED1CF0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8255ff28
	ctx.lr = 0x82ED1CD8;
	sub_8255FF28(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ed1cec
	if (cr0.eq) goto loc_82ED1CEC;
	// lwz r11,116(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 116);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,116(r26)
	PPC_STORE_U32(ctx.r26.u32 + 116, ctx.r11.u32);
loc_82ED1CEC:
	// lwz r3,-24568(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
loc_82ED1CF0:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,23
	cr6.compare<int32_t>(ctx.r30.s32, 23, xer);
	// blt cr6,0x82ed1c28
	if (cr6.lt) goto loc_82ED1C28;
	// b 0x82ed1d04
	goto loc_82ED1D04;
loc_82ED1D00:
	// lwz r3,-24568(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
loc_82ED1D04:
	// bl 0x82eb9580
	ctx.lr = 0x82ED1D08;
	sub_82EB9580(ctx, base);
	// lwz r11,120(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 120);
	// rlwinm r10,r3,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 31) & 0x7FFFFFFF;
	// lwz r3,64(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 64);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,1544
	ctx.r10.s64 = 101187584;
	// addi r31,r11,-13460
	ctx.r31.s64 = ctx.r11.s64 + -13460;
	// ble cr6,0x82ed1d58
	if (!cr6.gt) goto loc_82ED1D58;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stb r20,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r20.u8);
	// stw r25,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r25.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// beq cr6,0x82ed1d50
	if (cr6.eq) goto loc_82ED1D50;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x821b14c8
	ctx.lr = 0x82ED1D50;
	sub_821B14C8(ctx, base);
loc_82ED1D50:
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// b 0x82ed1d80
	goto loc_82ED1D80;
loc_82ED1D58:
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stb r20,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r20.u8);
	// stw r25,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r25.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// stw r31,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r31.u32);
	// beq cr6,0x82ed1d7c
	if (cr6.eq) goto loc_82ED1D7C;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x821b14c8
	ctx.lr = 0x82ED1D7C;
	sub_821B14C8(ctx, base);
loc_82ED1D7C:
	// stw r31,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r31.u32);
loc_82ED1D80:
	// lwz r11,116(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 116);
	// addi r31,r19,116
	ctx.r31.s64 = ctx.r19.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1D98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ED1D9C;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2206
	cr6.compare<uint32_t>(ctx.r3.u32, 2206, xer);
	// blt cr6,0x82ed2034
	if (cr6.lt) goto loc_82ED2034;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1DB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED1DBC;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1DCC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82ed2034
	if (!cr0.gt) goto loc_82ED2034;
	// lbz r11,135(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 135);
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(ctx.r11.u32, 30, xer);
	// beq cr6,0x82ed2034
	if (cr6.eq) goto loc_82ED2034;
	// lwz r11,168(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 168);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82ed2034
	if (!cr6.eq) goto loc_82ED2034;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1E00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ED1E04;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,3206
	cr6.compare<uint32_t>(ctx.r3.u32, 3206, xer);
	// blt cr6,0x82ed1e2c
	if (cr6.lt) goto loc_82ED1E2C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1E20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ED1E24;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,3502
	cr6.compare<uint32_t>(ctx.r3.u32, 3502, xer);
	// blt cr6,0x82ed2034
	if (cr6.lt) goto loc_82ED2034;
loc_82ED1E2C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1E40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED1E44;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1E54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
loc_82ED1E5C:
	// lbz r11,-30610(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -30610);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,-30610(r30)
	PPC_STORE_U8(ctx.r30.u32 + -30610, ctx.r11.u8);
	// mullw r11,r11,r27
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r27.s32);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r28,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r28.s64 = temp.s64;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1EAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED1EB0;
	sub_827B23B0(ctx, base);
	// lbz r11,-30610(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,-30610(r30)
	PPC_STORE_U8(ctx.r30.u32 + -30610, ctx.r11.u8);
	// mullw r11,r11,r28
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r28.s32);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r4,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r4.s64 = temp.s64;
	// lwz r11,244(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 244);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1EFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82ed1f0c
	if (!cr0.eq) goto loc_82ED1F0C;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne cr6,0x82ed1e5c
	if (!cr6.eq) goto loc_82ED1E5C;
loc_82ED1F0C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1F20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ED1F24;
	sub_822D51A0(ctx, base);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r29.u32, xer);
	// ble cr6,0x82ed1f40
	if (!cr6.gt) goto loc_82ED1F40;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble cr6,0x82ed1f40
	if (!cr6.gt) goto loc_82ED1F40;
	// addi r11,r28,1
	ctx.r11.s64 = ctx.r28.s64 + 1;
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r27.s32, xer);
	// blt cr6,0x82ed1e5c
	if (cr6.lt) goto loc_82ED1E5C;
loc_82ED1F40:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,160(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 160);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lwz r10,20(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82ED1F64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82ED1F74;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed2034
	if (cr0.eq) goto loc_82ED2034;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED1F90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ED1F94;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,3502
	cr6.compare<uint32_t>(ctx.r3.u32, 3502, xer);
	// bge cr6,0x82ed1fdc
	if (!cr6.lt) goto loc_82ED1FDC;
	// lbz r11,-30610(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r10,r11,40
	ctx.r10.s64 = ctx.r11.s64 * 40;
	// stb r11,-30610(r30)
	PPC_STORE_U8(ctx.r30.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed2034
	if (!cr0.eq) goto loc_82ED2034;
loc_82ED1FDC:
	// lwz r11,-20784(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + -20784);
	// lwz r3,220(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// bl 0x82526c30
	ctx.lr = 0x82ED1FE8;
	sub_82526C30(ctx, base);
	// bl 0x82736c08
	ctx.lr = 0x82ED1FEC;
	sub_82736C08(ctx, base);
	// lwz r3,1880(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1880);
	// bl 0x8276e4b0
	ctx.lr = 0x82ED1FF4;
	sub_8276E4B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed2034
	if (cr0.eq) goto loc_82ED2034;
	// lwz r11,60(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 60);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x82ed201c
	if (!cr6.eq) goto loc_82ED201C;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x825450f8
	ctx.lr = 0x82ED2010;
	sub_825450F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82ed2034
	if (cr6.eq) goto loc_82ED2034;
loc_82ED201C:
	// lwz r3,-20784(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + -20784);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 464);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED2034;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82ED2034:
	// lwz r3,-24568(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
	// bl 0x82ebd708
	ctx.lr = 0x82ED203C;
	sub_82EBD708(ctx, base);
	// lwz r3,148(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 148);
	// cmplwi cr6,r3,145
	cr6.compare<uint32_t>(ctx.r3.u32, 145, xer);
	// bge cr6,0x82ed2070
	if (!cr6.lt) goto loc_82ED2070;
	// lbz r11,163(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 163);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ed2070
	if (!cr0.eq) goto loc_82ED2070;
	// bl 0x827b7218
	ctx.lr = 0x82ED2058;
	sub_827B7218(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0a80
	ctx.lr = 0x82ED2064;
	sub_827B0A80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed2070
	if (cr0.eq) goto loc_82ED2070;
	// stb r20,163(r26)
	PPC_STORE_U8(ctx.r26.u32 + 163, ctx.r20.u8);
loc_82ED2070:
	// lwz r11,168(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 168);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ed2378
	if (cr6.eq) goto loc_82ED2378;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ed21dc
	if (cr6.eq) goto loc_82ED21DC;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ed20b4
	if (cr6.eq) goto loc_82ED20B4;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82ed2378
	if (!cr6.eq) goto loc_82ED2378;
	// bl 0x82ee0250
	ctx.lr = 0x82ED2098;
	sub_82EE0250(ctx, base);
	// lbz r11,97(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 97);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ed2378
	if (cr6.eq) goto loc_82ED2378;
	// lwz r11,120(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 120);
	// stw r25,168(r26)
	PPC_STORE_U32(ctx.r26.u32 + 168, ctx.r25.u32);
loc_82ED20AC:
	// stw r11,124(r26)
	PPC_STORE_U32(ctx.r26.u32 + 124, ctx.r11.u32);
	// b 0x82ed2378
	goto loc_82ED2378;
loc_82ED20B4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED20C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED20CC;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED20E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b28a8
	ctx.lr = 0x82ED20E8;
	sub_827B28A8(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f0,31364(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 31364);
	ctx.f0.f64 = double(temp.f32);
	// fdivs f31,f1,f0
	ctx.f31.f64 = double(float(ctx.f1.f64 / ctx.f0.f64));
	// bl 0x82251568
	ctx.lr = 0x82ED20FC;
	sub_82251568(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED2114;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed2134
	if (!cr0.eq) goto loc_82ED2134;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lfs f0,-15868(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -15868);
	ctx.f0.f64 = double(temp.f32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// fmuls f0,f30,f0
	ctx.f0.f64 = double(float(ctx.f30.f64 * ctx.f0.f64));
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x82ed2138
	if (!cr6.gt) goto loc_82ED2138;
loc_82ED2134:
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
loc_82ED2138:
	// lwz r10,120(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 120);
	// lwz r9,172(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 172);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x82ed2378
	if (!cr6.gt) goto loc_82ED2378;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed2378
	if (cr0.eq) goto loc_82ED2378;
	// bl 0x82ee0250
	ctx.lr = 0x82ED2154;
	sub_82EE0250(ctx, base);
	// lbz r11,97(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 97);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82ed2364
	if (!cr6.eq) goto loc_82ED2364;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,168(r26)
	PPC_STORE_U32(ctx.r26.u32 + 168, ctx.r11.u32);
	// bl 0x82ee0250
	ctx.lr = 0x82ED216C;
	sub_82EE0250(ctx, base);
	// bl 0x82ee0358
	ctx.lr = 0x82ED2170;
	sub_82EE0358(ctx, base);
	// lwz r31,-24568(r23)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
	// bl 0x82ee0250
	ctx.lr = 0x82ED2178;
	sub_82EE0250(ctx, base);
	// bl 0x82ee05c0
	ctx.lr = 0x82ED217C;
	sub_82EE05C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x82eb9580
	ctx.lr = 0x82ED2188;
	sub_82EB9580(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,11528(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11528);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f31,f13
	ctx.f13.f64 = double(float(ctx.f31.f64 * ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ed2378
	if (cr6.eq) goto loc_82ED2378;
	// lwz r10,120(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 120);
	// lwz r9,124(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 124);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bge cr6,0x82ed2378
	if (!cr6.lt) goto loc_82ED2378;
	// b 0x82ed20ac
	goto loc_82ED20AC;
loc_82ED21DC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED21F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED21F8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED2208;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x82869cf8
	ctx.lr = 0x82ED220C;
	sub_82869CF8(ctx, base);
	// lbz r11,137(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 137);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82ed2270
	if (!cr6.eq) goto loc_82ED2270;
	// lbz r11,176(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 176);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ed2264
	if (cr0.eq) goto loc_82ED2264;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82ed2264
	if (cr6.eq) goto loc_82ED2264;
	// bl 0x822515b8
	ctx.lr = 0x82ED2230;
	sub_822515B8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED2248;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b28a8
	ctx.lr = 0x82ED224C;
	sub_827B28A8(ctx, base);
	// fcmpu cr6,f31,f1
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f31.f64, ctx.f1.f64);
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// ble cr6,0x82ed225c
	if (!cr6.gt) goto loc_82ED225C;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_82ED225C:
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// b 0x82ed2270
	goto loc_82ED2270;
loc_82ED2264:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed2270
	if (!cr6.eq) goto loc_82ED2270;
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
loc_82ED2270:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed2378
	if (cr0.eq) goto loc_82ED2378;
	// lfs f31,144(r19)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 144);
	ctx.f31.f64 = double(temp.f32);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// fabs f11,f31
	ctx.f11.u64 = ctx.f31.u64 & ~0x8000000000000000;
	// lfs f30,152(r19)
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 152);
	ctx.f30.f64 = double(temp.f32);
	// lfs f0,11184(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fabs f10,f30
	ctx.f10.u64 = ctx.f30.u64 & ~0x8000000000000000;
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// lfs f29,148(r19)
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 148);
	ctx.f29.f64 = double(temp.f32);
	// lfs f13,11188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,7644(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7644);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// fsubs f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x82ed2364
	if (cr6.lt) goto loc_82ED2364;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f12,11524(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11524);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// bgt cr6,0x82ed2364
	if (cr6.gt) goto loc_82ED2364;
	// fcmpu cr6,f13,f28
	cr6.compare(ctx.f13.f64, ctx.f28.f64);
	// blt cr6,0x82ed2364
	if (cr6.lt) goto loc_82ED2364;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,11520(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11520);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82ed2364
	if (cr6.gt) goto loc_82ED2364;
	// bl 0x82ee0250
	ctx.lr = 0x82ED22DC;
	sub_82EE0250(ctx, base);
	// lbz r11,97(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 97);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82ed2364
	if (!cr6.eq) goto loc_82ED2364;
	// stfs f31,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f29,92(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f30,96(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x82ee0250
	ctx.lr = 0x82ED22F8;
	sub_82EE0250(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ee0528
	ctx.lr = 0x82ED230C;
	sub_82EE0528(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,168(r26)
	PPC_STORE_U32(ctx.r26.u32 + 168, ctx.r11.u32);
	// bl 0x82ee0250
	ctx.lr = 0x82ED2318;
	sub_82EE0250(ctx, base);
	// bl 0x82ee0358
	ctx.lr = 0x82ED231C;
	sub_82EE0358(ctx, base);
	// bl 0x82736c08
	ctx.lr = 0x82ED2320;
	sub_82736C08(ctx, base);
	// addi r3,r3,1488
	ctx.r3.s64 = ctx.r3.s64 + 1488;
	// bl 0x827868f8
	ctx.lr = 0x82ED2328;
	sub_827868F8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20784(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + -20784);
	// bl 0x828723a8
	ctx.lr = 0x82ED2334;
	sub_828723A8(ctx, base);
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ed2344
	if (cr6.eq) goto loc_82ED2344;
	// stb r25,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r25.u8);
loc_82ED2344:
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,-20784(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + -20784);
	// bl 0x828723a8
	ctx.lr = 0x82ED2350;
	sub_828723A8(ctx, base);
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ed2378
	if (cr6.eq) goto loc_82ED2378;
	// stb r25,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r25.u8);
	// b 0x82ed2378
	goto loc_82ED2378;
loc_82ED2364:
	// stw r25,168(r26)
	PPC_STORE_U32(ctx.r26.u32 + 168, ctx.r25.u32);
	// bl 0x82ee0250
	ctx.lr = 0x82ED236C;
	sub_82EE0250(ctx, base);
	// stb r25,109(r3)
	PPC_STORE_U8(ctx.r3.u32 + 109, ctx.r25.u8);
	// stb r25,108(r3)
	PPC_STORE_U8(ctx.r3.u32 + 108, ctx.r25.u8);
	// stb r20,110(r3)
	PPC_STORE_U8(ctx.r3.u32 + 110, ctx.r20.u8);
loc_82ED2378:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-112
	ctx.r12.s64 = ctx.r1.s64 + -112;
	// bl 0x82a15914
	ctx.lr = 0x82ED2384;
	__restfpr_28(ctx, base);
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED2388"))) PPC_WEAK_FUNC(sub_82ED2388);
PPC_FUNC_IMPL(__imp__sub_82ED2388) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82ED2390;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lwz r10,-20784(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// addi r3,r10,432
	ctx.r3.s64 = ctx.r10.s64 + 432;
	// lbz r4,2648(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// bl 0x82563980
	ctx.lr = 0x82ED23B8;
	sub_82563980(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// bl 0x82ed18d8
	ctx.lr = 0x82ED23C8;
	sub_82ED18D8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lfs f31,11260(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11260);
	ctx.f31.f64 = double(temp.f32);
	// bne 0x82ed23f0
	if (!cr0.eq) goto loc_82ED23F0;
	// lfs f0,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82ed23f0
	if (cr6.lt) goto loc_82ED23F0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ed246c
	goto loc_82ED246C;
loc_82ED23F0:
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// bl 0x82ef9600
	ctx.lr = 0x82ED23F8;
	sub_82EF9600(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ed2464
	if (!cr0.eq) goto loc_82ED2464;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82ED2408;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed2420
	if (!cr0.eq) goto loc_82ED2420;
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82ed2464
	if (cr6.lt) goto loc_82ED2464;
loc_82ED2420:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82ED2428;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed2444
	if (cr0.eq) goto loc_82ED2444;
	// lwz r11,124(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 124);
	// lwz r10,120(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x82ed2464
	if (!cr6.lt) goto loc_82ED2464;
loc_82ED2444:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82ED244C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed2468
	if (!cr0.eq) goto loc_82ED2468;
	// lwz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// lwz r10,124(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 124);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82ed2468
	if (cr6.lt) goto loc_82ED2468;
loc_82ED2464:
	// li r28,1
	ctx.r28.s64 = 1;
loc_82ED2468:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82ED246C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED2478"))) PPC_WEAK_FUNC(sub_82ED2478);
PPC_FUNC_IMPL(__imp__sub_82ED2478) {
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
	ctx.lr = 0x82ED2480;
	__savegprlr_28(ctx, base);
	// stfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r31,r11,26320
	ctx.r31.s64 = ctx.r11.s64 + 26320;
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lbz r11,179(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 179);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ed2714
	if (cr6.lt) goto loc_82ED2714;
	// beq cr6,0x82ed2748
	if (cr6.eq) goto loc_82ED2748;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ed256c
	if (cr6.lt) goto loc_82ED256C;
	// beq cr6,0x82ed2510
	if (cr6.eq) goto loc_82ED2510;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82ed24e0
	if (cr6.lt) goto loc_82ED24E0;
	// bne cr6,0x82ed279c
	if (!cr6.eq) goto loc_82ED279C;
	// bl 0x82786720
	ctx.lr = 0x82ED24CC;
	sub_82786720(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed1158
	ctx.lr = 0x82ED24D4;
	sub_82ED1158(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed0918
	ctx.lr = 0x82ED24DC;
	sub_82ED0918(ctx, base);
	// b 0x82ed279c
	goto loc_82ED279C;
loc_82ED24E0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED24FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ed279c
	if (cr6.eq) goto loc_82ED279C;
	// li r5,5
	ctx.r5.s64 = 5;
	// b 0x82ed2788
	goto loc_82ED2788;
loc_82ED2510:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed1a78
	ctx.lr = 0x82ED2518;
	sub_82ED1A78(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lwz r3,-24568(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lwz r31,-20916(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82eb9558
	ctx.lr = 0x82ED2530;
	sub_82EB9558(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lwz r10,44(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// li r4,7
	ctx.r4.s64 = 7;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,19284(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 19284);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fdivs f1,f0,f13
	ctx.f1.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// bctrl 
	ctx.lr = 0x82ED2564;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// b 0x82ed2788
	goto loc_82ED2788;
loc_82ED256C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed1a78
	ctx.lr = 0x82ED2574;
	sub_82ED1A78(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed0d98
	ctx.lr = 0x82ED257C;
	sub_82ED0D98(ctx, base);
	// lbz r11,178(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 178);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ed26fc
	if (!cr0.eq) goto loc_82ED26FC;
	// bl 0x82736c08
	ctx.lr = 0x82ED258C;
	sub_82736C08(ctx, base);
	// lwz r11,120(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// addi r3,r3,1488
	ctx.r3.s64 = ctx.r3.s64 + 1488;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lwz r30,-24568(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// frsp f31,f0
	ctx.f31.f64 = double(float(ctx.f0.f64));
	// bl 0x82786998
	ctx.lr = 0x82ED25B0;
	sub_82786998(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// bl 0x82eb9580
	ctx.lr = 0x82ED25BC;
	sub_82EB9580(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f0,f30,f0
	ctx.f0.f64 = double(float(ctx.f30.f64 * ctx.f0.f64));
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x82ed26fc
	if (!cr6.gt) goto loc_82ED26FC;
	// li r30,1
	ctx.r30.s64 = 1;
	// stb r30,178(r29)
	PPC_STORE_U8(ctx.r29.u32 + 178, ctx.r30.u8);
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// lbz r11,135(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 135);
	// cmplwi cr6,r11,79
	cr6.compare<uint32_t>(ctx.r11.u32, 79, xer);
	// beq cr6,0x82ed2600
	if (cr6.eq) goto loc_82ED2600;
	// cmplwi cr6,r11,80
	cr6.compare<uint32_t>(ctx.r11.u32, 80, xer);
	// bne cr6,0x82ed2654
	if (!cr6.eq) goto loc_82ED2654;
loc_82ED2600:
	// bl 0x82ece218
	ctx.lr = 0x82ED2604;
	sub_82ECE218(ctx, base);
	// bl 0x82ece950
	ctx.lr = 0x82ED2608;
	sub_82ECE950(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed2640
	if (cr0.eq) goto loc_82ED2640;
	// lwz r10,-24568(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lbz r11,2648(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2648);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ed2628
	if (cr6.lt) goto loc_82ED2628;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82ED2628:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r3,3
	ctx.r3.s64 = 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82f033c0
	ctx.lr = 0x82ED263C;
	sub_82F033C0(ctx, base);
	// b 0x82ed2654
	goto loc_82ED2654;
loc_82ED2640:
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// lwz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,116(r11)
	PPC_STORE_U32(ctx.r11.u32 + 116, ctx.r10.u32);
loc_82ED2654:
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// bl 0x82e10e90
	ctx.lr = 0x82ED265C;
	sub_82E10E90(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// bl 0x82ebb2e0
	ctx.lr = 0x82ED2668;
	sub_82EBB2E0(ctx, base);
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82881ce8
	ctx.lr = 0x82ED2670;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed26f8
	if (cr0.eq) goto loc_82ED26F8;
	// bl 0x823f99a0
	ctx.lr = 0x82ED267C;
	sub_823F99A0(ctx, base);
	// rlwinm. r11,r3,0,4,4
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x8000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed26dc
	if (!cr0.eq) goto loc_82ED26DC;
loc_82ED2684:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,-20784(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// bl 0x828723a8
	ctx.lr = 0x82ED2690;
	sub_828723A8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed26d0
	if (cr0.eq) goto loc_82ED26D0;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r31,r3,116
	ctx.r31.s64 = ctx.r3.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED26B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed26d0
	if (cr0.eq) goto loc_82ED26D0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED26CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b5b20
	ctx.lr = 0x82ED26D0;
	sub_827B5B20(ctx, base);
loc_82ED26D0:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// ble cr6,0x82ed2684
	if (!cr6.gt) goto loc_82ED2684;
loc_82ED26DC:
	// bl 0x82736c08
	ctx.lr = 0x82ED26E0;
	sub_82736C08(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,20
	ctx.r4.s64 = 20;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED26F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82ed26fc
	goto loc_82ED26FC;
loc_82ED26F8:
	// bl 0x82786700
	ctx.lr = 0x82ED26FC;
	sub_82786700(ctx, base);
loc_82ED26FC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed2388
	ctx.lr = 0x82ED2704;
	sub_82ED2388(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed279c
	if (cr0.eq) goto loc_82ED279C;
	// li r5,3
	ctx.r5.s64 = 3;
	// b 0x82ed2788
	goto loc_82ED2788;
loc_82ED2714:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed0ad0
	ctx.lr = 0x82ED271C;
	sub_82ED0AD0(ctx, base);
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82881ce8
	ctx.lr = 0x82ED2724;
	sub_82881CE8(ctx, base);
	// bl 0x827866b0
	ctx.lr = 0x82ED2728;
	sub_827866B0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,-20784(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x828836d0
	ctx.lr = 0x82ED2748;
	sub_828836D0(ctx, base);
loc_82ED2748:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed1a78
	ctx.lr = 0x82ED2750;
	sub_82ED1A78(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed0d98
	ctx.lr = 0x82ED2758;
	sub_82ED0D98(ctx, base);
	// lis r30,-31944
	ctx.r30.s64 = -2093481984;
	// lwz r3,-24568(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// bl 0x82eb9580
	ctx.lr = 0x82ED2764;
	sub_82EB9580(ctx, base);
	// lwz r11,120(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// rlwinm r10,r3,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82ed279c
	if (cr6.lt) goto loc_82ED279C;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,-24568(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// bl 0x82eb8f28
	ctx.lr = 0x82ED2784;
	sub_82EB8F28(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
loc_82ED2788:
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,-20784(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x828836d0
	ctx.lr = 0x82ED279C;
	sub_828836D0(ctx, base);
loc_82ED279C:
	// lwz r11,120(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,120(r29)
	PPC_STORE_U32(ctx.r29.u32 + 120, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED27B8"))) PPC_WEAK_FUNC(sub_82ED27B8);
PPC_FUNC_IMPL(__imp__sub_82ED27B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 116);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ed27d4
	if (cr0.eq) goto loc_82ED27D4;
	// lwz r11,104(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,122
	cr6.compare<uint32_t>(ctx.r11.u32, 122, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82ED27D4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED27DC"))) PPC_WEAK_FUNC(sub_82ED27DC);
PPC_FUNC_IMPL(__imp__sub_82ED27DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED27E0"))) PPC_WEAK_FUNC(sub_82ED27E0);
PPC_FUNC_IMPL(__imp__sub_82ED27E0) {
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
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82ed2830
	if (cr6.lt) goto loc_82ED2830;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// ble cr6,0x82ed282c
	if (!cr6.gt) goto loc_82ED282C;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// ble cr6,0x82ed281c
	if (!cr6.gt) goto loc_82ED281C;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x82ed2830
	if (cr6.gt) goto loc_82ED2830;
	// b 0x82ed282c
	goto loc_82ED282C;
loc_82ED281C:
	// li r3,42
	ctx.r3.s64 = 42;
	// bl 0x82881ce8
	ctx.lr = 0x82ED2824;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed2830
	if (!cr0.eq) goto loc_82ED2830;
loc_82ED282C:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82ED2830:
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

__attribute__((alias("__imp__sub_82ED2848"))) PPC_WEAK_FUNC(sub_82ED2848);
PPC_FUNC_IMPL(__imp__sub_82ED2848) {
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
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82ed2884
	if (cr6.eq) goto loc_82ED2884;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// beq cr6,0x82ed287c
	if (cr6.eq) goto loc_82ED287C;
	// cmpwi cr6,r4,5
	cr6.compare<int32_t>(ctx.r4.s32, 5, xer);
	// ble cr6,0x82ed2874
	if (!cr6.gt) goto loc_82ED2874;
	// cmpwi cr6,r4,7
	cr6.compare<int32_t>(ctx.r4.s32, 7, xer);
	// ble cr6,0x82ed287c
	if (!cr6.gt) goto loc_82ED287C;
loc_82ED2874:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ed28ac
	goto loc_82ED28AC;
loc_82ED287C:
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82ed28ac
	goto loc_82ED28AC;
loc_82ED2884:
	// bl 0x82882098
	ctx.lr = 0x82ED2888;
	sub_82882098(ctx, base);
	// cmpwi cr6,r3,35
	cr6.compare<int32_t>(ctx.r3.s32, 35, xer);
	// blt cr6,0x82ed28a8
	if (cr6.lt) goto loc_82ED28A8;
	// cmpwi cr6,r3,36
	cr6.compare<int32_t>(ctx.r3.s32, 36, xer);
	// ble cr6,0x82ed28c4
	if (!cr6.gt) goto loc_82ED28C4;
	// cmpwi cr6,r3,38
	cr6.compare<int32_t>(ctx.r3.s32, 38, xer);
	// beq cr6,0x82ed28bc
	if (cr6.eq) goto loc_82ED28BC;
	// cmpwi cr6,r3,40
	cr6.compare<int32_t>(ctx.r3.s32, 40, xer);
	// beq cr6,0x82ed28c4
	if (cr6.eq) goto loc_82ED28C4;
loc_82ED28A8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ED28AC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82ED28BC:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82ed28ac
	goto loc_82ED28AC;
loc_82ED28C4:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82ed28ac
	goto loc_82ED28AC;
}

__attribute__((alias("__imp__sub_82ED28CC"))) PPC_WEAK_FUNC(sub_82ED28CC);
PPC_FUNC_IMPL(__imp__sub_82ED28CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED28D0"))) PPC_WEAK_FUNC(sub_82ED28D0);
PPC_FUNC_IMPL(__imp__sub_82ED28D0) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r3,-24568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// bl 0x82eb9580
	ctx.lr = 0x82ED28F8;
	sub_82EB9580(ctx, base);
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x82ed2910
	if (cr6.lt) goto loc_82ED2910;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// bgt cr6,0x82ed2910
	if (cr6.gt) goto loc_82ED2910;
	// mulli r11,r3,3
	ctx.r11.s64 = ctx.r3.s64 * 3;
	// b 0x82ed2940
	goto loc_82ED2940;
loc_82ED2910:
	// lwz r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 128);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ed293c
	if (cr6.eq) goto loc_82ED293C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82ed2934
	if (cr6.eq) goto loc_82ED2934;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ed293c
	if (cr6.eq) goto loc_82ED293C;
	// mulli r11,r3,14
	ctx.r11.s64 = ctx.r3.s64 * 14;
	// b 0x82ed2940
	goto loc_82ED2940;
loc_82ED2934:
	// mulli r11,r3,12
	ctx.r11.s64 = ctx.r3.s64 * 12;
	// b 0x82ed2940
	goto loc_82ED2940;
loc_82ED293C:
	// mulli r11,r3,10
	ctx.r11.s64 = ctx.r3.s64 * 10;
loc_82ED2940:
	// clrlwi r3,r11,16
	ctx.r3.u64 = ctx.r11.u32 & 0xFFFF;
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

__attribute__((alias("__imp__sub_82ED295C"))) PPC_WEAK_FUNC(sub_82ED295C);
PPC_FUNC_IMPL(__imp__sub_82ED295C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED2960"))) PPC_WEAK_FUNC(sub_82ED2960);
PPC_FUNC_IMPL(__imp__sub_82ED2960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,1
	ctx.r11.s64 = 1;
	// lbz r10,152(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 152);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// slw r11,r11,r4
	ctx.r11.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r4.u8 & 0x3F));
	// beq cr6,0x82ed297c
	if (cr6.eq) goto loc_82ED297C;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// b 0x82ed2980
	goto loc_82ED2980;
loc_82ED297C:
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
loc_82ED2980:
	// stb r11,152(r3)
	PPC_STORE_U8(ctx.r3.u32 + 152, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED2988"))) PPC_WEAK_FUNC(sub_82ED2988);
PPC_FUNC_IMPL(__imp__sub_82ED2988) {
	PPC_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// lbz r10,152(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 152);
	// slw r11,r11,r4
	ctx.r11.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r4.u8 & 0x3F));
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// srw r3,r11,r4
	ctx.r3.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r4.u8 & 0x3F));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED29A0"))) PPC_WEAK_FUNC(sub_82ED29A0);
PPC_FUNC_IMPL(__imp__sub_82ED29A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82ED29A8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x823085b8
	ctx.lr = 0x82ED29B4;
	sub_823085B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed2a18
	if (cr0.eq) goto loc_82ED2A18;
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lwz r11,2764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// lwz r3,136(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed2a14
	if (cr6.eq) goto loc_82ED2A14;
	// bl 0x827b7218
	ctx.lr = 0x82ED29D8;
	sub_827B7218(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0b68
	ctx.lr = 0x82ED29E4;
	sub_827B0B68(ctx, base);
	// cmplw cr6,r29,r3
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r3.u32, xer);
	// beq cr6,0x82ed2a14
	if (cr6.eq) goto loc_82ED2A14;
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r9,2764(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// lwz r9,116(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 116);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bge cr6,0x82ed2a08
	if (!cr6.lt) goto loc_82ED2A08;
	// li r10,122
	ctx.r10.s64 = 122;
loc_82ED2A08:
	// lwz r11,2764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// stw r10,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r10.u32);
	// b 0x82ed2a18
	goto loc_82ED2A18;
loc_82ED2A14:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82ED2A18:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED2A24"))) PPC_WEAK_FUNC(sub_82ED2A24);
PPC_FUNC_IMPL(__imp__sub_82ED2A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED2A28"))) PPC_WEAK_FUNC(sub_82ED2A28);
PPC_FUNC_IMPL(__imp__sub_82ED2A28) {
	PPC_FUNC_PROLOGUE();
	// li r3,40
	ctx.r3.s64 = 40;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED2A30"))) PPC_WEAK_FUNC(sub_82ED2A30);
PPC_FUNC_IMPL(__imp__sub_82ED2A30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r4,r11,116
	ctx.r4.s64 = ctx.r11.s64 + 116;
	// bne cr6,0x82ed2a48
	if (!cr6.eq) goto loc_82ED2A48;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82ED2A48:
	// li r5,40
	ctx.r5.s64 = 40;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED2A50"))) PPC_WEAK_FUNC(sub_82ED2A50);
PPC_FUNC_IMPL(__imp__sub_82ED2A50) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// bne cr6,0x82ed2a6c
	if (!cr6.eq) goto loc_82ED2A6C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ED2A6C:
	// li r5,40
	ctx.r5.s64 = 40;
	// bl 0x82a12c20
	ctx.lr = 0x82ED2A74;
	sub_82A12C20(ctx, base);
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

__attribute__((alias("__imp__sub_82ED2A88"))) PPC_WEAK_FUNC(sub_82ED2A88);
PPC_FUNC_IMPL(__imp__sub_82ED2A88) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x82ed2ab4
	if (cr0.eq) goto loc_82ED2AB4;
	// bl 0x821b0060
	ctx.lr = 0x82ED2AB4;
	sub_821B0060(ctx, base);
loc_82ED2AB4:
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

__attribute__((alias("__imp__sub_82ED2ACC"))) PPC_WEAK_FUNC(sub_82ED2ACC);
PPC_FUNC_IMPL(__imp__sub_82ED2ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED2AD0"))) PPC_WEAK_FUNC(sub_82ED2AD0);
PPC_FUNC_IMPL(__imp__sub_82ED2AD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82ED2AD8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,9
	ctx.r11.u64 = ctx.r11.u64 | 9;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ed2bcc
	if (!cr6.eq) goto loc_82ED2BCC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20868(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ed2bcc
	if (cr0.eq) goto loc_82ED2BCC;
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// addi r30,r11,84
	ctx.r30.s64 = ctx.r11.s64 + 84;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// li r25,0
	ctx.r25.s64 = 0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed2bcc
	if (cr0.eq) goto loc_82ED2BCC;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r29,r9,-13460
	ctx.r29.s64 = ctx.r9.s64 + -13460;
	// addi r28,r10,-13460
	ctx.r28.s64 = ctx.r10.s64 + -13460;
	// addi r27,r11,10428
	ctx.r27.s64 = ctx.r11.s64 + 10428;
loc_82ED2B3C:
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x821b0058
	ctx.lr = 0x82ED2B44;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed2b90
	if (cr0.eq) goto loc_82ED2B90;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// lbz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// stw r28,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r28.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r27,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r27.u32);
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// b 0x82ed2b94
	goto loc_82ED2B94;
loc_82ED2B90:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82ED2B94:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ed2bac
	if (cr6.eq) goto loc_82ED2BAC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,28
	ctx.r5.s64 = 28;
	// lwzx r3,r26,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r11.u32);
	// bl 0x827876a8
	ctx.lr = 0x82ED2BAC;
	sub_827876A8(ctx, base);
loc_82ED2BAC:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// blt cr6,0x82ed2b3c
	if (cr6.lt) goto loc_82ED2B3C;
loc_82ED2BCC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED2BD4"))) PPC_WEAK_FUNC(sub_82ED2BD4);
PPC_FUNC_IMPL(__imp__sub_82ED2BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED2BD8"))) PPC_WEAK_FUNC(sub_82ED2BD8);
PPC_FUNC_IMPL(__imp__sub_82ED2BD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x82ED2BE0;
	__savegprlr_21(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r26,r11,26320
	ctx.r26.s64 = ctx.r11.s64 + 26320;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// stb r30,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r30.u8);
	// lbz r11,2208(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 2208);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x82790478
	ctx.lr = 0x82ED2C08;
	sub_82790478(ctx, base);
	// stw r30,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r30.u32);
	// sth r30,140(r31)
	PPC_STORE_U16(ctx.r31.u32 + 140, ctx.r30.u16);
	// mr r21,r30
	ctx.r21.u64 = ctx.r30.u64;
	// stb r30,148(r31)
	PPC_STORE_U8(ctx.r31.u32 + 148, ctx.r30.u8);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// stb r30,149(r31)
	PPC_STORE_U8(ctx.r31.u32 + 149, ctx.r30.u8);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// stb r30,150(r31)
	PPC_STORE_U8(ctx.r31.u32 + 150, ctx.r30.u8);
	// li r22,1
	ctx.r22.s64 = 1;
	// stb r30,151(r31)
	PPC_STORE_U8(ctx.r31.u32 + 151, ctx.r30.u8);
	// lis r25,-31919
	ctx.r25.s64 = -2091843584;
	// stb r30,152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 152, ctx.r30.u8);
loc_82ED2C38:
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// li r5,1
	ctx.r5.s64 = 1;
	// clrlwi r4,r29,24
	ctx.r4.u64 = ctx.r29.u32 & 0xFF;
	// lwz r3,208(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// bl 0x82749a60
	ctx.lr = 0x82ED2C4C;
	sub_82749A60(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed2c5c
	if (cr0.eq) goto loc_82ED2C5C;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stbx r22,r29,r11
	PPC_STORE_U8(ctx.r29.u32 + ctx.r11.u32, ctx.r22.u8);
loc_82ED2C5C:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x82ed2c38
	if (cr6.lt) goto loc_82ED2C38;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// li r24,2
	ctx.r24.s64 = 2;
	// lbz r10,81(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ed2c84
	if (!cr6.eq) goto loc_82ED2C84;
	// stb r24,146(r31)
	PPC_STORE_U8(ctx.r31.u32 + 146, ctx.r24.u8);
	// b 0x82ed2c98
	goto loc_82ED2C98;
loc_82ED2C84:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ed2c94
	if (cr6.eq) goto loc_82ED2C94;
	// stb r30,146(r31)
	PPC_STORE_U8(ctx.r31.u32 + 146, ctx.r30.u8);
	// b 0x82ed2c98
	goto loc_82ED2C98;
loc_82ED2C94:
	// stb r22,146(r31)
	PPC_STORE_U8(ctx.r31.u32 + 146, ctx.r22.u8);
loc_82ED2C98:
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// addi r28,r1,88
	ctx.r28.s64 = ctx.r1.s64 + 88;
	// addi r29,r31,120
	ctx.r29.s64 = ctx.r31.s64 + 120;
loc_82ED2CA4:
	// lbz r11,2208(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 2208);
	// clrlwi r4,r27,24
	ctx.r4.u64 = ctx.r27.u32 & 0xFF;
	// lwz r3,-20784(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// extsb r5,r11
	ctx.r5.s64 = ctx.r11.s8;
	// bl 0x827904a8
	ctx.lr = 0x82ED2CB8;
	sub_827904A8(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r4,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r4.u32);
	// bl 0x82ed2848
	ctx.lr = 0x82ED2CC8;
	sub_82ED2848(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r3,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r3.u32);
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x82ed2d44
	if (cr6.gt) goto loc_82ED2D44;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,11544
	ctx.r12.s64 = ctx.r12.s64 + 11544;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32019
	ctx.r12.s64 = -2098397184;
	// nop 
	// addi r12,r12,11520
	ctx.r12.s64 = ctx.r12.s64 + 11520;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82ED2D2C;
	case 1:
		goto loc_82ED2D44;
	case 2:
		goto loc_82ED2D44;
	case 3:
		goto loc_82ED2D44;
	case 4:
		goto loc_82ED2D00;
	case 5:
		goto loc_82ED2D08;
	case 6:
		goto loc_82ED2D14;
	case 7:
		goto loc_82ED2D14;
	case 8:
		goto loc_82ED2D1C;
	case 9:
		goto loc_82ED2D24;
	case 10:
		goto loc_82ED2D34;
	case 11:
		goto loc_82ED2D3C;
	default:
		return;
	}
loc_82ED2D00:
	// stw r24,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r24.u32);
	// b 0x82ed2d48
	goto loc_82ED2D48;
loc_82ED2D08:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82ED2D0C:
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// b 0x82ed2d48
	goto loc_82ED2D48;
loc_82ED2D14:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82ed2d0c
	goto loc_82ED2D0C;
loc_82ED2D1C:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82ed2d0c
	goto loc_82ED2D0C;
loc_82ED2D24:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82ed2d0c
	goto loc_82ED2D0C;
loc_82ED2D2C:
	// stw r30,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r30.u32);
	// b 0x82ed2d48
	goto loc_82ED2D48;
loc_82ED2D34:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82ed2d0c
	goto loc_82ED2D0C;
loc_82ED2D3C:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82ed2d0c
	goto loc_82ED2D0C;
loc_82ED2D44:
	// stw r22,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r22.u32);
loc_82ED2D48:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// blt cr6,0x82ed2ca4
	if (cr6.lt) goto loc_82ED2CA4;
	// clrlwi. r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed2d70
	if (!cr0.eq) goto loc_82ED2D70;
	// stb r24,147(r31)
	PPC_STORE_U8(ctx.r31.u32 + 147, ctx.r24.u8);
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// b 0x82ed2e14
	goto loc_82ED2E14;
loc_82ED2D70:
	// bl 0x827903b0
	ctx.lr = 0x82ED2D74;
	sub_827903B0(ctx, base);
	// lbz r10,146(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 146);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// blt cr6,0x82ed2e00
	if (cr6.lt) goto loc_82ED2E00;
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82ed2dbc
	if (!cr6.eq) goto loc_82ED2DBC;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// subfc r11,r24,r11
	xer.ca = ctx.r11.u32 >= ctx.r24.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r24.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
loc_82ED2DA8:
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// stb r11,147(r31)
	PPC_STORE_U8(ctx.r31.u32 + 147, ctx.r11.u8);
	// rlwinm r9,r11,2,22,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// lwzx r11,r9,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// b 0x82ed2e10
	goto loc_82ED2E10;
loc_82ED2DBC:
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// beq cr6,0x82ed2dd8
	if (cr6.eq) goto loc_82ED2DD8;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x82ed2dd8
	if (!cr6.lt) goto loc_82ED2DD8;
	// stb r30,147(r31)
	PPC_STORE_U8(ctx.r31.u32 + 147, ctx.r30.u8);
	// b 0x82ed2e10
	goto loc_82ED2E10;
loc_82ED2DD8:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82ed2df4
	if (cr6.eq) goto loc_82ED2DF4;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82ed2df4
	if (!cr6.gt) goto loc_82ED2DF4;
	// stb r22,147(r31)
	PPC_STORE_U8(ctx.r31.u32 + 147, ctx.r22.u8);
	// stw r10,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r10.u32);
	// b 0x82ed2e14
	goto loc_82ED2E14;
loc_82ED2DF4:
	// cntlzw r11,r9
	ctx.r11.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x82ed2da8
	goto loc_82ED2DA8;
loc_82ED2E00:
	// stb r10,147(r31)
	PPC_STORE_U8(ctx.r31.u32 + 147, ctx.r10.u8);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82ED2E10:
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
loc_82ED2E14:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ed2e34
	if (cr6.eq) goto loc_82ED2E34;
	// ble cr6,0x82ed2e2c
	if (!cr6.gt) goto loc_82ED2E2C;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// ble cr6,0x82ed2e70
	if (!cr6.gt) goto loc_82ED2E70;
loc_82ED2E2C:
	// li r21,4
	ctx.r21.s64 = 4;
	// b 0x82ed2e70
	goto loc_82ED2E70;
loc_82ED2E34:
	// lbz r11,147(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 147);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// addi r10,r10,10428
	ctx.r10.s64 = ctx.r10.s64 + 10428;
	// stb r30,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r30.u8);
	// ori r9,r9,9
	ctx.r9.u64 = ctx.r9.u64 | 9;
	// stw r22,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r22.u32);
	// li r8,41
	ctx.r8.s64 = 41;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// stw r8,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// bl 0x82ed2ad0
	ctx.lr = 0x82ED2E70;
	sub_82ED2AD0(ctx, base);
loc_82ED2E70:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,116(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// bl 0x82ed28d0
	ctx.lr = 0x82ED2E7C;
	sub_82ED28D0(ctx, base);
	// sth r3,142(r31)
	PPC_STORE_U16(ctx.r31.u32 + 142, ctx.r3.u16);
	// lis r29,-31944
	ctx.r29.s64 = -2093481984;
	// lwz r3,-24568(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// bl 0x82eb9580
	ctx.lr = 0x82ED2E8C;
	sub_82EB9580(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mullw r9,r11,r3
	ctx.r9.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r3.s32);
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// mullw r11,r9,r21
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r21.s32);
	// rlwinm r10,r11,24,8,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFFFFFF;
	// add r11,r10,r3
	ctx.r11.u64 = ctx.r10.u64 + ctx.r3.u64;
	// sth r11,144(r31)
	PPC_STORE_U16(ctx.r31.u32 + 144, ctx.r11.u16);
	// lwz r11,-24568(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// stb r30,2785(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2785, ctx.r30.u8);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED2EE4"))) PPC_WEAK_FUNC(sub_82ED2EE4);
PPC_FUNC_IMPL(__imp__sub_82ED2EE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED2EE8"))) PPC_WEAK_FUNC(sub_82ED2EE8);
PPC_FUNC_IMPL(__imp__sub_82ED2EE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82ED2EF0;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,9
	ctx.r10.u64 = ctx.r10.u64 | 9;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r31,0
	ctx.r31.s64 = 0;
	// li r9,27
	ctx.r9.s64 = 27;
	// li r11,16
	ctx.r11.s64 = 16;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// stb r10,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r10.u8);
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// stb r31,110(r1)
	PPC_STORE_U8(ctx.r1.u32 + 110, ctx.r31.u8);
	// bl 0x82874d68
	ctx.lr = 0x82ED2F50;
	sub_82874D68(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// li r28,1
	ctx.r28.s64 = 1;
	// stb r3,111(r1)
	PPC_STORE_U8(ctx.r1.u32 + 111, ctx.r3.u8);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stb r28,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r28.u8);
	// bl 0x82871ec8
	ctx.lr = 0x82ED2F68;
	sub_82871EC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed2f74
	if (cr0.eq) goto loc_82ED2F74;
	// stb r28,110(r1)
	PPC_STORE_U8(ctx.r1.u32 + 110, ctx.r28.u8);
loc_82ED2F74:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824ef3d0
	ctx.lr = 0x82ED2F7C;
	sub_824EF3D0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed2bd8
	ctx.lr = 0x82ED2F84;
	sub_82ED2BD8(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r9,r11,26320
	ctx.r9.s64 = ctx.r11.s64 + 26320;
	// addi r8,r10,25788
	ctx.r8.s64 = ctx.r10.s64 + 25788;
	// lis r28,-31944
	ctx.r28.s64 = -2093481984;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// stw r31,48(r9)
	PPC_STORE_U32(ctx.r9.u32 + 48, ctx.r31.u32);
	// stb r31,64(r8)
	PPC_STORE_U8(ctx.r8.u32 + 64, ctx.r31.u8);
	// lwz r3,-24568(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
	// bl 0x82ef95d0
	ctx.lr = 0x82ED2FB0;
	sub_82EF95D0(ctx, base);
	// li r3,29
	ctx.r3.s64 = 29;
	// bl 0x827d1698
	ctx.lr = 0x82ED2FB8;
	sub_827D1698(ctx, base);
	// li r3,42
	ctx.r3.s64 = 42;
	// bl 0x82881ce8
	ctx.lr = 0x82ED2FC0;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed306c
	if (!cr0.eq) goto loc_82ED306C;
	// lwz r10,116(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 116);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bge cr6,0x82ed2fdc
	if (!cr6.lt) goto loc_82ED2FDC;
	// li r11,122
	ctx.r11.s64 = 122;
loc_82ED2FDC:
	// stw r11,136(r29)
	PPC_STORE_U32(ctx.r29.u32 + 136, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// bl 0x82872380
	ctx.lr = 0x82ED2FEC;
	sub_82872380(ctx, base);
	// bl 0x8279dfe8
	ctx.lr = 0x82ED2FF0;
	sub_8279DFE8(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// bl 0x82872380
	ctx.lr = 0x82ED2FFC;
	sub_82872380(ctx, base);
	// bl 0x8279dfe8
	ctx.lr = 0x82ED3000;
	sub_8279DFE8(ctx, base);
loc_82ED3000:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,-24568(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
	// bl 0x82ebaf18
	ctx.lr = 0x82ED300C;
	sub_82EBAF18(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed3060
	if (cr0.eq) goto loc_82ED3060;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne cr6,0x82ed303c
	if (!cr6.eq) goto loc_82ED303C;
	// lwz r11,1848(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1848);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82ed3060
	if (cr6.eq) goto loc_82ED3060;
	// li r6,10
	ctx.r6.s64 = 10;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,208
	ctx.r4.s64 = 208;
	// bl 0x82ed47f0
	ctx.lr = 0x82ED3038;
	sub_82ED47F0(ctx, base);
	// b 0x82ed3060
	goto loc_82ED3060;
loc_82ED303C:
	// lbz r11,130(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 130);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x82ed3060
	if (cr6.eq) goto loc_82ED3060;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82ed3060
	if (cr6.eq) goto loc_82ED3060;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82ed3060
	if (cr6.eq) goto loc_82ED3060;
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r11,130(r3)
	PPC_STORE_U8(ctx.r3.u32 + 130, ctx.r11.u8);
loc_82ED3060:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// ble cr6,0x82ed3000
	if (!cr6.gt) goto loc_82ED3000;
loc_82ED306C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED3074"))) PPC_WEAK_FUNC(sub_82ED3074);
PPC_FUNC_IMPL(__imp__sub_82ED3074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED3078"))) PPC_WEAK_FUNC(sub_82ED3078);
PPC_FUNC_IMPL(__imp__sub_82ED3078) {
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
	ctx.lr = 0x82ED3080;
	__savegprlr_27(ctx, base);
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-20784(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// bl 0x82872380
	ctx.lr = 0x82ED3098;
	sub_82872380(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lfs f31,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// beq 0x82ed3108
	if (cr0.eq) goto loc_82ED3108;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8279de48
	ctx.lr = 0x82ED30B4;
	sub_8279DE48(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8279de58
	ctx.lr = 0x82ED30C0;
	sub_8279DE58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8279d7b8
	ctx.lr = 0x82ED30C8;
	sub_8279D7B8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,224
	ctx.r4.s64 = 224;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED30E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8279d7b8
	ctx.lr = 0x82ED30E8;
	sub_8279D7B8(ctx, base);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED30FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,447
	ctx.r4.s64 = 447;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82ED3108;
	sub_827B2B08(ctx, base);
loc_82ED3108:
	// li r28,396
	ctx.r28.s64 = 396;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ED3110:
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
loc_82ED3114:
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lwzx r3,r28,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed31a0
	if (cr6.eq) goto loc_82ED31A0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8287f418
	ctx.lr = 0x82ED312C;
	sub_8287F418(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ed31a0
	if (cr0.eq) goto loc_82ED31A0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82545760
	ctx.lr = 0x82ED313C;
	sub_82545760(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed3188
	if (cr0.eq) goto loc_82ED3188;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED3160;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r31,628(r30)
	PPC_STORE_U8(ctx.r30.u32 + 628, ctx.r31.u8);
	// addi r3,r30,116
	ctx.r3.s64 = ctx.r30.s64 + 116;
	// stb r31,644(r30)
	PPC_STORE_U8(ctx.r30.u32 + 644, ctx.r31.u8);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED317C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,447
	ctx.r4.s64 = 447;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82ED3188;
	sub_827B2B08(ctx, base);
loc_82ED3188:
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// addi r3,r30,116
	ctx.r3.s64 = ctx.r30.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED319C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r31,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r31.u8);
loc_82ED31A0:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,11
	cr6.compare<int32_t>(ctx.r29.s32, 11, xer);
	// blt cr6,0x82ed3114
	if (cr6.lt) goto loc_82ED3114;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpwi cr6,r28,404
	cr6.compare<int32_t>(ctx.r28.s32, 404, xer);
	// blt cr6,0x82ed3110
	if (cr6.lt) goto loc_82ED3110;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// ori r9,r9,9
	ctx.r9.u64 = ctx.r9.u64 | 9;
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// li r8,28
	ctx.r8.s64 = 28;
	// li r9,7
	ctx.r9.s64 = 7;
	// stb r31,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r31.u8);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// stb r31,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r31.u8);
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// stb r31,132(r1)
	PPC_STORE_U8(ctx.r1.u32 + 132, ctx.r31.u8);
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// stb r31,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r31.u8);
	// stb r31,141(r1)
	PPC_STORE_U8(ctx.r1.u32 + 141, ctx.r31.u8);
	// stb r31,142(r1)
	PPC_STORE_U8(ctx.r1.u32 + 142, ctx.r31.u8);
	// stb r31,143(r1)
	PPC_STORE_U8(ctx.r1.u32 + 143, ctx.r31.u8);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// bl 0x828c6e60
	ctx.lr = 0x82ED322C;
	sub_828C6E60(ctx, base);
	// bl 0x82736c08
	ctx.lr = 0x82ED3230;
	sub_82736C08(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED3244;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// bl 0x82e10e90
	ctx.lr = 0x82ED3250;
	sub_82E10E90(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// bl 0x82ebb2e0
	ctx.lr = 0x82ED325C;
	sub_82EBB2E0(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED3268"))) PPC_WEAK_FUNC(sub_82ED3268);
PPC_FUNC_IMPL(__imp__sub_82ED3268) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82ED3270;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,-31944
	ctx.r9.s64 = -2093481984;
	// li r30,1
	ctx.r30.s64 = 1;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// stb r30,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r30.u8);
	// lis r7,768
	ctx.r7.s64 = 50331648;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// lwz r10,-24568(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -24568);
	// addi r8,r8,-13460
	ctx.r8.s64 = ctx.r8.s64 + -13460;
	// ori r7,r7,9
	ctx.r7.u64 = ctx.r7.u64 | 9;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// li r6,27
	ctx.r6.s64 = 27;
	// li r8,16
	ctx.r8.s64 = 16;
	// stb r11,110(r1)
	PPC_STORE_U8(ctx.r1.u32 + 110, ctx.r11.u8);
	// stb r30,2625(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2625, ctx.r30.u8);
	// li r7,2
	ctx.r7.s64 = 2;
	// lwz r10,-24568(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -24568);
	// li r9,3
	ctx.r9.s64 = 3;
	// stb r11,2784(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2784, ctx.r11.u8);
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// stw r6,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r6.u32);
	// stw r8,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// stb r7,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r7.u8);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// bl 0x82874d68
	ctx.lr = 0x82ED32E4;
	sub_82874D68(ctx, base);
	// stb r3,111(r1)
	PPC_STORE_U8(ctx.r1.u32 + 111, ctx.r3.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r30,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r30.u8);
	// bl 0x824ef3d0
	ctx.lr = 0x82ED32F4;
	sub_824EF3D0(ctx, base);
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// bl 0x82871ec8
	ctx.lr = 0x82ED32FC;
	sub_82871EC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed3354
	if (!cr0.eq) goto loc_82ED3354;
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x82881ce8
	ctx.lr = 0x82ED330C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed3354
	if (!cr0.eq) goto loc_82ED3354;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82881ce8
	ctx.lr = 0x82ED331C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed3354
	if (!cr0.eq) goto loc_82ED3354;
	// li r3,38
	ctx.r3.s64 = 38;
	// bl 0x82881ce8
	ctx.lr = 0x82ED332C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed3354
	if (!cr0.eq) goto loc_82ED3354;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x82881ce8
	ctx.lr = 0x82ED333C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed3354
	if (!cr0.eq) goto loc_82ED3354;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x82881ce8
	ctx.lr = 0x82ED334C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed33b0
	if (cr0.eq) goto loc_82ED33B0;
loc_82ED3354:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2208);
	// extsb r30,r11
	ctx.r30.s64 = ctx.r11.s8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82790150
	ctx.lr = 0x82ED336C;
	sub_82790150(ctx, base);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82871d50
	ctx.lr = 0x82ED3380;
	sub_82871D50(ctx, base);
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,184(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	// lbz r6,44(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 44);
	// bl 0x82871c18
	ctx.lr = 0x82ED3398;
	sub_82871C18(ctx, base);
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,820(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 820);
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// beq cr6,0x82ed33b0
	if (cr6.eq) goto loc_82ED33B0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82877bd0
	ctx.lr = 0x82ED33B0;
	sub_82877BD0(ctx, base);
loc_82ED33B0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED33B8"))) PPC_WEAK_FUNC(sub_82ED33B8);
PPC_FUNC_IMPL(__imp__sub_82ED33B8) {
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
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r11,r11,42
	ctx.r11.u64 = ctx.r11.u64 | 42;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ed340c
	if (!cr6.eq) goto loc_82ED340C;
	// lbz r11,118(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 118);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ed340c
	if (cr6.eq) goto loc_82ED340C;
	// addi r31,r3,-32
	ctx.r31.s64 = ctx.r3.s64 + -32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed3078
	ctx.lr = 0x82ED33FC;
	sub_82ED3078(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed3268
	ctx.lr = 0x82ED3404;
	sub_82ED3268(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,118(r30)
	PPC_STORE_U8(ctx.r30.u32 + 118, ctx.r11.u8);
loc_82ED340C:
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

__attribute__((alias("__imp__sub_82ED3428"))) PPC_WEAK_FUNC(sub_82ED3428);
PPC_FUNC_IMPL(__imp__sub_82ED3428) {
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
	// bl 0x8296f158
	ctx.lr = 0x82ED3440;
	sub_8296F158(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82ED3450;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r6,r11,18644
	ctx.r6.s64 = ctx.r11.s64 + 18644;
	// addi r10,r10,11608
	ctx.r10.s64 = ctx.r10.s64 + 11608;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r6,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r6.u32);
	// addi r8,r8,11568
	ctx.r8.s64 = ctx.r8.s64 + 11568;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r7,r7,11556
	ctx.r7.s64 = ctx.r7.s64 + 11556;
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// stw r8,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r8.u32);
	// addi r10,r31,124
	ctx.r10.s64 = ctx.r31.s64 + 124;
	// stw r7,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r7.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82ED3494:
	// stw r11,-4(r10)
	PPC_STORE_U32(ctx.r10.u32 + -4, ctx.r11.u32);
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82ed3494
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82ED3494;
	// stw r11,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sth r11,140(r31)
	PPC_STORE_U16(ctx.r31.u32 + 140, ctx.r11.u16);
	// sth r11,142(r31)
	PPC_STORE_U16(ctx.r31.u32 + 142, ctx.r11.u16);
	// sth r11,144(r31)
	PPC_STORE_U16(ctx.r31.u32 + 144, ctx.r11.u16);
	// stb r11,146(r31)
	PPC_STORE_U8(ctx.r31.u32 + 146, ctx.r11.u8);
	// stb r11,147(r31)
	PPC_STORE_U8(ctx.r31.u32 + 147, ctx.r11.u8);
	// stb r11,148(r31)
	PPC_STORE_U8(ctx.r31.u32 + 148, ctx.r11.u8);
	// stb r11,149(r31)
	PPC_STORE_U8(ctx.r31.u32 + 149, ctx.r11.u8);
	// stb r11,150(r31)
	PPC_STORE_U8(ctx.r31.u32 + 150, ctx.r11.u8);
	// stb r11,151(r31)
	PPC_STORE_U8(ctx.r31.u32 + 151, ctx.r11.u8);
	// stb r11,152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 152, ctx.r11.u8);
	// stb r11,155(r31)
	PPC_STORE_U8(ctx.r31.u32 + 155, ctx.r11.u8);
	// stb r11,154(r31)
	PPC_STORE_U8(ctx.r31.u32 + 154, ctx.r11.u8);
	// stb r11,153(r31)
	PPC_STORE_U8(ctx.r31.u32 + 153, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82ED34F0"))) PPC_WEAK_FUNC(sub_82ED34F0);
PPC_FUNC_IMPL(__imp__sub_82ED34F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,11556
	ctx.r3.s64 = ctx.r11.s64 + 11556;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED34FC"))) PPC_WEAK_FUNC(sub_82ED34FC);
PPC_FUNC_IMPL(__imp__sub_82ED34FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED3500"))) PPC_WEAK_FUNC(sub_82ED3500);
PPC_FUNC_IMPL(__imp__sub_82ED3500) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// b 0x82ed3558
	sub_82ED3558(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED3508"))) PPC_WEAK_FUNC(sub_82ED3508);
PPC_FUNC_IMPL(__imp__sub_82ED3508) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,11608
	ctx.r11.s64 = ctx.r11.s64 + 11608;
	// addi r10,r10,11568
	ctx.r10.s64 = ctx.r10.s64 + 11568;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// stw r10,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r10.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82ED353C;
	sub_821B1D18(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8296f1a0
	ctx.lr = 0x82ED3544;
	sub_8296F1A0(ctx, base);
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

__attribute__((alias("__imp__sub_82ED3558"))) PPC_WEAK_FUNC(sub_82ED3558);
PPC_FUNC_IMPL(__imp__sub_82ED3558) {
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
	// bl 0x82ed3508
	ctx.lr = 0x82ED3578;
	sub_82ED3508(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed3588
	if (cr0.eq) goto loc_82ED3588;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82ED3588;
	sub_821B0060(ctx, base);
loc_82ED3588:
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

__attribute__((alias("__imp__sub_82ED35A4"))) PPC_WEAK_FUNC(sub_82ED35A4);
PPC_FUNC_IMPL(__imp__sub_82ED35A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED35A8"))) PPC_WEAK_FUNC(sub_82ED35A8);
PPC_FUNC_IMPL(__imp__sub_82ED35A8) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,156
	ctx.r3.s64 = 156;
	// bl 0x821b0058
	ctx.lr = 0x82ED35C8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed35dc
	if (cr0.eq) goto loc_82ED35DC;
	// bl 0x82ed3428
	ctx.lr = 0x82ED35D4;
	sub_82ED3428(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ed35e0
	goto loc_82ED35E0;
loc_82ED35DC:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ED35E0:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ed3608
	if (cr6.eq) goto loc_82ED3608;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// addi r4,r31,32
	ctx.r4.s64 = ctx.r31.s64 + 32;
	// bne cr6,0x82ed35f8
	if (!cr6.eq) goto loc_82ED35F8;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82ED35F8:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ed3608
	if (cr6.eq) goto loc_82ED3608;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82ED3608;
	sub_821B1B88(ctx, base);
loc_82ED3608:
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

__attribute__((alias("__imp__sub_82ED3624"))) PPC_WEAK_FUNC(sub_82ED3624);
PPC_FUNC_IMPL(__imp__sub_82ED3624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED3628"))) PPC_WEAK_FUNC(sub_82ED3628);
PPC_FUNC_IMPL(__imp__sub_82ED3628) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82ED3630;
	__savegprlr_27(ctx, base);
	// stwu r1,-2720(r1)
	ea = -2720 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ed36c4
	if (cr6.eq) goto loc_82ED36C4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82ed36bc
	if (cr6.eq) goto loc_82ED36BC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ed36b4
	if (cr6.eq) goto loc_82ED36B4;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82ed36ac
	if (cr6.eq) goto loc_82ED36AC;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82ed36a4
	if (cr6.eq) goto loc_82ED36A4;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82ed3680
	if (cr6.eq) goto loc_82ED3680;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x82ed37b4
	if (!cr6.eq) goto loc_82ED37B4;
	// li r31,28
	ctx.r31.s64 = 28;
	// b 0x82ed36c8
	goto loc_82ED36C8;
loc_82ED3680:
	// li r31,396
	ctx.r31.s64 = 396;
loc_82ED3684:
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lwzx r3,r31,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// bl 0x8287d510
	ctx.lr = 0x82ED3690;
	sub_8287D510(ctx, base);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpwi cr6,r31,404
	cr6.compare<int32_t>(ctx.r31.s32, 404, xer);
	// blt cr6,0x82ed3684
	if (cr6.lt) goto loc_82ED3684;
	// li r31,29
	ctx.r31.s64 = 29;
	// b 0x82ed36c8
	goto loc_82ED36C8;
loc_82ED36A4:
	// li r31,24
	ctx.r31.s64 = 24;
	// b 0x82ed36c8
	goto loc_82ED36C8;
loc_82ED36AC:
	// li r31,27
	ctx.r31.s64 = 27;
	// b 0x82ed36c8
	goto loc_82ED36C8;
loc_82ED36B4:
	// li r31,26
	ctx.r31.s64 = 26;
	// b 0x82ed36c8
	goto loc_82ED36C8;
loc_82ED36BC:
	// li r31,25
	ctx.r31.s64 = 25;
	// b 0x82ed36c8
	goto loc_82ED36C8;
loc_82ED36C4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ED36C8:
	// li r3,5100
	ctx.r3.s64 = 5100;
	// bl 0x821b0058
	ctx.lr = 0x82ED36D0;
	sub_821B0058(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,5100
	ctx.r3.s64 = 5100;
	// bl 0x821b0058
	ctx.lr = 0x82ED36DC;
	sub_821B0058(ctx, base);
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82872468
	ctx.lr = 0x82ED36F4;
	sub_82872468(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,-20784(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// bl 0x82872468
	ctx.lr = 0x82ED3704;
	sub_82872468(ctx, base);
	// li r3,10224
	ctx.r3.s64 = 10224;
	// bl 0x821b0058
	ctx.lr = 0x82ED370C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed3728
	if (cr0.eq) goto loc_82ED3728;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lbz r4,147(r27)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r27.u32 + 147);
	// bl 0x82eb8d88
	ctx.lr = 0x82ED3720;
	sub_82EB8D88(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ed372c
	goto loc_82ED372C;
loc_82ED3728:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ED372C:
	// li r5,5100
	ctx.r5.s64 = 5100;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// bl 0x82a12c20
	ctx.lr = 0x82ED373C;
	sub_82A12C20(ctx, base);
	// li r5,5100
	ctx.r5.s64 = 5100;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,5124
	ctx.r3.s64 = ctx.r31.s64 + 5124;
	// bl 0x82a12c20
	ctx.lr = 0x82ED374C;
	sub_82A12C20(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r5,10224
	ctx.r5.s64 = 10224;
	// addi r3,r11,26008
	ctx.r3.s64 = ctx.r11.s64 + 26008;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8287b5d8
	ctx.lr = 0x82ED3760;
	sub_8287B5D8(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ed3780
	if (cr6.eq) goto loc_82ED3780;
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
	ctx.lr = 0x82ED3780;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82ED3780:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82ED3788;
	sub_821B0060(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82ED3790;
	sub_821B0060(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r11,151(r27)
	PPC_STORE_U8(ctx.r27.u32 + 151, ctx.r11.u8);
	// bl 0x82883b78
	ctx.lr = 0x82ED37A0;
	sub_82883B78(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,-20784(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82ED37AC;
	sub_821B14C8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8287aea0
	ctx.lr = 0x82ED37B4;
	sub_8287AEA0(ctx, base);
loc_82ED37B4:
	// addi r1,r1,2720
	ctx.r1.s64 = ctx.r1.s64 + 2720;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED37BC"))) PPC_WEAK_FUNC(sub_82ED37BC);
PPC_FUNC_IMPL(__imp__sub_82ED37BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED37C0"))) PPC_WEAK_FUNC(sub_82ED37C0);
PPC_FUNC_IMPL(__imp__sub_82ED37C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x82ED37C8;
	__savegprlr_20(ctx, base);
	// stfd f31,-112(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -112, ctx.f31.u64);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r23,-31944
	ctx.r23.s64 = -2093481984;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// lwz r3,-24568(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
	// bl 0x82eb9580
	ctx.lr = 0x82ED37E0;
	sub_82EB9580(ctx, base);
	// lis r25,-31919
	ctx.r25.s64 = -2091843584;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r21,1
	ctx.r21.s64 = 1;
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// lis r20,-31919
	ctx.r20.s64 = -2091843584;
	// lfs f31,19284(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 19284);
	ctx.f31.f64 = double(temp.f32);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r24,r10,26320
	ctx.r24.s64 = ctx.r10.s64 + 26320;
	// lbz r11,180(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 180);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ed384c
	if (cr6.lt) goto loc_82ED384C;
	// beq cr6,0x82ed39c8
	if (cr6.eq) goto loc_82ED39C8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82ed3e14
	if (!cr6.lt) goto loc_82ED3E14;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED383C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed3e14
	if (cr0.eq) goto loc_82ED3E14;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ed3e20
	goto loc_82ED3E20;
loc_82ED384C:
	// lwz r3,-20916(r20)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r20.u32 + -20916);
	// li r5,1
	ctx.r5.s64 = 1;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED3868;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r29,396
	ctx.r29.s64 = 396;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
loc_82ED3870:
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
loc_82ED3874:
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// lwzx r3,r29,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed3998
	if (cr6.eq) goto loc_82ED3998;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8287f418
	ctx.lr = 0x82ED388C;
	sub_8287F418(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed3998
	if (cr0.eq) goto loc_82ED3998;
	// lwz r10,-24568(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
	// lbz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// lwz r9,2708(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82ed38ac
	if (cr6.lt) goto loc_82ED38AC;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_82ED38AC:
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// lbz r11,1881(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 1881);
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwzx r11,r8,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lbz r9,556(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// xor r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// rlwinm. r8,r8,0,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82ed38e0
	if (!cr0.eq) goto loc_82ED38E0;
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi. r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// beq 0x82ed38e4
	if (cr0.eq) goto loc_82ED38E4;
loc_82ED38E0:
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
loc_82ED38E4:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ed38f4
	if (cr0.eq) goto loc_82ED38F4;
	// sth r26,1790(r11)
	PPC_STORE_U16(ctx.r11.u32 + 1790, ctx.r26.u16);
	// b 0x82ed3998
	goto loc_82ED3998;
loc_82ED38F4:
	// lwz r10,208(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// li r9,3840
	ctx.r9.s64 = 3840;
	// divwu r10,r10,r9
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r9.u32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// lbz r10,-30610(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + -30610);
	// blt cr6,0x82ed3954
	if (cr6.lt) goto loc_82ED3954;
	// beq cr6,0x82ed3948
	if (cr6.eq) goto loc_82ED3948;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r9,r10,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1F;
	// xor r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r10,r10,7,17,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F80;
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mullw r9,r10,r27
	ctx.r9.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r27.s32);
	// stb r10,-30610(r31)
	PPC_STORE_U8(ctx.r31.u32 + -30610, ctx.r10.u8);
	// rlwinm r10,r9,24,16,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xFFFF;
	// b 0x82ed3994
	goto loc_82ED3994;
loc_82ED3948:
	// li r9,5
	ctx.r9.s64 = 5;
	// divwu r9,r27,r9
	ctx.r9.u32 = PPCDivide(ctx.r27.u32, ctx.r9.u32);
	// b 0x82ed3958
	goto loc_82ED3958;
loc_82ED3954:
	// rlwinm r9,r27,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 31) & 0x7FFFFFFF;
loc_82ED3958:
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// xor r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r8.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r8,r10,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1F;
	// xor r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 ^ ctx.r10.u64;
	// clrlwi r8,r10,24
	ctx.r8.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r10,r10,7,17,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F80;
	// xor r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r8.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mullw r8,r10,r27
	ctx.r8.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r27.s32);
	// stb r10,-30610(r31)
	PPC_STORE_U8(ctx.r31.u32 + -30610, ctx.r10.u8);
	// rlwinm r8,r8,24,8,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 24) & 0xFFFFFF;
	// add r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 + ctx.r9.u64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
loc_82ED3994:
	// sth r10,1790(r11)
	PPC_STORE_U16(ctx.r11.u32 + 1790, ctx.r10.u16);
loc_82ED3998:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// blt cr6,0x82ed3874
	if (cr6.lt) goto loc_82ED3874;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpwi cr6,r29,404
	cr6.compare<int32_t>(ctx.r29.s32, 404, xer);
	// blt cr6,0x82ed3870
	if (cr6.lt) goto loc_82ED3870;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,-20784(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x828836d0
	ctx.lr = 0x82ED39C8;
	sub_828836D0(ctx, base);
loc_82ED39C8:
	// lhz r11,140(r22)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r22.u32 + 140);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,140(r22)
	PPC_STORE_U16(ctx.r22.u32 + 140, ctx.r11.u16);
	// bl 0x82736c08
	ctx.lr = 0x82ED39D8;
	sub_82736C08(ctx, base);
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(ctx.r11.s32, 21, xer);
	// beq cr6,0x82ed3af4
	if (cr6.eq) goto loc_82ED3AF4;
	// lhz r11,144(r22)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r22.u32 + 144);
	// lhz r10,140(r22)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r22.u32 + 140);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82ed3a14
	if (cr6.gt) goto loc_82ED3A14;
	// li r3,41
	ctx.r3.s64 = 41;
	// bl 0x82881ce8
	ctx.lr = 0x82ED39FC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed3a14
	if (!cr0.eq) goto loc_82ED3A14;
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82881ce8
	ctx.lr = 0x82ED3A0C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed3af4
	if (cr0.eq) goto loc_82ED3AF4;
loc_82ED3A14:
	// bl 0x82736c08
	ctx.lr = 0x82ED3A18;
	sub_82736C08(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,21
	ctx.r4.s64 = 21;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED3A2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-24568(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
	// bl 0x82e10e90
	ctx.lr = 0x82ED3A34;
	sub_82E10E90(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-24568(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
	// bl 0x82ebb2e0
	ctx.lr = 0x82ED3A40;
	sub_82EBB2E0(ctx, base);
	// li r30,396
	ctx.r30.s64 = 396;
loc_82ED3A44:
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
loc_82ED3A48:
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ed3a60
	if (!cr6.eq) goto loc_82ED3A60;
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// b 0x82ed3a6c
	goto loc_82ED3A6C;
loc_82ED3A60:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8287f418
	ctx.lr = 0x82ED3A68;
	sub_8287F418(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82ED3A6C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82545858
	ctx.lr = 0x82ED3A74;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed3ab4
	if (!cr0.eq) goto loc_82ED3AB4;
	// lwz r10,944(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ed3a98
	if (cr6.eq) goto loc_82ED3A98;
	// lbz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// bne 0x82ed3a9c
	if (!cr0.eq) goto loc_82ED3A9C;
loc_82ED3A98:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_82ED3A9C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ed3ab4
	if (!cr6.eq) goto loc_82ED3AB4;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ed3ab4
	if (cr6.eq) goto loc_82ED3AB4;
	// stb r26,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r26.u8);
loc_82ED3AB4:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,11
	cr6.compare<int32_t>(ctx.r29.s32, 11, xer);
	// blt cr6,0x82ed3a48
	if (cr6.lt) goto loc_82ED3A48;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r30,404
	cr6.compare<int32_t>(ctx.r30.s32, 404, xer);
	// blt cr6,0x82ed3a44
	if (cr6.lt) goto loc_82ED3A44;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82ed27e0
	ctx.lr = 0x82ED3AD4;
	sub_82ED27E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed3af4
	if (cr0.eq) goto loc_82ED3AF4;
	// lwz r3,-20784(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,716(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 716);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED3AF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82ed3e1c
	goto loc_82ED3E1C;
loc_82ED3AF4:
	// lhz r11,144(r22)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r22.u32 + 144);
	// lhz r10,140(r22)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r22.u32 + 140);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x82ed3b1c
	if (cr6.lt) goto loc_82ED3B1C;
	// lbz r11,151(r22)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r22.u32 + 151);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ed3b1c
	if (!cr0.eq) goto loc_82ED3B1C;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82ed3628
	ctx.lr = 0x82ED3B1C;
	sub_82ED3628(ctx, base);
loc_82ED3B1C:
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// li r28,2
	ctx.r28.s64 = 2;
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lbz r10,550(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 550);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x82ed3b38
	if (!cr6.eq) goto loc_82ED3B38;
	// stb r28,550(r11)
	PPC_STORE_U8(ctx.r11.u32 + 550, ctx.r28.u8);
loc_82ED3B38:
	// li r29,396
	ctx.r29.s64 = 396;
loc_82ED3B3C:
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
loc_82ED3B40:
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// lwzx r3,r29,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed3c5c
	if (cr6.eq) goto loc_82ED3C5C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8287f418
	ctx.lr = 0x82ED3B58;
	sub_8287F418(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed3c5c
	if (cr0.eq) goto loc_82ED3C5C;
	// lwz r10,-24568(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
	// lbz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82ed3b78
	if (cr6.lt) goto loc_82ED3B78;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_82ED3B78:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r11,1848(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1848);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82ed3c5c
	if (cr6.eq) goto loc_82ED3C5C;
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82881ce8
	ctx.lr = 0x82ED3B98;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed3c14
	if (!cr0.eq) goto loc_82ED3C14;
	// li r3,41
	ctx.r3.s64 = 41;
	// bl 0x82881ce8
	ctx.lr = 0x82ED3BA8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed3c14
	if (!cr0.eq) goto loc_82ED3C14;
	// lhz r11,1790(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1790);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ed3bf4
	if (cr0.eq) goto loc_82ED3BF4;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ed3bf4
	if (cr6.eq) goto loc_82ED3BF4;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8255e580
	ctx.lr = 0x82ED3BD4;
	sub_8255E580(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ed3bf4
	if (!cr0.eq) goto loc_82ED3BF4;
	// lhz r11,1790(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1790);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r11,1790(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1790, ctx.r11.u16);
	// b 0x82ed3c5c
	goto loc_82ED3C5C;
loc_82ED3BF4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED3C08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsb r11,r3
	ctx.r11.s64 = ctx.r3.s8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82ed3c5c
	if (!cr6.eq) goto loc_82ED3C5C;
loc_82ED3C14:
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ed3c28
	if (!cr6.lt) goto loc_82ED3C28;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed3c2c
	if (!cr6.eq) goto loc_82ED3C2C;
loc_82ED3C28:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_82ED3C2C:
	// addi r10,r11,145
	ctx.r10.s64 = ctx.r11.s64 + 145;
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82ED3C48;
	sub_827D1650(ctx, base);
	// li r6,10
	ctx.r6.s64 = 10;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82ED3C5C;
	sub_82ED47F0(ctx, base);
loc_82ED3C5C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// blt cr6,0x82ed3b40
	if (cr6.lt) goto loc_82ED3B40;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpwi cr6,r29,404
	cr6.compare<int32_t>(ctx.r29.s32, 404, xer);
	// blt cr6,0x82ed3b3c
	if (cr6.lt) goto loc_82ED3B3C;
	// lbz r11,2208(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 2208);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x82790478
	ctx.lr = 0x82ED3C80;
	sub_82790478(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed3d38
	if (cr0.eq) goto loc_82ED3D38;
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82881ce8
	ctx.lr = 0x82ED3C90;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed3d38
	if (!cr0.eq) goto loc_82ED3D38;
	// lwz r11,116(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 116);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82ed3d38
	if (!cr6.eq) goto loc_82ED3D38;
	// lhz r11,140(r22)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r22.u32 + 140);
	// mulli r10,r27,3
	ctx.r10.s64 = ctx.r27.s64 * 3;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ed3cbc
	if (!cr6.eq) goto loc_82ED3CBC;
	// stb r21,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r21.u8);
	// b 0x82ed3ccc
	goto loc_82ED3CCC;
loc_82ED3CBC:
	// rlwinm r10,r27,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0xFFFFFFF8;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ed3d38
	if (!cr6.eq) goto loc_82ED3D38;
	// stb r26,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r26.u8);
loc_82ED3CCC:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r26,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r26.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r26,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r26.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r26,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r26.u32);
	// ori r10,r10,9
	ctx.r10.u64 = ctx.r10.u64 | 9;
	// stb r26,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r26.u8);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r9,28
	ctx.r9.s64 = 28;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r28,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r28.u32);
	// stb r26,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r26.u8);
	// stw r28,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r28.u32);
	// stb r26,132(r1)
	PPC_STORE_U8(ctx.r1.u32 + 132, ctx.r26.u8);
	// stw r28,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r28.u32);
	// stb r26,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r26.u8);
	// stb r26,141(r1)
	PPC_STORE_U8(ctx.r1.u32 + 141, ctx.r26.u8);
	// stb r26,142(r1)
	PPC_STORE_U8(ctx.r1.u32 + 142, ctx.r26.u8);
	// stb r26,143(r1)
	PPC_STORE_U8(ctx.r1.u32 + 143, ctx.r26.u8);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// bl 0x828c6e60
	ctx.lr = 0x82ED3D38;
	sub_828C6E60(ctx, base);
loc_82ED3D38:
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// lbz r11,757(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ed3d9c
	if (cr0.eq) goto loc_82ED3D9C;
	// li r11,8
	ctx.r11.s64 = 8;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// addi r10,r10,25288
	ctx.r10.s64 = ctx.r10.s64 + 25288;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82ED3D60:
	// cmplwi cr6,r9,8
	cr6.compare<uint32_t>(ctx.r9.u32, 8, xer);
	// blt cr6,0x82ed3d70
	if (cr6.lt) goto loc_82ED3D70;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x82ed3d78
	goto loc_82ED3D78;
loc_82ED3D70:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r11,r11,2,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
loc_82ED3D78:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed3d84
	if (cr0.eq) goto loc_82ED3D84;
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
loc_82ED3D84:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 + 24;
	// bdnz 0x82ed3d60
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82ED3D60;
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed3d9c
	if (cr0.eq) goto loc_82ED3D9C;
	// stb r21,150(r22)
	PPC_STORE_U8(ctx.r22.u32 + 150, ctx.r21.u8);
loc_82ED3D9C:
	// lbz r11,150(r22)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r22.u32 + 150);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ed3db8
	if (!cr0.eq) goto loc_82ED3DB8;
	// lhz r11,142(r22)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r22.u32 + 142);
	// lhz r10,140(r22)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r22.u32 + 140);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82ed3e14
	if (!cr6.gt) goto loc_82ED3E14;
loc_82ED3DB8:
	// stb r21,150(r22)
	PPC_STORE_U8(ctx.r22.u32 + 150, ctx.r21.u8);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82ed27e0
	ctx.lr = 0x82ED3DC4;
	sub_82ED27E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed3de0
	if (cr0.eq) goto loc_82ED3DE0;
	// lwz r11,-24568(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
	// lbz r11,2785(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2785);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82ed3e20
	goto loc_82ED3E20;
loc_82ED3DE0:
	// lwz r3,-20916(r20)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r20.u32 + -20916);
	// li r4,2
	ctx.r4.s64 = 2;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED3DFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,-20784(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x828836d0
	ctx.lr = 0x82ED3E14;
	sub_828836D0(ctx, base);
loc_82ED3E14:
	// lwz r3,-24568(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
	// bl 0x82ebd708
	ctx.lr = 0x82ED3E1C;
	sub_82EBD708(ctx, base);
loc_82ED3E1C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ED3E20:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f31,-112(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -112);
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED3E2C"))) PPC_WEAK_FUNC(sub_82ED3E2C);
PPC_FUNC_IMPL(__imp__sub_82ED3E2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED3E30"))) PPC_WEAK_FUNC(sub_82ED3E30);
PPC_FUNC_IMPL(__imp__sub_82ED3E30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82ED3E38;
	__savegprlr_24(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r25,-31919
	ctx.r25.s64 = -2091843584;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// lwz r3,-20784(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// lbz r11,179(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 179);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ed4030
	if (cr6.lt) goto loc_82ED4030;
	// beq cr6,0x82ed3f50
	if (cr6.eq) goto loc_82ED3F50;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ed3fb4
	if (cr6.lt) goto loc_82ED3FB4;
	// beq cr6,0x82ed3fcc
	if (cr6.eq) goto loc_82ED3FCC;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82ed3ebc
	if (cr6.lt) goto loc_82ED3EBC;
	// beq cr6,0x82ed3e84
	if (cr6.eq) goto loc_82ED3E84;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bge cr6,0x82ed417c
	if (!cr6.lt) goto loc_82ED417C;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82ed3268
	ctx.lr = 0x82ED3E80;
	sub_82ED3268(ctx, base);
	// b 0x82ed417c
	goto loc_82ED417C;
loc_82ED3E84:
	// lbz r11,757(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ed3e9c
	if (!cr0.eq) goto loc_82ED3E9C;
	// bl 0x823085b8
	ctx.lr = 0x82ED3E94;
	sub_823085B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed417c
	if (cr0.eq) goto loc_82ED417C;
loc_82ED3E9C:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82ed27e0
	ctx.lr = 0x82ED3EA4;
	sub_82ED27E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed417c
	if (!cr0.eq) goto loc_82ED417C;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82ed3078
	ctx.lr = 0x82ED3EB4;
	sub_82ED3078(ctx, base);
	// li r5,6
	ctx.r5.s64 = 6;
	// b 0x82ed4168
	goto loc_82ED4168;
loc_82ED3EBC:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2785(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2785);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ed417c
	if (cr0.eq) goto loc_82ED417C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lfs f1,19284(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED3EF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82ed27e0
	ctx.lr = 0x82ED3EFC;
	sub_82ED27E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed3f48
	if (cr0.eq) goto loc_82ED3F48;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 16;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// addi r3,r10,26200
	ctx.r3.s64 = ctx.r10.s64 + 26200;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b660
	ctx.lr = 0x82ED3F3C;
	sub_8287B660(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_82ED3F48:
	// li r5,5
	ctx.r5.s64 = 5;
	// b 0x82ed4168
	goto loc_82ED4168;
loc_82ED3F50:
	// lbz r11,148(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 148);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ed3f88
	if (!cr0.eq) goto loc_82ED3F88;
	// lwz r3,136(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 136);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed3f88
	if (cr6.eq) goto loc_82ED3F88;
	// bl 0x827b7218
	ctx.lr = 0x82ED3F6C;
	sub_827B7218(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0a80
	ctx.lr = 0x82ED3F78;
	sub_827B0A80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed3f88
	if (cr0.eq) goto loc_82ED3F88;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,148(r24)
	PPC_STORE_U8(ctx.r24.u32 + 148, ctx.r11.u8);
loc_82ED3F88:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82ed37c0
	ctx.lr = 0x82ED3F90;
	sub_82ED37C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed417c
	if (cr0.eq) goto loc_82ED417C;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,-20784(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x828836d0
	ctx.lr = 0x82ED3FB0;
	sub_828836D0(ctx, base);
	// lwz r3,-20784(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
loc_82ED3FB4:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x828836d0
	ctx.lr = 0x82ED3FC8;
	sub_828836D0(ctx, base);
	// lwz r3,-20784(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
loc_82ED3FCC:
	// bl 0x82873488
	ctx.lr = 0x82ED3FD0;
	sub_82873488(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed417c
	if (!cr0.eq) goto loc_82ED417C;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82ed27e0
	ctx.lr = 0x82ED3FE0;
	sub_82ED27E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed3f48
	if (cr0.eq) goto loc_82ED3F48;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 16;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// stb r30,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r30.u8);
	// addi r3,r10,26200
	ctx.r3.s64 = ctx.r10.s64 + 26200;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x8287b660
	ctx.lr = 0x82ED4020;
	sub_8287B660(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// b 0x82ed3f48
	goto loc_82ED3F48;
loc_82ED4030:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82ed2ee8
	ctx.lr = 0x82ED4038;
	sub_82ED2EE8(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// addi r29,r11,26200
	ctx.r29.s64 = ctx.r11.s64 + 26200;
	// addi r28,r10,-13460
	ctx.r28.s64 = ctx.r10.s64 + -13460;
	// addi r27,r9,-13460
	ctx.r27.s64 = ctx.r9.s64 + -13460;
	// addi r26,r8,25788
	ctx.r26.s64 = ctx.r8.s64 + 25788;
loc_82ED4060:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// lwz r10,-20784(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// rlwinm r9,r31,2,22,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0x3FC;
	// addi r8,r11,636
	ctx.r8.s64 = ctx.r11.s64 + 636;
	// addi r7,r26,128
	ctx.r7.s64 = ctx.r26.s64 + 128;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r6,768
	ctx.r6.s64 = 50331648;
	// li r5,-1
	ctx.r5.s64 = -1;
	// ori r6,r6,50
	ctx.r6.u64 = ctx.r6.u64 | 50;
	// stwx r5,r9,r7
	PPC_STORE_U32(ctx.r9.u32 + ctx.r7.u32, ctx.r5.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// li r5,24
	ctx.r5.s64 = 24;
	// stw r6,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r6.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// stb r30,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r30.u8);
	// stw r27,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r27.u32);
	// stb r11,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r11.u8);
	// stb r30,129(r1)
	PPC_STORE_U8(ctx.r1.u32 + 129, ctx.r30.u8);
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// bl 0x8287b660
	ctx.lr = 0x82ED40B8;
	sub_8287B660(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stw r28,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r28.u32);
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x82ed4060
	if (cr6.lt) goto loc_82ED4060;
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// lwz r3,220(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// bl 0x82526bb0
	ctx.lr = 0x82ED40D4;
	sub_82526BB0(ctx, base);
	// li r3,42
	ctx.r3.s64 = 42;
	// bl 0x82881ce8
	ctx.lr = 0x82ED40DC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed4114
	if (cr0.eq) goto loc_82ED4114;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82ed27e0
	ctx.lr = 0x82ED40EC;
	sub_82ED27E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r3,-20784(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// beq 0x82ed410c
	if (cr0.eq) goto loc_82ED410C;
	// li r5,4
	ctx.r5.s64 = 4;
	// b 0x82ed4178
	goto loc_82ED4178;
loc_82ED410C:
	// li r5,5
	ctx.r5.s64 = 5;
	// b 0x82ed4178
	goto loc_82ED4178;
loc_82ED4114:
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82881ce8
	ctx.lr = 0x82ED411C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed4164
	if (cr0.eq) goto loc_82ED4164;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r30.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r30,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r30.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,9
	ctx.r10.u64 = ctx.r10.u64 | 9;
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// li r9,17
	ctx.r9.s64 = 17;
	// stw r10,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r9,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r9.u32);
	// stw r11,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r11.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// stw r10,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r10.u32);
	// bl 0x824f4bb8
	ctx.lr = 0x82ED4164;
	sub_824F4BB8(ctx, base);
loc_82ED4164:
	// li r5,1
	ctx.r5.s64 = 1;
loc_82ED4168:
	// lwz r3,-20784(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
loc_82ED4178:
	// bl 0x828836d0
	ctx.lr = 0x82ED417C;
	sub_828836D0(ctx, base);
loc_82ED417C:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED4184"))) PPC_WEAK_FUNC(sub_82ED4184);
PPC_FUNC_IMPL(__imp__sub_82ED4184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED4188"))) PPC_WEAK_FUNC(sub_82ED4188);
PPC_FUNC_IMPL(__imp__sub_82ED4188) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82544fc8
	ctx.lr = 0x82ED41A4;
	sub_82544FC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed41b4
	if (!cr0.eq) goto loc_82ED41B4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ed44a4
	goto loc_82ED44A4;
loc_82ED41B4:
	// lwz r11,1856(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1856);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed41e8
	if (!cr6.eq) goto loc_82ED41E8;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0058
	ctx.lr = 0x82ED41CC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed41e0
	if (cr0.eq) goto loc_82ED41E0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f038a0
	ctx.lr = 0x82ED41DC;
	sub_82F038A0(ctx, base);
	// b 0x82ed41e4
	goto loc_82ED41E4;
loc_82ED41E0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82ED41E4:
	// stw r3,1856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1856, ctx.r3.u32);
loc_82ED41E8:
	// lwz r11,1860(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1860);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed4218
	if (!cr6.eq) goto loc_82ED4218;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0058
	ctx.lr = 0x82ED41FC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed4210
	if (cr0.eq) goto loc_82ED4210;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f034d8
	ctx.lr = 0x82ED420C;
	sub_82F034D8(ctx, base);
	// b 0x82ed4214
	goto loc_82ED4214;
loc_82ED4210:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82ED4214:
	// stw r3,1860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1860, ctx.r3.u32);
loc_82ED4218:
	// lwz r11,1864(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1864);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed4248
	if (!cr6.eq) goto loc_82ED4248;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0058
	ctx.lr = 0x82ED422C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed4240
	if (cr0.eq) goto loc_82ED4240;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f03ac8
	ctx.lr = 0x82ED423C;
	sub_82F03AC8(ctx, base);
	// b 0x82ed4244
	goto loc_82ED4244;
loc_82ED4240:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82ED4244:
	// stw r3,1864(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1864, ctx.r3.u32);
loc_82ED4248:
	// lwz r11,1868(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1868);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed4278
	if (!cr6.eq) goto loc_82ED4278;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0058
	ctx.lr = 0x82ED425C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed4270
	if (cr0.eq) goto loc_82ED4270;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f03520
	ctx.lr = 0x82ED426C;
	sub_82F03520(ctx, base);
	// b 0x82ed4274
	goto loc_82ED4274;
loc_82ED4270:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82ED4274:
	// stw r3,1868(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1868, ctx.r3.u32);
loc_82ED4278:
	// lwz r11,1872(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1872);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed42a8
	if (!cr6.eq) goto loc_82ED42A8;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0058
	ctx.lr = 0x82ED428C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed42a0
	if (cr0.eq) goto loc_82ED42A0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f03568
	ctx.lr = 0x82ED429C;
	sub_82F03568(ctx, base);
	// b 0x82ed42a4
	goto loc_82ED42A4;
loc_82ED42A0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82ED42A4:
	// stw r3,1872(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1872, ctx.r3.u32);
loc_82ED42A8:
	// lwz r11,1876(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1876);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed42d8
	if (!cr6.eq) goto loc_82ED42D8;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0058
	ctx.lr = 0x82ED42BC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed42d0
	if (cr0.eq) goto loc_82ED42D0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f035b0
	ctx.lr = 0x82ED42CC;
	sub_82F035B0(ctx, base);
	// b 0x82ed42d4
	goto loc_82ED42D4;
loc_82ED42D0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82ED42D4:
	// stw r3,1876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1876, ctx.r3.u32);
loc_82ED42D8:
	// lwz r11,1880(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1880);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed4308
	if (!cr6.eq) goto loc_82ED4308;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0058
	ctx.lr = 0x82ED42EC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed4300
	if (cr0.eq) goto loc_82ED4300;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f035f8
	ctx.lr = 0x82ED42FC;
	sub_82F035F8(ctx, base);
	// b 0x82ed4304
	goto loc_82ED4304;
loc_82ED4300:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82ED4304:
	// stw r3,1880(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1880, ctx.r3.u32);
loc_82ED4308:
	// lwz r11,1884(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1884);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed4338
	if (!cr6.eq) goto loc_82ED4338;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0058
	ctx.lr = 0x82ED431C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed4330
	if (cr0.eq) goto loc_82ED4330;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f03640
	ctx.lr = 0x82ED432C;
	sub_82F03640(ctx, base);
	// b 0x82ed4334
	goto loc_82ED4334;
loc_82ED4330:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82ED4334:
	// stw r3,1884(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1884, ctx.r3.u32);
loc_82ED4338:
	// lwz r11,1888(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1888);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed4368
	if (!cr6.eq) goto loc_82ED4368;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0058
	ctx.lr = 0x82ED434C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed4360
	if (cr0.eq) goto loc_82ED4360;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f03688
	ctx.lr = 0x82ED435C;
	sub_82F03688(ctx, base);
	// b 0x82ed4364
	goto loc_82ED4364;
loc_82ED4360:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82ED4364:
	// stw r3,1888(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1888, ctx.r3.u32);
loc_82ED4368:
	// lwz r11,1892(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1892);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed4398
	if (!cr6.eq) goto loc_82ED4398;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0058
	ctx.lr = 0x82ED437C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed4390
	if (cr0.eq) goto loc_82ED4390;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f036d0
	ctx.lr = 0x82ED438C;
	sub_82F036D0(ctx, base);
	// b 0x82ed4394
	goto loc_82ED4394;
loc_82ED4390:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82ED4394:
	// stw r3,1892(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1892, ctx.r3.u32);
loc_82ED4398:
	// lwz r11,1896(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1896);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed43c8
	if (!cr6.eq) goto loc_82ED43C8;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0058
	ctx.lr = 0x82ED43AC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed43c0
	if (cr0.eq) goto loc_82ED43C0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f03718
	ctx.lr = 0x82ED43BC;
	sub_82F03718(ctx, base);
	// b 0x82ed43c4
	goto loc_82ED43C4;
loc_82ED43C0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82ED43C4:
	// stw r3,1896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1896, ctx.r3.u32);
loc_82ED43C8:
	// lwz r11,1900(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1900);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed43f8
	if (!cr6.eq) goto loc_82ED43F8;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0058
	ctx.lr = 0x82ED43DC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed43f0
	if (cr0.eq) goto loc_82ED43F0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f03760
	ctx.lr = 0x82ED43EC;
	sub_82F03760(ctx, base);
	// b 0x82ed43f4
	goto loc_82ED43F4;
loc_82ED43F0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82ED43F4:
	// stw r3,1900(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1900, ctx.r3.u32);
loc_82ED43F8:
	// lwz r11,1904(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1904);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed4428
	if (!cr6.eq) goto loc_82ED4428;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0058
	ctx.lr = 0x82ED440C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed4420
	if (cr0.eq) goto loc_82ED4420;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f037a8
	ctx.lr = 0x82ED441C;
	sub_82F037A8(ctx, base);
	// b 0x82ed4424
	goto loc_82ED4424;
loc_82ED4420:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82ED4424:
	// stw r3,1904(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1904, ctx.r3.u32);
loc_82ED4428:
	// lwz r11,1908(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1908);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed4458
	if (!cr6.eq) goto loc_82ED4458;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0058
	ctx.lr = 0x82ED443C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed4450
	if (cr0.eq) goto loc_82ED4450;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f03810
	ctx.lr = 0x82ED444C;
	sub_82F03810(ctx, base);
	// b 0x82ed4454
	goto loc_82ED4454;
loc_82ED4450:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82ED4454:
	// stw r3,1908(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1908, ctx.r3.u32);
loc_82ED4458:
	// lwz r11,1912(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1912);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed4488
	if (!cr6.eq) goto loc_82ED4488;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0058
	ctx.lr = 0x82ED446C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed4480
	if (cr0.eq) goto loc_82ED4480;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f03858
	ctx.lr = 0x82ED447C;
	sub_82F03858(ctx, base);
	// b 0x82ed4484
	goto loc_82ED4484;
loc_82ED4480:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82ED4484:
	// stw r3,1912(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1912, ctx.r3.u32);
loc_82ED4488:
	// lwz r11,1856(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1856);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r30,1844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1844, ctx.r30.u32);
	// stw r30,1848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1848, ctx.r30.u32);
	// stw r30,1920(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1920, ctx.r30.u32);
	// stb r30,1788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1788, ctx.r30.u8);
	// stw r11,1916(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1916, ctx.r11.u32);
loc_82ED44A4:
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

__attribute__((alias("__imp__sub_82ED44BC"))) PPC_WEAK_FUNC(sub_82ED44BC);
PPC_FUNC_IMPL(__imp__sub_82ED44BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED44C0"))) PPC_WEAK_FUNC(sub_82ED44C0);
PPC_FUNC_IMPL(__imp__sub_82ED44C0) {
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
	// lwz r3,1856(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1856);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r11,r11,10920
	ctx.r11.s64 = ctx.r11.s64 + 10920;
	// addi r10,r10,10872
	ctx.r10.s64 = ctx.r10.s64 + 10872;
	// addi r9,r9,10844
	ctx.r9.s64 = ctx.r9.s64 + 10844;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r9,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r9.u32);
	// beq cr6,0x82ed4524
	if (cr6.eq) goto loc_82ED4524;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED4520;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,1856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1856, ctx.r30.u32);
loc_82ED4524:
	// lwz r3,1860(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1860);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed4548
	if (cr6.eq) goto loc_82ED4548;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED4544;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,1860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1860, ctx.r30.u32);
loc_82ED4548:
	// lwz r3,1864(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1864);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed456c
	if (cr6.eq) goto loc_82ED456C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED4568;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,1864(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1864, ctx.r30.u32);
loc_82ED456C:
	// lwz r3,1868(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed4590
	if (cr6.eq) goto loc_82ED4590;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED458C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,1868(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1868, ctx.r30.u32);
loc_82ED4590:
	// lwz r3,1872(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1872);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed45b4
	if (cr6.eq) goto loc_82ED45B4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED45B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,1872(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1872, ctx.r30.u32);
loc_82ED45B4:
	// lwz r3,1876(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1876);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed45d8
	if (cr6.eq) goto loc_82ED45D8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED45D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,1876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1876, ctx.r30.u32);
loc_82ED45D8:
	// lwz r3,1880(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1880);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed45fc
	if (cr6.eq) goto loc_82ED45FC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED45F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,1880(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1880, ctx.r30.u32);
loc_82ED45FC:
	// lwz r3,1884(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1884);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed4620
	if (cr6.eq) goto loc_82ED4620;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED461C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,1884(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1884, ctx.r30.u32);
loc_82ED4620:
	// lwz r3,1888(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1888);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed4644
	if (cr6.eq) goto loc_82ED4644;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED4640;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,1888(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1888, ctx.r30.u32);
loc_82ED4644:
	// lwz r3,1892(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1892);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed4668
	if (cr6.eq) goto loc_82ED4668;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED4664;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,1892(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1892, ctx.r30.u32);
loc_82ED4668:
	// lwz r3,1896(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed468c
	if (cr6.eq) goto loc_82ED468C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED4688;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,1896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1896, ctx.r30.u32);
loc_82ED468C:
	// lwz r3,1900(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1900);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed46b0
	if (cr6.eq) goto loc_82ED46B0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED46AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,1900(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1900, ctx.r30.u32);
loc_82ED46B0:
	// lwz r3,1904(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1904);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed46d4
	if (cr6.eq) goto loc_82ED46D4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED46D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,1904(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1904, ctx.r30.u32);
loc_82ED46D4:
	// lwz r3,1908(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1908);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed46f8
	if (cr6.eq) goto loc_82ED46F8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED46F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,1908(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1908, ctx.r30.u32);
loc_82ED46F8:
	// lwz r3,1912(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1912);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed471c
	if (cr6.eq) goto loc_82ED471C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED4718;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,1912(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1912, ctx.r30.u32);
loc_82ED471C:
	// addi r3,r31,1924
	ctx.r3.s64 = ctx.r31.s64 + 1924;
	// bl 0x8296f1a0
	ctx.lr = 0x82ED4724;
	sub_8296F1A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82865008
	ctx.lr = 0x82ED472C;
	sub_82865008(ctx, base);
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

__attribute__((alias("__imp__sub_82ED4744"))) PPC_WEAK_FUNC(sub_82ED4744);
PPC_FUNC_IMPL(__imp__sub_82ED4744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED4748"))) PPC_WEAK_FUNC(sub_82ED4748);
PPC_FUNC_IMPL(__imp__sub_82ED4748) {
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
	// bl 0x82865070
	ctx.lr = 0x82ED4760;
	sub_82865070(ctx, base);
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(ctx.r11.u32, 128, xer);
	// beq cr6,0x82ed4788
	if (cr6.eq) goto loc_82ED4788;
	// bl 0x8296ed98
	ctx.lr = 0x82ED4774;
	sub_8296ED98(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r31,1924
	ctx.r4.s64 = ctx.r31.s64 + 1924;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED4788;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82ED4788:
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

__attribute__((alias("__imp__sub_82ED479C"))) PPC_WEAK_FUNC(sub_82ED479C);
PPC_FUNC_IMPL(__imp__sub_82ED479C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED47A0"))) PPC_WEAK_FUNC(sub_82ED47A0);
PPC_FUNC_IMPL(__imp__sub_82ED47A0) {
	PPC_FUNC_PROLOGUE();
	// li r3,112
	ctx.r3.s64 = 112;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED47A8"))) PPC_WEAK_FUNC(sub_82ED47A8);
PPC_FUNC_IMPL(__imp__sub_82ED47A8) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r5,112
	ctx.r5.s64 = 112;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED47BC"))) PPC_WEAK_FUNC(sub_82ED47BC);
PPC_FUNC_IMPL(__imp__sub_82ED47BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED47C0"))) PPC_WEAK_FUNC(sub_82ED47C0);
PPC_FUNC_IMPL(__imp__sub_82ED47C0) {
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
	// li r5,112
	ctx.r5.s64 = 112;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// bl 0x82a12c20
	ctx.lr = 0x82ED47D8;
	sub_82A12C20(ctx, base);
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

__attribute__((alias("__imp__sub_82ED47EC"))) PPC_WEAK_FUNC(sub_82ED47EC);
PPC_FUNC_IMPL(__imp__sub_82ED47EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED47F0"))) PPC_WEAK_FUNC(sub_82ED47F0);
PPC_FUNC_IMPL(__imp__sub_82ED47F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82ED47F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// bl 0x8254a840
	ctx.lr = 0x82ED480C;
	sub_8254A840(ctx, base);
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r30,1848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1848, ctx.r30.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// bne 0x82ed4824
	if (!cr0.eq) goto loc_82ED4824;
	// stw r10,1844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1844, ctx.r10.u32);
	// b 0x82ed482c
	goto loc_82ED482C;
loc_82ED4824:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,1844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1844, ctx.r11.u32);
loc_82ED482C:
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bgt cr6,0x82ed48d0
	if (cr6.gt) goto loc_82ED48D0;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,11656
	ctx.r12.s64 = ctx.r12.s64 + 11656;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32019
	ctx.r12.s64 = -2098397184;
	// nop 
	// addi r12,r12,18528
	ctx.r12.s64 = ctx.r12.s64 + 18528;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82ED4860;
	case 1:
		goto loc_82ED4868;
	case 2:
		goto loc_82ED4870;
	case 3:
		goto loc_82ED4878;
	case 4:
		goto loc_82ED4880;
	case 5:
		goto loc_82ED4888;
	case 6:
		goto loc_82ED4890;
	case 7:
		goto loc_82ED4898;
	case 8:
		goto loc_82ED48A0;
	case 9:
		goto loc_82ED48A8;
	case 10:
		goto loc_82ED48B0;
	case 11:
		goto loc_82ED48B8;
	case 12:
		goto loc_82ED48C0;
	case 13:
		goto loc_82ED48C8;
	default:
		return;
	}
loc_82ED4860:
	// lwz r11,1860(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1860);
	// b 0x82ed48d4
	goto loc_82ED48D4;
loc_82ED4868:
	// lwz r11,1864(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1864);
	// b 0x82ed48d4
	goto loc_82ED48D4;
loc_82ED4870:
	// lwz r11,1868(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1868);
	// b 0x82ed48d4
	goto loc_82ED48D4;
loc_82ED4878:
	// lwz r11,1872(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1872);
	// b 0x82ed48d4
	goto loc_82ED48D4;
loc_82ED4880:
	// lwz r11,1876(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1876);
	// b 0x82ed48d4
	goto loc_82ED48D4;
loc_82ED4888:
	// lwz r11,1880(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1880);
	// b 0x82ed48d4
	goto loc_82ED48D4;
loc_82ED4890:
	// lwz r11,1884(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1884);
	// b 0x82ed48d4
	goto loc_82ED48D4;
loc_82ED4898:
	// lwz r11,1888(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1888);
	// b 0x82ed48d4
	goto loc_82ED48D4;
loc_82ED48A0:
	// lwz r11,1892(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1892);
	// b 0x82ed48d4
	goto loc_82ED48D4;
loc_82ED48A8:
	// lwz r11,1896(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1896);
	// b 0x82ed48d4
	goto loc_82ED48D4;
loc_82ED48B0:
	// lwz r11,1900(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1900);
	// b 0x82ed48d4
	goto loc_82ED48D4;
loc_82ED48B8:
	// lwz r11,1904(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1904);
	// b 0x82ed48d4
	goto loc_82ED48D4;
loc_82ED48C0:
	// lwz r11,1908(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1908);
	// b 0x82ed48d4
	goto loc_82ED48D4;
loc_82ED48C8:
	// lwz r11,1912(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1912);
	// b 0x82ed48d4
	goto loc_82ED48D4;
loc_82ED48D0:
	// lwz r11,1856(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1856);
loc_82ED48D4:
	// stw r11,1916(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1916, ctx.r11.u32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x82ed48e4
	if (cr6.eq) goto loc_82ED48E4;
	// stb r10,1788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1788, ctx.r10.u8);
loc_82ED48E4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED48EC"))) PPC_WEAK_FUNC(sub_82ED48EC);
PPC_FUNC_IMPL(__imp__sub_82ED48EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED48F0"))) PPC_WEAK_FUNC(sub_82ED48F0);
PPC_FUNC_IMPL(__imp__sub_82ED48F0) {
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
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED4918;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ED491C;
	sub_822D51A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed493c
	if (cr0.eq) goto loc_82ED493C;
	// cmplwi cr6,r3,447
	cr6.compare<uint32_t>(ctx.r3.u32, 447, xer);
	// beq cr6,0x82ed493c
	if (cr6.eq) goto loc_82ED493C;
	// cmplwi cr6,r3,2289
	cr6.compare<uint32_t>(ctx.r3.u32, 2289, xer);
	// beq cr6,0x82ed493c
	if (cr6.eq) goto loc_82ED493C;
	// cmplwi cr6,r3,2360
	cr6.compare<uint32_t>(ctx.r3.u32, 2360, xer);
	// bne cr6,0x82ed4940
	if (!cr6.eq) goto loc_82ED4940;
loc_82ED493C:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82ED4940:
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

__attribute__((alias("__imp__sub_82ED4958"))) PPC_WEAK_FUNC(sub_82ED4958);
PPC_FUNC_IMPL(__imp__sub_82ED4958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lbz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// lha r10,174(r3)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 174));
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ed4a6c
	if (cr6.eq) goto loc_82ED4A6C;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// beq cr6,0x82ed4a6c
	if (cr6.eq) goto loc_82ED4A6C;
	// lbz r10,556(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// bgt cr6,0x82ed4a08
	if (cr6.gt) goto loc_82ED4A08;
	// addi r8,r11,4002
	ctx.r8.s64 = ctx.r11.s64 + 4002;
	// lwz r11,-20784(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20784);
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lhax r10,r10,r8
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + ctx.r8.u32));
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,0(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lbz r9,128(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// lbz r10,556(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// rotlwi r9,r9,2
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lha r11,16010(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 16010));
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
loc_82ED49FC:
	// fcfid f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// b 0x82ed4aa4
	goto loc_82ED4AA4;
loc_82ED4A08:
	// addi r8,r11,3991
	ctx.r8.s64 = ctx.r11.s64 + 3991;
	// lwz r11,-20784(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20784);
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lhax r10,r10,r8
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + ctx.r8.u32));
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,0(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lbz r10,128(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// lbz r9,556(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// rlwinm r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r9,r9,-32
	ctx.r9.s64 = ctx.r9.s64 + -32;
	// rotlwi r10,r10,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// addi r9,r9,99
	ctx.r9.s64 = ctx.r9.s64 + 99;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lha r11,15966(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 15966));
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// b 0x82ed49fc
	goto loc_82ED49FC;
loc_82ED4A6C:
	// extsw r11,r10
	ctx.r11.s64 = ctx.r10.s32;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f13,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,11672(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11672);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fsubs f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f0,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
loc_82ED4AA4:
	// stfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED4AAC"))) PPC_WEAK_FUNC(sub_82ED4AAC);
PPC_FUNC_IMPL(__imp__sub_82ED4AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED4AB0"))) PPC_WEAK_FUNC(sub_82ED4AB0);
PPC_FUNC_IMPL(__imp__sub_82ED4AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// bl 0x825480f8
	ctx.lr = 0x82ED4AC8;
	sub_825480F8(ctx, base);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// ori r10,r9,32768
	ctx.r10.u64 = ctx.r9.u64 | 32768;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// li r9,-1
	ctx.r9.s64 = -1;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfze r11,r9
	temp.u8 = ~ctx.r9.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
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

__attribute__((alias("__imp__sub_82ED4B04"))) PPC_WEAK_FUNC(sub_82ED4B04);
PPC_FUNC_IMPL(__imp__sub_82ED4B04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED4B08"))) PPC_WEAK_FUNC(sub_82ED4B08);
PPC_FUNC_IMPL(__imp__sub_82ED4B08) {
	PPC_FUNC_PROLOGUE();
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
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// bl 0x82ed4958
	ctx.lr = 0x82ED4B24;
	sub_82ED4958(ctx, base);
	// lfs f2,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ed4ab0
	ctx.lr = 0x82ED4B30;
	sub_82ED4AB0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED4B40"))) PPC_WEAK_FUNC(sub_82ED4B40);
PPC_FUNC_IMPL(__imp__sub_82ED4B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lwz r11,1480(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1480);
	// li r3,0
	ctx.r3.s64 = 0;
	// lbz r11,53(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 53);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED4B5C"))) PPC_WEAK_FUNC(sub_82ED4B5C);
PPC_FUNC_IMPL(__imp__sub_82ED4B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED4B60"))) PPC_WEAK_FUNC(sub_82ED4B60);
PPC_FUNC_IMPL(__imp__sub_82ED4B60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82ED4B68;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,1
	ctx.r28.s64 = 1;
	// li r26,0
	ctx.r26.s64 = 0;
	// lis r27,-31944
	ctx.r27.s64 = -2093481984;
loc_82ED4B78:
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(ctx.r26.s32, 0, xer);
	// bne cr6,0x82ed4bfc
	if (!cr6.eq) goto loc_82ED4BFC;
	// li r29,1
	ctx.r29.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82ED4B88:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ED4B8C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,-24568(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -24568);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82ebaec8
	ctx.lr = 0x82ED4B9C;
	sub_82EBAEC8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed4bbc
	if (cr0.eq) goto loc_82ED4BBC;
	// lbz r11,644(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 644);
	// clrlwi r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 & ctx.r29.u64;
loc_82ED4BBC:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,23
	cr6.compare<int32_t>(ctx.r31.s32, 23, xer);
	// blt cr6,0x82ed4b8c
	if (cr6.lt) goto loc_82ED4B8C;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x82ed4b88
	if (cr6.lt) goto loc_82ED4B88;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq cr6,0x82ed4be4
	if (cr6.eq) goto loc_82ED4BE4;
	// li r26,1
	ctx.r26.s64 = 1;
	// b 0x82ed4bf0
	goto loc_82ED4BF0;
loc_82ED4BE4:
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r28,r11,24
	ctx.r28.u64 = ctx.r11.u32 & 0xFF;
loc_82ED4BF0:
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// blt cr6,0x82ed4b78
	if (cr6.lt) goto loc_82ED4B78;
loc_82ED4BFC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED4C08"))) PPC_WEAK_FUNC(sub_82ED4C08);
PPC_FUNC_IMPL(__imp__sub_82ED4C08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	// lwz r11,1480(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1480);
	// lwz r10,1480(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 1480);
	// lbz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 48);
	// lbz r10,48(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 48);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r3,r10,r11
	ctx.r3.s64 = ctx.r11.s64 - ctx.r10.s64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED4C2C"))) PPC_WEAK_FUNC(sub_82ED4C2C);
PPC_FUNC_IMPL(__imp__sub_82ED4C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED4C30"))) PPC_WEAK_FUNC(sub_82ED4C30);
PPC_FUNC_IMPL(__imp__sub_82ED4C30) {
	PPC_FUNC_PROLOGUE();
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
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r3,170(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 170);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82881090
	ctx.lr = 0x82ED4C58;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lhz r3,170(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f31,f13,f0
	ctx.f31.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// bl 0x82880f40
	ctx.lr = 0x82ED4C80;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// fabs f12,f31
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = ctx.f31.u64 & ~0x8000000000000000;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f11,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f11.f64 = double(temp.f32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// frsp f10,f0
	ctx.f10.f64 = double(float(ctx.f0.f64));
	// lfs f13,7640(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7640);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,11184(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fadds f13,f10,f11
	ctx.f13.f64 = double(float(ctx.f10.f64 + ctx.f11.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82ed4ce8
	if (!cr6.gt) goto loc_82ED4CE8;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lfs f0,-10340(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,9896(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9896);
	ctx.f12.f64 = double(temp.f32);
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82ed4ce8
	if (cr6.gt) goto loc_82ED4CE8;
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// li r3,1
	ctx.r3.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82ed4cec
	if (!cr6.lt) goto loc_82ED4CEC;
loc_82ED4CE8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ED4CEC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED4D08"))) PPC_WEAK_FUNC(sub_82ED4D08);
PPC_FUNC_IMPL(__imp__sub_82ED4D08) {
	PPC_FUNC_PROLOGUE();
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
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r3,170(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 170);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82881090
	ctx.lr = 0x82ED4D30;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lhz r3,170(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f31,f13,f0
	ctx.f31.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// bl 0x82880f40
	ctx.lr = 0x82ED4D58;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// fabs f13,f31
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f31.u64 & ~0x8000000000000000;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f12,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// li r3,1
	ctx.r3.s64 = 1;
	// frsp f11,f0
	ctx.f11.f64 = double(float(ctx.f0.f64));
	// lfs f0,11184(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// fadds f0,f11,f12
	ctx.f0.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// bgt cr6,0x82ed4da4
	if (cr6.gt) goto loc_82ED4DA4;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82ed4da4
	if (cr6.gt) goto loc_82ED4DA4;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ED4DA4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED4DC0"))) PPC_WEAK_FUNC(sub_82ED4DC0);
PPC_FUNC_IMPL(__imp__sub_82ED4DC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x82ED4DC8;
	__savegprlr_21(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mullw r29,r5,r5
	ctx.r29.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r5.s32);
	// addi r11,r6,99
	ctx.r11.s64 = ctx.r6.s64 + 99;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// li r22,0
	ctx.r22.s64 = 0;
	// mr r27,r29
	ctx.r27.u64 = ctx.r29.u64;
	// li r25,0
	ctx.r25.s64 = 0;
	// li r26,0
	ctx.r26.s64 = 0;
	// rlwinm r24,r11,2,0,29
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r21,-31919
	ctx.r21.s64 = -2091843584;
loc_82ED4DF4:
	// lwz r11,-20784(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
	// lwzx r3,r24,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ed4e0c
	if (!cr6.eq) goto loc_82ED4E0C;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82ed4e18
	goto loc_82ED4E18;
loc_82ED4E0C:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x8287f418
	ctx.lr = 0x82ED4E14;
	sub_8287F418(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82ED4E18:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f2,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82ED4E28;
	sub_825480F8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f2,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82ED4E3C;
	sub_82548210(ctx, base);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r29.u32, xer);
	// bge cr6,0x82ed4e98
	if (!cr6.lt) goto loc_82ED4E98;
	// cmplw cr6,r3,r27
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r27.u32, xer);
	// bge cr6,0x82ed4e98
	if (!cr6.lt) goto loc_82ED4E98;
	// clrlwi r10,r23,16
	ctx.r10.u64 = ctx.r23.u32 & 0xFFFF;
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// ori r10,r9,32768
	ctx.r10.u64 = ctx.r9.u64 | 32768;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82ed4e7c
	if (!cr6.gt) goto loc_82ED4E7C;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82ED4E7C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bge cr6,0x82ed4e98
	if (!cr6.lt) goto loc_82ED4E98;
	// cmplw cr6,r28,r31
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r31.u32, xer);
	// beq cr6,0x82ed4e98
	if (cr6.eq) goto loc_82ED4E98;
	// lbz r25,128(r31)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
loc_82ED4E98:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmpwi cr6,r26,11
	cr6.compare<int32_t>(ctx.r26.s32, 11, xer);
	// blt cr6,0x82ed4df4
	if (cr6.lt) goto loc_82ED4DF4;
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed4eb0
	if (cr0.eq) goto loc_82ED4EB0;
	// mr r22,r11
	ctx.r22.u64 = ctx.r11.u64;
loc_82ED4EB0:
	// clrlwi r3,r22,24
	ctx.r3.u64 = ctx.r22.u32 & 0xFF;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED4EBC"))) PPC_WEAK_FUNC(sub_82ED4EBC);
PPC_FUNC_IMPL(__imp__sub_82ED4EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED4EC0"))) PPC_WEAK_FUNC(sub_82ED4EC0);
PPC_FUNC_IMPL(__imp__sub_82ED4EC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82ED4EC8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82ed4eec
	if (cr6.lt) goto loc_82ED4EEC;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED4EEC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lhz r31,170(r28)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r28.u32 + 170);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82ED4F0C;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lwz r10,160(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 160);
	// lis r8,0
	ctx.r8.s64 = 0;
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// ori r31,r8,32768
	ctx.r31.u64 = ctx.r8.u64 | 32768;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// li r9,-1
	ctx.r9.s64 = -1;
	// subfc r11,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// cmpwi cr6,r10,896
	cr6.compare<int32_t>(ctx.r10.s32, 896, xer);
	// subfze r11,r9
	temp.u8 = ~ctx.r9.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r27,r11,24
	ctx.r27.u64 = ctx.r11.u32 & 0xFF;
	// blt cr6,0x82ed4fd8
	if (cr6.lt) goto loc_82ED4FD8;
	// lhz r11,170(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 170);
	// clrlwi r8,r27,24
	ctx.r8.u64 = ctx.r27.u32 & 0xFF;
	// lhz r29,170(r28)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r28.u32 + 170);
	// subf r10,r11,r29
	ctx.r10.s64 = ctx.r29.s64 - ctx.r11.s64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// subfc r10,r10,r31
	xer.ca = ctx.r31.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r31.s64 - ctx.r10.s64;
	// subfze r10,r9
	temp.u8 = ~ctx.r9.u32 + xer.ca < xer.ca;
	ctx.r10.u64 = ~ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x82ed4fd8
	if (cr6.eq) goto loc_82ED4FD8;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r10,r29,16
	ctx.r10.u64 = ctx.r29.u32 & 0xFFFF;
	// lis r26,1
	ctx.r26.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// ble cr6,0x82ed4f8c
	if (!cr6.gt) goto loc_82ED4F8C;
	// subf r11,r11,r26
	ctx.r11.s64 = ctx.r26.s64 - ctx.r11.s64;
loc_82ED4F8C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bge cr6,0x82ed4fe4
	if (!cr6.lt) goto loc_82ED4FE4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82ED4FA8;
	sub_825480F8(ctx, base);
	// clrlwi r10,r29,16
	ctx.r10.u64 = ctx.r29.u32 & 0xFFFF;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// ble cr6,0x82ed4fcc
	if (!cr6.gt) goto loc_82ED4FCC;
	// subf r11,r11,r26
	ctx.r11.s64 = ctx.r26.s64 - ctx.r11.s64;
loc_82ED4FCC:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,2048
	cr6.compare<uint32_t>(ctx.r11.u32, 2048, xer);
	// blt cr6,0x82ed4fe4
	if (cr6.lt) goto loc_82ED4FE4;
loc_82ED4FD8:
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// xori r3,r11,1
	ctx.r3.u64 = ctx.r11.u64 ^ 1;
	// b 0x82ed4fe8
	goto loc_82ED4FE8;
loc_82ED4FE4:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_82ED4FE8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED4FF0"))) PPC_WEAK_FUNC(sub_82ED4FF0);
PPC_FUNC_IMPL(__imp__sub_82ED4FF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82ED4FF8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r26,0
	ctx.r26.s64 = 0;
	// clrlwi r29,r4,16
	ctx.r29.u64 = ctx.r4.u32 & 0xFFFF;
	// li r30,1
	ctx.r30.s64 = 1;
	// li r28,22
	ctx.r28.s64 = 22;
	// lis r27,-31944
	ctx.r27.s64 = -2093481984;
loc_82ED5010:
	// lwz r10,-24568(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + -24568);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r30,23
	cr6.compare<uint32_t>(ctx.r30.u32, 23, xer);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82ed5028
	if (cr6.lt) goto loc_82ED5028;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED5028:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED5048;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ED504C;
	sub_822D51A0(ctx, base);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r29.u32, xer);
	// beq cr6,0x82ed506c
	if (cr6.eq) goto loc_82ED506C;
	// lhz r11,1758(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1758);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// beq cr6,0x82ed506c
	if (cr6.eq) goto loc_82ED506C;
	// lhz r11,1756(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1756);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bne cr6,0x82ed5070
	if (!cr6.eq) goto loc_82ED5070;
loc_82ED506C:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
loc_82ED5070:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// bne 0x82ed5010
	if (!cr0.eq) goto loc_82ED5010;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED5088"))) PPC_WEAK_FUNC(sub_82ED5088);
PPC_FUNC_IMPL(__imp__sub_82ED5088) {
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
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r30,r3,116
	ctx.r30.s64 = ctx.r3.s64 + 116;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED50B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b32a0
	ctx.lr = 0x82ED50BC;
	sub_827B32A0(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED50D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b7d58
	ctx.lr = 0x82ED50D4;
	sub_827B7D58(ctx, base);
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

__attribute__((alias("__imp__sub_82ED50EC"))) PPC_WEAK_FUNC(sub_82ED50EC);
PPC_FUNC_IMPL(__imp__sub_82ED50EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED50F0"))) PPC_WEAK_FUNC(sub_82ED50F0);
PPC_FUNC_IMPL(__imp__sub_82ED50F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82ED50F8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r31,r3,116
	ctx.r31.s64 = ctx.r3.s64 + 116;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED5118;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ED511C;
	sub_822D51A0(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// cmplwi cr6,r3,2300
	cr6.compare<uint32_t>(ctx.r3.u32, 2300, xer);
	// addi r30,r11,26320
	ctx.r30.s64 = ctx.r11.s64 + 26320;
	// beq cr6,0x82ed523c
	if (cr6.eq) goto loc_82ED523C;
	// cmplwi cr6,r3,2354
	cr6.compare<uint32_t>(ctx.r3.u32, 2354, xer);
	// beq cr6,0x82ed523c
	if (cr6.eq) goto loc_82ED523C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,2552
	cr6.compare<uint32_t>(ctx.r3.u32, 2552, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq cr6,0x82ed51cc
	if (cr6.eq) goto loc_82ED51CC;
	// bctrl 
	ctx.lr = 0x82ED5154;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lhz r27,168(r28)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r28.u32 + 168);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r26,24(r10)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED5174;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-31944
	ctx.r9.s64 = -2093481984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,28(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r31,-24568(r9)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + -24568);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED519C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ED51A0;
	sub_822D51A0(ctx, base);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// clrlwi r5,r3,16
	ctx.r5.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x82eb9ed8
	ctx.lr = 0x82ED51C8;
	sub_82EB9ED8(ctx, base);
	// b 0x82ed5350
	goto loc_82ED5350;
loc_82ED51CC:
	// bctrl 
	ctx.lr = 0x82ED51D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r27,24(r10)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED51EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r31,168(r28)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r28.u32 + 168);
	// lwz r10,28(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED5210;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ED5214;
	sub_822D51A0(ctx, base);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// clrlwi r4,r3,16
	ctx.r4.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x82ef0470
	ctx.lr = 0x82ED5238;
	sub_82EF0470(ctx, base);
	// b 0x82ed5350
	goto loc_82ED5350;
loc_82ED523C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED5250;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r27,168(r28)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r28.u32 + 168);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r26,24(r10)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED5270;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-31944
	ctx.r9.s64 = -2093481984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,28(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r31,-24568(r9)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + -24568);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED5298;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ED529C;
	sub_822D51A0(ctx, base);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// clrlwi r5,r3,16
	ctx.r5.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x82eb9ed8
	ctx.lr = 0x82ED52C4;
	sub_82EB9ED8(ctx, base);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lfs f2,140(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 140);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f4,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f3.f64 = double(temp.f32);
	// bl 0x828812c8
	ctx.lr = 0x82ED52E0;
	sub_828812C8(ctx, base);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lfs f0,132(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,136(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f1,17968(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// lfs f11,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// lfs f11,148(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// fmuls f0,f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// fmadds f0,f13,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f0.f64));
	// fsqrts f0,f0
	ctx.f0.f64 = double(float(sqrt(ctx.f0.f64)));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// fcfid f0,f12
	ctx.f0.f64 = double(ctx.f12.s64);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f2,f0
	ctx.f2.f64 = double(float(ctx.f0.f64));
	// frsp f3,f13
	ctx.f3.f64 = double(float(ctx.f13.f64));
	// bl 0x827a2288
	ctx.lr = 0x82ED5350;
	sub_827A2288(ctx, base);
loc_82ED5350:
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lfs f0,132(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	ctx.f0.f64 = double(temp.f32);
	// li r10,255
	ctx.r10.s64 = 255;
	// li r9,5
	ctx.r9.s64 = 5;
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stfs f0,144(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 144, temp.u32);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,136(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,148(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 148, temp.u32);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,140(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,152(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 152, temp.u32);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stb r10,555(r11)
	PPC_STORE_U8(ctx.r11.u32 + 555, ctx.r10.u8);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stb r9,550(r11)
	PPC_STORE_U8(ctx.r11.u32 + 550, ctx.r9.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED53A8"))) PPC_WEAK_FUNC(sub_82ED53A8);
PPC_FUNC_IMPL(__imp__sub_82ED53A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82ED53B0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f2,136(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lbz r30,1764(r4)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r4.u32 + 1764);
	// lfs f1,132(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82548210
	ctx.lr = 0x82ED53CC;
	sub_82548210(ctx, base);
	// cmplwi cr6,r3,16384
	cr6.compare<uint32_t>(ctx.r3.u32, 16384, xer);
	// bge cr6,0x82ed53dc
	if (!cr6.lt) goto loc_82ED53DC;
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
	// b 0x82ed54b0
	goto loc_82ED54B0;
loc_82ED53DC:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,16384
	ctx.r11.u64 = ctx.r11.u64 | 16384;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bge cr6,0x82ed543c
	if (!cr6.lt) goto loc_82ED543C;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// beq cr6,0x82ed5434
	if (cr6.eq) goto loc_82ED5434;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// beq cr6,0x82ed542c
	if (cr6.eq) goto loc_82ED542C;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// beq cr6,0x82ed5424
	if (cr6.eq) goto loc_82ED5424;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
loc_82ED5408:
	// beq cr6,0x82ed541c
	if (cr6.eq) goto loc_82ED541C;
	// ble cr6,0x82ed54bc
	if (!cr6.gt) goto loc_82ED54BC;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(ctx.r30.s32, 6, xer);
	// bgt cr6,0x82ed54bc
	if (cr6.gt) goto loc_82ED54BC;
	// b 0x82ed54ac
	goto loc_82ED54AC;
loc_82ED541C:
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x82ed54b0
	goto loc_82ED54B0;
loc_82ED5424:
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82ed54b0
	goto loc_82ED54B0;
loc_82ED542C:
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82ed54b0
	goto loc_82ED54B0;
loc_82ED5434:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82ed54b0
	goto loc_82ED54B0;
loc_82ED543C:
	// lis r11,9
	ctx.r11.s64 = 589824;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bge cr6,0x82ed5460
	if (!cr6.lt) goto loc_82ED5460;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// beq cr6,0x82ed542c
	if (cr6.eq) goto loc_82ED542C;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// beq cr6,0x82ed5424
	if (cr6.eq) goto loc_82ED5424;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// b 0x82ed5408
	goto loc_82ED5408;
loc_82ED5460:
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r9,170(r29)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r29.u32 + 170);
	// addi r11,r11,114
	ctx.r11.s64 = ctx.r11.s64 + 114;
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82ed549c
	if (!cr6.gt) goto loc_82ED549C;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82ED549C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// li r4,3
	ctx.r4.s64 = 3;
	// cmplwi cr6,r11,16384
	cr6.compare<uint32_t>(ctx.r11.u32, 16384, xer);
	// blt cr6,0x82ed54b0
	if (cr6.lt) goto loc_82ED54B0;
loc_82ED54AC:
	// li r4,6
	ctx.r4.s64 = 6;
loc_82ED54B0:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd658
	ctx.lr = 0x82ED54BC;
	sub_82ECD658(ctx, base);
loc_82ED54BC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED54C4"))) PPC_WEAK_FUNC(sub_82ED54C4);
PPC_FUNC_IMPL(__imp__sub_82ED54C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED54C8"))) PPC_WEAK_FUNC(sub_82ED54C8);
PPC_FUNC_IMPL(__imp__sub_82ED54C8) {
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
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a158bc
	ctx.lr = 0x82ED54E0;
	__savefpr_25(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mulli r11,r4,4864
	ctx.r11.s64 = ctx.r4.s64 * 4864;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// rlwinm r8,r4,13,0,18
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 13) & 0xFFFFE000;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// mulli r9,r4,1792
	ctx.r9.s64 = ctx.r4.s64 * 1792;
	// extsw r11,r8
	ctx.r11.s64 = ctx.r8.s32;
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// mulli r11,r4,6400
	ctx.r11.s64 = ctx.r4.s64 * 6400;
	// std r9,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// lfd f11,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// mulli r10,r4,3712
	ctx.r10.s64 = ctx.r4.s64 * 3712;
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f7,f13
	ctx.f7.f64 = double(ctx.f13.s64);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// mulli r7,r4,7424
	ctx.r7.s64 = ctx.r4.s64 * 7424;
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f0,104(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lfd f9,104(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f8,f0
	ctx.f8.f64 = double(ctx.f0.s64);
	// extsw r10,r7
	ctx.r10.s64 = ctx.r7.s32;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f9,f9
	ctx.f9.f64 = double(ctx.f9.s64);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// lfs f0,19276(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19276);
	ctx.f0.f64 = double(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// lfs f13,40(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// frsp f13,f10
	ctx.f13.f64 = double(float(ctx.f10.f64));
	// frsp f10,f8
	ctx.f10.f64 = double(float(ctx.f8.f64));
	// frsp f9,f9
	ctx.f9.f64 = double(float(ctx.f9.f64));
	// frsp f8,f7
	ctx.f8.f64 = double(float(ctx.f7.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// fmuls f9,f9,f0
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// fmuls f8,f8,f0
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fmuls f28,f13,f13
	ctx.f28.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmuls f29,f10,f10
	ctx.f29.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmuls f27,f9,f9
	ctx.f27.f64 = double(float(ctx.f9.f64 * ctx.f9.f64));
	// fmuls f26,f8,f8
	ctx.f26.f64 = double(float(ctx.f8.f64 * ctx.f8.f64));
	// fmuls f25,f12,f12
	ctx.f25.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmuls f30,f0,f0
	ctx.f30.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// beq cr6,0x82ed561c
	if (cr6.eq) goto loc_82ED561C;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// beq cr6,0x82ed5614
	if (cr6.eq) goto loc_82ED5614;
	// cmpwi cr6,r5,3
	cr6.compare<int32_t>(ctx.r5.s32, 3, xer);
	// beq cr6,0x82ed560c
	if (cr6.eq) goto loc_82ED560C;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// beq cr6,0x82ed5604
	if (cr6.eq) goto loc_82ED5604;
	// cmpwi cr6,r5,5
	cr6.compare<int32_t>(ctx.r5.s32, 5, xer);
	// beq cr6,0x82ed55fc
	if (cr6.eq) goto loc_82ED55FC;
	// cmpwi cr6,r5,6
	cr6.compare<int32_t>(ctx.r5.s32, 6, xer);
	// bne cr6,0x82ed561c
	if (!cr6.eq) goto loc_82ED561C;
	// fmr f31,f29
	ctx.f31.f64 = ctx.f29.f64;
	// b 0x82ed5620
	goto loc_82ED5620;
loc_82ED55FC:
	// fmr f31,f28
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f28.f64;
	// b 0x82ed5620
	goto loc_82ED5620;
loc_82ED5604:
	// fmr f31,f27
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f27.f64;
	// b 0x82ed5620
	goto loc_82ED5620;
loc_82ED560C:
	// fmr f31,f26
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f26.f64;
	// b 0x82ed5620
	goto loc_82ED5620;
loc_82ED5614:
	// fmr f31,f25
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f25.f64;
	// b 0x82ed5620
	goto loc_82ED5620;
loc_82ED561C:
	// fmr f31,f30
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f30.f64;
loc_82ED5620:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82ED5630;
	sub_82548210(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lfd f0,104(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lfs f13,11676(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11676);
	ctx.f13.f64 = double(temp.f32);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fadds f13,f31,f13
	ctx.f13.f64 = double(float(ctx.f31.f64 + ctx.f13.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x82ed56b8
	if (!cr6.gt) goto loc_82ED56B8;
	// fcmpu cr6,f0,f30
	cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// bge cr6,0x82ed5668
	if (!cr6.lt) goto loc_82ED5668;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82ed5714
	goto loc_82ED5714;
loc_82ED5668:
	// fcmpu cr6,f0,f25
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f25.f64);
	// bge cr6,0x82ed5678
	if (!cr6.lt) goto loc_82ED5678;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82ed5714
	goto loc_82ED5714;
loc_82ED5678:
	// fcmpu cr6,f0,f26
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f26.f64);
	// bge cr6,0x82ed5688
	if (!cr6.lt) goto loc_82ED5688;
loc_82ED5680:
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82ed5714
	goto loc_82ED5714;
loc_82ED5688:
	// fcmpu cr6,f0,f27
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f27.f64);
	// bge cr6,0x82ed5698
	if (!cr6.lt) goto loc_82ED5698;
loc_82ED5690:
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82ed5714
	goto loc_82ED5714;
loc_82ED5698:
	// fcmpu cr6,f0,f28
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f28.f64);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bge cr6,0x82ed56b0
	if (!cr6.lt) goto loc_82ED56B0;
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x82ed571c
	goto loc_82ED571C;
loc_82ED56B0:
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x82ed571c
	goto loc_82ED571C;
loc_82ED56B8:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82ed5710
	if (!cr6.lt) goto loc_82ED5710;
	// fcmpu cr6,f0,f29
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// ble cr6,0x82ed56d0
	if (!cr6.gt) goto loc_82ED56D0;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x82ed5714
	goto loc_82ED5714;
loc_82ED56D0:
	// fcmpu cr6,f0,f28
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f28.f64);
	// ble cr6,0x82ed56e0
	if (!cr6.gt) goto loc_82ED56E0;
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x82ed5714
	goto loc_82ED5714;
loc_82ED56E0:
	// fcmpu cr6,f0,f27
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f27.f64);
	// bgt cr6,0x82ed5690
	if (cr6.gt) goto loc_82ED5690;
	// fcmpu cr6,f0,f26
	cr6.compare(ctx.f0.f64, ctx.f26.f64);
	// bgt cr6,0x82ed5680
	if (cr6.gt) goto loc_82ED5680;
	// fcmpu cr6,f0,f25
	cr6.compare(ctx.f0.f64, ctx.f25.f64);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ble cr6,0x82ed5708
	if (!cr6.gt) goto loc_82ED5708;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82ed571c
	goto loc_82ED571C;
loc_82ED5708:
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82ed571c
	goto loc_82ED571C;
loc_82ED5710:
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
loc_82ED5714:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82ED571C:
	// bl 0x82ecd658
	ctx.lr = 0x82ED5720;
	sub_82ECD658(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a15908
	ctx.lr = 0x82ED572C;
	__restfpr_25(ctx, base);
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

__attribute__((alias("__imp__sub_82ED5740"))) PPC_WEAK_FUNC(sub_82ED5740);
PPC_FUNC_IMPL(__imp__sub_82ED5740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r10,2208(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2208);
	// rlwinm. r10,r10,0,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ed587c
	if (!cr0.eq) goto loc_82ED587C;
	// lbz r9,556(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r9,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// lwz r10,-14544(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -14544);
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r6,r8,1
	ctx.r6.u64 = ctx.r8.u64 ^ 1;
	// mulli r8,r7,828
	ctx.r8.s64 = ctx.r7.s64 * 828;
	// mulli r7,r6,828
	ctx.r7.s64 = ctx.r6.s64 * 828;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// lha r7,40(r7)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r7.u32 + 40));
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82ed57f0
	if (!cr0.eq) goto loc_82ED57F0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
loc_82ED57DC:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ed598c
	if (cr6.lt) goto loc_82ED598C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// b 0x82ed5874
	goto loc_82ED5874;
loc_82ED57F0:
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r6,r8,1
	ctx.r6.u64 = ctx.r8.u64 ^ 1;
	// mulli r8,r7,828
	ctx.r8.s64 = ctx.r7.s64 * 828;
	// mulli r7,r6,828
	ctx.r7.s64 = ctx.r6.s64 * 828;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// lha r10,40(r10)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 40));
	// subf. r10,r10,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x82ed5874
	if (cr0.gt) goto loc_82ED5874;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ed5994
	if (cr6.lt) goto loc_82ED5994;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ed598c
	if (cr6.lt) goto loc_82ED598C;
	// bnelr cr6
	if (!cr6.eq) return;
loc_82ED5874:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82ED587C:
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// rlwinm r11,r10,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// lwz r9,-14544(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -14544);
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r6,r8,1
	ctx.r6.u64 = ctx.r8.u64 ^ 1;
	// mulli r8,r7,828
	ctx.r8.s64 = ctx.r7.s64 * 828;
	// mulli r7,r6,828
	ctx.r7.s64 = ctx.r6.s64 * 828;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 + ctx.r9.u64;
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// lha r7,40(r7)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r7.u32 + 40));
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82ed5910
	if (!cr0.eq) goto loc_82ED5910;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r9,r10,27
	ctx.r9.u64 = ctx.r10.u32 & 0x1F;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82ed5994
	if (cr6.lt) goto loc_82ED5994;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// b 0x82ed598c
	goto loc_82ED598C;
loc_82ED5910:
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r6,r8,1
	ctx.r6.u64 = ctx.r8.u64 ^ 1;
	// mulli r8,r7,828
	ctx.r8.s64 = ctx.r7.s64 * 828;
	// mulli r7,r6,828
	ctx.r7.s64 = ctx.r6.s64 * 828;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 + ctx.r9.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// lha r9,40(r9)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + 40));
	// subf. r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// clrlwi r9,r10,27
	ctx.r9.u64 = ctx.r10.u32 & 0x1F;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// bgt 0x82ed57dc
	if (cr0.gt) goto loc_82ED57DC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ed5994
	if (cr6.lt) goto loc_82ED5994;
	// bnelr cr6
	if (!cr6.eq) return;
loc_82ED598C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82ED5994:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED599C"))) PPC_WEAK_FUNC(sub_82ED599C);
PPC_FUNC_IMPL(__imp__sub_82ED599C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED59A0"))) PPC_WEAK_FUNC(sub_82ED59A0);
PPC_FUNC_IMPL(__imp__sub_82ED59A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r10,2208(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2208);
	// rlwinm. r10,r10,0,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ed5adc
	if (!cr0.eq) goto loc_82ED5ADC;
	// lbz r9,556(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r9,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// lwz r10,-14544(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -14544);
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r6,r8,1
	ctx.r6.u64 = ctx.r8.u64 ^ 1;
	// mulli r8,r7,828
	ctx.r8.s64 = ctx.r7.s64 * 828;
	// mulli r7,r6,828
	ctx.r7.s64 = ctx.r6.s64 * 828;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// lha r7,40(r7)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r7.u32 + 40));
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82ed5a50
	if (!cr0.eq) goto loc_82ED5A50;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
loc_82ED5A3C:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ed5be0
	if (cr6.lt) goto loc_82ED5BE0;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// b 0x82ed5a8c
	goto loc_82ED5A8C;
loc_82ED5A50:
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r6,r8,1
	ctx.r6.u64 = ctx.r8.u64 ^ 1;
	// mulli r8,r7,828
	ctx.r8.s64 = ctx.r7.s64 * 828;
	// mulli r7,r6,828
	ctx.r7.s64 = ctx.r6.s64 * 828;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// lha r10,40(r10)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 40));
	// subf. r10,r10,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82ed5a94
	if (!cr0.gt) goto loc_82ED5A94;
loc_82ED5A8C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82ED5A94:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
loc_82ED5ACC:
	// blt cr6,0x82ed5be8
	if (cr6.lt) goto loc_82ED5BE8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// b 0x82ed5be0
	goto loc_82ED5BE0;
loc_82ED5ADC:
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// rlwinm r11,r10,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// lwz r9,-14544(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -14544);
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r6,r8,1
	ctx.r6.u64 = ctx.r8.u64 ^ 1;
	// mulli r8,r7,828
	ctx.r8.s64 = ctx.r7.s64 * 828;
	// mulli r7,r6,828
	ctx.r7.s64 = ctx.r6.s64 * 828;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 + ctx.r9.u64;
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// lha r7,40(r7)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r7.u32 + 40));
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82ed5b64
	if (!cr0.eq) goto loc_82ED5B64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r9,r10,27
	ctx.r9.u64 = ctx.r10.u32 & 0x1F;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// b 0x82ed5acc
	goto loc_82ED5ACC;
loc_82ED5B64:
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r6,r8,1
	ctx.r6.u64 = ctx.r8.u64 ^ 1;
	// mulli r8,r7,828
	ctx.r8.s64 = ctx.r7.s64 * 828;
	// mulli r7,r6,828
	ctx.r7.s64 = ctx.r6.s64 * 828;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 + ctx.r9.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// lha r9,40(r9)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + 40));
	// subf. r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// clrlwi r9,r10,27
	ctx.r9.u64 = ctx.r10.u32 & 0x1F;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// bgt 0x82ed5a3c
	if (cr0.gt) goto loc_82ED5A3C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ed5be8
	if (cr6.lt) goto loc_82ED5BE8;
	// bnelr cr6
	if (!cr6.eq) return;
loc_82ED5BE0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82ED5BE8:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED5BF0"))) PPC_WEAK_FUNC(sub_82ED5BF0);
PPC_FUNC_IMPL(__imp__sub_82ED5BF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82ED5BF8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r27,r11,4648
	ctx.r27.s64 = ctx.r11.s64 + 4648;
	// li r25,1
	ctx.r25.s64 = 1;
	// li r24,255
	ctx.r24.s64 = 255;
	// lbz r10,40(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 40);
	// lbz r9,55(r27)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r27.u32 + 55);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x82ed5c44
	if (cr6.eq) goto loc_82ED5C44;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ed5c44
	if (cr6.eq) goto loc_82ED5C44;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ed5c3c
	if (cr6.eq) goto loc_82ED5C3C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed5c48
	if (!cr6.eq) goto loc_82ED5C48;
loc_82ED5C3C:
	// li r24,1
	ctx.r24.s64 = 1;
	// b 0x82ed5c48
	goto loc_82ED5C48;
loc_82ED5C44:
	// li r24,0
	ctx.r24.s64 = 0;
loc_82ED5C48:
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82ed5c64
	if (!cr6.eq) goto loc_82ED5C64;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// bne cr6,0x82ed5c64
	if (!cr6.eq) goto loc_82ED5C64;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED5C64:
	// lbz r10,556(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lis r31,-32240
	ctx.r31.s64 = -2112880640;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// rlwinm r10,r10,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// li r26,1
	ctx.r26.s64 = 1;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// lwz r11,-14544(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -14544);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// mulli r10,r10,828
	ctx.r10.s64 = ctx.r10.s64 * 828;
	// mulli r9,r9,828
	ctx.r9.s64 = ctx.r9.s64 * 828;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lha r28,44(r10)
	ctx.r28.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 44));
	// lha r29,44(r11)
	ctx.r29.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 44));
	// beq cr6,0x82ed5ce0
	if (cr6.eq) goto loc_82ED5CE0;
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(ctx.r24.s32, 0, xer);
	// bne cr6,0x82ed5ce0
	if (!cr6.eq) goto loc_82ED5CE0;
	// addi r3,r27,43
	ctx.r3.s64 = ctx.r27.s64 + 43;
	// bl 0x8273c350
	ctx.lr = 0x82ED5CC4;
	sub_8273C350(ctx, base);
	// lbz r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ed5cdc
	if (!cr6.eq) goto loc_82ED5CDC;
	// addi r28,r28,-1
	ctx.r28.s64 = ctx.r28.s64 + -1;
	// b 0x82ed5ce0
	goto loc_82ED5CE0;
loc_82ED5CDC:
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
loc_82ED5CE0:
	// cmpw cr6,r28,r29
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r29.s32, xer);
	// ble cr6,0x82ed5cf0
	if (!cr6.gt) goto loc_82ED5CF0;
	// li r26,0
	ctx.r26.s64 = 0;
	// b 0x82ed5cf8
	goto loc_82ED5CF8;
loc_82ED5CF0:
	// bge cr6,0x82ed5cf8
	if (!cr6.lt) goto loc_82ED5CF8;
	// li r26,2
	ctx.r26.s64 = 2;
loc_82ED5CF8:
	// addi r3,r27,43
	ctx.r3.s64 = ctx.r27.s64 + 43;
	// li r29,1
	ctx.r29.s64 = 1;
	// bl 0x8273c350
	ctx.lr = 0x82ED5D04;
	sub_8273C350(ctx, base);
	// lbz r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// lbz r10,556(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lwz r11,-14544(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -14544);
	// rlwinm r10,r10,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// bne cr6,0x82ed5dac
	if (!cr6.eq) goto loc_82ED5DAC;
	// xori r8,r9,1
	ctx.r8.u64 = ctx.r9.u64 ^ 1;
	// mulli r9,r10,828
	ctx.r9.s64 = ctx.r10.s64 * 828;
	// mulli r10,r8,828
	ctx.r10.s64 = ctx.r8.s64 * 828;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lhz r4,44(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 44);
	// lhz r3,44(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 44);
	// bl 0x824f83b8
	ctx.lr = 0x82ED5D58;
	sub_824F83B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed5e30
	if (!cr0.eq) goto loc_82ED5E30;
	// lbz r10,556(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lwz r11,-14544(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -14544);
	// rlwinm r10,r10,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// rlwinm r8,r10,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// mulli r10,r9,828
	ctx.r10.s64 = ctx.r9.s64 * 828;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// xori r10,r8,1
	ctx.r10.u64 = ctx.r8.u64 ^ 1;
	// mulli r10,r10,828
	ctx.r10.s64 = ctx.r10.s64 * 828;
	// lhz r9,44(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 44);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// extsh r3,r10
	ctx.r3.s64 = ctx.r10.s16;
	// lhz r4,44(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 44);
	// b 0x82ed5e20
	goto loc_82ED5E20;
loc_82ED5DAC:
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// mulli r10,r10,828
	ctx.r10.s64 = ctx.r10.s64 * 828;
	// mulli r9,r9,828
	ctx.r9.s64 = ctx.r9.s64 * 828;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lhz r4,44(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 44);
	// lhz r3,44(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 44);
	// bl 0x824f83b8
	ctx.lr = 0x82ED5DCC;
	sub_824F83B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed5e30
	if (!cr0.eq) goto loc_82ED5E30;
	// lbz r10,556(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lwz r11,-14544(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -14544);
	// rlwinm r10,r10,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r8,r9,1
	ctx.r8.u64 = ctx.r9.u64 ^ 1;
	// mulli r9,r10,828
	ctx.r9.s64 = ctx.r10.s64 * 828;
	// mulli r10,r8,828
	ctx.r10.s64 = ctx.r8.s64 * 828;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lhz r10,44(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 44);
	// lhz r4,44(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 44);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsh r3,r11
	ctx.r3.s64 = ctx.r11.s16;
loc_82ED5E20:
	// bl 0x824f83b8
	ctx.lr = 0x82ED5E24;
	sub_824F83B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82ed5e34
	if (cr0.eq) goto loc_82ED5E34;
loc_82ED5E30:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED5E34:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed5e48
	if (cr0.eq) goto loc_82ED5E48;
	// li r8,2
	ctx.r8.s64 = 2;
	// b 0x82ed5e58
	goto loc_82ED5E58;
loc_82ED5E48:
	// lbz r11,37(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 37);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r11,r29
	ctx.r8.u64 = ctx.r11.u64 & ctx.r29.u64;
loc_82ED5E58:
	// lbz r10,556(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// addi r7,r11,-32
	ctx.r7.s64 = ctx.r11.s64 + -32;
	// lwz r11,-20784(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20784);
	// mulli r9,r10,464
	ctx.r9.s64 = ctx.r10.s64 * 464;
	// cntlzw r10,r7
	ctx.r10.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// bne cr6,0x82ed5ebc
	if (!cr6.eq) goto loc_82ED5EBC;
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(ctx.r24.s32, 0, xer);
	// bne cr6,0x82ed5f30
	if (!cr6.eq) goto loc_82ED5F30;
loc_82ED5EA4:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82ed5f54
	if (cr6.lt) goto loc_82ED5F54;
loc_82ED5EAC:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bge cr6,0x82ed5f58
	if (!cr6.lt) goto loc_82ED5F58;
loc_82ED5EB4:
	// li r25,0
	ctx.r25.s64 = 0;
	// b 0x82ed5f58
	goto loc_82ED5F58;
loc_82ED5EBC:
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// bne cr6,0x82ed5f04
	if (!cr6.eq) goto loc_82ED5F04;
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(ctx.r24.s32, 0, xer);
	// bne cr6,0x82ed5f30
	if (!cr6.eq) goto loc_82ED5F30;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(ctx.r26.s32, 0, xer);
	// bne cr6,0x82ed5ee4
	if (!cr6.eq) goto loc_82ED5EE4;
loc_82ED5ED4:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82ed5f1c
	if (cr6.lt) goto loc_82ED5F1C;
	// beq cr6,0x82ed5f54
	if (cr6.eq) goto loc_82ED5F54;
	// b 0x82ed5eac
	goto loc_82ED5EAC;
loc_82ED5EE4:
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(ctx.r26.s32, 1, xer);
	// bne cr6,0x82ed5ea4
	if (!cr6.eq) goto loc_82ED5EA4;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ed5f1c
	if (cr6.lt) goto loc_82ED5F1C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ed5f54
	if (cr6.lt) goto loc_82ED5F54;
	// bne cr6,0x82ed5f58
	if (!cr6.eq) goto loc_82ED5F58;
	// b 0x82ed5eb4
	goto loc_82ED5EB4;
loc_82ED5F04:
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(ctx.r24.s32, 0, xer);
	// bne cr6,0x82ed5f30
	if (!cr6.eq) goto loc_82ED5F30;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(ctx.r26.s32, 0, xer);
	// bne cr6,0x82ed5f24
	if (!cr6.eq) goto loc_82ED5F24;
loc_82ED5F14:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82ed5f50
	if (!cr6.lt) goto loc_82ED5F50;
loc_82ED5F1C:
	// li r25,2
	ctx.r25.s64 = 2;
	// b 0x82ed5f58
	goto loc_82ED5F58;
loc_82ED5F24:
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(ctx.r26.s32, 1, xer);
	// bne cr6,0x82ed5ed4
	if (!cr6.eq) goto loc_82ED5ED4;
	// b 0x82ed5f14
	goto loc_82ED5F14;
loc_82ED5F30:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82ed5f48
	if (cr6.lt) goto loc_82ED5F48;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bge cr6,0x82ed5f4c
	if (!cr6.lt) goto loc_82ED5F4C;
	// li r25,0
	ctx.r25.s64 = 0;
	// b 0x82ed5f4c
	goto loc_82ED5F4C;
loc_82ED5F48:
	// li r25,1
	ctx.r25.s64 = 1;
loc_82ED5F4C:
	// cmpwi cr6,r24,255
	cr6.compare<int32_t>(ctx.r24.s32, 255, xer);
loc_82ED5F50:
	// bne cr6,0x82ed5f58
	if (!cr6.eq) goto loc_82ED5F58;
loc_82ED5F54:
	// li r25,1
	ctx.r25.s64 = 1;
loc_82ED5F58:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED5F64"))) PPC_WEAK_FUNC(sub_82ED5F64);
PPC_FUNC_IMPL(__imp__sub_82ED5F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED5F68"))) PPC_WEAK_FUNC(sub_82ED5F68);
PPC_FUNC_IMPL(__imp__sub_82ED5F68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82ED5F70;
	__savegprlr_29(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// beq cr6,0x82ed6014
	if (cr6.eq) goto loc_82ED6014;
	// extsw r11,r7
	ctx.r11.s64 = ctx.r7.s32;
	// lwz r10,944(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lhz r8,168(r4)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r4.u32 + 168);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,11680(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11680);
	ctx.f0.f64 = double(temp.f32);
	// lbz r11,24(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// subf. r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge 0x82ed5fe4
	if (!cr0.lt) goto loc_82ED5FE4;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// b 0x82ed6000
	goto loc_82ED6000;
loc_82ED5FE4:
	// lis r9,1
	ctx.r9.s64 = 65536;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// ble cr6,0x82ed6000
	if (!cr6.gt) goto loc_82ED6000;
	// srawi r8,r11,16
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFF) != 0);
	ctx.r8.s64 = ctx.r11.s32 >> 16;
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// mullw r9,r8,r9
	ctx.r9.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
loc_82ED6000:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r11,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r11.u16);
	// sth r11,170(r31)
	PPC_STORE_U16(ctx.r31.u32 + 170, ctx.r11.u16);
	// lbz r11,24(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24);
	// b 0x82ed6018
	goto loc_82ED6018;
loc_82ED6014:
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
loc_82ED6018:
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// lis r8,-31952
	ctx.r8.s64 = -2094006272;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lfs f0,26464(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26464);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f12,f2,f0
	ctx.f12.f64 = double(float(ctx.f2.f64 * ctx.f0.f64));
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r4,1212(r8)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1212);
	// lfs f13,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// lfs f13,19276(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 19276);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,124(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f13,f13,f1
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f1.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// bl 0x822c1ce0
	ctx.lr = 0x82ED6080;
	sub_822C1CE0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lfs f0,9000(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9000);
	ctx.f0.f64 = double(temp.f32);
	// lhz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// addi r11,r11,16384
	ctx.r11.s64 = ctx.r11.s64 + 16384;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x822c1a18
	ctx.lr = 0x82ED60B0;
	sub_822C1A18(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a43b90
	ctx.lr = 0x82ED60C0;
	sub_82A43B90(ctx, base);
	// lfs f13,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// beq cr6,0x82ed6108
	if (cr6.eq) goto loc_82ED6108;
	// lfs f0,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// beq cr6,0x82ed60f0
	if (cr6.eq) goto loc_82ED60F0;
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f13,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,152(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// b 0x82ed6120
	goto loc_82ED6120;
loc_82ED60F0:
	// stfs f0,132(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lfs f0,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,152(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// b 0x82ed6124
	goto loc_82ED6124;
loc_82ED6108:
	// lfs f0,132(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,136(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
loc_82ED6120:
	// stfs f0,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
loc_82ED6124:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED612C"))) PPC_WEAK_FUNC(sub_82ED612C);
PPC_FUNC_IMPL(__imp__sub_82ED612C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED6130"))) PPC_WEAK_FUNC(sub_82ED6130);
PPC_FUNC_IMPL(__imp__sub_82ED6130) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82ED6138;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mulli r11,r4,11
	ctx.r11.s64 = ctx.r4.s64 * 11;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// li r30,255
	ctx.r30.s64 = 255;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r26,r11,368
	ctx.r26.s64 = ctx.r11.s64 + 368;
	// lis r29,-31944
	ctx.r29.s64 = -2093481984;
loc_82ED6158:
	// lbzx r11,r26,r28
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + ctx.r28.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82ed6284
	if (cr6.eq) goto loc_82ED6284;
	// cmpwi cr6,r30,255
	cr6.compare<int32_t>(ctx.r30.s32, 255, xer);
	// bne cr6,0x82ed6284
	if (!cr6.eq) goto loc_82ED6284;
	// lwz r10,-24568(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// lbz r10,2624(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2624);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82ed6204
	if (cr6.eq) goto loc_82ED6204;
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, xer);
	// beq cr6,0x82ed618c
	if (cr6.eq) goto loc_82ED618C;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// b 0x82ed6284
	goto loc_82ED6284;
loc_82ED618C:
	// lwz r10,-24568(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82ed61a0
	if (cr6.lt) goto loc_82ED61A0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED61A0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r11,1848(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1848);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82ed61d8
	if (cr6.eq) goto loc_82ED61D8;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ed61d8
	if (cr0.eq) goto loc_82ED61D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82545760
	ctx.lr = 0x82ED61CC;
	sub_82545760(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed61d8
	if (cr0.eq) goto loc_82ED61D8;
	// lbz r30,128(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
loc_82ED61D8:
	// lwz r11,1848(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1848);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x82ed6284
	if (!cr6.eq) goto loc_82ED6284;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ed6284
	if (cr0.eq) goto loc_82ED6284;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82545760
	ctx.lr = 0x82ED61F8;
	sub_82545760(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed6284
	if (cr0.eq) goto loc_82ED6284;
	// b 0x82ed6280
	goto loc_82ED6280;
loc_82ED6204:
	// lwz r10,-24568(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82ed6218
	if (cr6.lt) goto loc_82ED6218;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED6218:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ed6284
	if (cr0.eq) goto loc_82ED6284;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82545760
	ctx.lr = 0x82ED6238;
	sub_82545760(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed6284
	if (cr0.eq) goto loc_82ED6284;
	// lwz r11,1848(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1848);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82ed6284
	if (cr6.eq) goto loc_82ED6284;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ed6264
	if (cr6.eq) goto loc_82ED6264;
	// ble cr6,0x82ed6280
	if (!cr6.gt) goto loc_82ED6280;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// ble cr6,0x82ed6284
	if (!cr6.gt) goto loc_82ED6284;
	// b 0x82ed6280
	goto loc_82ED6280;
loc_82ED6264:
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ed6280
	if (cr6.eq) goto loc_82ED6280;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// ble cr6,0x82ed6284
	if (!cr6.gt) goto loc_82ED6284;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bgt cr6,0x82ed6284
	if (cr6.gt) goto loc_82ED6284;
loc_82ED6280:
	// lbz r30,128(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
loc_82ED6284:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,11
	cr6.compare<int32_t>(ctx.r28.s32, 11, xer);
	// blt cr6,0x82ed6158
	if (cr6.lt) goto loc_82ED6158;
	// cmpwi cr6,r30,255
	cr6.compare<int32_t>(ctx.r30.s32, 255, xer);
	// bne cr6,0x82ed62a8
	if (!cr6.eq) goto loc_82ED62A8;
	// subfic r11,r27,0
	xer.ca = ctx.r27.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r27.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r11,r11,11
	ctx.r11.u64 = ctx.r11.u64 & 11;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
loc_82ED62A8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED62B4"))) PPC_WEAK_FUNC(sub_82ED62B4);
PPC_FUNC_IMPL(__imp__sub_82ED62B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED62B8"))) PPC_WEAK_FUNC(sub_82ED62B8);
PPC_FUNC_IMPL(__imp__sub_82ED62B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// li r11,21
	ctx.r11.s64 = 21;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
loc_82ED62D4:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,23
	cr6.compare<uint32_t>(ctx.r9.u32, 23, xer);
	// blt cr6,0x82ed62e4
	if (cr6.lt) goto loc_82ED62E4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED62E4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r8,129(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 129);
	// cmpw cr6,r8,r4
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r4.s32, xer);
	// bne cr6,0x82ed630c
	if (!cr6.eq) goto loc_82ED630C;
	// lbz r11,130(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 130);
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r5.s32, xer);
	// bne cr6,0x82ed630c
	if (!cr6.eq) goto loc_82ED630C;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
loc_82ED630C:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x82ed62d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82ED62D4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED6318"))) PPC_WEAK_FUNC(sub_82ED6318);
PPC_FUNC_IMPL(__imp__sub_82ED6318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82ED6320;
	__savegprlr_29(ctx, base);
	// stfd f29,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f29.u64);
	// stfd f30,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r3,168(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 168);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lfs f31,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f30.f64 = double(temp.f32);
	// bl 0x82881090
	ctx.lr = 0x82ED6350;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lhz r3,168(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// li r4,16
	ctx.r4.s64 = 16;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f29,f0
	ctx.f29.f64 = double(float(ctx.f0.f64));
	// bl 0x82880f40
	ctx.lr = 0x82ED6370;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r11,r11,17968
	ctx.r11.s64 = ctx.r11.s64 + 17968;
	// frsp f9,f0
	ctx.f9.f64 = double(float(ctx.f0.f64));
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// beq cr6,0x82ed64d8
	if (cr6.eq) goto loc_82ED64D8;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// beq cr6,0x82ed6440
	if (cr6.eq) goto loc_82ED6440;
	// lfs f12,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// blt cr6,0x82ed63b4
	if (cr6.lt) goto loc_82ED63B4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED63B4:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lfs f13,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// lfs f13,11216(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11216);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f10,f11,f13
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// blt cr6,0x82ed63e8
	if (cr6.lt) goto loc_82ED63E8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED63E8:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// fcmpu cr6,f12,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// lfs f12,9896(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9896);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,-10340(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -10340);
	ctx.f13.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fmuls f11,f13,f11
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// blt cr6,0x82ed6424
	if (cr6.lt) goto loc_82ED6424;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED6424:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// fmr f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f0.f64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// b 0x82ed6570
	goto loc_82ED6570;
loc_82ED6440:
	// lfs f13,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82ed6450
	if (cr6.lt) goto loc_82ED6450;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED6450:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lfs f12,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// lfs f13,11216(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11216);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f10,f11,f13
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// blt cr6,0x82ed6484
	if (cr6.lt) goto loc_82ED6484;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED6484:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// fcmpu cr6,f12,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// fmr f13,f0
	ctx.f13.f64 = ctx.f0.f64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f11,9896(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9896);
	ctx.f11.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f8,f12
	ctx.f8.f64 = double(float(ctx.f12.f64));
	// lfs f12,-10340(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -10340);
	ctx.f12.f64 = double(temp.f32);
	// fadds f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// fmuls f11,f12,f8
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// blt cr6,0x82ed64c4
	if (cr6.lt) goto loc_82ED64C4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED64C4:
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82ed6568
	goto loc_82ED6568;
loc_82ED64D8:
	// lfs f13,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82ed64e8
	if (cr6.lt) goto loc_82ED64E8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED64E8:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lfs f12,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// lfs f13,11216(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11216);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f10,f11,f13
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// blt cr6,0x82ed651c
	if (cr6.lt) goto loc_82ED651C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED651C:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// fcmpu cr6,f12,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// fmr f13,f0
	ctx.f13.f64 = ctx.f0.f64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f12,-10340(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -10340);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,9896(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9896);
	ctx.f11.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// fadds f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmuls f11,f12,f11
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// blt cr6,0x82ed655c
	if (cr6.lt) goto loc_82ED655C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED655C:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82ED6568:
	// fcfid f12,f12
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
loc_82ED6570:
	// fsubs f10,f10,f31
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f10.f64 - ctx.f31.f64));
	// fmuls f8,f13,f29
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f29.f64));
	// fsubs f11,f11,f30
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f30.f64));
	// fmuls f13,f10,f13
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmadds f10,f12,f9,f8
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f9.f64 + ctx.f8.f64));
	// fmadds f13,f11,f12,f13
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f12.f64 + ctx.f13.f64));
	// fdivs f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 / ctx.f10.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f0,4(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4, temp.u32);
	// fmadds f12,f13,f29,f31
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f29.f64 + ctx.f31.f64));
	// stfs f12,0(r29)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// fmadds f0,f13,f9,f30
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f9.f64 + ctx.f30.f64));
	// stfs f0,8(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 8, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f29,-56(r1)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f30,-48(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED65B8"))) PPC_WEAK_FUNC(sub_82ED65B8);
PPC_FUNC_IMPL(__imp__sub_82ED65B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// li r4,208
	ctx.r4.s64 = 208;
	// lbz r11,1833(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1833);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ed65dc
	if (!cr6.eq) goto loc_82ED65DC;
	// li r6,14
	ctx.r6.s64 = 14;
	// b 0x82ed47f0
	sub_82ED47F0(ctx, base);
	return;
loc_82ED65DC:
	// li r6,13
	ctx.r6.s64 = 13;
	// b 0x82ed47f0
	sub_82ED47F0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED65E4"))) PPC_WEAK_FUNC(sub_82ED65E4);
PPC_FUNC_IMPL(__imp__sub_82ED65E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED65E8"))) PPC_WEAK_FUNC(sub_82ED65E8);
PPC_FUNC_IMPL(__imp__sub_82ED65E8) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r10,1833(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1833);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// beq cr6,0x82ed66b8
	if (cr6.eq) goto loc_82ED66B8;
	// lbz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82ed6674
	if (cr6.lt) goto loc_82ED6674;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x82ed6638
	if (!cr6.gt) goto loc_82ED6638;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82ed67a8
	if (cr6.eq) goto loc_82ED67A8;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82ed6674
	if (!cr6.eq) goto loc_82ED6674;
loc_82ED6638:
	// lbz r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ed664c
	if (cr6.eq) goto loc_82ED664C;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bne cr6,0x82ed67a8
	if (!cr6.eq) goto loc_82ED67A8;
loc_82ED664C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED6660;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsb r11,r3
	ctx.r11.s64 = ctx.r3.s8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82ed67a8
	if (!cr6.eq) goto loc_82ED67A8;
loc_82ED666C:
	// li r6,1
	ctx.r6.s64 = 1;
	// b 0x82ed6798
	goto loc_82ED6798;
loc_82ED6674:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED6688;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsb r11,r3
	ctx.r11.s64 = ctx.r3.s8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82ed67a8
	if (!cr6.eq) goto loc_82ED67A8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED66AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed67a8
	if (cr0.eq) goto loc_82ED67A8;
	// b 0x82ed666c
	goto loc_82ED666C;
loc_82ED66B8:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED66D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed6710
	if (cr0.eq) goto loc_82ED6710;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED66EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// beq cr6,0x82ed6710
	if (cr6.eq) goto loc_82ED6710;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED6708;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// bne cr6,0x82ed67a8
	if (!cr6.eq) goto loc_82ED67A8;
loc_82ED6710:
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// rlwinm r8,r9,27,5,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r10,650(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 650);
	// rlwinm r7,r10,27,5,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// bne cr6,0x82ed6740
	if (!cr6.eq) goto loc_82ED6740;
	// xor r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// clrlwi. r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq 0x82ed6744
	if (cr0.eq) goto loc_82ED6744;
loc_82ED6740:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82ED6744:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ed6754
	if (cr0.eq) goto loc_82ED6754;
	// li r6,3
	ctx.r6.s64 = 3;
	// b 0x82ed6798
	goto loc_82ED6798;
loc_82ED6754:
	// lbz r11,651(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 651);
	// rlwinm r10,r11,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ed6774
	if (!cr6.eq) goto loc_82ED6774;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ed6778
	if (cr0.eq) goto loc_82ED6778;
loc_82ED6774:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82ED6778:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed6794
	if (cr0.eq) goto loc_82ED6794;
	// lwz r11,1848(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1848);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x82ed6794
	if (cr6.lt) goto loc_82ED6794;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// ble cr6,0x82ed67a8
	if (!cr6.gt) goto loc_82ED67A8;
loc_82ED6794:
	// li r6,4
	ctx.r6.s64 = 4;
loc_82ED6798:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82ED67A8;
	sub_82ED47F0(ctx, base);
loc_82ED67A8:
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

__attribute__((alias("__imp__sub_82ED67C0"))) PPC_WEAK_FUNC(sub_82ED67C0);
PPC_FUNC_IMPL(__imp__sub_82ED67C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,208
	ctx.r4.s64 = 208;
	// bne cr6,0x82ed67d8
	if (!cr6.eq) goto loc_82ED67D8;
	// li r6,6
	ctx.r6.s64 = 6;
	// b 0x82ed47f0
	sub_82ED47F0(ctx, base);
	return;
loc_82ED67D8:
	// li r6,5
	ctx.r6.s64 = 5;
	// b 0x82ed47f0
	sub_82ED47F0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED67E0"))) PPC_WEAK_FUNC(sub_82ED67E0);
PPC_FUNC_IMPL(__imp__sub_82ED67E0) {
	PPC_FUNC_PROLOGUE();
	// li r6,11
	ctx.r6.s64 = 11;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,208
	ctx.r4.s64 = 208;
	// b 0x82ed47f0
	sub_82ED47F0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED67F0"))) PPC_WEAK_FUNC(sub_82ED67F0);
PPC_FUNC_IMPL(__imp__sub_82ED67F0) {
	PPC_FUNC_PROLOGUE();
	// li r6,12
	ctx.r6.s64 = 12;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,208
	ctx.r4.s64 = 208;
	// b 0x82ed47f0
	sub_82ED47F0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED6800"))) PPC_WEAK_FUNC(sub_82ED6800);
PPC_FUNC_IMPL(__imp__sub_82ED6800) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,1848(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1848);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED6818"))) PPC_WEAK_FUNC(sub_82ED6818);
PPC_FUNC_IMPL(__imp__sub_82ED6818) {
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
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// bge cr6,0x82ed6944
	if (!cr6.lt) goto loc_82ED6944;
	// lwz r11,1848(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1848);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ed6944
	if (cr6.eq) goto loc_82ED6944;
	// bl 0x82ec0910
	ctx.lr = 0x82ED684C;
	sub_82EC0910(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ed6898
	if (!cr6.eq) goto loc_82ED6898;
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ed686c
	if (!cr6.lt) goto loc_82ED686C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed6870
	if (!cr6.eq) goto loc_82ED6870;
loc_82ED686C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED6870:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,145
	ctx.r11.s64 = ctx.r11.s64 + 145;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82ED6890;
	sub_827D1650(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x82ed6934
	goto loc_82ED6934;
loc_82ED6898:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82ed68a8
	if (!cr6.eq) goto loc_82ED68A8;
	// li r5,41
	ctx.r5.s64 = 41;
	// b 0x82ed6934
	goto loc_82ED6934;
loc_82ED68A8:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82ed68f0
	if (!cr6.eq) goto loc_82ED68F0;
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ed68c4
	if (!cr6.lt) goto loc_82ED68C4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed68c8
	if (!cr6.eq) goto loc_82ED68C8;
loc_82ED68C4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED68C8:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,145
	ctx.r11.s64 = ctx.r11.s64 + 145;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82ED68E8;
	sub_827D1650(ctx, base);
	// li r5,162
	ctx.r5.s64 = 162;
	// b 0x82ed6934
	goto loc_82ED6934;
loc_82ED68F0:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ed6944
	if (!cr6.eq) goto loc_82ED6944;
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ed690c
	if (!cr6.lt) goto loc_82ED690C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed6910
	if (!cr6.eq) goto loc_82ED6910;
loc_82ED690C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED6910:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,145
	ctx.r11.s64 = ctx.r11.s64 + 145;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82ED6930;
	sub_827D1650(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
loc_82ED6934:
	// li r6,2
	ctx.r6.s64 = 2;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82ED6944;
	sub_82ED47F0(ctx, base);
loc_82ED6944:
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

__attribute__((alias("__imp__sub_82ED6958"))) PPC_WEAK_FUNC(sub_82ED6958);
PPC_FUNC_IMPL(__imp__sub_82ED6958) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82ED6960;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,1968
	ctx.r3.s64 = 1968;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x821b0058
	ctx.lr = 0x82ED6978;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed6998
	if (cr0.eq) goto loc_82ED6998;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82ece5c0
	ctx.lr = 0x82ED6990;
	sub_82ECE5C0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ed699c
	goto loc_82ED699C;
loc_82ED6998:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ED699C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82ed69ac
	if (!cr6.eq) goto loc_82ED69AC;
loc_82ED69A4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ed69f0
	goto loc_82ED69F0;
loc_82ED69AC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,132(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 132);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED69C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed69ec
	if (!cr0.eq) goto loc_82ED69EC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED69E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82ed69a4
	goto loc_82ED69A4;
loc_82ED69EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82ED69F0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED69F8"))) PPC_WEAK_FUNC(sub_82ED69F8);
PPC_FUNC_IMPL(__imp__sub_82ED69F8) {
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
	// lbz r5,130(r3)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r3.u32 + 130);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r4,129(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 129);
	// lwz r6,1848(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1848);
	// bl 0x82ed47f0
	ctx.lr = 0x82ED6A20;
	sub_82ED47F0(ctx, base);
	// lbz r11,129(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 129);
	// cmplwi cr6,r11,208
	cr6.compare<uint32_t>(ctx.r11.u32, 208, xer);
	// bne cr6,0x82ed6a54
	if (!cr6.eq) goto loc_82ED6A54;
	// lwz r11,1848(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1848);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82ed6a54
	if (!cr6.eq) goto loc_82ED6A54;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED6A54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82ED6A54:
	// lwz r3,1916(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1916);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed6a94
	if (cr6.eq) goto loc_82ED6A94;
	// lwz r11,1844(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1844);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// beq cr6,0x82ed6a88
	if (cr6.eq) goto loc_82ED6A88;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED6A7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,1844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1844, ctx.r11.u32);
	// b 0x82ed6a94
	goto loc_82ED6A94;
loc_82ED6A88:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED6A94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82ED6A94:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec0478
	ctx.lr = 0x82ED6A9C;
	sub_82EC0478(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed6b0c
	if (cr0.eq) goto loc_82ED6B0C;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED6ABC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed6b0c
	if (!cr0.eq) goto loc_82ED6B0C;
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ed6ad8
	if (!cr6.lt) goto loc_82ED6AD8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ed6adc
	if (!cr6.eq) goto loc_82ED6ADC;
loc_82ED6AD8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED6ADC:
	// addi r10,r11,145
	ctx.r10.s64 = ctx.r11.s64 + 145;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82ED6AF8;
	sub_827D1650(ctx, base);
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,162
	ctx.r5.s64 = 162;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82ED6B0C;
	sub_82ED47F0(ctx, base);
loc_82ED6B0C:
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

__attribute__((alias("__imp__sub_82ED6B24"))) PPC_WEAK_FUNC(sub_82ED6B24);
PPC_FUNC_IMPL(__imp__sub_82ED6B24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED6B28"))) PPC_WEAK_FUNC(sub_82ED6B28);
PPC_FUNC_IMPL(__imp__sub_82ED6B28) {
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
	// lwz r3,1916(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1916);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed6b64
	if (cr6.eq) goto loc_82ED6B64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,4(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED6B64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82ED6B64:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-20
	xer.ca = ctx.r11.u32 > 19;
	ctx.r11.s64 = ctx.r11.s64 + -20;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed6be8
	if (cr0.eq) goto loc_82ED6BE8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82ed6bb4
	if (cr6.eq) goto loc_82ED6BB4;
	// addis r11,r11,-776
	ctx.r11.s64 = ctx.r11.s64 + -50855936;
	// addic. r11,r11,19
	xer.ca = ctx.r11.u32 > 4294967276;
	ctx.r11.s64 = ctx.r11.s64 + 19;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed6bac
	if (cr0.eq) goto loc_82ED6BAC;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ed6ba0
	if (cr6.eq) goto loc_82ED6BA0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x825474b0
	ctx.lr = 0x82ED6B9C;
	sub_825474B0(ctx, base);
	// b 0x82ed6c08
	goto loc_82ED6C08;
loc_82ED6BA0:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82ED6BA4:
	// bl 0x82ed6818
	ctx.lr = 0x82ED6BA8;
	sub_82ED6818(ctx, base);
	// b 0x82ed6c04
	goto loc_82ED6C04;
loc_82ED6BAC:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82ed6ba4
	goto loc_82ED6BA4;
loc_82ED6BB4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x825474b0
	ctx.lr = 0x82ED6BBC;
	sub_825474B0(ctx, base);
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ed6c04
	if (cr6.eq) goto loc_82ED6C04;
	// lhz r11,952(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 952);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r10,950(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 950);
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// lwz r6,1920(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1920);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// bl 0x82ed47f0
	ctx.lr = 0x82ED6BE4;
	sub_82ED47F0(ctx, base);
	// b 0x82ed6c04
	goto loc_82ED6C04;
loc_82ED6BE8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x825474b0
	ctx.lr = 0x82ED6BF0;
	sub_825474B0(ctx, base);
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ed6c04
	if (cr6.eq) goto loc_82ED6C04;
	// lwz r11,1848(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1848);
	// stw r11,1920(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1920, ctx.r11.u32);
loc_82ED6C04:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82ED6C08:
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

__attribute__((alias("__imp__sub_82ED6C20"))) PPC_WEAK_FUNC(sub_82ED6C20);
PPC_FUNC_IMPL(__imp__sub_82ED6C20) {
	PPC_FUNC_PROLOGUE();
	// li r6,0
	ctx.r6.s64 = 0;
	// b 0x82ed47f0
	sub_82ED47F0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED6C28"))) PPC_WEAK_FUNC(sub_82ED6C28);
PPC_FUNC_IMPL(__imp__sub_82ED6C28) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r5,r11,26320
	ctx.r5.s64 = ctx.r11.s64 + 26320;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,2208(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 2208);
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed6e00
	if (!cr0.eq) goto loc_82ED6E00;
	// lbz r9,556(r6)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r6.u32 + 556);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r9,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// lwz r10,-14544(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -14544);
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r4,r8,1
	ctx.r4.u64 = ctx.r8.u64 ^ 1;
	// mulli r8,r7,828
	ctx.r8.s64 = ctx.r7.s64 * 828;
	// mulli r7,r4,828
	ctx.r7.s64 = ctx.r4.s64 * 828;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// lha r7,40(r7)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r7.u32 + 40));
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82ed6cfc
	if (!cr0.eq) goto loc_82ED6CFC;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
loc_82ED6CD4:
	// blt cr6,0x82ed6ce4
	if (cr6.lt) goto loc_82ED6CE4;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bge cr6,0x82ed6fc8
	if (!cr6.lt) goto loc_82ED6FC8;
	// b 0x82ed6d80
	goto loc_82ED6D80;
loc_82ED6CE4:
	// lbz r11,112(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 112);
	// lbz r10,128(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ed6f58
	if (!cr6.eq) goto loc_82ED6F58;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ed6fc8
	goto loc_82ED6FC8;
loc_82ED6CFC:
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r4,r8,1
	ctx.r4.u64 = ctx.r8.u64 ^ 1;
	// mulli r8,r7,828
	ctx.r8.s64 = ctx.r7.s64 * 828;
	// mulli r7,r4,828
	ctx.r7.s64 = ctx.r4.s64 * 828;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// lha r10,40(r10)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 40));
	// subf. r10,r10,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x82ed6d80
	if (cr0.gt) goto loc_82ED6D80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ed6da0
	if (cr6.lt) goto loc_82ED6DA0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ed6ce4
	if (cr6.lt) goto loc_82ED6CE4;
	// bne cr6,0x82ed6fc8
	if (!cr6.eq) goto loc_82ED6FC8;
loc_82ED6D80:
	// lbz r11,112(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 112);
	// li r10,3
	ctx.r10.s64 = 3;
	// lbz r9,128(r6)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x82ed6fc8
	goto loc_82ED6FC8;
loc_82ED6DA0:
	// lbz r11,112(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 112);
	// lbz r10,128(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ed6f70
	if (cr6.eq) goto loc_82ED6F70;
loc_82ED6DB0:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,1,23,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// b 0x82ed6fc4
	goto loc_82ED6FC4;
loc_82ED6E00:
	// lbz r10,556(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 556);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// rlwinm r11,r10,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// lwz r9,-14544(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -14544);
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r4,r8,1
	ctx.r4.u64 = ctx.r8.u64 ^ 1;
	// mulli r8,r7,828
	ctx.r8.s64 = ctx.r7.s64 * 828;
	// mulli r7,r4,828
	ctx.r7.s64 = ctx.r4.s64 * 828;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 + ctx.r9.u64;
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// lha r7,40(r7)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r7.u32 + 40));
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82ed6ed0
	if (!cr0.eq) goto loc_82ED6ED0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r9,r10,27
	ctx.r9.u64 = ctx.r10.u32 & 0x1F;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ed6f60
	if (cr6.lt) goto loc_82ED6F60;
	// beq cr6,0x82ed6e98
	if (cr6.eq) goto loc_82ED6E98;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bge cr6,0x82ed6fc8
	if (!cr6.lt) goto loc_82ED6FC8;
	// b 0x82ed6ce4
	goto loc_82ED6CE4;
loc_82ED6E98:
	// lbz r11,112(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 112);
	// lbz r10,128(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ed6db0
	if (!cr6.eq) goto loc_82ED6DB0;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// addi r3,r11,2724
	ctx.r3.s64 = ctx.r11.s64 + 2724;
	// bl 0x82ed8880
	ctx.lr = 0x82ED6EB8;
	sub_82ED8880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x82ed6fc8
	goto loc_82ED6FC8;
loc_82ED6ED0:
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r4,r8,1
	ctx.r4.u64 = ctx.r8.u64 ^ 1;
	// mulli r8,r7,828
	ctx.r8.s64 = ctx.r7.s64 * 828;
	// mulli r7,r4,828
	ctx.r7.s64 = ctx.r4.s64 * 828;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 + ctx.r9.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// lha r9,40(r9)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + 40));
	// subf. r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// clrlwi r9,r10,27
	ctx.r9.u64 = ctx.r10.u32 & 0x1F;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// ble 0x82ed6f48
	if (!cr0.gt) goto loc_82ED6F48;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// b 0x82ed6cd4
	goto loc_82ED6CD4;
loc_82ED6F48:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ed6f60
	if (cr6.lt) goto loc_82ED6F60;
	// bne cr6,0x82ed6fc8
	if (!cr6.eq) goto loc_82ED6FC8;
	// b 0x82ed6ce4
	goto loc_82ED6CE4;
loc_82ED6F58:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82ed6fc8
	goto loc_82ED6FC8;
loc_82ED6F60:
	// lbz r11,112(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 112);
	// lbz r10,128(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ed6f78
	if (!cr6.eq) goto loc_82ED6F78;
loc_82ED6F70:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82ed6fc8
	goto loc_82ED6FC8;
loc_82ED6F78:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,1,23,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
loc_82ED6FC4:
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
loc_82ED6FC8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED6FD8"))) PPC_WEAK_FUNC(sub_82ED6FD8);
PPC_FUNC_IMPL(__imp__sub_82ED6FD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r10,2208(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2208);
	// rlwinm. r10,r10,0,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ed71ac
	if (!cr0.eq) goto loc_82ED71AC;
	// lbz r9,556(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r9,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// lwz r10,-14544(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -14544);
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r6,r8,1
	ctx.r6.u64 = ctx.r8.u64 ^ 1;
	// mulli r8,r7,828
	ctx.r8.s64 = ctx.r7.s64 * 828;
	// mulli r7,r6,828
	ctx.r7.s64 = ctx.r6.s64 * 828;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// lha r7,40(r7)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r7.u32 + 40));
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82ed70cc
	if (!cr0.eq) goto loc_82ED70CC;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bge cr6,0x82ed7148
	if (!cr6.lt) goto loc_82ED7148;
loc_82ED707C:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,1,23,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// b 0x82ed7314
	goto loc_82ED7314;
loc_82ED70CC:
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r6,r8,1
	ctx.r6.u64 = ctx.r8.u64 ^ 1;
	// mulli r8,r7,828
	ctx.r8.s64 = ctx.r7.s64 * 828;
	// mulli r7,r6,828
	ctx.r7.s64 = ctx.r6.s64 * 828;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// lha r10,40(r10)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 40));
	// subf. r10,r10,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x82ed7240
	if (cr0.gt) goto loc_82ED7240;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ed72c8
	if (cr6.lt) goto loc_82ED72C8;
	// beq cr6,0x82ed707c
	if (cr6.eq) goto loc_82ED707C;
loc_82ED7148:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ed7158
	if (cr6.lt) goto loc_82ED7158;
	// bnelr cr6
	if (!cr6.eq) return;
	// b 0x82ed7240
	goto loc_82ED7240;
loc_82ED7158:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r9,5
	ctx.r9.s64 = 5;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,1,23,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r9
	ctx.r3.u64 = ctx.r11.u64 & ctx.r9.u64;
	// blr 
	return;
loc_82ED71AC:
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// rlwinm r11,r10,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// lwz r9,-14544(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -14544);
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r6,r8,1
	ctx.r6.u64 = ctx.r8.u64 ^ 1;
	// mulli r8,r7,828
	ctx.r8.s64 = ctx.r7.s64 * 828;
	// mulli r7,r6,828
	ctx.r7.s64 = ctx.r6.s64 * 828;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 + ctx.r9.u64;
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// lha r7,40(r7)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r7.u32 + 40));
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82ed7248
	if (!cr0.eq) goto loc_82ED7248;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r9,r10,27
	ctx.r9.u64 = ctx.r10.u32 & 0x1F;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
loc_82ED722C:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82ed72c8
	if (cr6.lt) goto loc_82ED72C8;
	// beq cr6,0x82ed707c
	if (cr6.eq) goto loc_82ED707C;
loc_82ED7238:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bgelr cr6
	if (!cr6.lt) return;
loc_82ED7240:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82ED7248:
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r6,r8,1
	ctx.r6.u64 = ctx.r8.u64 ^ 1;
	// mulli r8,r7,828
	ctx.r8.s64 = ctx.r7.s64 * 828;
	// mulli r7,r6,828
	ctx.r7.s64 = ctx.r6.s64 * 828;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 + ctx.r9.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// lha r9,40(r9)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + 40));
	// subf. r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// clrlwi r9,r10,27
	ctx.r9.u64 = ctx.r10.u32 & 0x1F;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// ble 0x82ed722c
	if (!cr0.gt) goto loc_82ED722C;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bge cr6,0x82ed7238
	if (!cr6.lt) goto loc_82ED7238;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82ED72C8:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,1,23,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r11,r11,5
	ctx.r11.u64 = ctx.r11.u64 & 5;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_82ED7314:
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED731C"))) PPC_WEAK_FUNC(sub_82ED731C);
PPC_FUNC_IMPL(__imp__sub_82ED731C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED7320"))) PPC_WEAK_FUNC(sub_82ED7320);
PPC_FUNC_IMPL(__imp__sub_82ED7320) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lwz r5,-24568(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lfs f13,11260(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11260);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,11184(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,2712(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 2712);
	// lbz r11,135(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 135);
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bne cr6,0x82ed7380
	if (!cr6.eq) goto loc_82ED7380;
	// lbz r11,2648(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 2648);
	// lbz r10,128(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ed7380
	if (!cr6.eq) goto loc_82ED7380;
	// lfs f12,144(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f11
	cr6.compare(ctx.f12.f64, ctx.f11.f64);
	// blt cr6,0x82ed751c
	if (cr6.lt) goto loc_82ED751C;
loc_82ED7380:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// addi r30,r11,26320
	ctx.r30.s64 = ctx.r11.s64 + 26320;
	// lbz r6,1224(r30)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1224);
	// cmplwi r6,0
	cr0.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq 0x82ed73f8
	if (cr0.eq) goto loc_82ED73F8;
	// lbz r11,-30610(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r10,r11,10
	ctx.r10.s64 = ctx.r11.s64 * 10;
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// addze r11,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r11.s64 = temp.s64;
	// stb r7,-30610(r31)
	PPC_STORE_U8(ctx.r31.u32 + -30610, ctx.r7.u8);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x82ed73fc
	if (!cr6.gt) goto loc_82ED73FC;
	// lfs f12,144(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fabs f13,f12
	ctx.f13.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82ed73fc
	if (!cr6.lt) goto loc_82ED73FC;
	// b 0x82ed751c
	goto loc_82ED751C;
loc_82ED73F8:
	// lbz r7,-30610(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + -30610);
loc_82ED73FC:
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// lwz r10,-14544(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -14544);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// mulli r8,r8,828
	ctx.r8.s64 = ctx.r8.s64 * 828;
	// mulli r9,r9,828
	ctx.r9.s64 = ctx.r9.s64 * 828;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lha r9,40(r9)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + 40));
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// ble cr6,0x82ed748c
	if (!cr6.gt) goto loc_82ED748C;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// mulli r8,r8,828
	ctx.r8.s64 = ctx.r8.s64 * 828;
	// mulli r9,r9,828
	ctx.r9.s64 = ctx.r9.s64 * 828;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lha r9,40(r9)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + 40));
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// cmpwi cr6,r9,6
	cr6.compare<int32_t>(ctx.r9.s32, 6, xer);
	// blt cr6,0x82ed751c
	if (cr6.lt) goto loc_82ED751C;
loc_82ED748C:
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// mulli r8,r8,828
	ctx.r8.s64 = ctx.r8.s64 * 828;
	// mulli r9,r9,828
	ctx.r9.s64 = ctx.r9.s64 * 828;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lha r9,40(r9)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + 40));
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// bge cr6,0x82ed752c
	if (!cr6.lt) goto loc_82ED752C;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r8,r9,1
	ctx.r8.u64 = ctx.r9.u64 ^ 1;
	// mulli r9,r11,828
	ctx.r9.s64 = ctx.r11.s64 * 828;
	// mulli r11,r8,828
	ctx.r11.s64 = ctx.r8.s64 * 828;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lha r11,40(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 40));
	// lha r10,40(r10)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 40));
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// ble cr6,0x82ed752c
	if (!cr6.gt) goto loc_82ED752C;
	// addi r3,r5,2724
	ctx.r3.s64 = ctx.r5.s64 + 2724;
	// bl 0x82ed8880
	ctx.lr = 0x82ED7514;
	sub_82ED8880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed7524
	if (cr0.eq) goto loc_82ED7524;
loc_82ED751C:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82ed7578
	goto loc_82ED7578;
loc_82ED7524:
	// lbz r6,1224(r30)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1224);
	// lbz r7,-30610(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + -30610);
loc_82ED752C:
	// clrlwi. r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed7574
	if (cr0.eq) goto loc_82ED7574;
	// rlwinm r10,r7,5,19,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 5) & 0x1FE0;
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// li r3,2
	ctx.r3.s64 = 2;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,1,23,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r31)
	PPC_STORE_U8(ctx.r31.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed7578
	if (cr0.eq) goto loc_82ED7578;
loc_82ED7574:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82ED7578:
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

__attribute__((alias("__imp__sub_82ED7590"))) PPC_WEAK_FUNC(sub_82ED7590);
PPC_FUNC_IMPL(__imp__sub_82ED7590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82ED7598;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// li r31,1
	ctx.r31.s64 = 1;
	// lbz r10,1833(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1833);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// bne cr6,0x82ed75c4
	if (!cr6.eq) goto loc_82ED75C4;
	// bl 0x82ed5740
	ctx.lr = 0x82ED75C0;
	sub_82ED5740(ctx, base);
	// b 0x82ed7648
	goto loc_82ED7648;
loc_82ED75C4:
	// lwz r11,1836(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1836);
	// lis r9,512
	ctx.r9.s64 = 33554432;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82ed7610
	if (!cr6.eq) goto loc_82ED7610;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82ed7604
	if (cr6.eq) goto loc_82ED7604;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ed7604
	if (cr6.eq) goto loc_82ED7604;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// beq cr6,0x82ed7604
	if (cr6.eq) goto loc_82ED7604;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82ed7610
	if (!cr6.eq) goto loc_82ED7610;
loc_82ED7604:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed6c28
	ctx.lr = 0x82ED760C;
	sub_82ED6C28(ctx, base);
	// b 0x82ed7648
	goto loc_82ED7648;
loc_82ED7610:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x82ed7624
	if (!cr6.eq) goto loc_82ED7624;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed6fd8
	ctx.lr = 0x82ED7620;
	sub_82ED6FD8(ctx, base);
	// b 0x82ed7648
	goto loc_82ED7648;
loc_82ED7624:
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bne cr6,0x82ed7638
	if (!cr6.eq) goto loc_82ED7638;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed59a0
	ctx.lr = 0x82ED7634;
	sub_82ED59A0(ctx, base);
	// b 0x82ed7648
	goto loc_82ED7648;
loc_82ED7638:
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x82ed764c
	if (!cr6.eq) goto loc_82ED764C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7320
	ctx.lr = 0x82ED7648;
	sub_82ED7320(ctx, base);
loc_82ED7648:
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82ED764C:
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ed7668
	if (!cr6.eq) goto loc_82ED7668;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed5bf0
	ctx.lr = 0x82ED7664;
	sub_82ED5BF0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82ED7668:
	// bl 0x8227a2d0
	ctx.lr = 0x82ED766C;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ed7688
	if (cr6.eq) goto loc_82ED7688;
	// bl 0x8227a2d0
	ctx.lr = 0x82ED767C;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// bne cr6,0x82ed768c
	if (!cr6.eq) goto loc_82ED768C;
loc_82ED7688:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82ED768C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED7698"))) PPC_WEAK_FUNC(sub_82ED7698);
PPC_FUNC_IMPL(__imp__sub_82ED7698) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x82ED76A0;
	__savegprlr_20(ctx, base);
	// stfd f29,-128(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -128, ctx.f29.u64);
	// stfd f30,-120(r1)
	PPC_STORE_U64(ctx.r1.u32 + -120, ctx.f30.u64);
	// stfd f31,-112(r1)
	PPC_STORE_U64(ctx.r1.u32 + -112, ctx.f31.u64);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r31,r3,116
	ctx.r31.s64 = ctx.r3.s64 + 116;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED76CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed7ee4
	if (cr0.eq) goto loc_82ED7EE4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED76E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED76EC;
	sub_827B23B0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed7ee4
	if (cr0.eq) goto loc_82ED7EE4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7708;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ED770C;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2206
	cr6.compare<uint32_t>(ctx.r3.u32, 2206, xer);
	// blt cr6,0x82ed7ee4
	if (cr6.lt) goto loc_82ED7EE4;
	// cmplwi cr6,r3,3206
	cr6.compare<uint32_t>(ctx.r3.u32, 3206, xer);
	// blt cr6,0x82ed7724
	if (cr6.lt) goto loc_82ED7724;
	// cmplwi cr6,r3,3502
	cr6.compare<uint32_t>(ctx.r3.u32, 3502, xer);
	// blt cr6,0x82ed7ee4
	if (cr6.lt) goto loc_82ED7EE4;
loc_82ED7724:
	// cmplwi cr6,r3,4691
	cr6.compare<uint32_t>(ctx.r3.u32, 4691, xer);
	// bge cr6,0x82ed7ee4
	if (!cr6.lt) goto loc_82ED7EE4;
	// cmplwi cr6,r3,3502
	cr6.compare<uint32_t>(ctx.r3.u32, 3502, xer);
	// blt cr6,0x82ed7768
	if (cr6.lt) goto loc_82ED7768;
	// lwz r11,1848(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1848);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x82ed7768
	if (!cr6.eq) goto loc_82ED7768;
	// bl 0x8224dff0
	ctx.lr = 0x82ED7744;
	sub_8224DFF0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,122
	ctx.r3.s64 = 122;
	// bl 0x827b7218
	ctx.lr = 0x82ED7750;
	sub_827B7218(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8224e790
	ctx.lr = 0x82ED7760;
	sub_8224E790(ctx, base);
	// cmpw cr6,r3,r29
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r29.s32, xer);
	// bne cr6,0x82ed7ee4
	if (!cr6.eq) goto loc_82ED7EE4;
loc_82ED7768:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7780;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED7784;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7794;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r20,-31919
	ctx.r20.s64 = -2091843584;
	// lis r21,-32239
	ctx.r21.s64 = -2112815104;
	// lfs f29,-27900(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -27900);
	ctx.f29.f64 = double(temp.f32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// lfs f30,19276(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19276);
	ctx.f30.f64 = double(temp.f32);
	// lfd f31,11688(r9)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r9.u32 + 11688);
	// ble 0x82ed7b44
	if (!cr0.gt) goto loc_82ED7B44;
loc_82ED77BC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED77D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED77D4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED77E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// li r23,396
	ctx.r23.s64 = 396;
loc_82ED77F0:
	// li r24,0
	ctx.r24.s64 = 0;
loc_82ED77F4:
	// lwz r11,-20784(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + -20784);
	// lwzx r3,r23,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ed7af8
	if (cr6.eq) goto loc_82ED7AF8;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x8287f470
	ctx.lr = 0x82ED780C;
	sub_8287F470(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed7af8
	if (cr0.eq) goto loc_82ED7AF8;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r30,r3,116
	ctx.r30.s64 = ctx.r3.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED782C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed7af8
	if (cr0.eq) goto loc_82ED7AF8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7848;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED784C;
	sub_827B23B0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed7af8
	if (cr0.eq) goto loc_82ED7AF8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7868;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED786C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED787C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r3,r22
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r22.s32, xer);
	// bne cr6,0x82ed7af8
	if (!cr6.eq) goto loc_82ED7AF8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7898;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED789C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r11,204(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 204);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED78B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq 0x82ed7920
	if (cr0.eq) goto loc_82ED7920;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82ed7908
	if (cr6.eq) goto loc_82ED7908;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82ed78ec
	if (cr6.eq) goto loc_82ED78EC;
	// bctrl 
	ctx.lr = 0x82ED78DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r25,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r25.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82ed7934
	goto loc_82ED7934;
loc_82ED78EC:
	// bctrl 
	ctx.lr = 0x82ED78F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
loc_82ED7900:
	// addi r25,r11,2
	ctx.r25.s64 = ctx.r11.s64 + 2;
	// b 0x82ed7934
	goto loc_82ED7934;
loc_82ED7908:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x82ED7910;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x82ed7900
	goto loc_82ED7900;
loc_82ED7920:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x82ED7928;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r25,r11,27,31,31
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82ED7934:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7948;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED794C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7960;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7978;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED797C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7990;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// fmul f0,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f1.f64 * ctx.f31.f64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED79B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED79B4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED79C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// fmul f0,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f1.f64 * ctx.f31.f64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED79E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED79EC;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r11,180(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7A00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// fmul f0,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f1.f64 * ctx.f31.f64;
	// stfs f30,92(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7A24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// bl 0x827b1a28
	ctx.lr = 0x82ED7A30;
	sub_827B1A28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed7a3c
	if (cr0.eq) goto loc_82ED7A3C;
	// lwz r28,1440(r29)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1440);
loc_82ED7A3C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7A50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x827b1a28
	ctx.lr = 0x82ED7A5C;
	sub_827B1A28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed7a68
	if (cr0.eq) goto loc_82ED7A68;
	// lwz r30,1440(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1440);
loc_82ED7A68:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82259b48
	ctx.lr = 0x82ED7A74;
	sub_82259B48(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82259b28
	ctx.lr = 0x82ED7A80;
	sub_82259B28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822c1780
	ctx.lr = 0x82ED7A90;
	sub_822C1780(ctx, base);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a43b90
	ctx.lr = 0x82ED7AA0;
	sub_82A43B90(ctx, base);
	// lfs f0,26800(r21)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f12,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f10,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f10.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f10,108(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// fneg f0,f13
	ctx.f0.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// stfs f0,100(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// bctrl 
	ctx.lr = 0x82ED7AE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x827b4750
	ctx.lr = 0x82ED7AF8;
	sub_827B4750(ctx, base);
loc_82ED7AF8:
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// cmpwi cr6,r24,23
	cr6.compare<int32_t>(ctx.r24.s32, 23, xer);
	// blt cr6,0x82ed77f4
	if (cr6.lt) goto loc_82ED77F4;
	// addi r23,r23,4
	ctx.r23.s64 = ctx.r23.s64 + 4;
	// cmpwi cr6,r23,404
	cr6.compare<int32_t>(ctx.r23.s32, 404, xer);
	// blt cr6,0x82ed77f0
	if (cr6.lt) goto loc_82ED77F0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7B28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED7B2C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7B3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r27,r3
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r3.s32, xer);
	// blt cr6,0x82ed77bc
	if (cr6.lt) goto loc_82ED77BC;
loc_82ED7B44:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7B5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED7B60;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7B70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82ed7ee4
	if (!cr0.gt) goto loc_82ED7EE4;
loc_82ED7B78:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7B8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED7B90;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7BA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// li r24,0
	ctx.r24.s64 = 0;
loc_82ED7BAC:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lwz r3,-20784(r20)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r20.u32 + -20784);
	// bl 0x828723a8
	ctx.lr = 0x82ED7BB8;
	sub_828723A8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed7ea4
	if (cr0.eq) goto loc_82ED7EA4;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r30,r3,116
	ctx.r30.s64 = ctx.r3.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7BD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed7ea4
	if (cr0.eq) goto loc_82ED7EA4;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7BF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED7BF8;
	sub_827B23B0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed7ea4
	if (cr0.eq) goto loc_82ED7EA4;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7C14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED7C18;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7C28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r3,r23
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r23.s32, xer);
	// bne cr6,0x82ed7ea4
	if (!cr6.eq) goto loc_82ED7EA4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7C44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED7C48;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,204(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 204);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7C5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq 0x82ed7ccc
	if (cr0.eq) goto loc_82ED7CCC;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82ed7cb4
	if (cr6.eq) goto loc_82ED7CB4;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82ed7c98
	if (cr6.eq) goto loc_82ED7C98;
	// bctrl 
	ctx.lr = 0x82ED7C88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r25,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r25.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82ed7ce0
	goto loc_82ED7CE0;
loc_82ED7C98:
	// bctrl 
	ctx.lr = 0x82ED7C9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
loc_82ED7CAC:
	// addi r25,r11,2
	ctx.r25.s64 = ctx.r11.s64 + 2;
	// b 0x82ed7ce0
	goto loc_82ED7CE0;
loc_82ED7CB4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x82ED7CBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x82ed7cac
	goto loc_82ED7CAC;
loc_82ED7CCC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x82ED7CD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r25,r11,27,31,31
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82ED7CE0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7CF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED7CF8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7D0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7D24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED7D28;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7D3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// fmul f0,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f1.f64 * ctx.f31.f64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7D5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED7D60;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7D74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// fmul f0,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f1.f64 * ctx.f31.f64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7D94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED7D98;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,180(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7DAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stfs f30,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fmul f0,f1,f31
	ctx.f0.f64 = ctx.f1.f64 * ctx.f31.f64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7DD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// bl 0x827b1a28
	ctx.lr = 0x82ED7DDC;
	sub_827B1A28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed7de8
	if (cr0.eq) goto loc_82ED7DE8;
	// lwz r27,1440(r29)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1440);
loc_82ED7DE8:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7DFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x827b1a28
	ctx.lr = 0x82ED7E08;
	sub_827B1A28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed7e14
	if (cr0.eq) goto loc_82ED7E14;
	// lwz r30,1440(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1440);
loc_82ED7E14:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82259b48
	ctx.lr = 0x82ED7E20;
	sub_82259B48(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82259b28
	ctx.lr = 0x82ED7E2C;
	sub_82259B28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x822c1780
	ctx.lr = 0x82ED7E3C;
	sub_822C1780(ctx, base);
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82a43b90
	ctx.lr = 0x82ED7E4C;
	sub_82A43B90(ctx, base);
	// lfs f0,26800(r21)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f12,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f10,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f10.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f10,108(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// fneg f0,f13
	ctx.f0.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// stfs f0,100(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// bctrl 
	ctx.lr = 0x82ED7E94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x827b4750
	ctx.lr = 0x82ED7EA4;
	sub_827B4750(ctx, base);
loc_82ED7EA4:
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// cmpwi cr6,r24,4
	cr6.compare<int32_t>(ctx.r24.s32, 4, xer);
	// blt cr6,0x82ed7bac
	if (cr6.lt) goto loc_82ED7BAC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7EC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED7ECC;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED7EDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r28,r3
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r3.s32, xer);
	// blt cr6,0x82ed7b78
	if (cr6.lt) goto loc_82ED7B78;
loc_82ED7EE4:
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// lfd f29,-128(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -128);
	// lfd f30,-120(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -120);
	// lfd f31,-112(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -112);
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED7EF8"))) PPC_WEAK_FUNC(sub_82ED7EF8);
PPC_FUNC_IMPL(__imp__sub_82ED7EF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82ED7F00;
	__savegprlr_24(ctx, base);
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a158b8
	ctx.lr = 0x82ED7F08;
	__savefpr_24(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f0,144(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r24,-32239
	ctx.r24.s64 = -2112815104;
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// lfs f0,11184(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// li r29,0
	ctx.r29.s64 = 0;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// lfs f13,9908(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// frsp f0,f12
	ctx.f0.f64 = double(float(ctx.f12.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82ed7f68
	if (!cr6.lt) goto loc_82ED7F68;
loc_82ED7F60:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ed8474
	goto loc_82ED8474;
loc_82ED7F68:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f13,11220(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11220);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-20000(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -20000);
	ctx.f12.f64 = double(temp.f32);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x82ed7f60
	if (cr6.gt) goto loc_82ED7F60;
	// lbz r11,129(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 129);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r25,1
	ctx.r25.s64 = 65536;
	// ori r27,r10,32768
	ctx.r27.u64 = ctx.r10.u64 | 32768;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82ed7fcc
	if (!cr6.eq) goto loc_82ED7FCC;
	// lhz r10,168(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// lhz r11,170(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 170);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r27.s32, xer);
	// ble cr6,0x82ed7fc0
	if (!cr6.gt) goto loc_82ED7FC0;
	// subf r11,r11,r25
	ctx.r11.s64 = ctx.r25.s64 - ctx.r11.s64;
loc_82ED7FC0:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,512
	cr6.compare<uint32_t>(ctx.r11.u32, 512, xer);
	// bgt cr6,0x82ed7f60
	if (cr6.gt) goto loc_82ED7F60;
loc_82ED7FCC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82ED7FD4;
	sub_82EECF30(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// blt cr6,0x82ed7fe4
	if (cr6.lt) goto loc_82ED7FE4;
	// li r31,644
	ctx.r31.s64 = 644;
	// b 0x82ed7ffc
	goto loc_82ED7FFC;
loc_82ED7FE4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82ED7FEC;
	sub_82EECF30(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// li r31,286
	ctx.r31.s64 = 286;
	// bge cr6,0x82ed7ffc
	if (!cr6.lt) goto loc_82ED7FFC;
	// li r31,160
	ctx.r31.s64 = 160;
loc_82ED7FFC:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lfs f31,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// fmr f30,f31
	ctx.f30.f64 = ctx.f31.f64;
	// fmr f29,f31
	ctx.f29.f64 = ctx.f31.f64;
	// beq cr6,0x82ed8054
	if (cr6.eq) goto loc_82ED8054;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lhz r3,168(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// bl 0x82881090
	ctx.lr = 0x82ED8020;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lhz r3,168(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f30,f0
	ctx.f30.f64 = double(float(ctx.f0.f64));
	// bl 0x82880f40
	ctx.lr = 0x82ED8040;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f29,f0
	ctx.f29.f64 = double(float(ctx.f0.f64));
loc_82ED8054:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82ED805C;
	sub_82EECF30(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// addi r26,r11,26320
	ctx.r26.s64 = ctx.r11.s64 + 26320;
	// blt cr6,0x82ed8084
	if (cr6.lt) goto loc_82ED8084;
	// lbz r11,280(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 280);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r11,r11,323
	ctx.r11.u64 = ctx.r11.u64 & 323;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r29,r11,463
	ctx.r29.s64 = ctx.r11.s64 + 463;
	// b 0x82ed80c0
	goto loc_82ED80C0;
loc_82ED8084:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82ED808C;
	sub_82EECF30(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// blt cr6,0x82ed80ac
	if (cr6.lt) goto loc_82ED80AC;
	// lbz r11,280(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 280);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r11,r11,130
	ctx.r11.u64 = ctx.r11.u64 & 130;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r29,r11,341
	ctx.r29.s64 = ctx.r11.s64 + 341;
	// b 0x82ed80c0
	goto loc_82ED80C0;
loc_82ED80AC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82ED80B4;
	sub_82EECF30(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// blt cr6,0x82ed80c0
	if (cr6.lt) goto loc_82ED80C0;
	// li r29,160
	ctx.r29.s64 = 160;
loc_82ED80C0:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq cr6,0x82ed80e0
	if (cr6.eq) goto loc_82ED80E0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lhz r3,168(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// bl 0x82881090
	ctx.lr = 0x82ED80D4;
	sub_82881090(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lhz r3,168(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// bl 0x82880f40
	ctx.lr = 0x82ED80E0;
	sub_82880F40(ctx, base);
loc_82ED80E0:
	// lfs f13,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// blt cr6,0x82ed80f4
	if (cr6.lt) goto loc_82ED80F4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED80F4:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lfs f12,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// fcmpu cr6,f12,f31
	cr6.compare(ctx.f12.f64, ctx.f31.f64);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// frsp f11,f0
	ctx.f11.f64 = double(float(ctx.f0.f64));
	// lfs f0,11216(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11216);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f24,f11,f0
	ctx.f24.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// blt cr6,0x82ed8128
	if (cr6.lt) goto loc_82ED8128;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED8128:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// fcmpu cr6,f13,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// lis r31,-32239
	ctx.r31.s64 = -2112815104;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f26,9896(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9896);
	ctx.f26.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// lfs f0,-10340(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// fadds f0,f0,f26
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f26.f64));
	// fmuls f25,f13,f0
	ctx.f25.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// blt cr6,0x82ed8164
	if (cr6.lt) goto loc_82ED8164;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED8164:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// fcmpu cr6,f12,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, ctx.f31.f64);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lfs f13,11184(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// lfs f12,-19064(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -19064);
	ctx.f12.f64 = double(temp.f32);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fmuls f27,f13,f11
	ctx.f27.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// blt cr6,0x82ed819c
	if (cr6.lt) goto loc_82ED819C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED819C:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lfs f13,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fadds f28,f13,f29
	ctx.f28.f64 = double(float(ctx.f13.f64 + ctx.f29.f64));
	// lfs f13,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// fadds f30,f13,f30
	ctx.f30.f64 = double(float(ctx.f13.f64 + ctx.f30.f64));
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// li r28,0
	ctx.r28.s64 = 0;
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f29,f13,f0
	ctx.f29.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// bl 0x82548210
	ctx.lr = 0x82ED81D8;
	sub_82548210(ctx, base);
	// mullw r11,r29,r29
	ctx.r11.s64 = int64_t(ctx.r29.s32) * int64_t(ctx.r29.s32);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82ed825c
	if (cr6.gt) goto loc_82ED825C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r29,168(r30)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// fmr f2,f29
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f29.f64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x825480f8
	ctx.lr = 0x82ED81F8;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r27.s32, xer);
	// ble cr6,0x82ed8218
	if (!cr6.gt) goto loc_82ED8218;
	// subf r11,r11,r25
	ctx.r11.s64 = ctx.r25.s64 - ctx.r11.s64;
loc_82ED8218:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,2048
	cr6.compare<uint32_t>(ctx.r11.u32, 2048, xer);
	// bge cr6,0x82ed825c
	if (!cr6.lt) goto loc_82ED825C;
	// lhz r10,168(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// lhz r11,170(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 170);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r27.s32, xer);
	// ble cr6,0x82ed8248
	if (!cr6.gt) goto loc_82ED8248;
	// subf r11,r11,r25
	ctx.r11.s64 = ctx.r25.s64 - ctx.r11.s64;
loc_82ED8248:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,768
	cr6.compare<uint32_t>(ctx.r11.u32, 768, xer);
	// bge cr6,0x82ed825c
	if (!cr6.lt) goto loc_82ED825C;
	// li r28,1
	ctx.r28.s64 = 1;
	// b 0x82ed83f4
	goto loc_82ED83F4;
loc_82ED825C:
	// lfs f0,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-10340(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -10340);
	ctx.f13.f64 = double(temp.f32);
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fadds f13,f13,f26
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f26.f64));
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// lfs f13,11184(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// fabs f12,f30
	ctx.f12.u64 = ctx.f30.u64 & ~0x8000000000000000;
	// blt cr6,0x82ed82e8
	if (cr6.lt) goto loc_82ED82E8;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// ble cr6,0x82ed8470
	if (!cr6.gt) goto loc_82ED8470;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lfs f12,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// fabs f11,f12
	ctx.f11.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// lfs f12,356(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// ble cr6,0x82ed8470
	if (!cr6.gt) goto loc_82ED8470;
	// fsubs f13,f30,f24
	ctx.f13.f64 = double(float(ctx.f30.f64 - ctx.f24.f64));
	// li r11,-1
	ctx.r11.s64 = -1;
	// fsubs f12,f28,f25
	ctx.f12.f64 = double(float(ctx.f28.f64 - ctx.f25.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82ed82b8
	if (cr6.lt) goto loc_82ED82B8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED82B8:
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
	// fmuls f0,f13,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmadds f0,f13,f12,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f12.f64 + ctx.f0.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// ble cr6,0x82ed8470
	if (!cr6.gt) goto loc_82ED8470;
	// li r28,3
	ctx.r28.s64 = 3;
	// b 0x82ed8470
	goto loc_82ED8470;
loc_82ED82E8:
	// fcmpu cr6,f12,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// ble cr6,0x82ed834c
	if (!cr6.gt) goto loc_82ED834C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lfs f12,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// fabs f11,f12
	ctx.f11.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// lfs f12,356(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// ble cr6,0x82ed834c
	if (!cr6.gt) goto loc_82ED834C;
	// fsubs f13,f30,f24
	ctx.f13.f64 = double(float(ctx.f30.f64 - ctx.f24.f64));
	// li r11,-1
	ctx.r11.s64 = -1;
	// fsubs f12,f28,f25
	ctx.f12.f64 = double(float(ctx.f28.f64 - ctx.f25.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82ed8324
	if (cr6.lt) goto loc_82ED8324;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED8324:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// fmuls f0,f13,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmadds f0,f13,f12,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f12.f64 + ctx.f0.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// ble cr6,0x82ed834c
	if (!cr6.gt) goto loc_82ED834C;
	// li r28,2
	ctx.r28.s64 = 2;
loc_82ED834C:
	// lfs f12,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f0,f30,f24
	ctx.f0.f64 = double(float(ctx.f30.f64 - ctx.f24.f64));
	// fsubs f13,f28,f25
	ctx.f13.f64 = double(float(ctx.f28.f64 - ctx.f25.f64));
	// li r11,-1
	ctx.r11.s64 = -1;
	// fcmpu cr6,f12,f31
	cr6.compare(ctx.f12.f64, ctx.f31.f64);
	// blt cr6,0x82ed8368
	if (cr6.lt) goto loc_82ED8368;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED8368:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// fmuls f13,f13,f31
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmadds f0,f12,f0,f13
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64 + ctx.f13.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// ble cr6,0x82ed83ec
	if (!cr6.gt) goto loc_82ED83EC;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne cr6,0x82ed839c
	if (!cr6.eq) goto loc_82ED839C;
	// li r28,4
	ctx.r28.s64 = 4;
	// b 0x82ed8470
	goto loc_82ED8470;
loc_82ED839C:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed6318
	ctx.lr = 0x82ED83AC;
	sub_82ED6318(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f2,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548350
	ctx.lr = 0x82ED83BC;
	sub_82548350(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed6318
	ctx.lr = 0x82ED83D0;
	sub_82ED6318(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f2,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548350
	ctx.lr = 0x82ED83E0;
	sub_82548350(ctx, base);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// ble cr6,0x82ed83ec
	if (!cr6.gt) goto loc_82ED83EC;
	// li r28,4
	ctx.r28.s64 = 4;
loc_82ED83EC:
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(ctx.r28.s32, 1, xer);
	// bne cr6,0x82ed8470
	if (!cr6.eq) goto loc_82ED8470;
loc_82ED83F4:
	// lbz r11,280(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ed8460
	if (!cr0.eq) goto loc_82ED8460;
	// lbz r11,1880(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 1880);
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// rlwinm r8,r11,27,5,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// rlwinm r10,r9,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bne cr6,0x82ed8428
	if (!cr6.eq) goto loc_82ED8428;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ed842c
	if (cr0.eq) goto loc_82ED842C;
loc_82ED8428:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82ED842C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed7f60
	if (!cr0.eq) goto loc_82ED7F60;
	// lbz r11,1881(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 1881);
	// rlwinm r8,r11,27,5,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bne cr6,0x82ed8454
	if (!cr6.eq) goto loc_82ED8454;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ed8458
	if (cr0.eq) goto loc_82ED8458;
loc_82ED8454:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82ED8458:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed7f60
	if (!cr0.eq) goto loc_82ED7F60;
loc_82ED8460:
	// lbz r11,129(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 129);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ed8474
	if (cr6.eq) goto loc_82ED8474;
loc_82ED8470:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82ED8474:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a15904
	ctx.lr = 0x82ED8480;
	__restfpr_24(ctx, base);
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED8484"))) PPC_WEAK_FUNC(sub_82ED8484);
PPC_FUNC_IMPL(__imp__sub_82ED8484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED8488"))) PPC_WEAK_FUNC(sub_82ED8488);
PPC_FUNC_IMPL(__imp__sub_82ED8488) {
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
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r31,r3,116
	ctx.r31.s64 = ctx.r3.s64 + 116;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED84BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ED84C0;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1615
	cr6.compare<uint32_t>(ctx.r3.u32, 1615, xer);
	// bne cr6,0x82ed8594
	if (!cr6.eq) goto loc_82ED8594;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED84DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b28f8
	ctx.lr = 0x82ED84E0;
	sub_827B28F8(ctx, base);
	// addi r3,r30,556
	ctx.r3.s64 = ctx.r30.s64 + 556;
	// bl 0x8273c498
	ctx.lr = 0x82ED84E8;
	sub_8273C498(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,1,23,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne 0x82ed8548
	if (!cr0.eq) goto loc_82ED8548;
	// bctrl 
	ctx.lr = 0x82ED8540;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2305
	ctx.r4.s64 = 2305;
	// b 0x82ed8550
	goto loc_82ED8550;
loc_82ED8548:
	// bctrl 
	ctx.lr = 0x82ED854C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2321
	ctx.r4.s64 = 2321;
loc_82ED8550:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r11,r11,-22776
	ctx.r11.s64 = ctx.r11.s64 + -22776;
	// lfs f31,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82ED8564;
	sub_827B2B08(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED8578;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x827b3220
	ctx.lr = 0x82ED8580;
	sub_827B3220(ctx, base);
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82ED8594;
	sub_82ED47F0(ctx, base);
loc_82ED8594:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED85B0"))) PPC_WEAK_FUNC(sub_82ED85B0);
PPC_FUNC_IMPL(__imp__sub_82ED85B0) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED85D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed85f8
	if (cr0.eq) goto loc_82ED85F8;
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ed85f8
	if (cr6.eq) goto loc_82ED85F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82545fe0
	ctx.lr = 0x82ED85F0;
	sub_82545FE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7698
	ctx.lr = 0x82ED85F8;
	sub_82ED7698(ctx, base);
loc_82ED85F8:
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

__attribute__((alias("__imp__sub_82ED860C"))) PPC_WEAK_FUNC(sub_82ED860C);
PPC_FUNC_IMPL(__imp__sub_82ED860C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED8610"))) PPC_WEAK_FUNC(sub_82ED8610);
PPC_FUNC_IMPL(__imp__sub_82ED8610) {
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
	// bl 0x8296f158
	ctx.lr = 0x82ED8628;
	sub_8296F158(ctx, base);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r9,11696
	ctx.r9.s64 = ctx.r9.s64 + 11696;
	// stb r11,32(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32, ctx.r11.u8);
	// stb r11,33(r31)
	PPC_STORE_U8(ctx.r31.u32 + 33, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stb r11,35(r31)
	PPC_STORE_U8(ctx.r31.u32 + 35, ctx.r11.u8);
	// stb r10,36(r31)
	PPC_STORE_U8(ctx.r31.u32 + 36, ctx.r10.u8);
	// stb r10,37(r31)
	PPC_STORE_U8(ctx.r31.u32 + 37, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_82ED8668"))) PPC_WEAK_FUNC(sub_82ED8668);
PPC_FUNC_IMPL(__imp__sub_82ED8668) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,11740
	ctx.r3.s64 = ctx.r11.s64 + 11740;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED8674"))) PPC_WEAK_FUNC(sub_82ED8674);
PPC_FUNC_IMPL(__imp__sub_82ED8674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED8678"))) PPC_WEAK_FUNC(sub_82ED8678);
PPC_FUNC_IMPL(__imp__sub_82ED8678) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82ED8680;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ed8854
	if (cr6.lt) goto loc_82ED8854;
	// beq cr6,0x82ed87fc
	if (cr6.eq) goto loc_82ED87FC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82ed8874
	if (!cr6.lt) goto loc_82ED8874;
	// lis r28,-31944
	ctx.r28.s64 = -2093481984;
	// lwz r11,-24568(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
	// lbz r10,2624(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// beq cr6,0x82ed8718
	if (cr6.eq) goto loc_82ED8718;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r9,-24568(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
	// lbz r11,2648(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// lwz r9,2708(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ed86d0
	if (cr6.lt) goto loc_82ED86D0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED86D0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// beq cr6,0x82ed8710
	if (cr6.eq) goto loc_82ED8710;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82ed8708
	if (cr6.eq) goto loc_82ED8708;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// beq cr6,0x82ed8700
	if (cr6.eq) goto loc_82ED8700;
	// bl 0x82f054e8
	ctx.lr = 0x82ED86FC;
	sub_82F054E8(ctx, base);
	// b 0x82ed8718
	goto loc_82ED8718;
loc_82ED8700:
	// bl 0x82f053b8
	ctx.lr = 0x82ED8704;
	sub_82F053B8(ctx, base);
	// b 0x82ed8718
	goto loc_82ED8718;
loc_82ED8708:
	// bl 0x82f05d18
	ctx.lr = 0x82ED870C;
	sub_82F05D18(ctx, base);
	// b 0x82ed8718
	goto loc_82ED8718;
loc_82ED8710:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,1840(r4)
	PPC_STORE_U8(ctx.r4.u32 + 1840, ctx.r11.u8);
loc_82ED8718:
	// lwz r11,-24568(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lbz r11,2624(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x82ed87b0
	if (cr6.lt) goto loc_82ED87B0;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// ble cr6,0x82ed87b0
	if (!cr6.gt) goto loc_82ED87B0;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x82ed87b0
	if (!cr6.eq) goto loc_82ED87B0;
	// bl 0x823f99a0
	ctx.lr = 0x82ED8740;
	sub_823F99A0(ctx, base);
	// rlwinm. r11,r3,0,4,4
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x8000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed87a4
	if (!cr0.eq) goto loc_82ED87A4;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82ED874C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// bl 0x828723a8
	ctx.lr = 0x82ED8758;
	sub_828723A8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed8798
	if (cr0.eq) goto loc_82ED8798;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r31,r3,116
	ctx.r31.s64 = ctx.r3.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED8778;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed8798
	if (cr0.eq) goto loc_82ED8798;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED8794;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b5b20
	ctx.lr = 0x82ED8798;
	sub_827B5B20(ctx, base);
loc_82ED8798:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// ble cr6,0x82ed874c
	if (!cr6.gt) goto loc_82ED874C;
loc_82ED87A4:
	// bl 0x82736c08
	ctx.lr = 0x82ED87A8;
	sub_82736C08(ctx, base);
	// li r4,27
	ctx.r4.s64 = 27;
	// b 0x82ed87b8
	goto loc_82ED87B8;
loc_82ED87B0:
	// bl 0x82736c08
	ctx.lr = 0x82ED87B4;
	sub_82736C08(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
loc_82ED87B8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED87C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-24568(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
	// bl 0x82e10e90
	ctx.lr = 0x82ED87D0;
	sub_82E10E90(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-24568(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
	// bl 0x82ebb2e0
	ctx.lr = 0x82ED87DC;
	sub_82EBB2E0(ctx, base);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r11,144
	ctx.r3.s64 = ctx.r11.s64 + 144;
	// lbz r11,179(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 179);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x828836f8
	ctx.lr = 0x82ED87F8;
	sub_828836F8(ctx, base);
	// b 0x82ed8874
	goto loc_82ED8874;
loc_82ED87FC:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2624(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82ed8830
	if (cr6.eq) goto loc_82ED8830;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82ed8828
	if (cr6.eq) goto loc_82ED8828;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82ed8828
	if (cr6.eq) goto loc_82ED8828;
	// li r3,121
	ctx.r3.s64 = 121;
	// b 0x82ed8834
	goto loc_82ED8834;
loc_82ED8828:
	// li r3,112
	ctx.r3.s64 = 112;
	// b 0x82ed8834
	goto loc_82ED8834;
loc_82ED8830:
	// li r3,113
	ctx.r3.s64 = 113;
loc_82ED8834:
	// bl 0x827b7218
	ctx.lr = 0x82ED8838;
	sub_827B7218(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0a80
	ctx.lr = 0x82ED8844;
	sub_827B0A80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed8874
	if (cr0.eq) goto loc_82ED8874;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82ed8870
	goto loc_82ED8870;
loc_82ED8854:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2624(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82ED8870:
	// stb r11,32(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32, ctx.r11.u8);
loc_82ED8874:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED887C"))) PPC_WEAK_FUNC(sub_82ED887C);
PPC_FUNC_IMPL(__imp__sub_82ED887C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED8880"))) PPC_WEAK_FUNC(sub_82ED8880);
PPC_FUNC_IMPL(__imp__sub_82ED8880) {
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828817b0
	ctx.lr = 0x82ED8894;
	sub_828817B0(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// cmplwi cr6,r11,40
	cr6.compare<uint32_t>(ctx.r11.u32, 40, xer);
	// blt cr6,0x82ed88b4
	if (cr6.lt) goto loc_82ED88B4;
	// cmplwi cr6,r11,45
	cr6.compare<uint32_t>(ctx.r11.u32, 45, xer);
	// bgt cr6,0x82ed88b4
	if (cr6.gt) goto loc_82ED88B4;
loc_82ED88AC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ed88ec
	goto loc_82ED88EC;
loc_82ED88B4:
	// cmplwi cr6,r11,75
	cr6.compare<uint32_t>(ctx.r11.u32, 75, xer);
	// blt cr6,0x82ed88c4
	if (cr6.lt) goto loc_82ED88C4;
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// ble cr6,0x82ed88ac
	if (!cr6.gt) goto loc_82ED88AC;
loc_82ED88C4:
	// cmplwi cr6,r11,95
	cr6.compare<uint32_t>(ctx.r11.u32, 95, xer);
	// blt cr6,0x82ed88d4
	if (cr6.lt) goto loc_82ED88D4;
	// cmplwi cr6,r11,105
	cr6.compare<uint32_t>(ctx.r11.u32, 105, xer);
	// ble cr6,0x82ed88ac
	if (!cr6.gt) goto loc_82ED88AC;
loc_82ED88D4:
	// cmplwi cr6,r11,110
	cr6.compare<uint32_t>(ctx.r11.u32, 110, xer);
	// blt cr6,0x82ed88e8
	if (cr6.lt) goto loc_82ED88E8;
	// cmplwi cr6,r11,120
	cr6.compare<uint32_t>(ctx.r11.u32, 120, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// ble cr6,0x82ed88ec
	if (!cr6.gt) goto loc_82ED88EC;
loc_82ED88E8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ED88EC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED88FC"))) PPC_WEAK_FUNC(sub_82ED88FC);
PPC_FUNC_IMPL(__imp__sub_82ED88FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED8900"))) PPC_WEAK_FUNC(sub_82ED8900);
PPC_FUNC_IMPL(__imp__sub_82ED8900) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828817b0
	ctx.lr = 0x82ED891C;
	sub_828817B0(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// stb r11,33(r31)
	PPC_STORE_U8(ctx.r31.u32 + 33, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82ED893C"))) PPC_WEAK_FUNC(sub_82ED893C);
PPC_FUNC_IMPL(__imp__sub_82ED893C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED8940"))) PPC_WEAK_FUNC(sub_82ED8940);
PPC_FUNC_IMPL(__imp__sub_82ED8940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lbz r4,2648(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2648);
	// bl 0x82ef97f0
	ctx.lr = 0x82ED8960;
	sub_82EF97F0(ctx, base);
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// bl 0x82ef9600
	ctx.lr = 0x82ED8968;
	sub_82EF9600(ctx, base);
	// rlwinm r11,r3,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFF8;
	// rlwinm r11,r11,0,28,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFF8000000F;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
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

__attribute__((alias("__imp__sub_82ED898C"))) PPC_WEAK_FUNC(sub_82ED898C);
PPC_FUNC_IMPL(__imp__sub_82ED898C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED8990"))) PPC_WEAK_FUNC(sub_82ED8990);
PPC_FUNC_IMPL(__imp__sub_82ED8990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r3,32
	ctx.r11.s64 = ctx.r3.s64 + 32;
	// bne cr6,0x82ed89a0
	if (!cr6.eq) goto loc_82ED89A0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82ED89A0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// stb r10,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r10.u8);
	// lbz r10,1(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// stb r10,1(r4)
	PPC_STORE_U8(ctx.r4.u32 + 1, ctx.r10.u8);
	// lbz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// stb r10,2(r4)
	PPC_STORE_U8(ctx.r4.u32 + 2, ctx.r10.u8);
	// lbz r11,3(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// stb r11,3(r4)
	PPC_STORE_U8(ctx.r4.u32 + 3, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED89C4"))) PPC_WEAK_FUNC(sub_82ED89C4);
PPC_FUNC_IMPL(__imp__sub_82ED89C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED89C8"))) PPC_WEAK_FUNC(sub_82ED89C8);
PPC_FUNC_IMPL(__imp__sub_82ED89C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r3,32
	ctx.r11.s64 = ctx.r3.s64 + 32;
	// bne cr6,0x82ed89d8
	if (!cr6.eq) goto loc_82ED89D8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82ED89D8:
	// lbz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// lbz r10,1(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 1);
	// stb r10,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r10.u8);
	// lbz r10,2(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 2);
	// stb r10,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r10.u8);
	// lbz r10,3(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 3);
	// stb r10,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED8A00"))) PPC_WEAK_FUNC(sub_82ED8A00);
PPC_FUNC_IMPL(__imp__sub_82ED8A00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82ED8A08;
	__savegprlr_24(ctx, base);
	// stfd f29,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f29.u64);
	// stfd f30,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f30.u64);
	// stfd f31,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r26,-31944
	ctx.r26.s64 = -2093481984;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lis r24,-31919
	ctx.r24.s64 = -2091843584;
	// lwz r3,-24568(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ed8a48
	if (!cr6.eq) goto loc_82ED8A48;
	// lwz r11,-20784(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -20784);
	// li r10,5
	ctx.r10.s64 = 5;
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stb r10,550(r11)
	PPC_STORE_U8(ctx.r11.u32 + 550, ctx.r10.u8);
	// lwz r3,-24568(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
loc_82ED8A48:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lbz r10,36(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 36);
	// li r27,0
	ctx.r27.s64 = 0;
	// lis r25,-31919
	ctx.r25.s64 = -2091843584;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lfs f31,19284(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19284);
	ctx.f31.f64 = double(temp.f32);
	// beq 0x82ed8a88
	if (cr0.eq) goto loc_82ED8A88;
	// lwz r3,-20916(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20916);
	// li r5,1
	ctx.r5.s64 = 1;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED8A80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r27,36(r28)
	PPC_STORE_U8(ctx.r28.u32 + 36, ctx.r27.u8);
	// lwz r3,-24568(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
loc_82ED8A88:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r29,r11,26320
	ctx.r29.s64 = ctx.r11.s64 + 26320;
	// lwz r11,48(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 48);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,48(r29)
	PPC_STORE_U32(ctx.r29.u32 + 48, ctx.r11.u32);
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ed8b5c
	if (cr6.eq) goto loc_82ED8B5C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82ed8b50
	if (cr6.eq) goto loc_82ED8B50;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82ed8b44
	if (cr6.eq) goto loc_82ED8B44;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82ed8b14
	if (cr6.eq) goto loc_82ED8B14;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82ed8ae4
	if (cr6.eq) goto loc_82ED8AE4;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x82ed8b50
	if (cr6.eq) goto loc_82ED8B50;
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(ctx.r11.s32, 17, xer);
	// beq cr6,0x82ed8b50
	if (cr6.eq) goto loc_82ED8B50;
	// bl 0x82eb9580
	ctx.lr = 0x82ED8ADC;
	sub_82EB9580(ctx, base);
	// mulli r31,r3,3
	ctx.r31.s64 = ctx.r3.s64 * 3;
	// b 0x82ed8b88
	goto loc_82ED8B88;
loc_82ED8AE4:
	// bl 0x82eb9580
	ctx.lr = 0x82ED8AE8;
	sub_82EB9580(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lfd f0,11768(r10)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r10.u32 + 11768);
	// fmul f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 * ctx.f0.f64;
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r31,84(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x82ed8b88
	goto loc_82ED8B88;
loc_82ED8B14:
	// bl 0x82eb9580
	ctx.lr = 0x82ED8B18;
	sub_82EB9580(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lfd f0,11760(r10)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r10.u32 + 11760);
	// fmul f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 * ctx.f0.f64;
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r31,84(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x82ed8b88
	goto loc_82ED8B88;
loc_82ED8B44:
	// bl 0x82eb9580
	ctx.lr = 0x82ED8B48;
	sub_82EB9580(ctx, base);
	// rlwinm r31,r3,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// b 0x82ed8b88
	goto loc_82ED8B88;
loc_82ED8B50:
	// bl 0x82eb9580
	ctx.lr = 0x82ED8B54;
	sub_82EB9580(ctx, base);
	// rlwinm r31,r3,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// b 0x82ed8b88
	goto loc_82ED8B88;
loc_82ED8B5C:
	// bl 0x82eb9580
	ctx.lr = 0x82ED8B60;
	sub_82EB9580(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,11768(r10)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r10.u32 + 11768);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fmul f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 * ctx.f0.f64;
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r31,84(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82ED8B88:
	// lbz r11,35(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 35);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ed8c14
	if (cr6.eq) goto loc_82ED8C14;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82ed8ca8
	if (!cr6.eq) goto loc_82ED8CA8;
	// bl 0x82ee0250
	ctx.lr = 0x82ED8BA0;
	sub_82EE0250(ctx, base);
	// bl 0x82ee05c0
	ctx.lr = 0x82ED8BA4;
	sub_82EE05C0(ctx, base);
	// fctidz f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f1.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f1.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x82ee0250
	ctx.lr = 0x82ED8BB8;
	sub_82EE0250(ctx, base);
	// lbz r11,97(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 97);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ed8c08
	if (!cr6.eq) goto loc_82ED8C08;
	// lwz r30,-24568(r26)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// bl 0x82ee0250
	ctx.lr = 0x82ED8BCC;
	sub_82EE0250(ctx, base);
	// bl 0x82ee0368
	ctx.lr = 0x82ED8BD0;
	sub_82EE0368(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// bl 0x82ee0250
	ctx.lr = 0x82ED8BD8;
	sub_82EE0250(ctx, base);
	// bl 0x82ee05c0
	ctx.lr = 0x82ED8BDC;
	sub_82EE05C0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// bl 0x82eb9580
	ctx.lr = 0x82ED8BE8;
	sub_82EB9580(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fnmsubs f0,f0,f31,f29
	ctx.f0.f64 = double(float(-(ctx.f0.f64 * ctx.f31.f64 - ctx.f29.f64)));
	// fcmpu cr6,f30,f0
	cr6.compare(ctx.f30.f64, ctx.f0.f64);
	// blt cr6,0x82ed8ca8
	if (cr6.lt) goto loc_82ED8CA8;
loc_82ED8C08:
	// stb r27,35(r28)
	PPC_STORE_U8(ctx.r28.u32 + 35, ctx.r27.u8);
	// stw r31,48(r29)
	PPC_STORE_U32(ctx.r29.u32 + 48, ctx.r31.u32);
	// b 0x82ed8ca8
	goto loc_82ED8CA8;
loc_82ED8C14:
	// lwz r3,-24568(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// bl 0x82eb9580
	ctx.lr = 0x82ED8C1C;
	sub_82EB9580(ctx, base);
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lwz r11,48(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 48);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lfd f0,5432(r9)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r9.u32 + 5432);
	// fmul f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 * ctx.f0.f64;
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subf r10,r10,r31
	ctx.r10.s64 = ctx.r31.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82ed8ca8
	if (cr6.lt) goto loc_82ED8CA8;
	// bl 0x82ee0250
	ctx.lr = 0x82ED8C58;
	sub_82EE0250(ctx, base);
	// lbz r11,97(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 97);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82ed8c90
	if (!cr6.eq) goto loc_82ED8C90;
	// bl 0x82ee0250
	ctx.lr = 0x82ED8C68;
	sub_82EE0250(ctx, base);
	// bl 0x82ee0358
	ctx.lr = 0x82ED8C6C;
	sub_82EE0358(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,35(r28)
	PPC_STORE_U8(ctx.r28.u32 + 35, ctx.r11.u8);
	// bl 0x82ee0250
	ctx.lr = 0x82ED8C78;
	sub_82EE0250(ctx, base);
	// bl 0x82ee05c0
	ctx.lr = 0x82ED8C7C;
	sub_82EE05C0(ctx, base);
	// fctidz f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f1.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f1.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 + ctx.r31.u64;
	// b 0x82ed8ca8
	goto loc_82ED8CA8;
loc_82ED8C90:
	// stb r27,35(r28)
	PPC_STORE_U8(ctx.r28.u32 + 35, ctx.r27.u8);
	// bl 0x82ee0250
	ctx.lr = 0x82ED8C98;
	sub_82EE0250(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r27,108(r3)
	PPC_STORE_U8(ctx.r3.u32 + 108, ctx.r27.u8);
	// stb r11,110(r3)
	PPC_STORE_U8(ctx.r3.u32 + 110, ctx.r11.u8);
	// stb r27,109(r3)
	PPC_STORE_U8(ctx.r3.u32 + 109, ctx.r27.u8);
loc_82ED8CA8:
	// lwz r3,-20916(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20916);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED8CC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed8ce4
	if (cr0.eq) goto loc_82ED8CE4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ed8940
	ctx.lr = 0x82ED8CD0;
	sub_82ED8940(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed8ce4
	if (cr0.eq) goto loc_82ED8CE4;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,48(r29)
	PPC_STORE_U32(ctx.r29.u32 + 48, ctx.r31.u32);
	// b 0x82ed8ce8
	goto loc_82ED8CE8;
loc_82ED8CE4:
	// lwz r11,48(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 48);
loc_82ED8CE8:
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// blt cr6,0x82ed8d1c
	if (cr6.lt) goto loc_82ED8D1C;
	// lwz r11,-24568(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,-20784(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + -20784);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// li r5,3
	ctx.r5.s64 = 3;
	// lbz r11,2624(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82ed8d18
	if (cr6.eq) goto loc_82ED8D18;
	// li r5,4
	ctx.r5.s64 = 4;
loc_82ED8D18:
	// bl 0x828836d0
	ctx.lr = 0x82ED8D1C;
	sub_828836D0(ctx, base);
loc_82ED8D1C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f29,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f30,-88(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED8D30"))) PPC_WEAK_FUNC(sub_82ED8D30);
PPC_FUNC_IMPL(__imp__sub_82ED8D30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82ED8D38;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r3,r11,1872
	ctx.r3.s64 = ctx.r11.s64 + 1872;
	// lwz r30,-20784(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// bl 0x8273c350
	ctx.lr = 0x82ED8D58;
	sub_8273C350(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// addi r3,r30,432
	ctx.r3.s64 = ctx.r30.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82ED8D64;
	sub_82563980(ctx, base);
	// lbz r11,34(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 34);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ed8d94
	if (cr6.lt) goto loc_82ED8D94;
	// bne cr6,0x82ed8d9c
	if (!cr6.eq) goto loc_82ED8D9C;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x828836d0
	ctx.lr = 0x82ED8D90;
	sub_828836D0(ctx, base);
	// b 0x82ed8d9c
	goto loc_82ED8D9C;
loc_82ED8D94:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,34(r29)
	PPC_STORE_U8(ctx.r29.u32 + 34, ctx.r11.u8);
loc_82ED8D9C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed8940
	ctx.lr = 0x82ED8DA4;
	sub_82ED8940(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed8dcc
	if (cr0.eq) goto loc_82ED8DCC;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// stb r11,1840(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1840, ctx.r11.u8);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x828836d0
	ctx.lr = 0x82ED8DCC;
	sub_828836D0(ctx, base);
loc_82ED8DCC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED8DD4"))) PPC_WEAK_FUNC(sub_82ED8DD4);
PPC_FUNC_IMPL(__imp__sub_82ED8DD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED8DD8"))) PPC_WEAK_FUNC(sub_82ED8DD8);
PPC_FUNC_IMPL(__imp__sub_82ED8DD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82ED8DE0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r10,-24568(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2648(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2648);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ed8e00
	if (cr6.lt) goto loc_82ED8E00;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ED8E00:
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,25788
	ctx.r9.s64 = ctx.r9.s64 + 25788;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,60(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 60);
	// lwzx r30,r8,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82ed8e28
	if (cr6.eq) goto loc_82ED8E28;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bne cr6,0x82ed8ff0
	if (!cr6.eq) goto loc_82ED8FF0;
loc_82ED8E28:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ed8ff0
	if (cr6.eq) goto loc_82ED8FF0;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lbz r11,757(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ed8ff0
	if (!cr0.eq) goto loc_82ED8FF0;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,100
	ctx.r9.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,75
	cr6.compare<int32_t>(ctx.r11.s32, 75, xer);
	// bge cr6,0x82ed8ff0
	if (!cr6.lt) goto loc_82ED8FF0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828817b0
	ctx.lr = 0x82ED8E94;
	sub_828817B0(ctx, base);
	// lbz r11,556(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lwz r10,-20784(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r7,r11
	ctx.r7.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lwz r3,208(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 208);
	// lwz r11,-14544(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -14544);
	// rlwinm r28,r7,27,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// lbz r8,0(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// xori r10,r28,1
	ctx.r10.u64 = ctx.r28.u64 ^ 1;
	// mulli r9,r28,828
	ctx.r9.s64 = ctx.r28.s64 * 828;
	// mulli r10,r10,828
	ctx.r10.s64 = ctx.r10.s64 * 828;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// clrlwi r31,r8,25
	ctx.r31.u64 = ctx.r8.u32 & 0x7F;
	// lha r10,40(r10)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 40));
	// lha r11,40(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 40));
	// subf r30,r10,r11
	ctx.r30.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bl 0x82749b50
	ctx.lr = 0x82ED8EE8;
	sub_82749B50(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// clrlwi r29,r3,24
	ctx.r29.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// cmpw cr6,r28,r29
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r29.s32, xer);
	// lbz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2208);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// srawi r10,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bne cr6,0x82ed8ff0
	if (!cr6.eq) goto loc_82ED8FF0;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// blt cr6,0x82ed8f38
	if (cr6.lt) goto loc_82ED8F38;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r31,r11,23
	ctx.r31.s64 = ctx.r11.s64 + 23;
	// b 0x82ed8fb8
	goto loc_82ED8FB8;
loc_82ED8F38:
	// clrlwi r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r10,65
	cr6.compare<uint32_t>(ctx.r10.u32, 65, xer);
	// ble cr6,0x82ed8f84
	if (!cr6.gt) goto loc_82ED8F84;
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(ctx.r30.s32, -1, xer);
	// bgt cr6,0x82ed8f60
	if (cr6.gt) goto loc_82ED8F60;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r31,r11,21
	ctx.r31.s64 = ctx.r11.s64 + 21;
	// b 0x82ed8fb8
	goto loc_82ED8FB8;
loc_82ED8F60:
	// cmplwi cr6,r10,65
	cr6.compare<uint32_t>(ctx.r10.u32, 65, xer);
	// ble cr6,0x82ed8f84
	if (!cr6.gt) goto loc_82ED8F84;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bgt cr6,0x82ed8f84
	if (cr6.gt) goto loc_82ED8F84;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r31,r11,19
	ctx.r31.s64 = ctx.r11.s64 + 19;
	// b 0x82ed8fb8
	goto loc_82ED8FB8;
loc_82ED8F84:
	// cmplwi cr6,r10,45
	cr6.compare<uint32_t>(ctx.r10.u32, 45, xer);
	// ble cr6,0x82ed8fa8
	if (!cr6.gt) goto loc_82ED8FA8;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bgt cr6,0x82ed8fa8
	if (cr6.gt) goto loc_82ED8FA8;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r31,r11,17
	ctx.r31.s64 = ctx.r11.s64 + 17;
	// b 0x82ed8fb8
	goto loc_82ED8FB8;
loc_82ED8FA8:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r31,r11,15
	ctx.r31.s64 = ctx.r11.s64 + 15;
loc_82ED8FB8:
	// cmpwi cr6,r31,45
	cr6.compare<int32_t>(ctx.r31.s32, 45, xer);
	// beq cr6,0x82ed8ff0
	if (cr6.eq) goto loc_82ED8FF0;
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// bge cr6,0x82ed8ff0
	if (!cr6.lt) goto loc_82ED8FF0;
	// bl 0x82ee0250
	ctx.lr = 0x82ED8FCC;
	sub_82EE0250(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82ee0868
	ctx.lr = 0x82ED8FD4;
	sub_82EE0868(ctx, base);
	// bl 0x82ee0250
	ctx.lr = 0x82ED8FD8;
	sub_82EE0250(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82ee0bb0
	ctx.lr = 0x82ED8FE0;
	sub_82EE0BB0(ctx, base);
	// bl 0x82ee0250
	ctx.lr = 0x82ED8FE4;
	sub_82EE0250(ctx, base);
	// bl 0x82ee05a0
	ctx.lr = 0x82ED8FE8;
	sub_82EE05A0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ed8ff4
	goto loc_82ED8FF4;
loc_82ED8FF0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ED8FF4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED8FFC"))) PPC_WEAK_FUNC(sub_82ED8FFC);
PPC_FUNC_IMPL(__imp__sub_82ED8FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED9000"))) PPC_WEAK_FUNC(sub_82ED9000);
PPC_FUNC_IMPL(__imp__sub_82ED9000) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x82ED9008;
	__savegprlr_19(ctx, base);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r9,r11,26320
	ctx.r9.s64 = ctx.r11.s64 + 26320;
	// addi r8,r10,25788
	ctx.r8.s64 = ctx.r10.s64 + 25788;
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r20,-31944
	ctx.r20.s64 = -2093481984;
	// li r24,1
	ctx.r24.s64 = 1;
	// stb r31,32(r3)
	PPC_STORE_U8(ctx.r3.u32 + 32, ctx.r31.u8);
	// stb r31,35(r3)
	PPC_STORE_U8(ctx.r3.u32 + 35, ctx.r31.u8);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,48(r9)
	PPC_STORE_U32(ctx.r9.u32 + 48, ctx.r31.u32);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// stb r31,64(r8)
	PPC_STORE_U8(ctx.r8.u32 + 64, ctx.r31.u8);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// stb r31,34(r3)
	PPC_STORE_U8(ctx.r3.u32 + 34, ctx.r31.u8);
	// mr r19,r31
	ctx.r19.u64 = ctx.r31.u64;
	// stb r24,36(r3)
	PPC_STORE_U8(ctx.r3.u32 + 36, ctx.r24.u8);
	// mr r22,r31
	ctx.r22.u64 = ctx.r31.u64;
	// stb r24,37(r3)
	PPC_STORE_U8(ctx.r3.u32 + 37, ctx.r24.u8);
	// lwz r11,-24568(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + -24568);
	// lbz r10,2624(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x82ed9114
	if (cr6.eq) goto loc_82ED9114;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82ed910c
	if (cr6.eq) goto loc_82ED910C;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82ed90dc
	if (cr6.eq) goto loc_82ED90DC;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// beq cr6,0x82ed90d4
	if (cr6.eq) goto loc_82ED90D4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r30,r11,-20784
	ctx.r30.s64 = ctx.r11.s64 + -20784;
	// beq cr6,0x82ed90cc
	if (cr6.eq) goto loc_82ED90CC;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// beq cr6,0x82ed90c4
	if (cr6.eq) goto loc_82ED90C4;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmpwi cr6,r10,17
	cr6.compare<int32_t>(ctx.r10.s32, 17, xer);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,2
	ctx.r5.s64 = 2;
	// beq cr6,0x82ed90bc
	if (cr6.eq) goto loc_82ED90BC;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// b 0x82ed9154
	goto loc_82ED9154;
loc_82ED90BC:
	// li r28,17
	ctx.r28.s64 = 17;
	// b 0x82ed9154
	goto loc_82ED9154;
loc_82ED90C4:
	// li r28,10
	ctx.r28.s64 = 10;
	// b 0x82ed90ec
	goto loc_82ED90EC;
loc_82ED90CC:
	// li r28,8
	ctx.r28.s64 = 8;
	// b 0x82ed90ec
	goto loc_82ED90EC;
loc_82ED90D4:
	// li r28,7
	ctx.r28.s64 = 7;
	// b 0x82ed90e0
	goto loc_82ED90E0;
loc_82ED90DC:
	// li r28,6
	ctx.r28.s64 = 6;
loc_82ED90E0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r30,r11,-20784
	ctx.r30.s64 = ctx.r11.s64 + -20784;
loc_82ED90EC:
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// addi r3,r11,144
	ctx.r3.s64 = ctx.r11.s64 + 144;
	// lbz r11,179(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 179);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x828836f8
	ctx.lr = 0x82ED9104;
	sub_828836F8(ctx, base);
	// mr r22,r24
	ctx.r22.u64 = ctx.r24.u64;
	// b 0x82ed9158
	goto loc_82ED9158;
loc_82ED910C:
	// li r28,5
	ctx.r28.s64 = 5;
	// b 0x82ed9138
	goto loc_82ED9138;
loc_82ED9114:
	// lbz r10,2648(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// li r28,4
	ctx.r28.s64 = 4;
	// lwz r9,2708(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// blt cr6,0x82ed912c
	if (cr6.lt) goto loc_82ED912C;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
loc_82ED912C:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r19,r10,r9
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
loc_82ED9138:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r30,r11,-20784
	ctx.r30.s64 = ctx.r11.s64 + -20784;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// li r7,0
	ctx.r7.s64 = 0;
loc_82ED9154:
	// bl 0x828836d0
	ctx.lr = 0x82ED9158;
	sub_828836D0(ctx, base);
loc_82ED9158:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// addi r26,r11,-13460
	ctx.r26.s64 = ctx.r11.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// ori r29,r10,9
	ctx.r29.u64 = ctx.r10.u64 | 9;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// li r23,27
	ctx.r23.s64 = 27;
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// li r27,2
	ctx.r27.s64 = 2;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// li r25,3
	ctx.r25.s64 = 3;
	// stw r23,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r23.u32);
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// stb r27,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r27.u8);
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// stb r31,110(r1)
	PPC_STORE_U8(ctx.r1.u32 + 110, ctx.r31.u8);
	// bl 0x82874d68
	ctx.lr = 0x82ED91A4;
	sub_82874D68(ctx, base);
	// stb r3,111(r1)
	PPC_STORE_U8(ctx.r1.u32 + 111, ctx.r3.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r24,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r24.u8);
	// bl 0x824ef3d0
	ctx.lr = 0x82ED91B4;
	sub_824EF3D0(ctx, base);
	// cmpwi cr6,r22,0
	cr6.compare<int32_t>(ctx.r22.s32, 0, xer);
	// bne cr6,0x82ed9384
	if (!cr6.eq) goto loc_82ED9384;
	// bl 0x82736c08
	ctx.lr = 0x82ED91C0;
	sub_82736C08(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,10
	ctx.r4.s64 = 10;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED91D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-24568(r20)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r20.u32 + -24568);
	// bl 0x82e10e90
	ctx.lr = 0x82ED91DC;
	sub_82E10E90(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-24568(r20)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r20.u32 + -24568);
	// bl 0x82ebb2e0
	ctx.lr = 0x82ED91E8;
	sub_82EBB2E0(ctx, base);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// stw r23,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r23.u32);
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// stb r27,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r27.u8);
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// stb r31,110(r1)
	PPC_STORE_U8(ctx.r1.u32 + 110, ctx.r31.u8);
	// bl 0x82874d68
	ctx.lr = 0x82ED9218;
	sub_82874D68(ctx, base);
	// stb r3,111(r1)
	PPC_STORE_U8(ctx.r1.u32 + 111, ctx.r3.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r24,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r24.u8);
	// bl 0x824ef3d0
	ctx.lr = 0x82ED9228;
	sub_824EF3D0(ctx, base);
	// lwz r3,-24568(r20)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r20.u32 + -24568);
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82ed9338
	if (!cr6.eq) goto loc_82ED9338;
	// cmplwi cr6,r19,0
	cr6.compare<uint32_t>(ctx.r19.u32, 0, xer);
	// beq cr6,0x82ed9338
	if (cr6.eq) goto loc_82ED9338;
	// lbz r10,556(r19)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r19.u32 + 556);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// li r8,28
	ctx.r8.s64 = 28;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// stw r31,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r31.u32);
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stb r31,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r31.u8);
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// stw r8,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r8.u32);
	// stw r9,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r9.u32);
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// stb r24,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r24.u8);
	// li r9,4
	ctx.r9.s64 = 4;
	// stb r10,164(r1)
	PPC_STORE_U8(ctx.r1.u32 + 164, ctx.r10.u8);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stw r27,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r27.u32);
	// stw r9,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r9.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// stb r31,172(r1)
	PPC_STORE_U8(ctx.r1.u32 + 172, ctx.r31.u8);
	// stw r27,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r27.u32);
	// stb r31,180(r1)
	PPC_STORE_U8(ctx.r1.u32 + 180, ctx.r31.u8);
	// stw r27,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r27.u32);
	// stb r31,188(r1)
	PPC_STORE_U8(ctx.r1.u32 + 188, ctx.r31.u8);
	// stw r25,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r25.u32);
	// stb r31,189(r1)
	PPC_STORE_U8(ctx.r1.u32 + 189, ctx.r31.u8);
	// stb r31,190(r1)
	PPC_STORE_U8(ctx.r1.u32 + 190, ctx.r31.u8);
	// stb r31,191(r1)
	PPC_STORE_U8(ctx.r1.u32 + 191, ctx.r31.u8);
	// bl 0x82eba278
	ctx.lr = 0x82ED92BC;
	sub_82EBA278(ctx, base);
	// stw r25,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r25.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x828c6e60
	ctx.lr = 0x82ED92C8;
	sub_828C6E60(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82ed8dd8
	ctx.lr = 0x82ED92D0;
	sub_82ED8DD8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed92dc
	if (cr0.eq) goto loc_82ED92DC;
	// stb r24,35(r21)
	PPC_STORE_U8(ctx.r21.u32 + 35, ctx.r24.u8);
loc_82ED92DC:
	// bl 0x82886150
	ctx.lr = 0x82ED92E0;
	sub_82886150(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// bl 0x8286a348
	ctx.lr = 0x82ED92F8;
	sub_8286A348(ctx, base);
	// lhz r11,222(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 222);
	// lhz r10,220(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 220);
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed9324
	if (cr0.eq) goto loc_82ED9324;
	// li r10,5
	ctx.r10.s64 = 5;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r10,r10,5
	ctx.r10.s64 = ctx.r10.s64 * 5;
	// subf. r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed9324
	if (!cr0.eq) goto loc_82ED9324;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82878090
	ctx.lr = 0x82ED9324;
	sub_82878090(ctx, base);
loc_82ED9324:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,-24568(r20)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r20.u32 + -24568);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r11.u32);
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
loc_82ED9338:
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ed9384
	if (!cr6.eq) goto loc_82ED9384;
	// bl 0x82886150
	ctx.lr = 0x82ED9348;
	sub_82886150(ctx, base);
	// stb r31,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r31.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8286a348
	ctx.lr = 0x82ED935C;
	sub_8286A348(ctx, base);
	// lhz r11,278(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 278);
	// lhz r10,276(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 276);
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed9384
	if (cr0.eq) goto loc_82ED9384;
	// divw r10,r11,r25
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf. r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed9384
	if (!cr0.eq) goto loc_82ED9384;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82878090
	ctx.lr = 0x82ED9384;
	sub_82878090(ctx, base);
loc_82ED9384:
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED938C"))) PPC_WEAK_FUNC(sub_82ED938C);
PPC_FUNC_IMPL(__imp__sub_82ED938C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED9390"))) PPC_WEAK_FUNC(sub_82ED9390);
PPC_FUNC_IMPL(__imp__sub_82ED9390) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82ED9398;
	__savegprlr_23(ctx, base);
	// stfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r25,-31944
	ctx.r25.s64 = -2093481984;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lis r23,-31919
	ctx.r23.s64 = -2091843584;
	// lwz r11,-24568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
	// lbz r10,2624(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// beq cr6,0x82ed93d0
	if (cr6.eq) goto loc_82ED93D0;
	// lwz r11,-20784(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + -20784);
	// li r10,5
	ctx.r10.s64 = 5;
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stb r10,550(r11)
	PPC_STORE_U8(ctx.r11.u32 + 550, ctx.r10.u8);
	// lwz r11,-24568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
loc_82ED93D0:
	// lbz r10,37(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 37);
	// li r31,0
	ctx.r31.s64 = 0;
	// lbz r29,2672(r11)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2672);
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82ed941c
	if (cr0.eq) goto loc_82ED941C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82881ce8
	ctx.lr = 0x82ED93F0;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed9418
	if (!cr0.eq) goto loc_82ED9418;
	// lwz r3,-20916(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20916);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// extsb r4,r29
	ctx.r4.s64 = ctx.r29.s8;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f1,19284(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19284);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED9418;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82ED9418:
	// stb r31,37(r30)
	PPC_STORE_U8(ctx.r30.u32 + 37, ctx.r31.u8);
loc_82ED941C:
	// lwz r3,-20916(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20916);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED9434;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ed980c
	if (cr6.eq) goto loc_82ED980C;
	// li r24,1
	ctx.r24.s64 = 1;
	// stb r24,37(r30)
	PPC_STORE_U8(ctx.r30.u32 + 37, ctx.r24.u8);
	// bl 0x82ee0250
	ctx.lr = 0x82ED944C;
	sub_82EE0250(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// li r3,3
	ctx.r3.s64 = 3;
	// addi r9,r9,26320
	ctx.r9.s64 = ctx.r9.s64 + 26320;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// stb r24,110(r11)
	PPC_STORE_U8(ctx.r11.u32 + 110, ctx.r24.u8);
	// stb r31,108(r11)
	PPC_STORE_U8(ctx.r11.u32 + 108, ctx.r31.u8);
	// stb r31,109(r11)
	PPC_STORE_U8(ctx.r11.u32 + 109, ctx.r31.u8);
	// lwz r11,-20784(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stb r31,555(r11)
	PPC_STORE_U8(ctx.r11.u32 + 555, ctx.r31.u8);
	// stb r31,32(r30)
	PPC_STORE_U8(ctx.r30.u32 + 32, ctx.r31.u8);
	// stb r31,35(r30)
	PPC_STORE_U8(ctx.r30.u32 + 35, ctx.r31.u8);
	// stw r31,48(r9)
	PPC_STORE_U32(ctx.r9.u32 + 48, ctx.r31.u32);
	// bl 0x82881ce8
	ctx.lr = 0x82ED9488;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed94a8
	if (!cr0.eq) goto loc_82ED94A8;
	// bl 0x82736c08
	ctx.lr = 0x82ED9494;
	sub_82736C08(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED94A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82ED94A8:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
	// li r28,22
	ctx.r28.s64 = 22;
	// lfs f31,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
loc_82ED94B8:
	// lwz r10,-24568(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// cmplwi cr6,r29,23
	cr6.compare<uint32_t>(ctx.r29.u32, 23, xer);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82ed94d0
	if (cr6.lt) goto loc_82ED94D0;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82ED94D0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r11,129(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 129);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82ed95a8
	if (cr6.eq) goto loc_82ED95A8;
	// lwz r11,1848(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1848);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82ed95a8
	if (cr6.eq) goto loc_82ED95A8;
	// lbz r10,556(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lwz r9,-20784(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + -20784);
	// rlwinm r11,r10,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// mulli r10,r10,464
	ctx.r10.s64 = ctx.r10.s64 * 464;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// addi r8,r8,99
	ctx.r8.s64 = ctx.r8.s64 + 99;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r8,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lbz r8,172(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 172);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82ed95a8
	if (cr0.eq) goto loc_82ED95A8;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 124);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ed95a8
	if (!cr0.eq) goto loc_82ED95A8;
	// lbz r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ed956c
	if (cr6.eq) goto loc_82ED956C;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bne cr6,0x82ed957c
	if (!cr6.eq) goto loc_82ED957C;
loc_82ED956C:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82881ce8
	ctx.lr = 0x82ED9574;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed95a8
	if (!cr0.eq) goto loc_82ED95A8;
loc_82ED957C:
	// li r4,447
	ctx.r4.s64 = 447;
	// lwz r3,944(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 944);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82ED958C;
	sub_827B2B08(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED95A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82ED95A8:
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// addi r3,r30,116
	ctx.r3.s64 = ctx.r30.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED95BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ED95C0;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,3206
	cr6.compare<uint32_t>(ctx.r3.u32, 3206, xer);
	// blt cr6,0x82ed95f4
	if (cr6.lt) goto loc_82ED95F4;
	// li r4,447
	ctx.r4.s64 = 447;
	// lwz r3,944(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 944);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82ED95D8;
	sub_827B2B08(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED95F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82ED95F4:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// bne 0x82ed94b8
	if (!cr0.eq) goto loc_82ED94B8;
	// lwz r3,-24568(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// li r28,2
	ctx.r28.s64 = 2;
	// ori r29,r11,9
	ctx.r29.u64 = ctx.r11.u64 | 9;
	// li r26,3
	ctx.r26.s64 = 3;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ed96f4
	if (cr6.eq) goto loc_82ED96F4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82ed96ec
	if (cr6.eq) goto loc_82ED96EC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ed96e4
	if (cr6.eq) goto loc_82ED96E4;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82ed96dc
	if (cr6.eq) goto loc_82ED96DC;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82ed96d4
	if (cr6.eq) goto loc_82ED96D4;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x82ed9660
	if (cr6.eq) goto loc_82ED9660;
	// addi r11,r11,-17
	ctx.r11.s64 = ctx.r11.s64 + -17;
	// li r10,17
	ctx.r10.s64 = 17;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x82ed9794
	goto loc_82ED9794;
loc_82ED9660:
	// bl 0x823f99a0
	ctx.lr = 0x82ED9664;
	sub_823F99A0(ctx, base);
	// rlwinm. r11,r3,0,4,4
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x8000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed96cc
	if (!cr0.eq) goto loc_82ED96CC;
	// mr r27,r24
	ctx.r27.u64 = ctx.r24.u64;
loc_82ED9670:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r3,-20784(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + -20784);
	// bl 0x828723a8
	ctx.lr = 0x82ED967C;
	sub_828723A8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed96c0
	if (cr0.eq) goto loc_82ED96C0;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r30,r3,116
	ctx.r30.s64 = ctx.r3.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED969C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed96c0
	if (cr0.eq) goto loc_82ED96C0;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED96B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x827b5b00
	ctx.lr = 0x82ED96C0;
	sub_827B5B00(ctx, base);
loc_82ED96C0:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// ble cr6,0x82ed9670
	if (!cr6.gt) goto loc_82ED9670;
loc_82ED96CC:
	// li r30,10
	ctx.r30.s64 = 10;
	// b 0x82ed9790
	goto loc_82ED9790;
loc_82ED96D4:
	// li r30,8
	ctx.r30.s64 = 8;
	// b 0x82ed9794
	goto loc_82ED9794;
loc_82ED96DC:
	// li r30,7
	ctx.r30.s64 = 7;
	// b 0x82ed9794
	goto loc_82ED9794;
loc_82ED96E4:
	// li r30,6
	ctx.r30.s64 = 6;
	// b 0x82ed9794
	goto loc_82ED9794;
loc_82ED96EC:
	// li r30,5
	ctx.r30.s64 = 5;
	// b 0x82ed9794
	goto loc_82ED9794;
loc_82ED96F4:
	// lbz r11,2648(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2648);
	// li r30,4
	ctx.r30.s64 = 4;
	// lwz r10,2708(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ed970c
	if (cr6.lt) goto loc_82ED970C;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82ED970C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// li r8,28
	ctx.r8.s64 = 28;
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r28,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r28.u32);
	// stb r31,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r31.u8);
	// stw r28,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r28.u32);
	// stb r31,132(r1)
	PPC_STORE_U8(ctx.r1.u32 + 132, ctx.r31.u8);
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// stw r28,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r28.u32);
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// stb r31,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r31.u8);
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// stb r31,141(r1)
	PPC_STORE_U8(ctx.r1.u32 + 141, ctx.r31.u8);
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// stb r31,142(r1)
	PPC_STORE_U8(ctx.r1.u32 + 142, ctx.r31.u8);
	// stb r10,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r10.u8);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// stb r31,143(r1)
	PPC_STORE_U8(ctx.r1.u32 + 143, ctx.r31.u8);
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// bl 0x828c6e60
	ctx.lr = 0x82ED9790;
	sub_828C6E60(ctx, base);
loc_82ED9790:
	// lwz r3,-24568(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
loc_82ED9794:
	// bl 0x82e10e90
	ctx.lr = 0x82ED9798;
	sub_82E10E90(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-24568(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
	// bl 0x82ebb2e0
	ctx.lr = 0x82ED97A4;
	sub_82EBB2E0(ctx, base);
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82881ce8
	ctx.lr = 0x82ED97AC;
	sub_82881CE8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lwz r3,-20784(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + -20784);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// li r9,27
	ctx.r9.s64 = 27;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// stb r24,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r24.u8);
	// stb r28,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r28.u8);
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// stb r31,110(r1)
	PPC_STORE_U8(ctx.r1.u32 + 110, ctx.r31.u8);
	// bl 0x82874d68
	ctx.lr = 0x82ED97F4;
	sub_82874D68(ctx, base);
	// stb r3,111(r1)
	PPC_STORE_U8(ctx.r1.u32 + 111, ctx.r3.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r30,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r30.u8);
	// bl 0x824ef3d0
	ctx.lr = 0x82ED9804;
	sub_824EF3D0(ctx, base);
	// lwz r11,-24568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
	// stb r24,2625(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2625, ctx.r24.u8);
loc_82ED980C:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED9818"))) PPC_WEAK_FUNC(sub_82ED9818);
PPC_FUNC_IMPL(__imp__sub_82ED9818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,179(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 179);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ed9854
	if (cr6.lt) goto loc_82ED9854;
	// beq cr6,0x82ed9850
	if (cr6.eq) goto loc_82ED9850;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ed984c
	if (cr6.lt) goto loc_82ED984C;
	// beq cr6,0x82ed9848
	if (cr6.eq) goto loc_82ED9848;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// b 0x82ed9390
	sub_82ED9390(ctx, base);
	return;
loc_82ED9848:
	// b 0x82ed8d30
	sub_82ED8D30(ctx, base);
	return;
loc_82ED984C:
	// b 0x82ed8a00
	sub_82ED8A00(ctx, base);
	return;
loc_82ED9850:
	// b 0x82ed8678
	sub_82ED8678(ctx, base);
	return;
loc_82ED9854:
	// b 0x82ed9000
	sub_82ED9000(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED9858"))) PPC_WEAK_FUNC(sub_82ED9858);
PPC_FUNC_IMPL(__imp__sub_82ED9858) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED985C"))) PPC_WEAK_FUNC(sub_82ED985C);
PPC_FUNC_IMPL(__imp__sub_82ED985C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED9860"))) PPC_WEAK_FUNC(sub_82ED9860);
PPC_FUNC_IMPL(__imp__sub_82ED9860) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lbz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 92);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,112(r3)
	PPC_STORE_U8(ctx.r3.u32 + 112, ctx.r10.u8);
	// stb r9,113(r3)
	PPC_STORE_U8(ctx.r3.u32 + 113, ctx.r9.u8);
	// beq 0x82ed989c
	if (cr0.eq) goto loc_82ED989C;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// b 0x82ed98a0
	goto loc_82ED98A0;
loc_82ED989C:
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
loc_82ED98A0:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED98A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b7218
	ctx.lr = 0x82ED98AC;
	sub_827B7218(ctx, base);
	// stw r3,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82ED98C4"))) PPC_WEAK_FUNC(sub_82ED98C4);
PPC_FUNC_IMPL(__imp__sub_82ED98C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED98C8"))) PPC_WEAK_FUNC(sub_82ED98C8);
PPC_FUNC_IMPL(__imp__sub_82ED98C8) {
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
	// lbz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 112);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ed9918
	if (cr0.eq) goto loc_82ED9918;
	// lbz r11,113(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 113);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ed9918
	if (!cr0.eq) goto loc_82ED9918;
	// lwz r4,116(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82ed9918
	if (cr6.eq) goto loc_82ED9918;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0a80
	ctx.lr = 0x82ED9908;
	sub_827B0A80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed9930
	if (cr0.eq) goto loc_82ED9930;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,113(r31)
	PPC_STORE_U8(ctx.r31.u32 + 113, ctx.r11.u8);
loc_82ED9918:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82ED991C:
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
loc_82ED9930:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ed991c
	goto loc_82ED991C;
}

__attribute__((alias("__imp__sub_82ED9938"))) PPC_WEAK_FUNC(sub_82ED9938);
PPC_FUNC_IMPL(__imp__sub_82ED9938) {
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
	// lis r30,-31944
	ctx.r30.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-24568(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// bl 0x82e10e90
	ctx.lr = 0x82ED995C;
	sub_82E10E90(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-24568(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// bl 0x82ebb2e0
	ctx.lr = 0x82ED9968;
	sub_82EBB2E0(ctx, base);
	// bl 0x82736c08
	ctx.lr = 0x82ED996C;
	sub_82736C08(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED9980;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r11.u8);
	// stb r11,113(r31)
	PPC_STORE_U8(ctx.r31.u32 + 113, ctx.r11.u8);
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82ED99AC"))) PPC_WEAK_FUNC(sub_82ED99AC);
PPC_FUNC_IMPL(__imp__sub_82ED99AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED99B0"))) PPC_WEAK_FUNC(sub_82ED99B0);
PPC_FUNC_IMPL(__imp__sub_82ED99B0) {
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
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// clrlwi. r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82ed99ec
	if (cr0.eq) goto loc_82ED99EC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f2,28044(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82ED99E8;
	sub_827B3210(ctx, base);
	// b 0x82ed9a00
	goto loc_82ED9A00;
loc_82ED99EC:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82ED99F8;
	sub_827B2B08(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b32a0
	ctx.lr = 0x82ED9A00;
	sub_827B32A0(ctx, base);
loc_82ED9A00:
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

__attribute__((alias("__imp__sub_82ED9A14"))) PPC_WEAK_FUNC(sub_82ED9A14);
PPC_FUNC_IMPL(__imp__sub_82ED9A14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED9A18"))) PPC_WEAK_FUNC(sub_82ED9A18);
PPC_FUNC_IMPL(__imp__sub_82ED9A18) {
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
	ctx.lr = 0x82ED9A20;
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
	// cmplwi cr6,r6,4691
	cr6.compare<uint32_t>(ctx.r6.u32, 4691, xer);
	// bne cr6,0x82ed9a54
	if (!cr6.eq) goto loc_82ED9A54;
	// lwz r11,116(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 116);
	// addi r3,r4,116
	ctx.r3.s64 = ctx.r4.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED9A4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ED9A50;
	sub_822D51A0(ctx, base);
	// b 0x82ed9a58
	goto loc_82ED9A58;
loc_82ED9A54:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82ED9A58:
	// bl 0x827b0d08
	ctx.lr = 0x82ED9A5C;
	sub_827B0D08(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED9A70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed9a98
	if (cr0.eq) goto loc_82ED9A98;
	// lha r7,12(r3)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 12));
	// lfs f2,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed5f68
	ctx.lr = 0x82ED9A98;
	sub_82ED5F68(ctx, base);
loc_82ED9A98:
	// cmplwi cr6,r30,4691
	cr6.compare<uint32_t>(ctx.r30.u32, 4691, xer);
	// beq cr6,0x82ed9adc
	if (cr6.eq) goto loc_82ED9ADC;
	// sth r30,1792(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1792, ctx.r30.u16);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED9AB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ED9ABC;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED9ACC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r3.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef2678
	ctx.lr = 0x82ED9ADC;
	sub_82EF2678(ctx, base);
loc_82ED9ADC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED9AE4"))) PPC_WEAK_FUNC(sub_82ED9AE4);
PPC_FUNC_IMPL(__imp__sub_82ED9AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED9AE8"))) PPC_WEAK_FUNC(sub_82ED9AE8);
PPC_FUNC_IMPL(__imp__sub_82ED9AE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82ED9AF0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 116);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r3,r4,116
	ctx.r3.s64 = ctx.r4.s64 + 116;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED9B1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed99b0
	ctx.lr = 0x82ED9B34;
	sub_82ED99B0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82ED9B40;
	sub_827B28F0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x827b2678
	ctx.lr = 0x82ED9B48;
	sub_827B2678(ctx, base);
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ed9b5c
	if (cr6.eq) goto loc_82ED9B5C;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
loc_82ED9B5C:
	// li r6,12
	ctx.r6.s64 = 12;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82ED9B70;
	sub_82ED47F0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,255
	ctx.r10.s64 = 255;
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
	// stb r10,628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 628, ctx.r10.u8);
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// sth r11,1792(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1792, ctx.r11.u16);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED9B90"))) PPC_WEAK_FUNC(sub_82ED9B90);
PPC_FUNC_IMPL(__imp__sub_82ED9B90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82ED9B98;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 116);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r4,116
	ctx.r3.s64 = ctx.r4.s64 + 116;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED9BBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// lbz r29,24(r11)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// bl 0x827b0b68
	ctx.lr = 0x82ED9BCC;
	sub_827B0B68(ctx, base);
	// bl 0x827b7230
	ctx.lr = 0x82ED9BD0;
	sub_827B7230(ctx, base);
	// cmpwi cr6,r3,115
	cr6.compare<int32_t>(ctx.r3.s32, 115, xer);
	// beq cr6,0x82ed9cd4
	if (cr6.eq) goto loc_82ED9CD4;
	// cmpwi cr6,r3,116
	cr6.compare<int32_t>(ctx.r3.s32, 116, xer);
	// beq cr6,0x82ed9ccc
	if (cr6.eq) goto loc_82ED9CCC;
	// cmpwi cr6,r3,117
	cr6.compare<int32_t>(ctx.r3.s32, 117, xer);
	// beq cr6,0x82ed9ca4
	if (cr6.eq) goto loc_82ED9CA4;
	// cmpwi cr6,r3,118
	cr6.compare<int32_t>(ctx.r3.s32, 118, xer);
	// beq cr6,0x82ed9c74
	if (cr6.eq) goto loc_82ED9C74;
	// cmpwi cr6,r3,119
	cr6.compare<int32_t>(ctx.r3.s32, 119, xer);
	// beq cr6,0x82ed9c54
	if (cr6.eq) goto loc_82ED9C54;
	// cmpwi cr6,r3,120
	cr6.compare<int32_t>(ctx.r3.s32, 120, xer);
	// bne cr6,0x82ed9cf4
	if (!cr6.eq) goto loc_82ED9CF4;
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// blt cr6,0x82ed9c44
	if (cr6.lt) goto loc_82ED9C44;
	// beq cr6,0x82ed9c20
	if (cr6.eq) goto loc_82ED9C20;
	// cmplwi cr6,r28,3
	cr6.compare<uint32_t>(ctx.r28.u32, 3, xer);
	// bge cr6,0x82ed9cf4
	if (!cr6.lt) goto loc_82ED9CF4;
	// li r7,11
	ctx.r7.s64 = 11;
	// li r5,3808
	ctx.r5.s64 = 3808;
	// b 0x82ed9cdc
	goto loc_82ED9CDC;
loc_82ED9C20:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f2,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82ED9C34;
	sub_825480F8(ctx, base);
	// sth r3,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r3.u16);
	// li r7,11
	ctx.r7.s64 = 11;
	// li r5,3816
	ctx.r5.s64 = 3816;
	// b 0x82ed9cdc
	goto loc_82ED9CDC;
loc_82ED9C44:
	// li r7,11
	ctx.r7.s64 = 11;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3803
	ctx.r5.s64 = 3803;
	// b 0x82ed9ce0
	goto loc_82ED9CE0;
loc_82ED9C54:
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// blt cr6,0x82ed9c44
	if (cr6.lt) goto loc_82ED9C44;
	// beq cr6,0x82ed9c20
	if (cr6.eq) goto loc_82ED9C20;
loc_82ED9C60:
	// cmplwi cr6,r28,3
	cr6.compare<uint32_t>(ctx.r28.u32, 3, xer);
	// bge cr6,0x82ed9cf4
	if (!cr6.lt) goto loc_82ED9CF4;
	// li r7,11
	ctx.r7.s64 = 11;
	// li r5,3802
	ctx.r5.s64 = 3802;
	// b 0x82ed9cdc
	goto loc_82ED9CDC;
loc_82ED9C74:
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// blt cr6,0x82ed9c44
	if (cr6.lt) goto loc_82ED9C44;
	// bne cr6,0x82ed9c60
	if (!cr6.eq) goto loc_82ED9C60;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f2,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82ED9C94;
	sub_825480F8(ctx, base);
	// sth r3,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r3.u16);
	// li r7,11
	ctx.r7.s64 = 11;
	// li r5,3811
	ctx.r5.s64 = 3811;
	// b 0x82ed9cdc
	goto loc_82ED9CDC;
loc_82ED9CA4:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lhz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// li r9,-1
	ctx.r9.s64 = -1;
	// ori r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 32768;
	// li r7,10
	ctx.r7.s64 = 10;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// li r5,3787
	ctx.r5.s64 = 3787;
	// subfze r11,r9
	temp.u8 = ~ctx.r9.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r6,r11,24
	ctx.r6.u64 = ctx.r11.u32 & 0xFF;
	// b 0x82ed9ce0
	goto loc_82ED9CE0;
loc_82ED9CCC:
	// li r5,3797
	ctx.r5.s64 = 3797;
	// b 0x82ed9cd8
	goto loc_82ED9CD8;
loc_82ED9CD4:
	// li r5,3792
	ctx.r5.s64 = 3792;
loc_82ED9CD8:
	// li r7,10
	ctx.r7.s64 = 10;
loc_82ED9CDC:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
loc_82ED9CE0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed9ae8
	ctx.lr = 0x82ED9CEC;
	sub_82ED9AE8(ctx, base);
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// stb r11,94(r30)
	PPC_STORE_U8(ctx.r30.u32 + 94, ctx.r11.u8);
loc_82ED9CF4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED9CFC"))) PPC_WEAK_FUNC(sub_82ED9CFC);
PPC_FUNC_IMPL(__imp__sub_82ED9CFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED9D00"))) PPC_WEAK_FUNC(sub_82ED9D00);
PPC_FUNC_IMPL(__imp__sub_82ED9D00) {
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
	// lbz r11,556(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 556);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r5,1
	ctx.r5.s64 = 1;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r9,r11,-32
	ctx.r9.s64 = ctx.r11.s64 + -32;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// cntlzw r10,r9
	ctx.r10.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r30,r10,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// lwz r31,208(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82749a60
	ctx.lr = 0x82ED9D44;
	sub_82749A60(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed9d54
	if (cr0.eq) goto loc_82ED9D54;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ed9d74
	goto loc_82ED9D74;
loc_82ED9D54:
	// subfic r11,r30,1
	xer.ca = ctx.r30.u32 <= 1;
	ctx.r11.s64 = 1 - ctx.r30.s64;
	// li r5,1
	ctx.r5.s64 = 1;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82749a60
	ctx.lr = 0x82ED9D68;
	sub_82749A60(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82ED9D74:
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

__attribute__((alias("__imp__sub_82ED9D8C"))) PPC_WEAK_FUNC(sub_82ED9D8C);
PPC_FUNC_IMPL(__imp__sub_82ED9D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED9D90"))) PPC_WEAK_FUNC(sub_82ED9D90);
PPC_FUNC_IMPL(__imp__sub_82ED9D90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ed9dcc
	if (!cr6.eq) goto loc_82ED9DCC;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82ed9dd8
	goto loc_82ED9DD8;
loc_82ED9DCC:
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x8287f418
	ctx.lr = 0x82ED9DD4;
	sub_8287F418(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82ED9DD8:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED9DEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,447
	ctx.r4.s64 = 447;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82ED9E04;
	sub_827B2B08(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ed9e14
	if (cr6.eq) goto loc_82ED9E14;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b2678
	ctx.lr = 0x82ED9E14;
	sub_827B2678(ctx, base);
loc_82ED9E14:
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ed9e28
	if (cr6.eq) goto loc_82ED9E28;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
loc_82ED9E28:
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

__attribute__((alias("__imp__sub_82ED9E40"))) PPC_WEAK_FUNC(sub_82ED9E40);
PPC_FUNC_IMPL(__imp__sub_82ED9E40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82ED9E48;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r29,396
	ctx.r29.s64 = 396;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
loc_82ED9E5C:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82ED9E60:
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// lwzx r3,r29,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ed9e78
	if (!cr6.eq) goto loc_82ED9E78;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82ed9e84
	goto loc_82ED9E84;
loc_82ED9E78:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8287f418
	ctx.lr = 0x82ED9E80;
	sub_8287F418(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82ED9E84:
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ed9ea0
	if (cr6.eq) goto loc_82ED9EA0;
	// lbz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ed9ea4
	if (!cr0.eq) goto loc_82ED9EA4;
loc_82ED9EA0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82ED9EA4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed9ecc
	if (cr0.eq) goto loc_82ED9ECC;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED9EC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ED9EC4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,3502
	cr6.compare<uint32_t>(ctx.r3.u32, 3502, xer);
	// blt cr6,0x82ed9eec
	if (cr6.lt) goto loc_82ED9EEC;
loc_82ED9ECC:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED9EE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82ED9EE4;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed9efc
	if (cr0.eq) goto loc_82ED9EFC;
loc_82ED9EEC:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82ed9d90
	ctx.lr = 0x82ED9EFC;
	sub_82ED9D90(ctx, base);
loc_82ED9EFC:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,11
	cr6.compare<uint32_t>(ctx.r30.u32, 11, xer);
	// blt cr6,0x82ed9e60
	if (cr6.lt) goto loc_82ED9E60;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmplwi cr6,r29,404
	cr6.compare<uint32_t>(ctx.r29.u32, 404, xer);
	// blt cr6,0x82ed9e5c
	if (cr6.lt) goto loc_82ED9E5C;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED9F20"))) PPC_WEAK_FUNC(sub_82ED9F20);
PPC_FUNC_IMPL(__imp__sub_82ED9F20) {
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
	// beq cr6,0x82ed9f74
	if (cr6.eq) goto loc_82ED9F74;
	// li r10,-1
	ctx.r10.s64 = -1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82ed9f58
	if (cr6.gt) goto loc_82ED9F58;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821b0058
	ctx.lr = 0x82ED9F50;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82ed9f74
	if (!cr0.eq) goto loc_82ED9F74;
loc_82ED9F58:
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
	ctx.lr = 0x82ED9F74;
	sub_821B13E0(ctx, base);
loc_82ED9F74:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED9F84"))) PPC_WEAK_FUNC(sub_82ED9F84);
PPC_FUNC_IMPL(__imp__sub_82ED9F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED9F88"))) PPC_WEAK_FUNC(sub_82ED9F88);
PPC_FUNC_IMPL(__imp__sub_82ED9F88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,4648
	ctx.r11.s64 = ctx.r11.s64 + 4648;
	// addi r3,r11,43
	ctx.r3.s64 = ctx.r11.s64 + 43;
	// bl 0x8273c200
	ctx.lr = 0x82ED9FAC;
	sub_8273C200(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// rlwinm r11,r11,1,23,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r31,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r31.s64 = temp.s64;
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDA004;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eda010
	if (!cr0.eq) goto loc_82EDA010;
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
loc_82EDA010:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,11776
	ctx.r11.s64 = ctx.r11.s64 + 11776;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82EDA034"))) PPC_WEAK_FUNC(sub_82EDA034);
PPC_FUNC_IMPL(__imp__sub_82EDA034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDA038"))) PPC_WEAK_FUNC(sub_82EDA038);
PPC_FUNC_IMPL(__imp__sub_82EDA038) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r11,4648
	ctx.r11.s64 = ctx.r11.s64 + 4648;
	// addi r3,r11,44
	ctx.r3.s64 = ctx.r11.s64 + 44;
	// bl 0x8273c200
	ctx.lr = 0x82EDA060;
	sub_8273C200(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDA07C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eda08c
	if (!cr0.eq) goto loc_82EDA08C;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82eda164
	goto loc_82EDA164;
loc_82EDA08C:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r8,514
	ctx.r8.s64 = 33685504;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// li r30,0
	ctx.r30.s64 = 0;
	// lfs f0,11184(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// ori r11,r8,22
	ctx.r11.u64 = ctx.r8.u64 | 22;
	// fneg f13,f0
	ctx.f13.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// lfs f0,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// stb r8,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r8.u8);
	// li r5,24
	ctx.r5.s64 = 24;
	// addi r3,r11,26008
	ctx.r3.s64 = ctx.r11.s64 + 26008;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// stb r30,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r30.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lha r11,174(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 174));
	// fctiwz f0,f13
	ctx.f0.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// bl 0x8287b5d8
	ctx.lr = 0x82EDA110;
	sub_8287B5D8(ctx, base);
	// lbz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eda160
	if (cr0.eq) goto loc_82EDA160;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,1,23,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// b 0x82eda164
	goto loc_82EDA164;
loc_82EDA160:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82EDA164:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,11792
	ctx.r10.s64 = ctx.r10.s64 + 11792;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82EDA18C"))) PPC_WEAK_FUNC(sub_82EDA18C);
PPC_FUNC_IMPL(__imp__sub_82EDA18C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDA190"))) PPC_WEAK_FUNC(sub_82EDA190);
PPC_FUNC_IMPL(__imp__sub_82EDA190) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EDA198;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,-1
	ctx.r11.s64 = -1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82eda1bc
	if (!cr6.gt) goto loc_82EDA1BC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82EDA1BC;
	sub_82A0F810(ctx, base);
loc_82EDA1BC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// bge cr6,0x82eda260
	if (!cr6.lt) goto loc_82EDA260;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ed9f20
	ctx.lr = 0x82EDA1DC;
	sub_82ED9F20(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82eda218
	if (cr6.eq) goto loc_82EDA218;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82EDA1FC:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82eda20c
	if (cr6.eq) goto loc_82EDA20C;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// stb r10,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r10.u8);
loc_82EDA20C:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82eda1fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EDA1FC;
loc_82EDA218:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r29,r3,r11
	ctx.r29.s64 = ctx.r11.s64 - ctx.r3.s64;
	// beq cr6,0x82eda24c
	if (cr6.eq) goto loc_82EDA24C;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x82eda248
	if (cr6.eq) goto loc_82EDA248;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_82EDA23C:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82eda23c
	if (!cr6.eq) goto loc_82EDA23C;
loc_82EDA248:
	// bl 0x821b0060
	ctx.lr = 0x82EDA24C;
	sub_821B0060(ctx, base);
loc_82EDA24C:
	// add r11,r30,r28
	ctx.r11.u64 = ctx.r30.u64 + ctx.r28.u64;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// add r10,r29,r30
	ctx.r10.u64 = ctx.r29.u64 + ctx.r30.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
loc_82EDA260:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDA268"))) PPC_WEAK_FUNC(sub_82EDA268);
PPC_FUNC_IMPL(__imp__sub_82EDA268) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// subfic r9,r4,-1
	xer.ca = ctx.r4.u32 <= 4294967295;
	ctx.r9.s64 = -1 - ctx.r4.s64;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bge cr6,0x82eda28c
	if (!cr6.lt) goto loc_82EDA28C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_82EDA28C:
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// subfic r8,r9,-1
	xer.ca = ctx.r9.u32 <= 4294967295;
	ctx.r8.s64 = -1 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x82eda2b8
	if (cr6.lt) goto loc_82EDA2B8;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82EDA2B8:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82eda2c4
	if (!cr6.lt) goto loc_82EDA2C4;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82EDA2C4:
	// b 0x82eda190
	sub_82EDA190(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDA2C8"))) PPC_WEAK_FUNC(sub_82EDA2C8);
PPC_FUNC_IMPL(__imp__sub_82EDA2C8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDA2CC"))) PPC_WEAK_FUNC(sub_82EDA2CC);
PPC_FUNC_IMPL(__imp__sub_82EDA2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDA2D0"))) PPC_WEAK_FUNC(sub_82EDA2D0);
PPC_FUNC_IMPL(__imp__sub_82EDA2D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EDA2D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
loc_82EDA2E4:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82EDA2E8:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed9d90
	ctx.lr = 0x82EDA2F8;
	sub_82ED9D90(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,11
	cr6.compare<uint32_t>(ctx.r30.u32, 11, xer);
	// blt cr6,0x82eda2e8
	if (cr6.lt) goto loc_82EDA2E8;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x82eda2e4
	if (cr6.lt) goto loc_82EDA2E4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r4,r31,96
	ctx.r4.s64 = ctx.r31.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbz r11,-11056(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -11056);
	// stb r11,94(r31)
	PPC_STORE_U8(ctx.r31.u32 + 94, ctx.r11.u8);
	// lwz r6,100(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r5,96(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x82784c80
	ctx.lr = 0x82EDA330;
	sub_82784C80(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDA338"))) PPC_WEAK_FUNC(sub_82EDA338);
PPC_FUNC_IMPL(__imp__sub_82EDA338) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bge cr6,0x82eda370
	if (!cr6.lt) goto loc_82EDA370;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x82eda374
	if (!cr6.gt) goto loc_82EDA374;
loc_82EDA370:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82EDA374:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82eda3b4
	if (cr0.eq) goto loc_82EDA3B4;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r30,r10,r30
	ctx.r30.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82eda39c
	if (!cr6.eq) goto loc_82EDA39C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eda268
	ctx.lr = 0x82EDA39C;
	sub_82EDA268(ctx, base);
loc_82EDA39C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eda3e0
	if (cr6.eq) goto loc_82EDA3E0;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lbzx r10,r10,r30
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r30.u32);
	// b 0x82eda3dc
	goto loc_82EDA3DC;
loc_82EDA3B4:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eda3cc
	if (!cr6.eq) goto loc_82EDA3CC;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eda268
	ctx.lr = 0x82EDA3CC;
	sub_82EDA268(ctx, base);
loc_82EDA3CC:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eda3e0
	if (cr6.eq) goto loc_82EDA3E0;
	// lbz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
loc_82EDA3DC:
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
loc_82EDA3E0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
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

__attribute__((alias("__imp__sub_82EDA404"))) PPC_WEAK_FUNC(sub_82EDA404);
PPC_FUNC_IMPL(__imp__sub_82EDA404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDA408"))) PPC_WEAK_FUNC(sub_82EDA408);
PPC_FUNC_IMPL(__imp__sub_82EDA408) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// stb r30,94(r3)
	PPC_STORE_U8(ctx.r3.u32 + 94, ctx.r30.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r30,96(r3)
	PPC_STORE_U32(ctx.r3.u32 + 96, ctx.r30.u32);
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// stw r30,100(r3)
	PPC_STORE_U32(ctx.r3.u32 + 100, ctx.r30.u32);
	// addi r11,r3,84
	ctx.r11.s64 = ctx.r3.s64 + 84;
	// stw r30,104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 104, ctx.r30.u32);
	// bl 0x821b1c50
	ctx.lr = 0x82EDA444;
	sub_821B1C50(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stb r30,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,11804
	ctx.r11.s64 = ctx.r11.s64 + 11804;
	// stb r30,113(r31)
	PPC_STORE_U8(ctx.r31.u32 + 113, ctx.r30.u8);
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82EDA478"))) PPC_WEAK_FUNC(sub_82EDA478);
PPC_FUNC_IMPL(__imp__sub_82EDA478) {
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
	// bl 0x821b1d18
	ctx.lr = 0x82EDA498;
	sub_821B1D18(ctx, base);
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// bl 0x82784ce0
	ctx.lr = 0x82EDA4A0;
	sub_82784CE0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eda4b0
	if (cr0.eq) goto loc_82EDA4B0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EDA4B0;
	sub_821B0060(ctx, base);
loc_82EDA4B0:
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

__attribute__((alias("__imp__sub_82EDA4CC"))) PPC_WEAK_FUNC(sub_82EDA4CC);
PPC_FUNC_IMPL(__imp__sub_82EDA4CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDA4D0"))) PPC_WEAK_FUNC(sub_82EDA4D0);
PPC_FUNC_IMPL(__imp__sub_82EDA4D0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r3,r3,84
	ctx.r3.s64 = ctx.r3.s64 + 84;
	// bne cr6,0x82eda4f4
	if (!cr6.eq) goto loc_82EDA4F4;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EDA4F4:
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82EDA500;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r4,r31,96
	ctx.r4.s64 = ctx.r31.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbz r11,-11056(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -11056);
	// stb r11,94(r31)
	PPC_STORE_U8(ctx.r31.u32 + 94, ctx.r11.u8);
	// lwz r6,100(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r5,96(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x82784c80
	ctx.lr = 0x82EDA520;
	sub_82784C80(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82EDA538"))) PPC_WEAK_FUNC(sub_82EDA538);
PPC_FUNC_IMPL(__imp__sub_82EDA538) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82EDA540;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 116);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r3,r5,116
	ctx.r3.s64 = ctx.r5.s64 + 116;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDA570;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbz r6,24(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// bl 0x82ed9ae8
	ctx.lr = 0x82EDA58C;
	sub_82ED9AE8(ctx, base);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed9a18
	ctx.lr = 0x82EDA5A0;
	sub_82ED9A18(ctx, base);
	// addi r4,r30,556
	ctx.r4.s64 = ctx.r30.s64 + 556;
	// addi r3,r29,96
	ctx.r3.s64 = ctx.r29.s64 + 96;
	// bl 0x82eda338
	ctx.lr = 0x82EDA5AC;
	sub_82EDA338(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDA5B4"))) PPC_WEAK_FUNC(sub_82EDA5B4);
PPC_FUNC_IMPL(__imp__sub_82EDA5B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDA5B8"))) PPC_WEAK_FUNC(sub_82EDA5B8);
PPC_FUNC_IMPL(__imp__sub_82EDA5B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,100(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// cmpwi cr6,r6,115
	cr6.compare<int32_t>(ctx.r6.s32, 115, xer);
	// lwz r10,96(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// beq cr6,0x82eda68c
	if (cr6.eq) goto loc_82EDA68C;
	// cmpwi cr6,r6,116
	cr6.compare<int32_t>(ctx.r6.s32, 116, xer);
	// beq cr6,0x82eda634
	if (cr6.eq) goto loc_82EDA634;
	// cmpwi cr6,r6,117
	cr6.compare<int32_t>(ctx.r6.s32, 117, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eda624
	if (cr6.lt) goto loc_82EDA624;
	// beq cr6,0x82eda614
	if (cr6.eq) goto loc_82EDA614;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82eda604
	if (cr6.lt) goto loc_82EDA604;
	// bnelr cr6
	if (!cr6.eq) return;
	// li r8,3791
	ctx.r8.s64 = 3791;
	// li r7,2234
	ctx.r7.s64 = 2234;
	// li r6,10
	ctx.r6.s64 = 10;
	// b 0x82eda538
	sub_82EDA538(ctx, base);
	return;
loc_82EDA604:
	// li r8,3790
	ctx.r8.s64 = 3790;
	// li r7,2235
	ctx.r7.s64 = 2235;
	// li r6,10
	ctx.r6.s64 = 10;
	// b 0x82eda538
	sub_82EDA538(ctx, base);
	return;
loc_82EDA614:
	// li r8,3789
	ctx.r8.s64 = 3789;
	// li r7,2234
	ctx.r7.s64 = 2234;
	// li r6,10
	ctx.r6.s64 = 10;
	// b 0x82eda538
	sub_82EDA538(ctx, base);
	return;
loc_82EDA624:
	// li r8,3788
	ctx.r8.s64 = 3788;
	// li r7,2358
	ctx.r7.s64 = 2358;
	// li r6,10
	ctx.r6.s64 = 10;
	// b 0x82eda538
	sub_82EDA538(ctx, base);
	return;
loc_82EDA634:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eda67c
	if (cr6.lt) goto loc_82EDA67C;
	// beq cr6,0x82eda66c
	if (cr6.eq) goto loc_82EDA66C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82eda65c
	if (cr6.lt) goto loc_82EDA65C;
	// bnelr cr6
	if (!cr6.eq) return;
	// li r8,3801
	ctx.r8.s64 = 3801;
	// li r7,2234
	ctx.r7.s64 = 2234;
	// li r6,10
	ctx.r6.s64 = 10;
	// b 0x82eda538
	sub_82EDA538(ctx, base);
	return;
loc_82EDA65C:
	// li r8,3800
	ctx.r8.s64 = 3800;
	// li r7,2235
	ctx.r7.s64 = 2235;
	// li r6,10
	ctx.r6.s64 = 10;
	// b 0x82eda538
	sub_82EDA538(ctx, base);
	return;
loc_82EDA66C:
	// li r8,3799
	ctx.r8.s64 = 3799;
	// li r7,2234
	ctx.r7.s64 = 2234;
	// li r6,10
	ctx.r6.s64 = 10;
	// b 0x82eda538
	sub_82EDA538(ctx, base);
	return;
loc_82EDA67C:
	// li r8,4691
	ctx.r8.s64 = 4691;
	// li r7,3798
	ctx.r7.s64 = 3798;
	// li r6,10
	ctx.r6.s64 = 10;
	// b 0x82eda538
	sub_82EDA538(ctx, base);
	return;
loc_82EDA68C:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eda6d4
	if (cr6.lt) goto loc_82EDA6D4;
	// beq cr6,0x82eda6c4
	if (cr6.eq) goto loc_82EDA6C4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82eda6b4
	if (cr6.lt) goto loc_82EDA6B4;
	// bnelr cr6
	if (!cr6.eq) return;
	// li r8,4691
	ctx.r8.s64 = 4691;
	// li r7,3796
	ctx.r7.s64 = 3796;
	// li r6,10
	ctx.r6.s64 = 10;
	// b 0x82eda538
	sub_82EDA538(ctx, base);
	return;
loc_82EDA6B4:
	// li r8,4691
	ctx.r8.s64 = 4691;
	// li r7,3795
	ctx.r7.s64 = 3795;
	// li r6,10
	ctx.r6.s64 = 10;
	// b 0x82eda538
	sub_82EDA538(ctx, base);
	return;
loc_82EDA6C4:
	// li r8,4691
	ctx.r8.s64 = 4691;
	// li r7,3794
	ctx.r7.s64 = 3794;
	// li r6,10
	ctx.r6.s64 = 10;
	// b 0x82eda538
	sub_82EDA538(ctx, base);
	return;
loc_82EDA6D4:
	// li r8,4691
	ctx.r8.s64 = 4691;
	// li r7,3793
	ctx.r7.s64 = 3793;
	// li r6,10
	ctx.r6.s64 = 10;
	// b 0x82eda538
	sub_82EDA538(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDA6E4"))) PPC_WEAK_FUNC(sub_82EDA6E4);
PPC_FUNC_IMPL(__imp__sub_82EDA6E4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDA6E8"))) PPC_WEAK_FUNC(sub_82EDA6E8);
PPC_FUNC_IMPL(__imp__sub_82EDA6E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82EDA6F0;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x827b0b68
	ctx.lr = 0x82EDA704;
	sub_827B0B68(ctx, base);
	// bl 0x827b7230
	ctx.lr = 0x82EDA708;
	sub_827B7230(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eda2d0
	ctx.lr = 0x82EDA714;
	sub_82EDA2D0(ctx, base);
	// lis r28,-31944
	ctx.r28.s64 = -2093481984;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// clrlwi r5,r11,27
	ctx.r5.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r4,r11,27,5,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// lwz r3,-24568(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
	// bl 0x82ebaec8
	ctx.lr = 0x82EDA72C;
	sub_82EBAEC8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed9b90
	ctx.lr = 0x82EDA740;
	sub_82ED9B90(ctx, base);
	// addi r25,r31,96
	ctx.r25.s64 = ctx.r31.s64 + 96;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r24,1
	ctx.r24.s64 = 1;
loc_82EDA74C:
	// lwz r11,4(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// lwz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bge cr6,0x82eda7c8
	if (!cr6.lt) goto loc_82EDA7C8;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// lwz r3,-24568(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
	// rlwinm r4,r11,27,5,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// bl 0x82ebaef0
	ctx.lr = 0x82EDA774;
	sub_82EBAEF0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, xer);
	// beq cr6,0x82eda7bc
	if (cr6.eq) goto loc_82EDA7BC;
	// lwz r11,1476(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1476);
	// lbz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 56);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eda7bc
	if (cr0.eq) goto loc_82EDA7BC;
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eda7a0
	if (cr6.eq) goto loc_82EDA7A0;
	// stb r24,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r24.u8);
loc_82EDA7A0:
	// lbz r11,131(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eda7bc
	if (cr0.eq) goto loc_82EDA7BC;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eda5b8
	ctx.lr = 0x82EDA7BC;
	sub_82EDA5B8(ctx, base);
loc_82EDA7BC:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r27,11
	cr6.compare<int32_t>(ctx.r27.s32, 11, xer);
	// blt cr6,0x82eda74c
	if (cr6.lt) goto loc_82EDA74C;
loc_82EDA7C8:
	// stb r24,93(r31)
	PPC_STORE_U8(ctx.r31.u32 + 93, ctx.r24.u8);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDA7D4"))) PPC_WEAK_FUNC(sub_82EDA7D4);
PPC_FUNC_IMPL(__imp__sub_82EDA7D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDA7D8"))) PPC_WEAK_FUNC(sub_82EDA7D8);
PPC_FUNC_IMPL(__imp__sub_82EDA7D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82EDA7E0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// lis r26,-31944
	ctx.r26.s64 = -2093481984;
loc_82EDA800:
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r25.u32, xer);
	// bge cr6,0x82eda898
	if (!cr6.lt) goto loc_82EDA898;
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,-24568(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x82ebaef0
	ctx.lr = 0x82EDA828;
	sub_82EBAEF0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r31
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r31.u32, xer);
	// beq cr6,0x82eda88c
	if (cr6.eq) goto loc_82EDA88C;
	// lwz r11,1476(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1476);
	// lbz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 56);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eda88c
	if (cr0.eq) goto loc_82EDA88C;
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eda858
	if (cr6.eq) goto loc_82EDA858;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
loc_82EDA858:
	// lbz r11,131(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eda880
	if (cr0.eq) goto loc_82EDA880;
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// li r8,4691
	ctx.r8.s64 = 4691;
	// li r6,11
	ctx.r6.s64 = 11;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwzx r7,r11,r27
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// bl 0x82eda538
	ctx.lr = 0x82EDA880;
	sub_82EDA538(ctx, base);
loc_82EDA880:
	// lwz r11,100(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 100);
	// lwz r10,96(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// subf r30,r10,r11
	ctx.r30.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_82EDA88C:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,11
	cr6.compare<int32_t>(ctx.r29.s32, 11, xer);
	// blt cr6,0x82eda800
	if (cr6.lt) goto loc_82EDA800;
loc_82EDA898:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDA8A0"))) PPC_WEAK_FUNC(sub_82EDA8A0);
PPC_FUNC_IMPL(__imp__sub_82EDA8A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82EDA8A8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,4648
	ctx.r11.s64 = ctx.r11.s64 + 4648;
	// lbz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 40);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82eda8cc
	if (!cr6.eq) goto loc_82EDA8CC;
	// lbz r11,43(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 43);
	// b 0x82eda8d0
	goto loc_82EDA8D0;
loc_82EDA8CC:
	// lbz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 44);
loc_82EDA8D0:
	// lis r29,-31944
	ctx.r29.s64 = -2093481984;
	// clrlwi r5,r11,27
	ctx.r5.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r4,r11,27,29,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7;
	// lwz r3,-24568(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// bl 0x82ebaec8
	ctx.lr = 0x82EDA8E4;
	sub_82EBAEC8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r4,r31,96
	ctx.r4.s64 = ctx.r31.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r26,0
	ctx.r26.s64 = 0;
	// lbz r11,-11056(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -11056);
	// stb r11,94(r31)
	PPC_STORE_U8(ctx.r31.u32 + 94, ctx.r11.u8);
	// lwz r6,100(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r5,96(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x82784c80
	ctx.lr = 0x82EDA90C;
	sub_82784C80(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
loc_82EDA910:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x82eda98c
	if (!cr6.eq) goto loc_82EDA98C;
	// lbz r11,556(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 556);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r3,-24568(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// subfic r4,r11,1
	xer.ca = ctx.r11.u32 <= 1;
	ctx.r4.s64 = 1 - ctx.r11.s64;
	// bl 0x82ebaef0
	ctx.lr = 0x82EDA93C;
	sub_82EBAEF0(ctx, base);
	// lwz r11,1476(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1476);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lbz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 56);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eda978
	if (cr0.eq) goto loc_82EDA978;
	// lbz r11,131(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eda978
	if (cr0.eq) goto loc_82EDA978;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// bl 0x82ed9b90
	ctx.lr = 0x82EDA970;
	sub_82ED9B90(ctx, base);
	// li r11,-32768
	ctx.r11.s64 = -32768;
	// sth r11,168(r26)
	PPC_STORE_U16(ctx.r26.u32 + 168, ctx.r11.u16);
loc_82EDA978:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,11
	cr6.compare<int32_t>(ctx.r28.s32, 11, xer);
	// blt cr6,0x82eda910
	if (cr6.lt) goto loc_82EDA910;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82eda9a4
	if (cr6.eq) goto loc_82EDA9A4;
loc_82EDA98C:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r11,11856
	ctx.r5.s64 = ctx.r11.s64 + 11856;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eda7d8
	ctx.lr = 0x82EDA9A4;
	sub_82EDA7D8(ctx, base);
loc_82EDA9A4:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// stw r11,48(r10)
	PPC_STORE_U32(ctx.r10.u32 + 48, ctx.r11.u32);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDA9C8"))) PPC_WEAK_FUNC(sub_82EDA9C8);
PPC_FUNC_IMPL(__imp__sub_82EDA9C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EDA9D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r3,96
	ctx.r4.s64 = ctx.r3.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbz r11,-11056(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -11056);
	// stb r11,94(r30)
	PPC_STORE_U8(ctx.r30.u32 + 94, ctx.r11.u8);
	// lwz r6,100(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 100);
	// lwz r5,96(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 96);
	// bl 0x82784c80
	ctx.lr = 0x82EDA9F8;
	sub_82784C80(ctx, base);
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0b68
	ctx.lr = 0x82EDAA00;
	sub_827B0B68(ctx, base);
	// bl 0x827b7230
	ctx.lr = 0x82EDAA04;
	sub_827B7230(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// cmpwi cr6,r3,118
	cr6.compare<int32_t>(ctx.r3.s32, 118, xer);
	// addi r11,r11,4648
	ctx.r11.s64 = ctx.r11.s64 + 4648;
	// bne cr6,0x82edaa38
	if (!cr6.eq) goto loc_82EDAA38;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lbz r11,43(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 43);
	// clrlwi r5,r11,27
	ctx.r5.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r4,r11,27,5,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// lwz r3,-24568(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// bl 0x82ebaec8
	ctx.lr = 0x82EDAA2C;
	sub_82EBAEC8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r29,r11,11888
	ctx.r29.s64 = ctx.r11.s64 + 11888;
	// b 0x82edaa6c
	goto loc_82EDAA6C;
loc_82EDAA38:
	// lbz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 40);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82edaa4c
	if (!cr6.eq) goto loc_82EDAA4C;
	// lbz r11,43(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 43);
	// b 0x82edaa50
	goto loc_82EDAA50;
loc_82EDAA4C:
	// lbz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 44);
loc_82EDAA50:
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// clrlwi r5,r11,27
	ctx.r5.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r4,r11,27,29,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7;
	// lwz r3,-24568(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// bl 0x82ebaec8
	ctx.lr = 0x82EDAA64;
	sub_82EBAEC8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r29,r11,11872
	ctx.r29.s64 = ctx.r11.s64 + 11872;
loc_82EDAA6C:
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed9b90
	ctx.lr = 0x82EDAA80;
	sub_82ED9B90(ctx, base);
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82eda7d8
	ctx.lr = 0x82EDAA94;
	sub_82EDA7D8(ctx, base);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// stw r11,48(r10)
	PPC_STORE_U32(ctx.r10.u32 + 48, ctx.r11.u32);
	// lwz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDAAB8"))) PPC_WEAK_FUNC(sub_82EDAAB8);
PPC_FUNC_IMPL(__imp__sub_82EDAAB8) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r3,96
	ctx.r4.s64 = ctx.r3.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbz r11,-11056(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -11056);
	// stb r11,94(r31)
	PPC_STORE_U8(ctx.r31.u32 + 94, ctx.r11.u8);
	// lwz r6,100(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r5,96(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x82784c80
	ctx.lr = 0x82EDAAF0;
	sub_82784C80(ctx, base);
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0b68
	ctx.lr = 0x82EDAAF8;
	sub_827B0B68(ctx, base);
	// bl 0x827b7230
	ctx.lr = 0x82EDAAFC;
	sub_827B7230(ctx, base);
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// cmpwi cr6,r3,120
	cr6.compare<int32_t>(ctx.r3.s32, 120, xer);
	// addi r11,r11,4648
	ctx.r11.s64 = ctx.r11.s64 + 4648;
	// lwz r3,-24568(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// bne cr6,0x82edab5c
	if (!cr6.eq) goto loc_82EDAB5C;
	// lbz r11,43(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 43);
	// clrlwi r5,r11,27
	ctx.r5.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r4,r11,27,5,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// bl 0x82ebaec8
	ctx.lr = 0x82EDAB24;
	sub_82EBAEC8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed9b90
	ctx.lr = 0x82EDAB38;
	sub_82ED9B90(ctx, base);
	// li r11,-32768
	ctx.r11.s64 = -32768;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// sth r11,168(r30)
	PPC_STORE_U16(ctx.r30.u32 + 168, ctx.r11.u16);
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r10,11904
	ctx.r5.s64 = ctx.r10.s64 + 11904;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eda7d8
	ctx.lr = 0x82EDAB58;
	sub_82EDA7D8(ctx, base);
	// b 0x82edab7c
	goto loc_82EDAB7C;
loc_82EDAB5C:
	// lbz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 44);
	// clrlwi r5,r11,27
	ctx.r5.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r4,r11,27,5,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// bl 0x82ebaec8
	ctx.lr = 0x82EDAB6C;
	sub_82EBAEC8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed9b90
	ctx.lr = 0x82EDAB7C;
	sub_82ED9B90(ctx, base);
loc_82EDAB7C:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// stw r11,48(r10)
	PPC_STORE_U32(ctx.r10.u32 + 48, ctx.r11.u32);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82EDABB0"))) PPC_WEAK_FUNC(sub_82EDABB0);
PPC_FUNC_IMPL(__imp__sub_82EDABB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EDABB8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82edabe8
	if (cr6.lt) goto loc_82EDABE8;
	// beq cr6,0x82edac88
	if (cr6.eq) goto loc_82EDAC88;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82edac44
	if (cr6.lt) goto loc_82EDAC44;
	// beq cr6,0x82edac00
	if (cr6.eq) goto loc_82EDAC00;
	// stw r30,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r30.u32);
loc_82EDABE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eda8a0
	ctx.lr = 0x82EDABF0;
	sub_82EDA8A0(ctx, base);
loc_82EDABF0:
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
loc_82EDABF4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82EDAC00:
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x82edac14
	if (!cr6.eq) goto loc_82EDAC14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed9e40
	ctx.lr = 0x82EDAC14;
	sub_82ED9E40(ctx, base);
loc_82EDAC14:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// lbz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// stw r9,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r9.u32);
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82edabf4
	if (cr6.lt) goto loc_82EDABF4;
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82edabf0
	goto loc_82EDABF0;
loc_82EDAC44:
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x82edac58
	if (!cr6.eq) goto loc_82EDAC58;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed9e40
	ctx.lr = 0x82EDAC58;
	sub_82ED9E40(ctx, base);
loc_82EDAC58:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// lbz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// stw r9,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r9.u32);
	// rotlwi r10,r10,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82edabf4
	if (cr6.lt) goto loc_82EDABF4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edaab8
	ctx.lr = 0x82EDAC84;
	sub_82EDAAB8(ctx, base);
	// b 0x82edabf0
	goto loc_82EDABF0;
loc_82EDAC88:
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,93(r31)
	PPC_STORE_U8(ctx.r31.u32 + 93, ctx.r10.u8);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x82edaca4
	if (!cr6.eq) goto loc_82EDACA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed9e40
	ctx.lr = 0x82EDACA4;
	sub_82ED9E40(ctx, base);
loc_82EDACA4:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// lbz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// stw r9,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r9.u32);
	// mulli r10,r10,5
	ctx.r10.s64 = ctx.r10.s64 * 5;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82edabf4
	if (cr6.lt) goto loc_82EDABF4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eda9c8
	ctx.lr = 0x82EDACD0;
	sub_82EDA9C8(ctx, base);
	// b 0x82edabf0
	goto loc_82EDABF0;
}

__attribute__((alias("__imp__sub_82EDACD4"))) PPC_WEAK_FUNC(sub_82EDACD4);
PPC_FUNC_IMPL(__imp__sub_82EDACD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDACD8"))) PPC_WEAK_FUNC(sub_82EDACD8);
PPC_FUNC_IMPL(__imp__sub_82EDACD8) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x821b0058
	ctx.lr = 0x82EDACF8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82edad0c
	if (cr0.eq) goto loc_82EDAD0C;
	// bl 0x82eda408
	ctx.lr = 0x82EDAD04;
	sub_82EDA408(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82edad10
	goto loc_82EDAD10;
loc_82EDAD0C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EDAD10:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82edad2c
	if (cr6.eq) goto loc_82EDAD2C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDAD2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EDAD2C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82edad48
	if (cr6.eq) goto loc_82EDAD48;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82edad48
	if (cr6.eq) goto loc_82EDAD48;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EDAD48;
	sub_821B1B88(ctx, base);
loc_82EDAD48:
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

__attribute__((alias("__imp__sub_82EDAD64"))) PPC_WEAK_FUNC(sub_82EDAD64);
PPC_FUNC_IMPL(__imp__sub_82EDAD64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDAD68"))) PPC_WEAK_FUNC(sub_82EDAD68);
PPC_FUNC_IMPL(__imp__sub_82EDAD68) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x827b0b68
	ctx.lr = 0x82EDAD8C;
	sub_827B0B68(ctx, base);
	// bl 0x827b7230
	ctx.lr = 0x82EDAD90;
	sub_827B7230(ctx, base);
	// cmpwi cr6,r3,118
	cr6.compare<int32_t>(ctx.r3.s32, 118, xer);
	// blt cr6,0x82edadbc
	if (cr6.lt) goto loc_82EDADBC;
	// cmpwi cr6,r3,120
	cr6.compare<int32_t>(ctx.r3.s32, 120, xer);
	// bgt cr6,0x82edadbc
	if (cr6.gt) goto loc_82EDADBC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82edabb0
	ctx.lr = 0x82EDADA8;
	sub_82EDABB0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edae0c
	if (cr0.eq) goto loc_82EDAE0C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,17(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17, ctx.r11.u8);
	// b 0x82edae0c
	goto loc_82EDAE0C;
loc_82EDADBC:
	// lbz r11,93(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 93);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82edae0c
	if (!cr0.eq) goto loc_82EDAE0C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// lbz r11,-11056(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -11056);
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82edadf4
	if (!cr0.eq) goto loc_82EDADF4;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82edadf8
	if (cr0.eq) goto loc_82EDADF8;
loc_82EDADF4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EDADF8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edae0c
	if (cr0.eq) goto loc_82EDAE0C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82eda6e8
	ctx.lr = 0x82EDAE0C;
	sub_82EDA6E8(ctx, base);
loc_82EDAE0C:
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

__attribute__((alias("__imp__sub_82EDAE24"))) PPC_WEAK_FUNC(sub_82EDAE24);
PPC_FUNC_IMPL(__imp__sub_82EDAE24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDAE28"))) PPC_WEAK_FUNC(sub_82EDAE28);
PPC_FUNC_IMPL(__imp__sub_82EDAE28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EDAE30;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82edaf34
	if (cr6.eq) goto loc_82EDAF34;
	// addis r11,r11,-1543
	ctx.r11.s64 = ctx.r11.s64 + -101122048;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82edaf24
	if (cr0.eq) goto loc_82EDAF24;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x82edaf10
	if (cr6.eq) goto loc_82EDAF10;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// beq cr6,0x82edaf04
	if (cr6.eq) goto loc_82EDAF04;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// beq cr6,0x82edaef8
	if (cr6.eq) goto loc_82EDAEF8;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// beq cr6,0x82edae80
	if (cr6.eq) goto loc_82EDAE80;
	// bl 0x8288c158
	ctx.lr = 0x82EDAE7C;
	sub_8288C158(ctx, base);
	// b 0x82edaf38
	goto loc_82EDAF38;
loc_82EDAE80:
	// lbz r11,93(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 93);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82edae94
	if (cr0.eq) goto loc_82EDAE94;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,16(r29)
	PPC_STORE_U8(ctx.r29.u32 + 16, ctx.r11.u8);
loc_82EDAE94:
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// addi r30,r3,96
	ctx.r30.s64 = ctx.r3.s64 + 96;
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r11,20(r29)
	PPC_STORE_U32(ctx.r29.u32 + 20, ctx.r11.u32);
	// lbz r11,94(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 94);
	// stb r11,24(r29)
	PPC_STORE_U8(ctx.r29.u32 + 24, ctx.r11.u8);
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// lwz r10,100(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// subf. r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82edaf34
	if (cr0.eq) goto loc_82EDAF34;
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r31.u32, xer);
	// ble cr6,0x82edaeec
	if (!cr6.gt) goto loc_82EDAEEC;
loc_82EDAEC4:
	// add r4,r11,r31
	ctx.r4.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r29,28
	ctx.r3.s64 = ctx.r29.s64 + 28;
	// bl 0x82eda338
	ctx.lr = 0x82EDAED0;
	sub_82EDA338(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r31.u32, xer);
	// bgt cr6,0x82edaec4
	if (cr6.gt) goto loc_82EDAEC4;
	// b 0x82edaf34
	goto loc_82EDAF34;
loc_82EDAEEC:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82EDAEF8;
	sub_82A0F848(ctx, base);
loc_82EDAEF8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// b 0x82edaf2c
	goto loc_82EDAF2C;
loc_82EDAF04:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82edad68
	ctx.lr = 0x82EDAF0C;
	sub_82EDAD68(ctx, base);
	// b 0x82edaf34
	goto loc_82EDAF34;
loc_82EDAF10:
	// lbz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 16);
	// stb r11,92(r3)
	PPC_STORE_U8(ctx.r3.u32 + 92, ctx.r11.u8);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// b 0x82edaf2c
	goto loc_82EDAF2C;
loc_82EDAF24:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
loc_82EDAF2C:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDAF34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EDAF34:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EDAF38:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDAF40"))) PPC_WEAK_FUNC(sub_82EDAF40);
PPC_FUNC_IMPL(__imp__sub_82EDAF40) {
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
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// bl 0x82e10e90
	ctx.lr = 0x82EDAF5C;
	sub_82E10E90(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// bl 0x82ebb2e0
	ctx.lr = 0x82EDAF68;
	sub_82EBB2E0(ctx, base);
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

__attribute__((alias("__imp__sub_82EDAF80"))) PPC_WEAK_FUNC(sub_82EDAF80);
PPC_FUNC_IMPL(__imp__sub_82EDAF80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EDAF88;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// bl 0x82e10e90
	ctx.lr = 0x82EDAF98;
	sub_82E10E90(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// bl 0x82ebb2e0
	ctx.lr = 0x82EDAFA4;
	sub_82EBB2E0(ctx, base);
	// li r30,396
	ctx.r30.s64 = 396;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
loc_82EDAFAC:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EDAFB0:
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82edafe8
	if (cr6.eq) goto loc_82EDAFE8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8287f418
	ctx.lr = 0x82EDAFC8;
	sub_8287F418(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82edafe8
	if (cr0.eq) goto loc_82EDAFE8;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDAFE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3320
	ctx.lr = 0x82EDAFE8;
	sub_827B3320(ctx, base);
loc_82EDAFE8:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,11
	cr6.compare<uint32_t>(ctx.r31.u32, 11, xer);
	// blt cr6,0x82edafb0
	if (cr6.lt) goto loc_82EDAFB0;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r30,404
	cr6.compare<uint32_t>(ctx.r30.u32, 404, xer);
	// blt cr6,0x82edafac
	if (cr6.lt) goto loc_82EDAFAC;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDB00C"))) PPC_WEAK_FUNC(sub_82EDB00C);
PPC_FUNC_IMPL(__imp__sub_82EDB00C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDB010"))) PPC_WEAK_FUNC(sub_82EDB010);
PPC_FUNC_IMPL(__imp__sub_82EDB010) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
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
	// lha r11,174(r4)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r4.u32 + 174));
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// frsp f11,f0
	ctx.f11.f64 = double(float(ctx.f0.f64));
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f13,11184(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lfs f0,7644(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 7644);
	ctx.f0.f64 = double(temp.f32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f12,11204(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11204);
	ctx.f12.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f0,144(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 144, temp.u32);
	// fmuls f0,f11,f12
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// lfs f2,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f2.f64 = double(temp.f32);
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// stfs f0,152(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 152, temp.u32);
	// lfs f0,11184(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fneg f1,f0
	ctx.f1.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// bl 0x825480f8
	ctx.lr = 0x82EDB07C;
	sub_825480F8(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// sth r3,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r3.u16);
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82EDB09C"))) PPC_WEAK_FUNC(sub_82EDB09C);
PPC_FUNC_IMPL(__imp__sub_82EDB09C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDB0A0"))) PPC_WEAK_FUNC(sub_82EDB0A0);
PPC_FUNC_IMPL(__imp__sub_82EDB0A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EDB0A8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,5
	ctx.r3.s64 = 5;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// bl 0x827b0b68
	ctx.lr = 0x82EDB0C0;
	sub_827B0B68(ctx, base);
	// bl 0x827b7230
	ctx.lr = 0x82EDB0C4;
	sub_827B7230(ctx, base);
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82edb16c
	if (!cr6.lt) goto loc_82EDB16C;
	// cmpwi cr6,r3,116
	cr6.compare<int32_t>(ctx.r3.s32, 116, xer);
	// beq cr6,0x82edb16c
	if (cr6.eq) goto loc_82EDB16C;
	// cmpwi cr6,r3,120
	cr6.compare<int32_t>(ctx.r3.s32, 120, xer);
	// beq cr6,0x82edb16c
	if (cr6.eq) goto loc_82EDB16C;
	// addi r8,r11,22
	ctx.r8.s64 = ctx.r11.s64 + 22;
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// stb r8,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r8.u8);
	// lfs f12,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r9,11912
	ctx.r11.s64 = ctx.r9.s64 + 11912;
	// lbz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// rotlwi r9,r9,3
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 3);
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// lfsx f13,r9,r11
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	ctx.f13.f64 = double(temp.f32);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// lfsx f12,r9,r8
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	ctx.f12.f64 = double(temp.f32);
	// fadds f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// stfs f13,144(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// stfs f0,152(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDB130;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x827b28f0
	ctx.lr = 0x82EDB138;
	sub_827B28F0(ctx, base);
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,148(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// lfs f0,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,8(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 8, temp.u32);
	// lfs f0,156(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,12(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 12, temp.u32);
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r11.u8);
	// b 0x82edb170
	goto loc_82EDB170;
loc_82EDB16C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EDB170:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDB178"))) PPC_WEAK_FUNC(sub_82EDB178);
PPC_FUNC_IMPL(__imp__sub_82EDB178) {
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
	// li r3,5
	ctx.r3.s64 = 5;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x827b0b68
	ctx.lr = 0x82EDB19C;
	sub_827B0B68(ctx, base);
	// bl 0x827b7230
	ctx.lr = 0x82EDB1A0;
	sub_827B7230(ctx, base);
	// cmpwi cr6,r3,116
	cr6.compare<int32_t>(ctx.r3.s32, 116, xer);
	// beq cr6,0x82edb288
	if (cr6.eq) goto loc_82EDB288;
	// cmpwi cr6,r3,120
	cr6.compare<int32_t>(ctx.r3.s32, 120, xer);
	// beq cr6,0x82edb288
	if (cr6.eq) goto loc_82EDB288;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// bge cr6,0x82edb230
	if (!cr6.lt) goto loc_82EDB230;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// li r9,30
	ctx.r9.s64 = 30;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r8,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 8;
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// subfc r7,r9,r8
	xer.ca = ctx.r8.u32 >= ctx.r9.u32;
	ctx.r7.s64 = ctx.r8.s64 - ctx.r9.s64;
	// eqv r9,r9,r8
	ctx.r9.u64 = ~(ctx.r9.u64 ^ ctx.r8.u64);
	// rlwinm r9,r9,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// clrlwi. r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82edb230
	if (cr0.eq) goto loc_82EDB230;
	// li r11,26
	ctx.r11.s64 = 26;
	// stb r11,1744(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1744, ctx.r11.u8);
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// b 0x82edb290
	goto loc_82EDB290;
loc_82EDB230:
	// rlwinm r8,r11,5,19,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1FE0;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// li r11,50
	ctx.r11.s64 = 50;
	// xor r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r8,r9,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mulli r8,r9,100
	ctx.r8.s64 = ctx.r9.s64 * 100;
	// stb r9,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r9.u8);
	// srawi r10,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r8.s32 >> 8;
	// addze r8,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r8.s64 = temp.s64;
	// subfc r10,r11,r8
	xer.ca = ctx.r8.u32 >= ctx.r11.u32;
	ctx.r10.s64 = ctx.r8.s64 - ctx.r11.s64;
	// eqv r11,r11,r8
	ctx.r11.u64 = ~(ctx.r11.u64 ^ ctx.r8.u64);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,34
	ctx.r11.s64 = 34;
	// bne 0x82edb28c
	if (!cr0.eq) goto loc_82EDB28C;
loc_82EDB288:
	// li r11,8
	ctx.r11.s64 = 8;
loc_82EDB28C:
	// stb r11,1744(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1744, ctx.r11.u8);
loc_82EDB290:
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

__attribute__((alias("__imp__sub_82EDB2A8"))) PPC_WEAK_FUNC(sub_82EDB2A8);
PPC_FUNC_IMPL(__imp__sub_82EDB2A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82EDB2B0;
	__savegprlr_22(ctx, base);
	// addi r12,r1,-88
	ctx.r12.s64 = ctx.r1.s64 + -88;
	// bl 0x82a158c8
	ctx.lr = 0x82EDB2B8;
	__savefpr_28(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// li r24,0
	ctx.r24.s64 = 0;
	// lbz r11,-30610(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -30610);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lfs f0,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stb r24,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r24.u8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lfs f30,-22552(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -22552);
	ctx.f30.f64 = double(temp.f32);
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// lfs f28,-23732(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -23732);
	ctx.f28.f64 = double(temp.f32);
	// stfs f0,160(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stb r24,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r24.u8);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// stfs f0,164(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f0,168(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stfs f0,172(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// lis r26,-31944
	ctx.r26.s64 = -2093481984;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,1,23,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r30)
	PPC_STORE_U8(ctx.r30.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addze r23,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r23.s64 = temp.s64;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r28,r11,4648
	ctx.r28.s64 = ctx.r11.s64 + 4648;
	// lfs f29,11260(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11260);
	ctx.f29.f64 = double(temp.f32);
loc_82EDB34C:
	// mr r27,r24
	ctx.r27.u64 = ctx.r24.u64;
loc_82EDB350:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// lwz r3,-24568(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82ebaef0
	ctx.lr = 0x82EDB360;
	sub_82EBAEF0(ctx, base);
	// lbz r11,43(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 43);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r7,r11,27,5,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// rlwinm r10,r11,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
	// bne cr6,0x82edb398
	if (!cr6.eq) goto loc_82EDB398;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82edb39c
	if (cr0.eq) goto loc_82EDB39C;
loc_82EDB398:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82EDB39C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edb624
	if (!cr0.eq) goto loc_82EDB624;
	// lbz r11,44(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 44);
	// rlwinm r9,r11,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82edb3c4
	if (!cr6.eq) goto loc_82EDB3C4;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82edb3c8
	if (cr0.eq) goto loc_82EDB3C8;
loc_82EDB3C4:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82EDB3C8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edb624
	if (!cr0.eq) goto loc_82EDB624;
	// lwz r11,1476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1476);
	// lbz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 56);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82edb624
	if (cr0.eq) goto loc_82EDB624;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82edb3fc
	if (!cr0.eq) goto loc_82EDB3FC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82edb010
	ctx.lr = 0x82EDB3F8;
	sub_82EDB010(ctx, base);
	// b 0x82edb5e0
	goto loc_82EDB5E0;
loc_82EDB3FC:
	// lbz r11,-30610(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -30610);
	// li r10,50
	ctx.r10.s64 = 50;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,-30610(r30)
	PPC_STORE_U8(ctx.r30.u32 + -30610, ctx.r11.u8);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f0,f0,f28
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f28.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f0.u64);
	// lwa r11,100(r1)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 100));
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lfd f0,104(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lbz r11,-30610(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,100
	ctx.r9.s64 = ctx.r11.s64 * 100;
	// srawi r9,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 8;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// subfc r8,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r8.s64 = ctx.r9.s64 - ctx.r10.s64;
	// eqv r10,r10,r9
	ctx.r10.u64 = ~(ctx.r10.u64 ^ ctx.r9.u64);
	// rlwinm r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// rlwinm r10,r11,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// stb r11,-30610(r30)
	PPC_STORE_U8(ctx.r30.u32 + -30610, ctx.r11.u8);
	// beq 0x82edb4f8
	if (cr0.eq) goto loc_82EDB4F8;
	// std r10,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r10.u64);
	// lfd f0,112(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f31,f0
	ctx.f31.f64 = double(float(ctx.f0.f64));
	// b 0x82edb50c
	goto loc_82EDB50C;
loc_82EDB4F8:
	// std r10,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.r10.u64);
	// lfd f0,120(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fneg f31,f0
	ctx.f31.u64 = ctx.f0.u64 ^ 0x8000000000000000;
loc_82EDB50C:
	// addi r3,r1,81
	ctx.r3.s64 = ctx.r1.s64 + 81;
	// lha r22,174(r31)
	ctx.r22.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 174));
	// bl 0x8273c350
	ctx.lr = 0x82EDB518;
	sub_8273C350(ctx, base);
	// fctiwz f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f31.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f31.f64));
	// stfd f0,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f0.u64);
	// lwa r10,100(r1)
	ctx.r10.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 100));
	// std r10,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r10.u64);
	// neg r11,r22
	ctx.r11.s64 = -ctx.r22.s64;
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// lfd f0,128(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// std r10,136(r1)
	PPC_STORE_U64(ctx.r1.u32 + 136, ctx.r10.u64);
	// lfd f13,136(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 136);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// lbz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// std r11,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r11.u64);
	// lfd f12,144(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 144);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// li r9,-32768
	ctx.r9.s64 = -32768;
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// sth r9,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r9.u16);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// fmadds f0,f12,f30,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f30.f64 + ctx.f0.f64));
	// fadds f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f29.f64));
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f0,152(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// bne 0x82edb5ac
	if (!cr0.eq) goto loc_82EDB5AC;
	// lfs f0,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,148(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,156(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,160(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f13,164(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f12,168(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f11,172(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
loc_82EDB5AC:
	// cmpw cr6,r29,r23
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r23.s32, xer);
	// bne cr6,0x82edb5d0
	if (!cr6.eq) goto loc_82EDB5D0;
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82edb0a0
	ctx.lr = 0x82EDB5C8;
	sub_82EDB0A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edb5e0
	if (!cr0.eq) goto loc_82EDB5E0;
loc_82EDB5D0:
	// addi r5,r1,82
	ctx.r5.s64 = ctx.r1.s64 + 82;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82edb178
	ctx.lr = 0x82EDB5E0;
	sub_82EDB178(ctx, base);
loc_82EDB5E0:
	// li r11,255
	ctx.r11.s64 = 255;
	// lfs f0,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// stw r24,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r24.u32);
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
	// stfs f13,132(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// li r6,12
	ctx.r6.s64 = 12;
	// li r5,12
	ctx.r5.s64 = 12;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82EDB610;
	sub_82ED47F0(ctx, base);
	// addi r3,r1,81
	ctx.r3.s64 = ctx.r1.s64 + 81;
	// bl 0x8273c2b0
	ctx.lr = 0x82EDB618;
	sub_8273C2B0(ctx, base);
	// li r4,29
	ctx.r4.s64 = 29;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x827d1650
	ctx.lr = 0x82EDB624;
	sub_827D1650(ctx, base);
loc_82EDB624:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r27,11
	cr6.compare<int32_t>(ctx.r27.s32, 11, xer);
	// blt cr6,0x82edb350
	if (cr6.lt) goto loc_82EDB350;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x82edb34c
	if (cr6.lt) goto loc_82EDB34C;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// addi r12,r1,-88
	ctx.r12.s64 = ctx.r1.s64 + -88;
	// bl 0x82a15914
	ctx.lr = 0x82EDB648;
	__restfpr_28(ctx, base);
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDB64C"))) PPC_WEAK_FUNC(sub_82EDB64C);
PPC_FUNC_IMPL(__imp__sub_82EDB64C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDB650"))) PPC_WEAK_FUNC(sub_82EDB650);
PPC_FUNC_IMPL(__imp__sub_82EDB650) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82edb6b8
	if (cr6.eq) goto loc_82EDB6B8;
	// addis r11,r11,-1543
	ctx.r11.s64 = ctx.r11.s64 + -101122048;
	// addic. r11,r11,-12
	xer.ca = ctx.r11.u32 > 11;
	ctx.r11.s64 = ctx.r11.s64 + -12;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edb6b4
	if (cr0.eq) goto loc_82EDB6B4;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82edb6a0
	if (cr6.eq) goto loc_82EDB6A0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82edb694
	if (cr6.eq) goto loc_82EDB694;
	// bl 0x8288c158
	ctx.lr = 0x82EDB690;
	sub_8288C158(ctx, base);
	// b 0x82edb6bc
	goto loc_82EDB6BC;
loc_82EDB694:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// b 0x82edb6a8
	goto loc_82EDB6A8;
loc_82EDB6A0:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
loc_82EDB6A8:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDB6B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82edb6b8
	goto loc_82EDB6B8;
loc_82EDB6B4:
	// bl 0x82edb2a8
	ctx.lr = 0x82EDB6B8;
	sub_82EDB2A8(ctx, base);
loc_82EDB6B8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EDB6BC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDB6CC"))) PPC_WEAK_FUNC(sub_82EDB6CC);
PPC_FUNC_IMPL(__imp__sub_82EDB6CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDB6D0"))) PPC_WEAK_FUNC(sub_82EDB6D0);
PPC_FUNC_IMPL(__imp__sub_82EDB6D0) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,84
	ctx.r3.s64 = 84;
	// bl 0x821b0058
	ctx.lr = 0x82EDB6F0;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82edb718
	if (cr0.eq) goto loc_82EDB718;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82EDB708;
	sub_821B1C50(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,11936
	ctx.r11.s64 = ctx.r11.s64 + 11936;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82edb71c
	goto loc_82EDB71C;
loc_82EDB718:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EDB71C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82edb738
	if (cr6.eq) goto loc_82EDB738;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82edb738
	if (cr6.eq) goto loc_82EDB738;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EDB738;
	sub_821B1B88(ctx, base);
loc_82EDB738:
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

__attribute__((alias("__imp__sub_82EDB754"))) PPC_WEAK_FUNC(sub_82EDB754);
PPC_FUNC_IMPL(__imp__sub_82EDB754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDB758"))) PPC_WEAK_FUNC(sub_82EDB758);
PPC_FUNC_IMPL(__imp__sub_82EDB758) {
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
	// li r31,0
	ctx.r31.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r31,100(r3)
	PPC_STORE_U8(ctx.r3.u32 + 100, ctx.r31.u8);
	// stb r11,99(r3)
	PPC_STORE_U8(ctx.r3.u32 + 99, ctx.r11.u8);
loc_82EDB778:
	// bl 0x82ece218
	ctx.lr = 0x82EDB77C;
	sub_82ECE218(ctx, base);
	// lis r6,2304
	ctx.r6.s64 = 150994944;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// ori r6,r6,546
	ctx.r6.u64 = ctx.r6.u64 | 546;
	// bl 0x82ecf020
	ctx.lr = 0x82EDB790;
	sub_82ECF020(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// blt cr6,0x82edb778
	if (cr6.lt) goto loc_82EDB778;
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

__attribute__((alias("__imp__sub_82EDB7B0"))) PPC_WEAK_FUNC(sub_82EDB7B0);
PPC_FUNC_IMPL(__imp__sub_82EDB7B0) {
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
	// lbz r11,99(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 99);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82edb800
	if (cr0.eq) goto loc_82EDB800;
	// lbz r11,100(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 100);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82edb800
	if (!cr0.eq) goto loc_82EDB800;
	// li r3,114
	ctx.r3.s64 = 114;
	// bl 0x827b7218
	ctx.lr = 0x82EDB7E4;
	sub_827B7218(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0a80
	ctx.lr = 0x82EDB7F0;
	sub_827B0A80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edb800
	if (!cr0.eq) goto loc_82EDB800;
loc_82EDB7F8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82edb81c
	goto loc_82EDB81C;
loc_82EDB800:
	// bl 0x82ece218
	ctx.lr = 0x82EDB804;
	sub_82ECE218(ctx, base);
	// bl 0x82ece950
	ctx.lr = 0x82EDB808;
	sub_82ECE950(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edb7f8
	if (cr0.eq) goto loc_82EDB7F8;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 100, ctx.r11.u8);
loc_82EDB81C:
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

__attribute__((alias("__imp__sub_82EDB830"))) PPC_WEAK_FUNC(sub_82EDB830);
PPC_FUNC_IMPL(__imp__sub_82EDB830) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82edb8e0
	if (cr6.eq) goto loc_82EDB8E0;
	// addis r11,r11,-1543
	ctx.r11.s64 = ctx.r11.s64 + -101122048;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82edb8cc
	if (cr0.eq) goto loc_82EDB8CC;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82edb8b8
	if (cr6.eq) goto loc_82EDB8B8;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82edb89c
	if (cr6.eq) goto loc_82EDB89C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82edb890
	if (cr6.eq) goto loc_82EDB890;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82edb884
	if (cr6.eq) goto loc_82EDB884;
	// bl 0x8288c158
	ctx.lr = 0x82EDB880;
	sub_8288C158(ctx, base);
	// b 0x82edb8e4
	goto loc_82EDB8E4;
loc_82EDB884:
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// stw r11,16(r4)
	PPC_STORE_U32(ctx.r4.u32 + 16, ctx.r11.u32);
	// b 0x82edb8e0
	goto loc_82EDB8E0;
loc_82EDB890:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// b 0x82edb8c0
	goto loc_82EDB8C0;
loc_82EDB89C:
	// lbz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// stb r11,96(r3)
	PPC_STORE_U8(ctx.r3.u32 + 96, ctx.r11.u8);
	// lbz r11,17(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 17);
	// stb r11,97(r3)
	PPC_STORE_U8(ctx.r3.u32 + 97, ctx.r11.u8);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// b 0x82edb8c0
	goto loc_82EDB8C0;
loc_82EDB8B8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
loc_82EDB8C0:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDB8C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82edb8e0
	goto loc_82EDB8E0;
loc_82EDB8CC:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r11,99(r3)
	PPC_STORE_U8(ctx.r3.u32 + 99, ctx.r11.u8);
	// stw r10,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r10.u32);
	// stb r11,100(r3)
	PPC_STORE_U8(ctx.r3.u32 + 100, ctx.r11.u8);
loc_82EDB8E0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EDB8E4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDB8F4"))) PPC_WEAK_FUNC(sub_82EDB8F4);
PPC_FUNC_IMPL(__imp__sub_82EDB8F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDB8F8"))) PPC_WEAK_FUNC(sub_82EDB8F8);
PPC_FUNC_IMPL(__imp__sub_82EDB8F8) {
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
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
loc_82EDB914:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// bl 0x828723a8
	ctx.lr = 0x82EDB920;
	sub_828723A8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82edb93c
	if (cr0.eq) goto loc_82EDB93C;
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82edb93c
	if (cr6.eq) goto loc_82EDB93C;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
loc_82EDB93C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(ctx.r31.u32, 4, xer);
	// blt cr6,0x82edb914
	if (cr6.lt) goto loc_82EDB914;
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

__attribute__((alias("__imp__sub_82EDB960"))) PPC_WEAK_FUNC(sub_82EDB960);
PPC_FUNC_IMPL(__imp__sub_82EDB960) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EDB968;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,396
	ctx.r30.s64 = 396;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
loc_82EDB974:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EDB978:
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82edb9b0
	if (cr6.eq) goto loc_82EDB9B0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8287f418
	ctx.lr = 0x82EDB990;
	sub_8287F418(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82edb9b0
	if (cr0.eq) goto loc_82EDB9B0;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDB9AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3320
	ctx.lr = 0x82EDB9B0;
	sub_827B3320(ctx, base);
loc_82EDB9B0:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,11
	cr6.compare<uint32_t>(ctx.r31.u32, 11, xer);
	// blt cr6,0x82edb978
	if (cr6.lt) goto loc_82EDB978;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r30,404
	cr6.compare<uint32_t>(ctx.r30.u32, 404, xer);
	// blt cr6,0x82edb974
	if (cr6.lt) goto loc_82EDB974;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDB9D0"))) PPC_WEAK_FUNC(sub_82EDB9D0);
PPC_FUNC_IMPL(__imp__sub_82EDB9D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EDB9D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r11,25788
	ctx.r29.s64 = ctx.r11.s64 + 25788;
	// lbz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 32);
	// mulli r11,r11,30
	ctx.r11.s64 = ctx.r11.s64 * 30;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82edba70
	if (!cr6.gt) goto loc_82EDBA70;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
loc_82EDB9FC:
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,744(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 744);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDBA18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,748(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 748);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDBA2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edba5c
	if (cr0.eq) goto loc_82EDBA5C;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,752(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 752);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDBA48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,756(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 756);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDBA5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EDBA5C:
	// lbz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 32);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// mulli r11,r11,30
	ctx.r11.s64 = ctx.r11.s64 * 30;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82edb9fc
	if (cr6.lt) goto loc_82EDB9FC;
loc_82EDBA70:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDBA78"))) PPC_WEAK_FUNC(sub_82EDBA78);
PPC_FUNC_IMPL(__imp__sub_82EDBA78) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ece218
	ctx.lr = 0x82EDBA94;
	sub_82ECE218(ctx, base);
	// bl 0x82ece900
	ctx.lr = 0x82EDBA98;
	sub_82ECE900(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edb960
	ctx.lr = 0x82EDBAA0;
	sub_82EDB960(ctx, base);
	// lis r30,-31944
	ctx.r30.s64 = -2093481984;
	// lwz r3,-24568(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// bl 0x82e10e90
	ctx.lr = 0x82EDBAAC;
	sub_82E10E90(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-24568(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// bl 0x82ebb2e0
	ctx.lr = 0x82EDBAB8;
	sub_82EBB2E0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,99(r31)
	PPC_STORE_U8(ctx.r31.u32 + 99, ctx.r11.u8);
	// stb r11,100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 100, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82EDBAE0"))) PPC_WEAK_FUNC(sub_82EDBAE0);
PPC_FUNC_IMPL(__imp__sub_82EDBAE0) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r3,-24568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// bl 0x82ebaef0
	ctx.lr = 0x82EDBB04;
	sub_82EBAEF0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82edbd28
	if (cr0.eq) goto loc_82EDBD28;
	// lwz r11,1476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1476);
	// lbz r10,56(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 56);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82edbb38
	if (cr0.eq) goto loc_82EDBB38;
	// lbz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82edbb38
	if (!cr0.eq) goto loc_82EDBB38;
	// lbz r11,181(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 181);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82edbb3c
	if (cr0.eq) goto loc_82EDBB3C;
loc_82EDBB38:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82EDBB3C:
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82edbb4c
	if (cr6.eq) goto loc_82EDBB4C;
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
loc_82EDBB4C:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// beq 0x82edbc84
	if (cr0.eq) goto loc_82EDBC84;
	// clrldi r8,r30,32
	ctx.r8.u64 = ctx.r30.u64 & 0xFFFFFFFF;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// lfs f0,19284(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 19284);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// frsp f9,f12
	ctx.f9.f64 = double(float(ctx.f12.f64));
	// xor r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r7.u64;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lfs f12,9900(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9900);
	ctx.f12.f64 = double(temp.f32);
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// lfs f13,-27900(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -27900);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// xor r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r7.u64;
	// lfs f11,11188(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11188);
	ctx.f11.f64 = double(temp.f32);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfs f10,11976(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11976);
	ctx.f10.f64 = double(temp.f32);
	// rlwinm r8,r11,5,19,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1FE0;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// lha r7,174(r31)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 174));
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lfd f8,80(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// neg r9,r7
	ctx.r9.s64 = -ctx.r7.s64;
	// fcfid f8,f8
	ctx.f8.f64 = double(ctx.f8.s64);
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f7,80(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// fcfid f7,f7
	ctx.f7.f64 = double(ctx.f7.s64);
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// frsp f8,f8
	ctx.f8.f64 = double(float(ctx.f8.f64));
	// frsp f7,f7
	ctx.f7.f64 = double(float(ctx.f7.f64));
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f6,80(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fmuls f0,f8,f0
	ctx.f0.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// fcfid f8,f6
	ctx.f8.f64 = double(ctx.f6.s64);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwa r11,84(r1)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 84));
	// frsp f8,f8
	ctx.f8.f64 = double(float(ctx.f8.f64));
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// fmuls f13,f8,f13
	ctx.f13.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwa r11,84(r1)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 84));
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fmadds f0,f9,f12,f0
	ctx.f0.f64 = double(float(ctx.f9.f64 * ctx.f12.f64 + ctx.f0.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f0,f10
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f10.f64));
	// fsubs f13,f11,f13
	ctx.f13.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// fmuls f0,f0,f7
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f7.f64));
	// b 0x82edbca0
	goto loc_82EDBCA0;
loc_82EDBC84:
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f13,11188(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,9904(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9904);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
loc_82EDBCA0:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// stfs f13,152(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// li r6,11
	ctx.r6.s64 = 11;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,156(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 156, temp.u32);
	// stfs f0,148(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 148, temp.u32);
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,16,8,15
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFF0000;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r11,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r11.u16);
	// sth r11,170(r31)
	PPC_STORE_U16(ctx.r31.u32 + 170, ctx.r11.u16);
	// bl 0x82ed47f0
	ctx.lr = 0x82EDBD14;
	sub_82ED47F0(ctx, base);
	// addi r3,r31,556
	ctx.r3.s64 = ctx.r31.s64 + 556;
	// bl 0x8273c2b0
	ctx.lr = 0x82EDBD1C;
	sub_8273C2B0(ctx, base);
	// li r4,29
	ctx.r4.s64 = 29;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x827d1650
	ctx.lr = 0x82EDBD28;
	sub_827D1650(ctx, base);
loc_82EDBD28:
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

__attribute__((alias("__imp__sub_82EDBD40"))) PPC_WEAK_FUNC(sub_82EDBD40);
PPC_FUNC_IMPL(__imp__sub_82EDBD40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EDBD48;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82EDBD54:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EDBD58:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82edbae0
	ctx.lr = 0x82EDBD68;
	sub_82EDBAE0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,11
	cr6.compare<uint32_t>(ctx.r31.u32, 11, xer);
	// blt cr6,0x82edbd58
	if (cr6.lt) goto loc_82EDBD58;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82edbd54
	if (cr6.lt) goto loc_82EDBD54;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDBD88"))) PPC_WEAK_FUNC(sub_82EDBD88);
PPC_FUNC_IMPL(__imp__sub_82EDBD88) {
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
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,3
	ctx.r9.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r10,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r10.s64 = temp.s64;
	// addic r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// subfe r11,r11,r10
	temp.u8 = (~ctx.r11.u32 + ctx.r10.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// bl 0x82edb8f8
	ctx.lr = 0x82EDBDEC;
	sub_82EDB8F8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edbd40
	ctx.lr = 0x82EDBDF4;
	sub_82EDBD40(ctx, base);
	// lbz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 96);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82edbe08
	if (!cr6.eq) goto loc_82EDBE08;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edb9d0
	ctx.lr = 0x82EDBE08;
	sub_82EDB9D0(ctx, base);
loc_82EDBE08:
	// bl 0x82736c08
	ctx.lr = 0x82EDBE0C;
	sub_82736C08(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,13
	ctx.r4.s64 = 13;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDBE20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,97(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 97);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82edbe44
	if (cr0.eq) goto loc_82EDBE44;
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// bl 0x82e10e90
	ctx.lr = 0x82EDBE38;
	sub_82E10E90(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// bl 0x82ebb2e0
	ctx.lr = 0x82EDBE44;
	sub_82EBB2E0(ctx, base);
loc_82EDBE44:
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

__attribute__((alias("__imp__sub_82EDBE5C"))) PPC_WEAK_FUNC(sub_82EDBE5C);
PPC_FUNC_IMPL(__imp__sub_82EDBE5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDBE60"))) PPC_WEAK_FUNC(sub_82EDBE60);
PPC_FUNC_IMPL(__imp__sub_82EDBE60) {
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
	ctx.lr = 0x82EDBE80;
	sub_821B1C50(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,12804
	ctx.r10.s64 = ctx.r10.s64 + 12804;
	// addi r9,r9,12004
	ctx.r9.s64 = ctx.r9.s64 + 12004;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// addi r8,r8,11980
	ctx.r8.s64 = ctx.r8.s64 + 11980;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r8,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r8.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stb r11,96(r31)
	PPC_STORE_U8(ctx.r31.u32 + 96, ctx.r11.u8);
	// stb r11,97(r31)
	PPC_STORE_U8(ctx.r31.u32 + 97, ctx.r11.u8);
	// stb r11,98(r31)
	PPC_STORE_U8(ctx.r31.u32 + 98, ctx.r11.u8);
	// stb r11,99(r31)
	PPC_STORE_U8(ctx.r31.u32 + 99, ctx.r11.u8);
	// stb r11,100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 100, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82EDBEDC"))) PPC_WEAK_FUNC(sub_82EDBEDC);
PPC_FUNC_IMPL(__imp__sub_82EDBEDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDBEE0"))) PPC_WEAK_FUNC(sub_82EDBEE0);
PPC_FUNC_IMPL(__imp__sub_82EDBEE0) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x82edbee8
	sub_82EDBEE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDBEE8"))) PPC_WEAK_FUNC(sub_82EDBEE8);
PPC_FUNC_IMPL(__imp__sub_82EDBEE8) {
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
	// addi r3,r3,84
	ctx.r3.s64 = ctx.r3.s64 + 84;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82878a10
	ctx.lr = 0x82EDBF0C;
	sub_82878A10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82EDBF14;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edbf24
	if (cr0.eq) goto loc_82EDBF24;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EDBF24;
	sub_821B0060(ctx, base);
loc_82EDBF24:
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

__attribute__((alias("__imp__sub_82EDBF40"))) PPC_WEAK_FUNC(sub_82EDBF40);
PPC_FUNC_IMPL(__imp__sub_82EDBF40) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,104
	ctx.r3.s64 = 104;
	// bl 0x821b0058
	ctx.lr = 0x82EDBF60;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82edbf74
	if (cr0.eq) goto loc_82EDBF74;
	// bl 0x82edbe60
	ctx.lr = 0x82EDBF6C;
	sub_82EDBE60(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82edbf78
	goto loc_82EDBF78;
loc_82EDBF74:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EDBF78:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82edbf94
	if (cr6.eq) goto loc_82EDBF94;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82edbf94
	if (cr6.eq) goto loc_82EDBF94;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EDBF94;
	sub_821B1B88(ctx, base);
loc_82EDBF94:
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

__attribute__((alias("__imp__sub_82EDBFB0"))) PPC_WEAK_FUNC(sub_82EDBFB0);
PPC_FUNC_IMPL(__imp__sub_82EDBFB0) {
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
	// lhz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82edbfec
	if (cr6.eq) goto loc_82EDBFEC;
	// bl 0x82f07748
	ctx.lr = 0x82EDBFD8;
	sub_82F07748(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x8287fac8
	ctx.lr = 0x82EDBFE4;
	sub_8287FAC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edc058
	if (cr0.eq) goto loc_82EDC058;
loc_82EDBFEC:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20916(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20916);
	// lfs f1,19284(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19284);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDC010;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,255
	ctx.r11.s64 = 255;
	// li r4,1
	ctx.r4.s64 = 1;
	// sth r11,84(r31)
	PPC_STORE_U16(ctx.r31.u32 + 84, ctx.r11.u16);
	// lwz r3,-20916(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDC030;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edc058
	if (!cr0.eq) goto loc_82EDC058;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// sth r11,84(r31)
	PPC_STORE_U16(ctx.r31.u32 + 84, ctx.r11.u16);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// sth r11,86(r31)
	PPC_STORE_U16(ctx.r31.u32 + 86, ctx.r11.u16);
	// lwz r11,-24568(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// stb r9,2625(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2625, ctx.r9.u8);
loc_82EDC058:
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

__attribute__((alias("__imp__sub_82EDC070"))) PPC_WEAK_FUNC(sub_82EDC070);
PPC_FUNC_IMPL(__imp__sub_82EDC070) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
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
	// lhz r11,86(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 86);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82edc1e8
	if (cr6.lt) goto loc_82EDC1E8;
	// beq cr6,0x82edc1bc
	if (cr6.eq) goto loc_82EDC1BC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82edc1b4
	if (cr6.lt) goto loc_82EDC1B4;
	// beq cr6,0x82edc158
	if (cr6.eq) goto loc_82EDC158;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82edc110
	if (cr6.lt) goto loc_82EDC110;
	// beq cr6,0x82edc0e4
	if (cr6.eq) goto loc_82EDC0E4;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bge cr6,0x82edc230
	if (!cr6.lt) goto loc_82EDC230;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EDC0B8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDC0D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82edc230
	if (cr6.eq) goto loc_82EDC230;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82edc22c
	goto loc_82EDC22C;
loc_82EDC0E4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lfs f1,19284(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDC108;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82edc22c
	goto loc_82EDC22C;
loc_82EDC110:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDC12C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82edc230
	if (cr6.eq) goto loc_82EDC230;
	// bl 0x82736c08
	ctx.lr = 0x82EDC13C;
	sub_82736C08(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,25
	ctx.r4.s64 = 25;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDC150;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82edc22c
	goto loc_82EDC22C;
loc_82EDC158:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// lbz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// mulli r10,r10,10
	ctx.r10.s64 = ctx.r10.s64 * 10;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82edc230
	if (cr6.lt) goto loc_82EDC230;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lfs f1,19284(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDC1A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// sth r10,86(r31)
	PPC_STORE_U16(ctx.r31.u32 + 86, ctx.r10.u16);
	// b 0x82edc230
	goto loc_82EDC230;
loc_82EDC1B4:
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82edc0b8
	goto loc_82EDC0B8;
loc_82EDC1BC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lfs f1,19284(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDC1E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82edc22c
	goto loc_82EDC22C;
loc_82EDC1E8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDC204;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82edc230
	if (cr6.eq) goto loc_82EDC230;
	// bl 0x82736c08
	ctx.lr = 0x82EDC214;
	sub_82736C08(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,25
	ctx.r4.s64 = 25;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDC228;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EDC22C:
	// sth r11,86(r31)
	PPC_STORE_U16(ctx.r31.u32 + 86, ctx.r11.u16);
loc_82EDC230:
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

__attribute__((alias("__imp__sub_82EDC244"))) PPC_WEAK_FUNC(sub_82EDC244);
PPC_FUNC_IMPL(__imp__sub_82EDC244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDC248"))) PPC_WEAK_FUNC(sub_82EDC248);
PPC_FUNC_IMPL(__imp__sub_82EDC248) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r31,208(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82749a60
	ctx.lr = 0x82EDC274;
	sub_82749A60(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edc298
	if (!cr0.eq) goto loc_82EDC298;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82749a60
	ctx.lr = 0x82EDC28C;
	sub_82749A60(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne 0x82edc29c
	if (!cr0.eq) goto loc_82EDC29C;
loc_82EDC298:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EDC29C:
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

__attribute__((alias("__imp__sub_82EDC2B0"))) PPC_WEAK_FUNC(sub_82EDC2B0);
PPC_FUNC_IMPL(__imp__sub_82EDC2B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,140(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r5.s32, xer);
	// bge cr6,0x82edc2f4
	if (!cr6.lt) goto loc_82EDC2F4;
	// addi r11,r3,144
	ctx.r11.s64 = ctx.r3.s64 + 144;
	// lwz r9,128(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// addi r10,r3,128
	ctx.r10.s64 = ctx.r3.s64 + 128;
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// lwz r10,136(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// lwz r8,140(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	// stw r9,144(r3)
	PPC_STORE_U32(ctx.r3.u32 + 144, ctx.r9.u32);
	// stw r11,148(r3)
	PPC_STORE_U32(ctx.r3.u32 + 148, ctx.r11.u32);
	// stw r10,152(r3)
	PPC_STORE_U32(ctx.r3.u32 + 152, ctx.r10.u32);
	// stw r8,156(r3)
	PPC_STORE_U32(ctx.r3.u32 + 156, ctx.r8.u32);
	// stw r4,128(r3)
	PPC_STORE_U32(ctx.r3.u32 + 128, ctx.r4.u32);
	// stw r5,140(r3)
	PPC_STORE_U32(ctx.r3.u32 + 140, ctx.r5.u32);
	// stw r6,136(r3)
	PPC_STORE_U32(ctx.r3.u32 + 136, ctx.r6.u32);
	// blr 
	return;
loc_82EDC2F4:
	// stw r4,144(r3)
	PPC_STORE_U32(ctx.r3.u32 + 144, ctx.r4.u32);
	// stw r5,156(r3)
	PPC_STORE_U32(ctx.r3.u32 + 156, ctx.r5.u32);
	// stw r6,152(r3)
	PPC_STORE_U32(ctx.r3.u32 + 152, ctx.r6.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDC304"))) PPC_WEAK_FUNC(sub_82EDC304);
PPC_FUNC_IMPL(__imp__sub_82EDC304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDC308"))) PPC_WEAK_FUNC(sub_82EDC308);
PPC_FUNC_IMPL(__imp__sub_82EDC308) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82f07f60
	ctx.lr = 0x82EDC32C;
	sub_82F07F60(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edc34c
	if (cr0.eq) goto loc_82EDC34C;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82edc2b0
	ctx.lr = 0x82EDC34C;
	sub_82EDC2B0(ctx, base);
loc_82EDC34C:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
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

__attribute__((alias("__imp__sub_82EDC368"))) PPC_WEAK_FUNC(sub_82EDC368);
PPC_FUNC_IMPL(__imp__sub_82EDC368) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82f07f48
	ctx.lr = 0x82EDC38C;
	sub_82F07F48(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edc3ac
	if (cr0.eq) goto loc_82EDC3AC;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82edc2b0
	ctx.lr = 0x82EDC3AC;
	sub_82EDC2B0(ctx, base);
loc_82EDC3AC:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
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

__attribute__((alias("__imp__sub_82EDC3C8"))) PPC_WEAK_FUNC(sub_82EDC3C8);
PPC_FUNC_IMPL(__imp__sub_82EDC3C8) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82f07f50
	ctx.lr = 0x82EDC3EC;
	sub_82F07F50(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edc40c
	if (cr0.eq) goto loc_82EDC40C;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82edc2b0
	ctx.lr = 0x82EDC40C;
	sub_82EDC2B0(ctx, base);
loc_82EDC40C:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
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

__attribute__((alias("__imp__sub_82EDC428"))) PPC_WEAK_FUNC(sub_82EDC428);
PPC_FUNC_IMPL(__imp__sub_82EDC428) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82f07f58
	ctx.lr = 0x82EDC44C;
	sub_82F07F58(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edc46c
	if (cr0.eq) goto loc_82EDC46C;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82edc2b0
	ctx.lr = 0x82EDC46C;
	sub_82EDC2B0(ctx, base);
loc_82EDC46C:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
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

__attribute__((alias("__imp__sub_82EDC488"))) PPC_WEAK_FUNC(sub_82EDC488);
PPC_FUNC_IMPL(__imp__sub_82EDC488) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EDC490;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82f07f70
	ctx.lr = 0x82EDC4A8;
	sub_82F07F70(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f07f70
	ctx.lr = 0x82EDC4B8;
	sub_82F07F70(ctx, base);
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82edc4d0
	if (!cr6.eq) goto loc_82EDC4D0;
	// li r6,0
	ctx.r6.s64 = 0;
	// b 0x82edc4e4
	goto loc_82EDC4E4;
loc_82EDC4D0:
	// bge cr6,0x82edc4e0
	if (!cr6.lt) goto loc_82EDC4E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// b 0x82edc4e4
	goto loc_82EDC4E4;
loc_82EDC4E0:
	// li r6,1
	ctx.r6.s64 = 1;
loc_82EDC4E4:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,3
	ctx.r10.s64 = 3;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82edc2b0
	ctx.lr = 0x82EDC500;
	sub_82EDC2B0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDC50C"))) PPC_WEAK_FUNC(sub_82EDC50C);
PPC_FUNC_IMPL(__imp__sub_82EDC50C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDC510"))) PPC_WEAK_FUNC(sub_82EDC510);
PPC_FUNC_IMPL(__imp__sub_82EDC510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EDC518;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r27,2
	ctx.r27.s64 = 2;
	// lwz r28,-20784(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
loc_82EDC52C:
	// lwz r31,128(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 128);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82edc5a8
	if (cr6.eq) goto loc_82EDC5A8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f07f20
	ctx.lr = 0x82EDC540;
	sub_82F07F20(ctx, base);
	// clrlwi r30,r3,24
	ctx.r30.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f07f30
	ctx.lr = 0x82EDC54C;
	sub_82F07F30(ctx, base);
	// addi r11,r30,99
	ctx.r11.s64 = ctx.r30.s64 + 99;
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82edc568
	if (cr6.eq) goto loc_82EDC568;
	// addi r10,r11,14964
	ctx.r10.s64 = ctx.r11.s64 + 14964;
loc_82EDC568:
	// lbz r10,6(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 6);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82edc5a8
	if (!cr6.eq) goto loc_82EDC5A8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82edc588
	if (!cr6.eq) goto loc_82EDC588;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82edc590
	goto loc_82EDC590;
loc_82EDC588:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8287f470
	ctx.lr = 0x82EDC590;
	sub_8287F470(ctx, base);
loc_82EDC590:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82547e28
	ctx.lr = 0x82EDC598;
	sub_82547E28(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f07f38
	ctx.lr = 0x82EDC5A0;
	sub_82F07F38(ctx, base);
	// add r11,r30,r29
	ctx.r11.u64 = ctx.r30.u64 + ctx.r29.u64;
	// stb r3,92(r11)
	PPC_STORE_U8(ctx.r11.u32 + 92, ctx.r3.u8);
loc_82EDC5A8:
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82edc52c
	if (!cr0.eq) goto loc_82EDC52C;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDC5B8"))) PPC_WEAK_FUNC(sub_82EDC5B8);
PPC_FUNC_IMPL(__imp__sub_82EDC5B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EDC5C0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r29,r3,92
	ctx.r29.s64 = ctx.r3.s64 + 92;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// addi r30,r11,396
	ctx.r30.s64 = ctx.r11.s64 + 396;
loc_82EDC5D8:
	// lbzx r11,r29,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// beq cr6,0x82edc620
	if (cr6.eq) goto loc_82EDC620;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82edc5f4
	if (cr6.eq) goto loc_82EDC5F4;
	// addi r11,r11,14964
	ctx.r11.s64 = ctx.r11.s64 + 14964;
loc_82EDC5F4:
	// lbzx r10,r29,r31
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r31.u32);
	// stb r10,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r10.u8);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lbzx r4,r29,r31
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r31.u32);
	// bne cr6,0x82edc614
	if (!cr6.eq) goto loc_82EDC614;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82edc618
	goto loc_82EDC618;
loc_82EDC614:
	// bl 0x8287f470
	ctx.lr = 0x82EDC618;
	sub_8287F470(ctx, base);
loc_82EDC618:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82547e28
	ctx.lr = 0x82EDC620;
	sub_82547E28(ctx, base);
loc_82EDC620:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x82edc5d8
	if (cr6.lt) goto loc_82EDC5D8;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

