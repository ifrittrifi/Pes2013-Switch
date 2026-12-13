#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82310328"))) PPC_WEAK_FUNC(sub_82310328);
PPC_FUNC_IMPL(__imp__sub_82310328) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82310330;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82310348
	if (!cr6.eq) goto loc_82310348;
loc_82310340:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x823103cc
	goto loc_823103CC;
loc_82310348:
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82310384
	if (cr0.eq) goto loc_82310384;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82310360:
	// srawi r11,r7,31
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7FFFFFFF) != 0);
	ctx.r11.s64 = ctx.r7.s32 >> 31;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// and r4,r11,r5
	ctx.r4.u64 = ctx.r11.u64 & ctx.r5.u64;
	// bl 0x823103d8
	ctx.lr = 0x82310370;
	sub_823103D8(ctx, base);
	// lbzux r11,r6,r3
	ea = ctx.r6.u32 + ctx.r3.u32;
	ctx.r11.u64 = PPC_LOAD_U8(ea);
	ctx.r6.u32 = ea;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r5,r5,2
	ctx.r5.s64 = ctx.r5.s64 + 2;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82310360
	if (!cr0.eq) goto loc_82310360;
loc_82310384:
	// addic. r31,r7,1
	xer.ca = ctx.r7.u32 > 4294967294;
	ctx.r31.s64 = ctx.r7.s64 + 1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82310340
	if (cr0.eq) goto loc_82310340;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0100
	ctx.lr = 0x82310398;
	sub_821B0100(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82310160
	ctx.lr = 0x823103AC;
	sub_82310160(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823103c8
	if (!cr0.eq) goto loc_823103C8;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82310340
	if (cr6.eq) goto loc_82310340;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x823103C4;
	sub_82A10550(ctx, base);
	// b 0x82310340
	goto loc_82310340;
loc_823103C8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_823103CC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823103D4"))) PPC_WEAK_FUNC(sub_823103D4);
PPC_FUNC_IMPL(__imp__sub_823103D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823103D8"))) PPC_WEAK_FUNC(sub_823103D8);
PPC_FUNC_IMPL(__imp__sub_823103D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82310458
	if (cr6.eq) goto loc_82310458;
	// lbz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// extsb. r8,r9
	ctx.r8.s64 = ctx.r9.s8;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82310458
	if (cr0.eq) goto loc_82310458;
	// rlwinm. r10,r9,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// beq 0x8231044c
	if (cr0.eq) goto loc_8231044C;
	// rlwinm r11,r11,0,24,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE0;
	// lbz r10,1(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// cmplwi cr6,r11,192
	cr6.compare<uint32_t>(ctx.r11.u32, 192, xer);
	// addi r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 1;
	// bne cr6,0x82310428
	if (!cr6.eq) goto loc_82310428;
	// rlwinm r9,r8,6,21,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 6) & 0x7C0;
	// clrlwi r8,r10,26
	ctx.r8.u64 = ctx.r10.u32 & 0x3F;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// or r11,r8,r9
	ctx.r11.u64 = ctx.r8.u64 | ctx.r9.u64;
	// b 0x82310458
	goto loc_82310458;
loc_82310428:
	// rlwinm r9,r8,12,16,19
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 12) & 0xF000;
	// rlwinm r10,r10,6,20,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFC0;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// lbzu r9,1(r11)
	ea = 1 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U8(ea);
	ctx.r11.u32 = ea;
	// clrlwi r8,r10,16
	ctx.r8.u64 = ctx.r10.u32 & 0xFFFF;
	// clrlwi r9,r9,26
	ctx.r9.u64 = ctx.r9.u32 & 0x3F;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// or r11,r9,r8
	ctx.r11.u64 = ctx.r9.u64 | ctx.r8.u64;
	// b 0x82310458
	goto loc_82310458;
loc_8231044C:
	// extsb r11,r9
	ctx.r11.s64 = ctx.r9.s8;
	// addi r10,r3,1
	ctx.r10.s64 = ctx.r3.s64 + 1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
loc_82310458:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82310464
	if (cr6.eq) goto loc_82310464;
	// sth r11,0(r4)
	PPC_STORE_U16(ctx.r4.u32 + 0, ctx.r11.u16);
loc_82310464:
	// subf r3,r3,r10
	ctx.r3.s64 = ctx.r10.s64 - ctx.r3.s64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8231046C"))) PPC_WEAK_FUNC(sub_8231046C);
PPC_FUNC_IMPL(__imp__sub_8231046C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82310470"))) PPC_WEAK_FUNC(sub_82310470);
PPC_FUNC_IMPL(__imp__sub_82310470) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// beq cr6,0x823104ec
	if (cr6.eq) goto loc_823104EC;
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(ctx.r11.u32, 128, xer);
	// bge cr6,0x82310494
	if (!cr6.lt) goto loc_82310494;
	// clrlwi r10,r11,25
	ctx.r10.u64 = ctx.r11.u32 & 0x7F;
	// addi r11,r4,1
	ctx.r11.s64 = ctx.r4.s64 + 1;
	// stb r10,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r10.u8);
	// b 0x823104e4
	goto loc_823104E4;
loc_82310494:
	// lis r10,511
	ctx.r10.s64 = 33488896;
	// cmplwi cr6,r11,2048
	cr6.compare<uint32_t>(ctx.r11.u32, 2048, xer);
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// rlwimi r11,r10,7,0,25
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 7) & 0xFFFFFFC0) | (ctx.r11.u64 & 0xFFFFFFFF0000003F);
	// addi r10,r4,1
	ctx.r10.s64 = ctx.r4.s64 + 1;
	// bge cr6,0x823104c4
	if (!cr6.lt) goto loc_823104C4;
	// li r9,-64
	ctx.r9.s64 = -64;
	// rlwimi r9,r3,26,27,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r3.u32, 26) & 0x1F) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFE0);
	// stb r9,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r9.u8);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// stb r11,1(r4)
	PPC_STORE_U8(ctx.r4.u32 + 1, ctx.r11.u8);
	// b 0x823104e0
	goto loc_823104E0;
loc_823104C4:
	// li r9,-32
	ctx.r9.s64 = -32;
	// li r8,-128
	ctx.r8.s64 = -128;
	// rlwimi r9,r3,20,28,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r3.u32, 20) & 0xF) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFF0);
	// rlwimi r8,r3,26,26,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r3.u32, 26) & 0x3F) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFFC0);
	// stb r9,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r9.u8);
	// stb r8,1(r4)
	PPC_STORE_U8(ctx.r4.u32 + 1, ctx.r8.u8);
	// stbu r11,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r10.u32 = ea;
loc_823104E0:
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
loc_823104E4:
	// subf r3,r4,r11
	ctx.r3.s64 = ctx.r11.s64 - ctx.r4.s64;
	// blr 
	return;
loc_823104EC:
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(ctx.r11.u32, 128, xer);
	// bge cr6,0x823104fc
	if (!cr6.lt) goto loc_823104FC;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_823104FC:
	// li r10,2048
	ctx.r10.s64 = 2048;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r11,3
	ctx.r3.s64 = ctx.r11.s64 + 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82310510"))) PPC_WEAK_FUNC(sub_82310510);
PPC_FUNC_IMPL(__imp__sub_82310510) {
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
	// stb r4,320(r3)
	PPC_STORE_U8(ctx.r3.u32 + 320, ctx.r4.u8);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-18164
	ctx.r10.s64 = ctx.r10.s64 + -18164;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// li r5,40
	ctx.r5.s64 = 40;
	// stb r11,304(r31)
	PPC_STORE_U8(ctx.r31.u32 + 304, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r11.u32);
	// stw r11,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r11.u32);
	// stw r11,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82310558;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,44
	ctx.r3.s64 = ctx.r31.s64 + 44;
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82310568;
	sub_82A0FBE0(ctx, base);
	// li r3,512
	ctx.r3.s64 = 512;
	// bl 0x821b0158
	ctx.lr = 0x82310570;
	sub_821B0158(ctx, base);
	// stw r3,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_8231058C"))) PPC_WEAK_FUNC(sub_8231058C);
PPC_FUNC_IMPL(__imp__sub_8231058C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82310590"))) PPC_WEAK_FUNC(sub_82310590);
PPC_FUNC_IMPL(__imp__sub_82310590) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x823105e8
	ctx.lr = 0x823105B0;
	sub_823105E8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823105c8
	if (cr0.eq) goto loc_823105C8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823105c8
	if (cr6.eq) goto loc_823105C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823105C8;
	sub_82A10550(ctx, base);
loc_823105C8:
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

__attribute__((alias("__imp__sub_823105E4"))) PPC_WEAK_FUNC(sub_823105E4);
PPC_FUNC_IMPL(__imp__sub_823105E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823105E8"))) PPC_WEAK_FUNC(sub_823105E8);
PPC_FUNC_IMPL(__imp__sub_823105E8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,300(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 300);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,-18164
	ctx.r11.s64 = ctx.r11.s64 + -18164;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82310620
	if (cr6.eq) goto loc_82310620;
	// bl 0x82a10550
	ctx.lr = 0x82310618;
	sub_82A10550(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r11.u32);
loc_82310620:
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

__attribute__((alias("__imp__sub_82310634"))) PPC_WEAK_FUNC(sub_82310634);
PPC_FUNC_IMPL(__imp__sub_82310634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82310638"))) PPC_WEAK_FUNC(sub_82310638);
PPC_FUNC_IMPL(__imp__sub_82310638) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82310640;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// addi r29,r11,-32496
	ctx.r29.s64 = ctx.r11.s64 + -32496;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r31,r10,-12384
	ctx.r31.s64 = ctx.r10.s64 + -12384;
	// lwz r11,-60(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -60);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823106b8
	if (cr6.eq) goto loc_823106B8;
	// addi r30,r31,-9316
	ctx.r30.s64 = ctx.r31.s64 + -9316;
loc_82310668:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82310680
	if (cr6.eq) goto loc_82310680;
	// bl 0x82a282b0
	ctx.lr = 0x82310678;
	sub_82A282B0(ctx, base);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82a28c90
	ctx.lr = 0x82310680;
	sub_82A28C90(ctx, base);
loc_82310680:
	// addi r11,r31,-9316
	ctx.r11.s64 = ctx.r31.s64 + -9316;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82310668
	if (cr6.lt) goto loc_82310668;
	// lwz r3,-14452(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -14452);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823106ac
	if (cr6.eq) goto loc_823106AC;
	// bl 0x82f3a908
	ctx.lr = 0x823106A4;
	sub_82F3A908(ctx, base);
	// lwz r3,-14452(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -14452);
	// bl 0x82f3b408
	ctx.lr = 0x823106AC;
	sub_82F3B408(ctx, base);
loc_823106AC:
	// stw r26,-60(r29)
	PPC_STORE_U32(ctx.r29.u32 + -60, ctx.r26.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// bl 0x82f3b098
	ctx.lr = 0x823106B8;
	sub_82F3B098(ctx, base);
loc_823106B8:
	// bl 0x82310870
	ctx.lr = 0x823106BC;
	sub_82310870(ctx, base);
	// lwz r3,-14512(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -14512);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r26.u32);
	// bl 0x823159a8
	ctx.lr = 0x823106CC;
	sub_823159A8(ctx, base);
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// li r28,-1
	ctx.r28.s64 = -1;
	// addi r29,r11,-2696
	ctx.r29.s64 = ctx.r11.s64 + -2696;
	// addi r30,r29,28
	ctx.r30.s64 = ctx.r29.s64 + 28;
loc_823106DC:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// beq cr6,0x82310700
	if (cr6.eq) goto loc_82310700;
	// lwz r10,-4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82310700
	if (!cr6.eq) goto loc_82310700;
	// lwz r3,-28(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -28);
	// bl 0x823159a8
	ctx.lr = 0x82310700;
	sub_823159A8(ctx, base);
loc_82310700:
	// addi r30,r30,40
	ctx.r30.s64 = ctx.r30.s64 + 40;
	// addi r11,r29,2028
	ctx.r11.s64 = ctx.r29.s64 + 2028;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x823106dc
	if (cr6.lt) goto loc_823106DC;
	// addi r11,r31,-14368
	ctx.r11.s64 = ctx.r31.s64 + -14368;
	// addi r30,r11,20
	ctx.r30.s64 = ctx.r11.s64 + 20;
loc_82310718:
	// lwz r3,-12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82310728
	if (cr6.eq) goto loc_82310728;
	// bl 0x823159a8
	ctx.lr = 0x82310728;
	sub_823159A8(ctx, base);
loc_82310728:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r26,-12(r30)
	PPC_STORE_U32(ctx.r30.u32 + -12, ctx.r26.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82310750
	if (cr6.eq) goto loc_82310750;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231074C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r26,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r26.u32);
loc_82310750:
	// addi r11,r31,-14368
	ctx.r11.s64 = ctx.r31.s64 + -14368;
	// addi r30,r30,556
	ctx.r30.s64 = ctx.r30.s64 + 556;
	// addi r11,r11,5024
	ctx.r11.s64 = ctx.r11.s64 + 5024;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82310718
	if (cr6.lt) goto loc_82310718;
	// lwz r3,-14692(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -14692);
	// bl 0x823159a8
	ctx.lr = 0x8231076C;
	sub_823159A8(ctx, base);
	// lwz r3,-9328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -9328);
	// bl 0x823159a8
	ctx.lr = 0x82310774;
	sub_823159A8(ctx, base);
	// lwz r3,-9272(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -9272);
	// bl 0x823159a8
	ctx.lr = 0x8231077C;
	sub_823159A8(ctx, base);
	// lwz r3,-9284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -9284);
	// bl 0x823159a8
	ctx.lr = 0x82310784;
	sub_823159A8(ctx, base);
	// lwz r3,-14612(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -14612);
	// bl 0x823159a8
	ctx.lr = 0x8231078C;
	sub_823159A8(ctx, base);
	// lwz r3,-9324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -9324);
	// bl 0x823159a8
	ctx.lr = 0x82310794;
	sub_823159A8(ctx, base);
	// lwz r3,-14372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -14372);
	// bl 0x823159a8
	ctx.lr = 0x8231079C;
	sub_823159A8(ctx, base);
	// lwz r3,-9280(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -9280);
	// bl 0x823159a8
	ctx.lr = 0x823107A4;
	sub_823159A8(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r28,r11,21056
	ctx.r28.s64 = ctx.r11.s64 + 21056;
	// lwz r30,21056(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 21056);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82310814
	if (cr6.eq) goto loc_82310814;
	// lwz r11,84(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82310804
	if (!cr6.gt) goto loc_82310804;
	// addi r29,r30,36
	ctx.r29.s64 = ctx.r30.s64 + 36;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
loc_823107CC:
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823107f8
	if (cr6.eq) goto loc_823107F8;
	// bl 0x82a10550
	ctx.lr = 0x823107DC;
	sub_82A10550(ctx, base);
	// lwz r3,-4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823107ec
	if (cr6.eq) goto loc_823107EC;
	// bl 0x82a10550
	ctx.lr = 0x823107EC;
	sub_82A10550(ctx, base);
loc_823107EC:
	// stw r26,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r26.u32);
	// stw r26,-16(r29)
	PPC_STORE_U32(ctx.r29.u32 + -16, ctx.r26.u32);
	// stw r26,-20(r29)
	PPC_STORE_U32(ctx.r29.u32 + -20, ctx.r26.u32);
loc_823107F8:
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r29,r29,40
	ctx.r29.s64 = ctx.r29.s64 + 40;
	// bne 0x823107cc
	if (!cr0.eq) goto loc_823107CC;
loc_82310804:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x8231080C;
	sub_82A10550(ctx, base);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r26.u32);
loc_82310814:
	// lwz r3,-9180(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -9180);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82310824
	if (cr6.eq) goto loc_82310824;
	// bl 0x82a10550
	ctx.lr = 0x82310824;
	sub_82A10550(ctx, base);
loc_82310824:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r26,-9180(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9180, ctx.r26.u32);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// stw r26,-9176(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9176, ctx.r26.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// stw r26,-9172(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9172, ctx.r26.u32);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// stw r26,-9168(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9168, ctx.r26.u32);
	// stw r26,-9164(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9164, ctx.r26.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r11,r31,-4
	ctx.r11.s64 = ctx.r31.s64 + -4;
loc_82310850:
	// stw r26,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r26.u32);
	// stw r26,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r26.u32);
	// stw r26,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r26.u32);
	// stw r26,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r26.u32);
	// stwu r26,20(r11)
	ea = 20 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r26.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82310850
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82310850;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82310870"))) PPC_WEAK_FUNC(sub_82310870);
PPC_FUNC_IMPL(__imp__sub_82310870) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82310878;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r11,-32326
	ctx.r30.s64 = ctx.r11.s64 + -32326;
	// li r28,1
	ctx.r28.s64 = 1;
	// lwz r11,-32324(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -32324);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x823108b8
	if (!cr6.eq) goto loc_823108B8;
	// lbz r11,-2(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -2);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823108b8
	if (!cr6.eq) goto loc_823108B8;
	// lbz r11,-303(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -303);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// beq cr6,0x823108bc
	if (cr6.eq) goto loc_823108BC;
loc_823108B8:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_823108BC:
	// clrlwi. r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r31,r11,32080
	ctx.r31.s64 = ctx.r11.s64 + 32080;
	// beq 0x82310930
	if (cr0.eq) goto loc_82310930;
	// lbz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823108e4
	if (cr0.eq) goto loc_823108E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539bc
	ctx.lr = 0x823108E0;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lbz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
loc_823108E4:
	// lwz r11,6(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6);
	// cmpwi cr6,r11,256
	cr6.compare<int32_t>(ctx.r11.s32, 256, xer);
	// blt cr6,0x823108f8
	if (cr6.lt) goto loc_823108F8;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82310924
	goto loc_82310924;
loc_823108F8:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r11,7,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0xFFFFFF80;
	// li r7,3
	ctx.r7.s64 = 3;
	// stw r10,6(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6, ctx.r10.u32);
	// lwz r11,-32336(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -32336);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r7,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r7.u32);
	// stw r29,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r29.u32);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
loc_82310924:
	// beq 0x82310930
	if (cr0.eq) goto loc_82310930;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x82310930;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_82310930:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,-32324(r27)
	PPC_STORE_U32(ctx.r27.u32 + -32324, ctx.r11.u32);
loc_82310938:
	// lwz r9,10(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 10);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x82310974
	if (!cr6.gt) goto loc_82310974;
	// lwz r8,-18(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + -18);
	// addi r10,r30,22
	ctx.r10.s64 = ctx.r30.s64 + 22;
loc_82310950:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne cr6,0x8231098c
	if (!cr6.eq) goto loc_8231098C;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x8231098c
	if (!cr6.eq) goto loc_8231098C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82310950
	if (cr6.lt) goto loc_82310950;
loc_82310974:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82310978:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82310994
	if (!cr0.eq) goto loc_82310994;
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82a38568
	ctx.lr = 0x82310988;
	sub_82A38568(ctx, base);
	// b 0x82310938
	goto loc_82310938;
loc_8231098C:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// b 0x82310978
	goto loc_82310978;
loc_82310994:
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r10,-32324(r27)
	PPC_STORE_U32(ctx.r27.u32 + -32324, ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823109b0
	if (cr0.eq) goto loc_823109B0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539bc
	ctx.lr = 0x823109B0;
	__imp__RtlEnterCriticalSection(ctx, base);
loc_823109B0:
	// lwz r11,6(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,6(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6, ctx.r11.u32);
	// bl 0x8231bfd0
	ctx.lr = 0x823109C0;
	sub_8231BFD0(ctx, base);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823109d4
	if (cr0.eq) goto loc_823109D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x823109D4;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_823109D4:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823109f4
	if (!cr0.eq) goto loc_823109F4;
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82a38568
	ctx.lr = 0x823109F0;
	sub_82A38568(ctx, base);
	// b 0x823109d4
	goto loc_823109D4;
loc_823109F4:
	// lis r31,-31936
	ctx.r31.s64 = -2092957696;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// lwz r11,21148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 21148);
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stb r28,80(r11)
	PPC_STORE_U8(ctx.r11.u32 + 80, ctx.r28.u8);
	// stb r28,60(r10)
	PPC_STORE_U8(ctx.r10.u32 + 60, ctx.r28.u8);
	// lwz r29,88(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// addi r30,r29,8
	ctx.r30.s64 = ctx.r29.s64 + 8;
	// lbz r10,36(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 36);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82310a2c
	if (cr0.eq) goto loc_82310A2C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539bc
	ctx.lr = 0x82310A28;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lwz r11,21148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 21148);
loc_82310A2C:
	// lbz r10,28(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 28);
	// lwz r29,40(r29)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82310a48
	if (cr0.eq) goto loc_82310A48;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539ac
	ctx.lr = 0x82310A44;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// lwz r11,21148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 21148);
loc_82310A48:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82310a5c
	if (cr6.eq) goto loc_82310A5C;
	// lwz r3,16(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// bl 0x82a38640
	ctx.lr = 0x82310A58;
	sub_82A38640(ctx, base);
	// lwz r11,21148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 21148);
loc_82310A5C:
	// li r5,3000
	ctx.r5.s64 = 3000;
	// lwz r3,88(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x822dc898
	ctx.lr = 0x82310A6C;
	sub_822DC898(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82310a84
	if (cr6.lt) goto loc_82310A84;
	// beq cr6,0x82310a84
	if (cr6.eq) goto loc_82310A84;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82310a90
	if (!cr6.lt) goto loc_82310A90;
loc_82310A84:
	// lwz r11,21148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 21148);
	// lwz r3,88(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// bl 0x821b0628
	ctx.lr = 0x82310A90;
	sub_821B0628(ctx, base);
loc_82310A90:
	// li r5,3000
	ctx.r5.s64 = 3000;
	// lwz r3,21148(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 21148);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x822dc898
	ctx.lr = 0x82310AA0;
	sub_822DC898(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82310ab8
	if (cr6.lt) goto loc_82310AB8;
	// beq cr6,0x82310ab8
	if (cr6.eq) goto loc_82310AB8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82310ac0
	if (!cr6.lt) goto loc_82310AC0;
loc_82310AB8:
	// lwz r3,21148(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 21148);
	// bl 0x821b0628
	ctx.lr = 0x82310AC0;
	sub_821B0628(ctx, base);
loc_82310AC0:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,-32324(r27)
	PPC_STORE_U32(ctx.r27.u32 + -32324, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82310AD0"))) PPC_WEAK_FUNC(sub_82310AD0);
PPC_FUNC_IMPL(__imp__sub_82310AD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82310AD8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// li r11,4
	ctx.r11.s64 = 4;
	// addi r31,r10,-12384
	ctx.r31.s64 = ctx.r10.s64 + -12384;
	// li r26,0
	ctx.r26.s64 = 0;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// stw r26,-9180(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9180, ctx.r26.u32);
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// stw r26,-9176(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9176, ctx.r26.u32);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// stw r26,-9172(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9172, ctx.r26.u32);
	// addi r11,r31,-4
	ctx.r11.s64 = ctx.r31.s64 + -4;
	// stw r26,-9168(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9168, ctx.r26.u32);
	// stw r26,-9164(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9164, ctx.r26.u32);
loc_82310B1C:
	// stw r26,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r26.u32);
	// stw r26,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r26.u32);
	// stw r26,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r26.u32);
	// stw r26,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r26.u32);
	// stwu r26,20(r11)
	ea = 20 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r26.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82310b1c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82310B1C;
	// li r4,16
	ctx.r4.s64 = 16;
	// lis r3,480
	ctx.r3.s64 = 31457280;
	// bl 0x82a10568
	ctx.lr = 0x82310B40;
	sub_82A10568(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82310ba0
	if (cr0.eq) goto loc_82310BA0;
	// addi r11,r3,2048
	ctx.r11.s64 = ctx.r3.s64 + 2048;
	// stw r3,-9180(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9180, ctx.r3.u32);
	// li r10,2048
	ctx.r10.s64 = 2048;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// addis r11,r11,480
	ctx.r11.s64 = ctx.r11.s64 + 31457280;
	// stw r10,-9164(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9164, ctx.r10.u32);
	// srawi r10,r9,11
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7FF) != 0);
	ctx.r10.s64 = ctx.r9.s32 >> 11;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// srawi r11,r11,11
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 11;
	// addis r9,r3,480
	ctx.r9.s64 = ctx.r3.s64 + 31457280;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r10,r10,11,0,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 11) & 0xFFFFF800;
	// rlwinm r11,r11,11,0,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0xFFFFF800;
	// stw r10,-9176(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9176, ctx.r10.u32);
	// stw r11,-9172(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9172, ctx.r11.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x82310b98
	if (!cr6.gt) goto loc_82310B98;
	// addi r11,r11,-2048
	ctx.r11.s64 = ctx.r11.s64 + -2048;
	// stw r11,-9172(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9172, ctx.r11.u32);
loc_82310B98:
	// subf r3,r10,r11
	ctx.r3.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bl 0x82315820
	ctx.lr = 0x82310BA0;
	sub_82315820(ctx, base);
loc_82310BA0:
	// bl 0x82a3a780
	ctx.lr = 0x82310BA4;
	sub_82A3A780(ctx, base);
	// lis r3,64
	ctx.r3.s64 = 4194304;
	// bl 0x82a3a730
	ctx.lr = 0x82310BAC;
	sub_82A3A730(ctx, base);
	// bl 0x82a3a780
	ctx.lr = 0x82310BB0;
	sub_82A3A780(ctx, base);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,-14488(r31)
	PPC_STORE_U32(ctx.r31.u32 + -14488, ctx.r26.u32);
	// ori r30,r10,37156
	ctx.r30.u64 = ctx.r10.u64 | 37156;
	// stw r26,-14500(r31)
	PPC_STORE_U32(ctx.r31.u32 + -14500, ctx.r26.u32);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82315950
	ctx.lr = 0x82310BD0;
	sub_82315950(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,-14692(r31)
	PPC_STORE_U32(ctx.r31.u32 + -14692, ctx.r11.u32);
	// bl 0x82315950
	ctx.lr = 0x82310BE0;
	sub_82315950(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,-9328(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9328, ctx.r11.u32);
	// bl 0x82315950
	ctx.lr = 0x82310BF0;
	sub_82315950(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,-9272(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9272, ctx.r11.u32);
	// bl 0x82315950
	ctx.lr = 0x82310C00;
	sub_82315950(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,-9284(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9284, ctx.r11.u32);
	// bl 0x82315950
	ctx.lr = 0x82310C10;
	sub_82315950(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,-14612(r31)
	PPC_STORE_U32(ctx.r31.u32 + -14612, ctx.r11.u32);
	// bl 0x82315950
	ctx.lr = 0x82310C20;
	sub_82315950(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,-9320(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9320, ctx.r11.u32);
	// bl 0x82315950
	ctx.lr = 0x82310C30;
	sub_82315950(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,9
	ctx.r3.s64 = 589824;
	// stw r11,-9268(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9268, ctx.r11.u32);
	// ori r3,r3,43492
	ctx.r3.u64 = ctx.r3.u64 | 43492;
	// bl 0x82315950
	ctx.lr = 0x82310C44;
	sub_82315950(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,15
	ctx.r3.s64 = 983040;
	// stw r26,-14372(r31)
	PPC_STORE_U32(ctx.r31.u32 + -14372, ctx.r26.u32);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// stw r11,-9324(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9324, ctx.r11.u32);
	// ori r3,r3,19756
	ctx.r3.u64 = ctx.r3.u64 | 19756;
	// bl 0x82315950
	ctx.lr = 0x82310C60;
	sub_82315950(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,32
	ctx.r3.s64 = 2097152;
	// stw r26,-9276(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9276, ctx.r26.u32);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// stw r11,-9280(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9280, ctx.r11.u32);
	// bl 0x82315950
	ctx.lr = 0x82310C78;
	sub_82315950(ctx, base);
	// stw r3,-9112(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9112, ctx.r3.u32);
	// stw r3,-9116(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9116, ctx.r3.u32);
	// bl 0x82f3b6a8
	ctx.lr = 0x82310C84;
	sub_82F3B6A8(ctx, base);
	// bl 0x82313010
	ctx.lr = 0x82310C88;
	sub_82313010(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r5,76
	ctx.r5.s64 = 76;
	// addi r30,r11,-26832
	ctx.r30.s64 = ctx.r11.s64 + -26832;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82310CA0;
	sub_82A0FBE0(ctx, base);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r26,-14468(r31)
	PPC_STORE_U32(ctx.r31.u32 + -14468, ctx.r26.u32);
	// stw r26,-14480(r31)
	PPC_STORE_U32(ctx.r31.u32 + -14480, ctx.r26.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,-14476(r31)
	PPC_STORE_U32(ctx.r31.u32 + -14476, ctx.r26.u32);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// stw r26,-14472(r31)
	PPC_STORE_U32(ctx.r31.u32 + -14472, ctx.r26.u32);
	// stw r26,-14508(r31)
	PPC_STORE_U32(ctx.r31.u32 + -14508, ctx.r26.u32);
	// stw r9,-14484(r31)
	PPC_STORE_U32(ctx.r31.u32 + -14484, ctx.r9.u32);
	// bl 0x82305bc8
	ctx.lr = 0x82310CCC;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// li r11,50
	ctx.r11.s64 = 50;
	// beq cr6,0x82310ce0
	if (cr6.eq) goto loc_82310CE0;
	// li r11,60
	ctx.r11.s64 = 60;
loc_82310CE0:
	// lwz r10,-9116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -9116);
	// li r9,15
	ctx.r9.s64 = 15;
	// lis r8,-32031
	ctx.r8.s64 = -2099183616;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r9,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r9.u32);
	// addi r3,r31,-9160
	ctx.r3.s64 = ctx.r31.s64 + -9160;
	// addi r9,r8,3728
	ctx.r9.s64 = ctx.r8.s64 + 3728;
	// lwz r11,-9112(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -9112);
	// li r8,15
	ctx.r8.s64 = 15;
	// stw r26,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r26.u32);
	// stw r10,44(r30)
	PPC_STORE_U32(ctx.r30.u32 + 44, ctx.r10.u32);
	// li r10,15
	ctx.r10.s64 = 15;
	// stw r9,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r9.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// stw r10,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r10.u32);
	// li r10,100
	ctx.r10.s64 = 100;
	// stw r8,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r8.u32);
	// li r8,100
	ctx.r8.s64 = 100;
	// stw r10,32(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32, ctx.r10.u32);
	// li r9,100
	ctx.r9.s64 = 100;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r8,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r8.u32);
	// stw r9,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r9.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r8,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r8.u32);
	// li r5,76
	ctx.r5.s64 = 76;
	// stw r11,48(r30)
	PPC_STORE_U32(ctx.r30.u32 + 48, ctx.r11.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// stw r10,72(r30)
	PPC_STORE_U32(ctx.r30.u32 + 72, ctx.r10.u32);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// stw r26,56(r30)
	PPC_STORE_U32(ctx.r30.u32 + 56, ctx.r26.u32);
	// stw r26,60(r30)
	PPC_STORE_U32(ctx.r30.u32 + 60, ctx.r26.u32);
	// stw r11,-14512(r31)
	PPC_STORE_U32(ctx.r31.u32 + -14512, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82310D68;
	sub_82A12C20(ctx, base);
	// stw r26,-9060(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9060, ctx.r26.u32);
	// stw r26,-9068(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9068, ctx.r26.u32);
	// lis r3,8704
	ctx.r3.s64 = 570425344;
	// stw r26,-9072(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9072, ctx.r26.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r26,-9036(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9036, ctx.r26.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r26,-9044(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9044, ctx.r26.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r26,-9040(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9040, ctx.r26.u32);
	// ori r3,r3,282
	ctx.r3.u64 = ctx.r3.u64 | 282;
	// stw r26,-9048(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9048, ctx.r26.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,-9052(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9052, ctx.r26.u32);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// stw r26,-9020(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9020, ctx.r26.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// stw r26,-9024(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9024, ctx.r26.u32);
	// stw r26,-9028(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9028, ctx.r26.u32);
	// stw r26,-9264(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9264, ctx.r26.u32);
	// bl 0x82317580
	ctx.lr = 0x82310DBC;
	sub_82317580(ctx, base);
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,13700
	ctx.r3.u64 = ctx.r3.u64 | 13700;
	// bl 0x82315950
	ctx.lr = 0x82310DC8;
	sub_82315950(ctx, base);
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// stw r3,-9184(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9184, ctx.r3.u32);
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// addi r30,r11,10176
	ctx.r30.s64 = ctx.r11.s64 + 10176;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_82310DDC:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82313c50
	ctx.lr = 0x82310DE8;
	sub_82313C50(ctx, base);
	// addi r29,r29,68
	ctx.r29.s64 = ctx.r29.s64 + 68;
	// addi r11,r30,18972
	ctx.r11.s64 = ctx.r30.s64 + 18972;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82310ddc
	if (cr6.lt) goto loc_82310DDC;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r26,-9244(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9244, ctx.r26.u32);
	// li r9,75
	ctx.r9.s64 = 75;
	// stw r26,-9240(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9240, ctx.r26.u32);
	// stw r11,-9192(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9192, ctx.r11.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,-9200(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9200, ctx.r9.u32);
	// li r11,50
	ctx.r11.s64 = 50;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r10,-9188(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9188, ctx.r10.u32);
	// stw r11,-9196(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9196, ctx.r11.u32);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// stw r9,-9236(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9236, ctx.r9.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,-9232(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9232, ctx.r10.u32);
	// stw r9,-9248(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9248, ctx.r9.u32);
	// stw r11,-9228(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9228, ctx.r11.u32);
	// bl 0x82315bf0
	ctx.lr = 0x82310E50;
	sub_82315BF0(ctx, base);
	// bl 0x82314578
	ctx.lr = 0x82310E54;
	sub_82314578(ctx, base);
	// lis r5,-31936
	ctx.r5.s64 = -2092957696;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// addi r4,r5,21152
	ctx.r4.s64 = ctx.r5.s64 + 21152;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r9,7
	ctx.r9.s64 = 7;
	// stw r26,-88(r4)
	PPC_STORE_U32(ctx.r4.u32 + -88, ctx.r26.u32);
	// li r10,1000
	ctx.r10.s64 = 1000;
	// stw r11,-92(r4)
	PPC_STORE_U32(ctx.r4.u32 + -92, ctx.r11.u32);
	// li r8,100
	ctx.r8.s64 = 100;
	// stw r9,-20(r4)
	PPC_STORE_U32(ctx.r4.u32 + -20, ctx.r9.u32);
	// li r7,100
	ctx.r7.s64 = 100;
	// stw r10,-72(r4)
	PPC_STORE_U32(ctx.r4.u32 + -72, ctx.r10.u32);
	// li r6,10000
	ctx.r6.s64 = 10000;
	// stw r26,-16(r4)
	PPC_STORE_U32(ctx.r4.u32 + -16, ctx.r26.u32);
	// stw r26,-96(r4)
	PPC_STORE_U32(ctx.r4.u32 + -96, ctx.r26.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,-84(r4)
	PPC_STORE_U32(ctx.r4.u32 + -84, ctx.r26.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// stw r26,-80(r4)
	PPC_STORE_U32(ctx.r4.u32 + -80, ctx.r26.u32);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// stw r26,-68(r4)
	PPC_STORE_U32(ctx.r4.u32 + -68, ctx.r26.u32);
	// stw r26,-64(r4)
	PPC_STORE_U32(ctx.r4.u32 + -64, ctx.r26.u32);
	// stw r26,-60(r4)
	PPC_STORE_U32(ctx.r4.u32 + -60, ctx.r26.u32);
	// stw r26,-44(r4)
	PPC_STORE_U32(ctx.r4.u32 + -44, ctx.r26.u32);
	// stw r26,-40(r4)
	PPC_STORE_U32(ctx.r4.u32 + -40, ctx.r26.u32);
	// stw r26,-36(r4)
	PPC_STORE_U32(ctx.r4.u32 + -36, ctx.r26.u32);
	// stw r26,-8(r4)
	PPC_STORE_U32(ctx.r4.u32 + -8, ctx.r26.u32);
	// stw r8,21152(r5)
	PPC_STORE_U32(ctx.r5.u32 + 21152, ctx.r8.u32);
	// stw r7,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r7.u32);
	// stw r6,-52(r4)
	PPC_STORE_U32(ctx.r4.u32 + -52, ctx.r6.u32);
	// bl 0x82319de0
	ctx.lr = 0x82310EDC;
	sub_82319DE0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r30,r11,-32327
	ctx.r30.s64 = ctx.r11.s64 + -32327;
	// lbz r11,-1(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82310f84
	if (cr0.eq) goto loc_82310F84;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r27,r11,32080
	ctx.r27.s64 = ctx.r11.s64 + 32080;
	// lbz r11,28(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82310f10
	if (cr0.eq) goto loc_82310F10;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539bc
	ctx.lr = 0x82310F0C;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lbz r11,28(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 28);
loc_82310F10:
	// lwz r29,7(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7);
	// cmpwi cr6,r29,256
	cr6.compare<int32_t>(ctx.r29.s32, 256, xer);
	// blt cr6,0x82310f24
	if (cr6.lt) goto loc_82310F24;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82310f78
	goto loc_82310F78;
loc_82310F24:
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x82315950
	ctx.lr = 0x82310F2C;
	sub_82315950(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82310f84
	if (cr0.eq) goto loc_82310F84;
	// li r5,96
	ctx.r5.s64 = 96;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82310F44;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// rlwinm r9,r29,7,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 7) & 0xFFFFFF80;
	// li r8,15
	ctx.r8.s64 = 15;
	// li r7,6
	ctx.r7.s64 = 6;
	// addi r10,r29,1
	ctx.r10.s64 = ctx.r29.s64 + 1;
	// lwz r11,-32336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32336);
	// stw r10,7(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7, ctx.r10.u32);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r8,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r8.u32);
	// stw r7,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// stw r28,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r28.u32);
	// lbz r11,28(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
loc_82310F78:
	// beq 0x82310f84
	if (cr0.eq) goto loc_82310F84;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539ac
	ctx.lr = 0x82310F84;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_82310F84:
	// bl 0x823198e8
	ctx.lr = 0x82310F88;
	sub_823198E8(ctx, base);
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r11,r31,-14368
	ctx.r11.s64 = ctx.r31.s64 + -14368;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// stw r9,-14488(r31)
	PPC_STORE_U32(ctx.r31.u32 + -14488, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82310FA0:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r26,-20(r11)
	PPC_STORE_U32(ctx.r11.u32 + -20, ctx.r26.u32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// stw r26,-16(r11)
	PPC_STORE_U32(ctx.r11.u32 + -16, ctx.r26.u32);
	// beq cr6,0x82310fd8
	if (cr6.eq) goto loc_82310FD8;
	// lwz r10,-9364(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -9364);
	// addi r9,r31,-14368
	ctx.r9.s64 = ctx.r31.s64 + -14368;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r9,5008
	ctx.r9.s64 = ctx.r9.s64 + 5008;
	// stwx r8,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u32);
	// lwz r10,-9364(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -9364);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,-9364(r31)
	PPC_STORE_U32(ctx.r31.u32 + -9364, ctx.r10.u32);
	// stw r26,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r26.u32);
loc_82310FD8:
	// addi r11,r11,556
	ctx.r11.s64 = ctx.r11.s64 + 556;
	// bdnz 0x82310fa0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82310FA0;
	// b 0x82310fec
	goto loc_82310FEC;
loc_82310FE4:
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82a38568
	ctx.lr = 0x82310FEC;
	sub_82A38568(ctx, base);
loc_82310FEC:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82310fe4
	if (cr0.eq) goto loc_82310FE4;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82311000"))) PPC_WEAK_FUNC(sub_82311000);
PPC_FUNC_IMPL(__imp__sub_82311000) {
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
	// lis r11,8704
	ctx.r11.s64 = 570425344;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r31,r11,44
	ctx.r31.u64 = ctx.r11.u64 | 44;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82317580
	ctx.lr = 0x8231102C;
	sub_82317580(ctx, base);
	// lis r4,257
	ctx.r4.s64 = 16842752;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,257
	ctx.r4.u64 = ctx.r4.u64 | 257;
	// bl 0x82317580
	ctx.lr = 0x82311044;
	sub_82317580(ctx, base);
	// lis r4,257
	ctx.r4.s64 = 16842752;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,514
	ctx.r4.u64 = ctx.r4.u64 | 514;
	// bl 0x82317580
	ctx.lr = 0x8231105C;
	sub_82317580(ctx, base);
	// lis r4,514
	ctx.r4.s64 = 33685504;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,771
	ctx.r4.u64 = ctx.r4.u64 | 771;
	// bl 0x82317580
	ctx.lr = 0x82311074;
	sub_82317580(ctx, base);
	// lis r4,257
	ctx.r4.s64 = 16842752;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,1028
	ctx.r4.u64 = ctx.r4.u64 | 1028;
	// bl 0x82317580
	ctx.lr = 0x8231108C;
	sub_82317580(ctx, base);
	// lis r4,257
	ctx.r4.s64 = 16842752;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,1285
	ctx.r4.u64 = ctx.r4.u64 | 1285;
	// bl 0x82317580
	ctx.lr = 0x823110A4;
	sub_82317580(ctx, base);
	// lis r4,257
	ctx.r4.s64 = 16842752;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,1542
	ctx.r4.u64 = ctx.r4.u64 | 1542;
	// bl 0x82317580
	ctx.lr = 0x823110BC;
	sub_82317580(ctx, base);
	// lis r4,257
	ctx.r4.s64 = 16842752;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,1799
	ctx.r4.u64 = ctx.r4.u64 | 1799;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82317580
	ctx.lr = 0x823110D4;
	sub_82317580(ctx, base);
	// lis r3,8704
	ctx.r3.s64 = 570425344;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,48
	ctx.r4.s64 = 48;
	// ori r3,r3,50
	ctx.r3.u64 = ctx.r3.u64 | 50;
	// bl 0x82317580
	ctx.lr = 0x823110EC;
	sub_82317580(ctx, base);
	// lis r11,8704
	ctx.r11.s64 = 570425344;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r31,r11,49
	ctx.r31.u64 = ctx.r11.u64 | 49;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,39
	ctx.r4.s64 = 39;
	// bl 0x82317580
	ctx.lr = 0x82311108;
	sub_82317580(ctx, base);
	// lis r4,2
	ctx.r4.s64 = 131072;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,10280
	ctx.r4.u64 = ctx.r4.u64 | 10280;
	// bl 0x82317580
	ctx.lr = 0x82311120;
	sub_82317580(ctx, base);
	// lis r4,3
	ctx.r4.s64 = 196608;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,12079
	ctx.r4.u64 = ctx.r4.u64 | 12079;
	// bl 0x82317580
	ctx.lr = 0x82311138;
	sub_82317580(ctx, base);
	// lis r4,4
	ctx.r4.s64 = 262144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,12079
	ctx.r4.u64 = ctx.r4.u64 | 12079;
	// bl 0x82317580
	ctx.lr = 0x82311150;
	sub_82317580(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lis r4,257
	ctx.r4.s64 = 16842752;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,11311
	ctx.r4.u64 = ctx.r4.u64 | 11311;
	// bl 0x82317580
	ctx.lr = 0x82311168;
	sub_82317580(ctx, base);
	// lis r4,261
	ctx.r4.s64 = 17104896;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,10795
	ctx.r4.u64 = ctx.r4.u64 | 10795;
	// bl 0x82317580
	ctx.lr = 0x82311180;
	sub_82317580(ctx, base);
	// lis r4,6
	ctx.r4.s64 = 393216;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,10537
	ctx.r4.u64 = ctx.r4.u64 | 10537;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82317580
	ctx.lr = 0x82311198;
	sub_82317580(ctx, base);
	// lis r11,8704
	ctx.r11.s64 = 570425344;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r31,r11,9
	ctx.r31.u64 = ctx.r11.u64 | 9;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,127
	ctx.r4.s64 = 127;
	// bl 0x82317580
	ctx.lr = 0x823111B4;
	sub_82317580(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,383
	ctx.r4.s64 = 383;
	// bl 0x82317580
	ctx.lr = 0x823111C8;
	sub_82317580(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,639
	ctx.r4.s64 = 639;
	// bl 0x82317580
	ctx.lr = 0x823111DC;
	sub_82317580(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,895
	ctx.r4.s64 = 895;
	// bl 0x82317580
	ctx.lr = 0x823111F0;
	sub_82317580(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1151
	ctx.r4.s64 = 1151;
	// bl 0x82317580
	ctx.lr = 0x82311204;
	sub_82317580(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1407
	ctx.r4.s64 = 1407;
	// bl 0x82317580
	ctx.lr = 0x82311218;
	sub_82317580(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1663
	ctx.r4.s64 = 1663;
	// bl 0x82317580
	ctx.lr = 0x8231122C;
	sub_82317580(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1919
	ctx.r4.s64 = 1919;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82317580
	ctx.lr = 0x82311240;
	sub_82317580(ctx, base);
	// lis r3,8704
	ctx.r3.s64 = 570425344;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,15
	ctx.r4.s64 = 15;
	// ori r3,r3,12
	ctx.r3.u64 = ctx.r3.u64 | 12;
	// bl 0x82317580
	ctx.lr = 0x82311258;
	sub_82317580(ctx, base);
	// lis r3,8704
	ctx.r3.s64 = 570425344;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,15
	ctx.r4.s64 = 15;
	// ori r3,r3,13
	ctx.r3.u64 = ctx.r3.u64 | 13;
	// bl 0x82317580
	ctx.lr = 0x82311270;
	sub_82317580(ctx, base);
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,15
	ctx.r4.s64 = 15;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// bl 0x82317580
	ctx.lr = 0x82311288;
	sub_82317580(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-26992
	ctx.r11.s64 = ctx.r11.s64 + -26992;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x823112b8
	if (cr6.eq) goto loc_823112B8;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82311cc0
	ctx.lr = 0x823112B8;
	sub_82311CC0(ctx, base);
loc_823112B8:
	// lis r3,8704
	ctx.r3.s64 = 570425344;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r3,r3,57
	ctx.r3.u64 = ctx.r3.u64 | 57;
	// li r5,50
	ctx.r5.s64 = 50;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82317580
	ctx.lr = 0x823112D0;
	sub_82317580(ctx, base);
	// lis r3,8704
	ctx.r3.s64 = 570425344;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,50
	ctx.r5.s64 = 50;
	// li r4,1
	ctx.r4.s64 = 1;
	// ori r3,r3,57
	ctx.r3.u64 = ctx.r3.u64 | 57;
	// bl 0x82317580
	ctx.lr = 0x823112E8;
	sub_82317580(ctx, base);
	// lis r3,8704
	ctx.r3.s64 = 570425344;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// ori r3,r3,264
	ctx.r3.u64 = ctx.r3.u64 | 264;
	// bl 0x82317580
	ctx.lr = 0x82311300;
	sub_82317580(ctx, base);
	// lis r11,8704
	ctx.r11.s64 = 570425344;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r31,r11,270
	ctx.r31.u64 = ctx.r11.u64 | 270;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82317580
	ctx.lr = 0x8231131C;
	sub_82317580(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82317580
	ctx.lr = 0x82311330;
	sub_82317580(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82317580
	ctx.lr = 0x82311344;
	sub_82317580(ctx, base);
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

__attribute__((alias("__imp__sub_82311358"))) PPC_WEAK_FUNC(sub_82311358);
PPC_FUNC_IMPL(__imp__sub_82311358) {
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
	// lis r10,4095
	ctx.r10.s64 = 268369920;
	// ori r9,r10,65535
	ctx.r9.u64 = ctx.r10.u64 | 65535;
	// lwz r10,-32568(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32568);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,-32568(r11)
	PPC_STORE_U32(ctx.r11.u32 + -32568, ctx.r10.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x82311394
	if (!cr6.gt) goto loc_82311394;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,-32568(r11)
	PPC_STORE_U32(ctx.r11.u32 + -32568, ctx.r10.u32);
loc_82311394:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-26992
	ctx.r11.s64 = ctx.r11.s64 + -26992;
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82311430
	if (cr6.eq) goto loc_82311430;
	// bl 0x82314190
	ctx.lr = 0x823113AC;
	sub_82314190(ctx, base);
	// bl 0x82316008
	ctx.lr = 0x823113B0;
	sub_82316008(ctx, base);
	// bl 0x823169e8
	ctx.lr = 0x823113B4;
	sub_823169E8(ctx, base);
	// bl 0x82316550
	ctx.lr = 0x823113B8;
	sub_82316550(ctx, base);
	// bl 0x82316fc0
	ctx.lr = 0x823113BC;
	sub_82316FC0(ctx, base);
	// bl 0x82314c18
	ctx.lr = 0x823113C0;
	sub_82314C18(ctx, base);
	// bl 0x82315690
	ctx.lr = 0x823113C4;
	sub_82315690(ctx, base);
	// bl 0x82314ed8
	ctx.lr = 0x823113C8;
	sub_82314ED8(ctx, base);
	// bl 0x823127e8
	ctx.lr = 0x823113CC;
	sub_823127E8(ctx, base);
	// bl 0x823186a0
	ctx.lr = 0x823113D0;
	sub_823186A0(ctx, base);
	// bl 0x82313f98
	ctx.lr = 0x823113D4;
	sub_82313F98(ctx, base);
	// bl 0x82311898
	ctx.lr = 0x823113D8;
	sub_82311898(ctx, base);
	// bl 0x82a1ca80
	ctx.lr = 0x823113DC;
	sub_82A1CA80(ctx, base);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r3,-32564(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32564);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82311430
	if (cr6.eq) goto loc_82311430;
	// lis r31,-31886
	ctx.r31.s64 = -2089680896;
	// lwz r11,30672(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 30672);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,30672(r31)
	PPC_STORE_U32(ctx.r31.u32 + 30672, ctx.r11.u32);
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// blt cr6,0x82311430
	if (cr6.lt) goto loc_82311430;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x82312530
	ctx.lr = 0x82311420;
	sub_82312530(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,30672(r31)
	PPC_STORE_U32(ctx.r31.u32 + 30672, ctx.r11.u32);
	// stw r10,-32564(r30)
	PPC_STORE_U32(ctx.r30.u32 + -32564, ctx.r10.u32);
loc_82311430:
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

__attribute__((alias("__imp__sub_82311448"))) PPC_WEAK_FUNC(sub_82311448);
PPC_FUNC_IMPL(__imp__sub_82311448) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r11,-4764
	ctx.r31.s64 = ctx.r11.s64 + -4764;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822d9da8
	ctx.lr = 0x82311470;
	sub_822D9DA8(ctx, base);
	// lis r11,-28672
	ctx.r11.s64 = -1879048192;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// ori r11,r11,3
	ctx.r11.u64 = ctx.r11.u64 | 3;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r11,-32560(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32560);
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stw r11,-32560(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32560, ctx.r11.u32);
	// bl 0x823137e0
	ctx.lr = 0x8231149C;
	sub_823137E0(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// bl 0x82311730
	ctx.lr = 0x823114A4;
	sub_82311730(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x8231150c
	if (cr6.eq) goto loc_8231150C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x823114dc
	if (cr6.eq) goto loc_823114DC;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82311550
	if (!cr6.eq) goto loc_82311550;
	// lis r11,-28672
	ctx.r11.s64 = -1879048192;
	// ori r11,r11,778
	ctx.r11.u64 = ctx.r11.u64 | 778;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82311550
	if (cr6.eq) goto loc_82311550;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82311548
	goto loc_82311548;
loc_823114DC:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-26992
	ctx.r11.s64 = ctx.r11.s64 + -26992;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82311560
	if (cr6.eq) goto loc_82311560;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r11,r11,21056
	ctx.r11.s64 = ctx.r11.s64 + 21056;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bl 0x82311a40
	ctx.lr = 0x82311508;
	sub_82311A40(ctx, base);
	// b 0x82311550
	goto loc_82311550;
loc_8231150C:
	// lis r9,-28672
	ctx.r9.s64 = -1879048192;
	// lis r11,127
	ctx.r11.s64 = 8323072;
	// lis r8,-31885
	ctx.r8.s64 = -2089615360;
	// lis r7,-31885
	ctx.r7.s64 = -2089615360;
	// ori r6,r9,778
	ctx.r6.u64 = ctx.r9.u64 | 778;
	// ori r11,r11,64
	ctx.r11.u64 = ctx.r11.u64 | 64;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,-17448(r8)
	PPC_STORE_U32(ctx.r8.u32 + -17448, ctx.r11.u32);
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// stw r9,-17452(r7)
	PPC_STORE_U32(ctx.r7.u32 + -17452, ctx.r9.u32);
	// beq cr6,0x82311550
	if (cr6.eq) goto loc_82311550;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r6,-32568(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + -32568);
loc_82311548:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x82317580
	ctx.lr = 0x82311550;
	sub_82317580(ctx, base);
loc_82311550:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a3ac60
	ctx.lr = 0x82311560;
	sub_82A3AC60(ctx, base);
loc_82311560:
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

__attribute__((alias("__imp__sub_82311578"))) PPC_WEAK_FUNC(sub_82311578);
PPC_FUNC_IMPL(__imp__sub_82311578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82311580;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r30,r11,-4764
	ctx.r30.s64 = ctx.r11.s64 + -4764;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822d9da8
	ctx.lr = 0x8231159C;
	sub_822D9DA8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823137e0
	ctx.lr = 0x823115A4;
	sub_823137E0(ctx, base);
	// lis r11,-28672
	ctx.r11.s64 = -1879048192;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// ori r11,r11,70
	ctx.r11.u64 = ctx.r11.u64 | 70;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bne cr6,0x823115c4
	if (!cr6.eq) goto loc_823115C4;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,-32560(r9)
	PPC_STORE_U32(ctx.r9.u32 + -32560, ctx.r11.u32);
loc_823115C4:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x82311730
	ctx.lr = 0x823115CC;
	sub_82311730(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82311604
	if (!cr6.eq) goto loc_82311604;
	// cmplwi cr6,r31,1000
	cr6.compare<uint32_t>(ctx.r31.u32, 1000, xer);
	// ble cr6,0x823115e0
	if (!cr6.gt) goto loc_823115E0;
	// li r31,1000
	ctx.r31.s64 = 1000;
loc_823115E0:
	// lis r11,-28672
	ctx.r11.s64 = -1879048192;
	// ori r11,r11,778
	ctx.r11.u64 = ctx.r11.u64 | 778;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82311604
	if (cr6.eq) goto loc_82311604;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x82317580
	ctx.lr = 0x82311604;
	sub_82317580(ctx, base);
loc_82311604:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a3ac60
	ctx.lr = 0x82311614;
	sub_82A3AC60(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231161C"))) PPC_WEAK_FUNC(sub_8231161C);
PPC_FUNC_IMPL(__imp__sub_8231161C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82311620"))) PPC_WEAK_FUNC(sub_82311620);
PPC_FUNC_IMPL(__imp__sub_82311620) {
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// li r11,279
	ctx.r11.s64 = 279;
	// addi r9,r10,-26752
	ctx.r9.s64 = ctx.r10.s64 + -26752;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lwz r11,5184(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 5184);
	// addi r11,r11,88
	ctx.r11.s64 = ctx.r11.s64 + 88;
loc_82311650:
	// lwz r7,-88(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + -88);
	// cmplw cr6,r7,r4
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r4.u32, xer);
	// bne cr6,0x82311678
	if (!cr6.eq) goto loc_82311678;
	// cmpwi cr6,r10,279
	cr6.compare<int32_t>(ctx.r10.s32, 279, xer);
	// bge cr6,0x82311678
	if (!cr6.lt) goto loc_82311678;
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x82311678
	if (cr6.eq) goto loc_82311678;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r7.u32);
loc_82311678:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,284
	ctx.r11.s64 = ctx.r11.s64 + 284;
	// bdnz 0x82311650
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82311650;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stw r10,32492(r8)
	PPC_STORE_U32(ctx.r8.u32 + 32492, ctx.r10.u32);
	// bl 0x82311730
	ctx.lr = 0x82311690;
	sub_82311730(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x8231170c
	if (cr6.eq) goto loc_8231170C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82311720
	if (!cr6.eq) goto loc_82311720;
	// rlwinm. r11,r4,17,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 17) & 0x7;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823116b0
	if (!cr0.eq) goto loc_823116B0;
	// li r3,100
	ctx.r3.s64 = 100;
	// b 0x823116c8
	goto loc_823116C8;
loc_823116B0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x823116c4
	if (cr6.eq) goto loc_823116C4;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// li r3,1000
	ctx.r3.s64 = 1000;
	// beq cr6,0x823116c8
	if (cr6.eq) goto loc_823116C8;
loc_823116C4:
	// li r3,500
	ctx.r3.s64 = 500;
loc_823116C8:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,21056
	ctx.r11.s64 = ctx.r11.s64 + 21056;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x823116e4
	if (!cr6.eq) goto loc_823116E4;
	// bl 0x82318300
	ctx.lr = 0x823116E0;
	sub_82318300(ctx, base);
	// b 0x82311720
	goto loc_82311720;
loc_823116E4:
	// rlwinm r11,r4,22,27,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 22) & 0x1F;
	// mulli r11,r11,556
	ctx.r11.s64 = ctx.r11.s64 * 556;
	// lwzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82311720
	if (cr6.eq) goto loc_82311720;
	// addi r10,r9,40
	ctx.r10.s64 = ctx.r9.s64 + 40;
	// li r8,5
	ctx.r8.s64 = 5;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// stwx r3,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r3.u32);
	// b 0x82311720
	goto loc_82311720;
loc_8231170C:
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r3,r3,8
	ctx.r3.u64 = ctx.r3.u64 | 8;
	// bl 0x82317580
	ctx.lr = 0x82311720;
	sub_82317580(ctx, base);
loc_82311720:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82311730"))) PPC_WEAK_FUNC(sub_82311730);
PPC_FUNC_IMPL(__imp__sub_82311730) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82311788
	if (cr6.eq) goto loc_82311788;
	// rlwinm r11,r3,7,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 7) & 0xF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82311788
	if (cr6.lt) goto loc_82311788;
	// beq cr6,0x82311780
	if (cr6.eq) goto loc_82311780;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x82311788
	if (!cr6.gt) goto loc_82311788;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// ble cr6,0x82311778
	if (!cr6.gt) goto loc_82311778;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// ble cr6,0x82311788
	if (!cr6.gt) goto loc_82311788;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// ble cr6,0x82311778
	if (!cr6.gt) goto loc_82311778;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bgt cr6,0x82311788
	if (cr6.gt) goto loc_82311788;
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82311778:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82311780:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82311788:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82311790"))) PPC_WEAK_FUNC(sub_82311790);
PPC_FUNC_IMPL(__imp__sub_82311790) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mulli r11,r3,15
	ctx.r11.s64 = ctx.r3.s64 * 15;
	// li r10,15
	ctx.r10.s64 = 15;
	// divwu. r11,r11,r10
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823117ac
	if (!cr0.eq) goto loc_823117AC;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823117b8
	if (cr6.eq) goto loc_823117B8;
	// li r11,2
	ctx.r11.s64 = 2;
loc_823117AC:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823117b8
	if (!cr6.eq) goto loc_823117B8;
	// li r11,2
	ctx.r11.s64 = 2;
loc_823117B8:
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// ble cr6,0x823117c8
	if (!cr6.gt) goto loc_823117C8;
	// li r4,15
	ctx.r4.s64 = 15;
loc_823117C8:
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x82317580
	sub_82317580(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823117DC"))) PPC_WEAK_FUNC(sub_823117DC);
PPC_FUNC_IMPL(__imp__sub_823117DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823117E0"))) PPC_WEAK_FUNC(sub_823117E0);
PPC_FUNC_IMPL(__imp__sub_823117E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,15
	cr6.compare<uint32_t>(ctx.r3.u32, 15, xer);
	// blt cr6,0x823117f0
	if (cr6.lt) goto loc_823117F0;
	// li r3,15
	ctx.r3.s64 = 15;
loc_823117F0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82311804
	if (!cr6.eq) goto loc_82311804;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82311804
	if (cr6.eq) goto loc_82311804;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82311804:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,15
	cr6.compare<uint32_t>(ctx.r3.u32, 15, xer);
	// ble cr6,0x82311814
	if (!cr6.gt) goto loc_82311814;
	// li r4,15
	ctx.r4.s64 = 15;
loc_82311814:
	// lis r3,8704
	ctx.r3.s64 = 570425344;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r3,r3,12
	ctx.r3.u64 = ctx.r3.u64 | 12;
	// b 0x82317580
	sub_82317580(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82311828"))) PPC_WEAK_FUNC(sub_82311828);
PPC_FUNC_IMPL(__imp__sub_82311828) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// ori r3,r3,285
	ctx.r3.u64 = ctx.r3.u64 | 285;
	// bl 0x82311448
	ctx.lr = 0x82311848;
	sub_82311448(ctx, base);
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-26992
	ctx.r11.s64 = ctx.r11.s64 + -26992;
	// lwz r9,30676(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30676);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lwz r10,100(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// stw r9,30676(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30676, ctx.r9.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82311878
	if (cr6.eq) goto loc_82311878;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r10,124(r11)
	PPC_STORE_U32(ctx.r11.u32 + 124, ctx.r10.u32);
	// b 0x82311884
	goto loc_82311884;
loc_82311878:
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r31,104(r11)
	PPC_STORE_U32(ctx.r11.u32 + 104, ctx.r31.u32);
	// stw r10,100(r11)
	PPC_STORE_U32(ctx.r11.u32 + 100, ctx.r10.u32);
loc_82311884:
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

__attribute__((alias("__imp__sub_82311898"))) PPC_WEAK_FUNC(sub_82311898);
PPC_FUNC_IMPL(__imp__sub_82311898) {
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
	// addi r31,r11,-26992
	ctx.r31.s64 = ctx.r11.s64 + -26992;
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8231195c
	if (cr6.eq) goto loc_8231195C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8231190c
	if (cr6.eq) goto loc_8231190C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x823118f4
	if (cr6.eq) goto loc_823118F4;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82311964
	if (!cr6.eq) goto loc_82311964;
	// lwz r10,108(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82311964
	if (!cr6.eq) goto loc_82311964;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// b 0x82311964
	goto loc_82311964;
loc_823118F4:
	// bl 0x82318dc8
	ctx.lr = 0x823118F8;
	sub_82318DC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82311964
	if (!cr0.eq) goto loc_82311964;
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x82311960
	goto loc_82311960;
loc_8231190C:
	// lis r10,-31951
	ctx.r10.s64 = -2093940736;
	// lwz r11,104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// lis r5,-31919
	ctx.r5.s64 = -2091843584;
	// addi r10,r10,-3224
	ctx.r10.s64 = ctx.r10.s64 + -3224;
	// mulli r7,r11,176
	ctx.r7.s64 = ctx.r11.s64 * 176;
	// addi r6,r10,4
	ctx.r6.s64 = ctx.r10.s64 + 4;
	// addi r4,r5,-32500
	ctx.r4.s64 = ctx.r5.s64 + -32500;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwzx r6,r7,r6
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,-12(r4)
	PPC_STORE_U32(ctx.r4.u32 + -12, ctx.r11.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r10,-8(r4)
	PPC_STORE_U32(ctx.r4.u32 + -8, ctx.r10.u32);
	// stw r9,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r9.u32);
	// stw r8,-4(r4)
	PPC_STORE_U32(ctx.r4.u32 + -4, ctx.r8.u32);
	// stw r7,-32500(r5)
	PPC_STORE_U32(ctx.r5.u32 + -32500, ctx.r7.u32);
	// stw r6,-16(r4)
	PPC_STORE_U32(ctx.r4.u32 + -16, ctx.r6.u32);
	// b 0x82311960
	goto loc_82311960;
loc_8231195C:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82311960:
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
loc_82311964:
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

__attribute__((alias("__imp__sub_82311978"))) PPC_WEAK_FUNC(sub_82311978);
PPC_FUNC_IMPL(__imp__sub_82311978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-26992
	ctx.r11.s64 = ctx.r11.s64 + -26992;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82311994
	if (!cr6.eq) goto loc_82311994;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82311994:
	// cmpwi cr6,r4,5
	cr6.compare<int32_t>(ctx.r4.s32, 5, xer);
	// bne cr6,0x823119a4
	if (!cr6.eq) goto loc_823119A4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,-32564(r11)
	PPC_STORE_U32(ctx.r11.u32 + -32564, ctx.r3.u32);
loc_823119A4:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x82312530
	sub_82312530(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823119B4"))) PPC_WEAK_FUNC(sub_823119B4);
PPC_FUNC_IMPL(__imp__sub_823119B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823119B8"))) PPC_WEAK_FUNC(sub_823119B8);
PPC_FUNC_IMPL(__imp__sub_823119B8) {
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
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r10,21056
	ctx.r10.s64 = ctx.r10.s64 + 21056;
	// lwz r9,76(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 76);
	// cmpw cr6,r9,r3
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r3.s32, xer);
	// bne cr6,0x823119f8
	if (!cr6.eq) goto loc_823119F8;
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x823119f8
	if (!cr6.eq) goto loc_823119F8;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82318300
	ctx.lr = 0x823119F0;
	sub_82318300(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82311a30
	goto loc_82311A30;
loc_823119F8:
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// mulli r10,r11,556
	ctx.r10.s64 = ctx.r11.s64 * 556;
	// addi r11,r9,-26752
	ctx.r11.s64 = ctx.r9.s64 + -26752;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82311a28
	if (cr6.eq) goto loc_82311A28;
	// addi r8,r11,40
	ctx.r8.s64 = ctx.r11.s64 + 40;
	// li r7,5
	ctx.r7.s64 = 5;
	// li r9,1
	ctx.r9.s64 = 1;
	// stwx r7,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r7.u32);
	// stwx r4,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r4.u32);
	// b 0x82311a2c
	goto loc_82311A2C;
loc_82311A28:
	// li r9,-1
	ctx.r9.s64 = -1;
loc_82311A2C:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
loc_82311A30:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82311A40"))) PPC_WEAK_FUNC(sub_82311A40);
PPC_FUNC_IMPL(__imp__sub_82311A40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,22
	ctx.r11.u64 = ctx.r3.u32 & 0x3FF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x82311a68
	if (cr0.lt) goto loc_82311A68;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bge cr6,0x82311a68
	if (!cr6.lt) goto loc_82311A68;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r9,-32360
	ctx.r9.s64 = ctx.r9.s64 + -32360;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82311a6c
	goto loc_82311A6C;
loc_82311A68:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82311A6C:
	// rlwinm r11,r10,7,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0xF;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// beq cr6,0x82311a98
	if (cr6.eq) goto loc_82311A98;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// beq cr6,0x82311a98
	if (cr6.eq) goto loc_82311A98;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// beq cr6,0x82311a90
	if (cr6.eq) goto loc_82311A90;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82311A90:
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82311a9c
	goto loc_82311A9C;
loc_82311A98:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82311A9C:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// rlwinm r4,r10,22,27,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 22) & 0x1F;
	// b 0x82312530
	sub_82312530(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82311AB4"))) PPC_WEAK_FUNC(sub_82311AB4);
PPC_FUNC_IMPL(__imp__sub_82311AB4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82311AB8"))) PPC_WEAK_FUNC(sub_82311AB8);
PPC_FUNC_IMPL(__imp__sub_82311AB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r3,7
	cr6.compare<uint32_t>(ctx.r3.u32, 7, xer);
	// blt cr6,0x82311ae0
	if (cr6.lt) goto loc_82311AE0;
	// cmplwi cr6,r3,9
	cr6.compare<uint32_t>(ctx.r3.u32, 9, xer);
	// blt cr6,0x82311ad0
	if (cr6.lt) goto loc_82311AD0;
loc_82311AC8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82311AD0:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mulli r10,r3,556
	ctx.r10.s64 = ctx.r3.s64 * 556;
	// addi r11,r11,-26752
	ctx.r11.s64 = ctx.r11.s64 + -26752;
	// b 0x82311afc
	goto loc_82311AFC;
loc_82311AE0:
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82311ac8
	if (cr6.eq) goto loc_82311AC8;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mulli r10,r3,660
	ctx.r10.s64 = ctx.r3.s64 * 660;
	// addi r11,r11,-26752
	ctx.r11.s64 = ctx.r11.s64 + -26752;
	// addi r11,r11,8424
	ctx.r11.s64 = ctx.r11.s64 + 8424;
	// addi r11,r11,584
	ctx.r11.s64 = ctx.r11.s64 + 584;
loc_82311AFC:
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82311B0C"))) PPC_WEAK_FUNC(sub_82311B0C);
PPC_FUNC_IMPL(__imp__sub_82311B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82311B10"))) PPC_WEAK_FUNC(sub_82311B10);
PPC_FUNC_IMPL(__imp__sub_82311B10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82311B18;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31953
	ctx.r11.s64 = -2094071808;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r30,r11,-9340
	ctx.r30.s64 = ctx.r11.s64 + -9340;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lfs f31,26804(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26804);
	ctx.f31.f64 = double(temp.f32);
	// lwz r11,-2328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -2328);
	// subf r10,r3,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r3.s64;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bge cr6,0x82311b58
	if (!cr6.lt) goto loc_82311B58;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82311b80
	if (cr6.lt) goto loc_82311B80;
loc_82311B58:
	// extsw r11,r31
	ctx.r11.s64 = ctx.r31.s32;
	// li r5,1
	ctx.r5.s64 = 1;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// li r3,2
	ctx.r3.s64 = 2;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f1,f0,f31
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// bl 0x82318200
	ctx.lr = 0x82311B7C;
	sub_82318200(ctx, base);
	// stw r31,-2328(r30)
	PPC_STORE_U32(ctx.r30.u32 + -2328, ctx.r31.u32);
loc_82311B80:
	// lwz r11,-1624(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -1624);
	// subf r10,r29,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r29.s64;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bge cr6,0x82311b9c
	if (!cr6.lt) goto loc_82311B9C;
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82311bc4
	if (cr6.lt) goto loc_82311BC4;
loc_82311B9C:
	// extsw r11,r29
	ctx.r11.s64 = ctx.r29.s32;
	// li r5,2
	ctx.r5.s64 = 2;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// li r3,3
	ctx.r3.s64 = 3;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f1,f0,f31
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// bl 0x82318200
	ctx.lr = 0x82311BC0;
	sub_82318200(ctx, base);
	// stw r29,-1624(r30)
	PPC_STORE_U32(ctx.r30.u32 + -1624, ctx.r29.u32);
loc_82311BC4:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// subf r10,r28,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r28.s64;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bge cr6,0x82311be0
	if (!cr6.lt) goto loc_82311BE0;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82311c08
	if (cr6.lt) goto loc_82311C08;
loc_82311BE0:
	// extsw r11,r28
	ctx.r11.s64 = ctx.r28.s32;
	// li r5,3
	ctx.r5.s64 = 3;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// li r3,2
	ctx.r3.s64 = 2;
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f1,f0,f31
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// bl 0x82318200
	ctx.lr = 0x82311C04;
	sub_82318200(ctx, base);
	// stw r28,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r28.u32);
loc_82311C08:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82311C14"))) PPC_WEAK_FUNC(sub_82311C14);
PPC_FUNC_IMPL(__imp__sub_82311C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82311C18"))) PPC_WEAK_FUNC(sub_82311C18);
PPC_FUNC_IMPL(__imp__sub_82311C18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x82311c8c
	if (cr6.gt) goto loc_82311C8C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-19688
	ctx.r12.s64 = ctx.r12.s64 + -19688;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32207
	ctx.r12.s64 = -2110717952;
	// nop 
	// addi r12,r12,7252
	ctx.r12.s64 = ctx.r12.s64 + 7252;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82311C8C;
	case 1:
		goto loc_82311C54;
	case 2:
		goto loc_82311C5C;
	case 3:
		goto loc_82311C64;
	case 4:
		goto loc_82311C6C;
	case 5:
		goto loc_82311C74;
	case 6:
		goto loc_82311C8C;
	case 7:
		goto loc_82311C8C;
	case 8:
		goto loc_82311C8C;
	case 9:
		goto loc_82311C8C;
	case 10:
		goto loc_82311C7C;
	case 11:
		goto loc_82311C84;
	default:
		return;
	}
loc_82311C54:
	// li r10,65
	ctx.r10.s64 = 65;
	// b 0x82311c90
	goto loc_82311C90;
loc_82311C5C:
	// li r10,69
	ctx.r10.s64 = 69;
	// b 0x82311c90
	goto loc_82311C90;
loc_82311C64:
	// li r10,71
	ctx.r10.s64 = 71;
	// b 0x82311c90
	goto loc_82311C90;
loc_82311C6C:
	// li r10,91
	ctx.r10.s64 = 91;
	// b 0x82311c90
	goto loc_82311C90;
loc_82311C74:
	// li r10,78
	ctx.r10.s64 = 78;
	// b 0x82311c90
	goto loc_82311C90;
loc_82311C7C:
	// li r10,70
	ctx.r10.s64 = 70;
	// b 0x82311c90
	goto loc_82311C90;
loc_82311C84:
	// li r10,76
	ctx.r10.s64 = 76;
	// b 0x82311c90
	goto loc_82311C90;
loc_82311C8C:
	// li r10,72
	ctx.r10.s64 = 72;
loc_82311C90:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-21544
	ctx.r11.s64 = ctx.r11.s64 + -21544;
	// lwz r4,24(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// stw r10,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r10.u32);
	// cmplwi cr6,r4,15
	cr6.compare<uint32_t>(ctx.r4.u32, 15, xer);
	// ble cr6,0x82311cac
	if (!cr6.gt) goto loc_82311CAC;
	// li r4,15
	ctx.r4.s64 = 15;
loc_82311CAC:
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x82317580
	sub_82317580(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82311CC0"))) PPC_WEAK_FUNC(sub_82311CC0);
PPC_FUNC_IMPL(__imp__sub_82311CC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82311CC8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// rlwinm r11,r6,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0x1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// cmplwi cr6,r4,15
	cr6.compare<uint32_t>(ctx.r4.u32, 15, xer);
	// and r6,r11,r6
	ctx.r6.u64 = ctx.r11.u64 & ctx.r6.u64;
	// bgt cr6,0x82311d28
	if (cr6.gt) goto loc_82311D28;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-30992
	ctx.r12.s64 = ctx.r12.s64 + -30992;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32207
	ctx.r12.s64 = -2110717952;
	// nop 
	// addi r12,r12,7440
	ctx.r12.s64 = ctx.r12.s64 + 7440;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82311D10;
	case 1:
		goto loc_82311D34;
	case 2:
		goto loc_82311D28;
	case 3:
		goto loc_82311D28;
	case 4:
		goto loc_82311D28;
	case 5:
		goto loc_82311E44;
	case 6:
		goto loc_82311E4C;
	case 7:
		goto loc_82311DC0;
	case 8:
		goto loc_82311D28;
	case 9:
		goto loc_82311D28;
	case 10:
		goto loc_82311EC8;
	case 11:
		goto loc_82311D28;
	case 12:
		goto loc_82311F14;
	case 13:
		goto loc_82311E4C;
	case 14:
		goto loc_82311E5C;
	case 15:
		goto loc_82311E44;
	default:
		return;
	}
loc_82311D10:
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82315d68
	ctx.lr = 0x82311D28;
	sub_82315D68(ctx, base);
loc_82311D28:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82311D2C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
loc_82311D34:
	// lis r3,-31919
	ctx.r3.s64 = -2091843584;
	// lwz r9,-32528(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + -32528);
	// cmpwi cr6,r9,32
	cr6.compare<int32_t>(ctx.r9.s32, 32, xer);
	// bge cr6,0x82311d28
	if (!cr6.lt) goto loc_82311D28;
	// rlwinm r11,r6,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0x1;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// lis r4,-31936
	ctx.r4.s64 = -2092957696;
	// addi r30,r11,-1
	ctx.r30.s64 = ctx.r11.s64 + -1;
	// addi r11,r4,-7696
	ctx.r11.s64 = ctx.r4.s64 + -7696;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// mulli r29,r9,48
	ctx.r29.s64 = ctx.r9.s64 * 48;
	// stwx r31,r29,r11
	PPC_STORE_U32(ctx.r29.u32 + ctx.r11.u32, ctx.r31.u32);
	// and r6,r30,r6
	ctx.r6.u64 = ctx.r30.u64 & ctx.r6.u64;
	// addi r30,r11,8
	ctx.r30.s64 = ctx.r11.s64 + 8;
	// and r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ctx.r10.u64;
	// addi r8,r11,12
	ctx.r8.s64 = ctx.r11.s64 + 12;
	// addi r28,r11,16
	ctx.r28.s64 = ctx.r11.s64 + 16;
	// li r4,1000
	ctx.r4.s64 = 1000;
	// mulli r6,r6,24000
	ctx.r6.s64 = ctx.r6.s64 * 24000;
	// li r26,1
	ctx.r26.s64 = 1;
	// addi r27,r11,20
	ctx.r27.s64 = ctx.r11.s64 + 20;
	// addi r25,r11,24
	ctx.r25.s64 = ctx.r11.s64 + 24;
	// stwx r26,r29,r30
	PPC_STORE_U32(ctx.r29.u32 + ctx.r30.u32, ctx.r26.u32);
	// addi r24,r11,36
	ctx.r24.s64 = ctx.r11.s64 + 36;
	// stwx r5,r29,r8
	PPC_STORE_U32(ctx.r29.u32 + ctx.r8.u32, ctx.r5.u32);
	// mulli r10,r10,24000
	ctx.r10.s64 = ctx.r10.s64 * 24000;
	// divw r11,r6,r4
	ctx.r11.s32 = PPCDivide(ctx.r6.s32, ctx.r4.s32);
	// divw r10,r10,r4
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r4.s32);
	// stwx r11,r29,r28
	PPC_STORE_U32(ctx.r29.u32 + ctx.r28.u32, ctx.r11.u32);
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// stwx r10,r29,r27
	PPC_STORE_U32(ctx.r29.u32 + ctx.r27.u32, ctx.r10.u32);
	// stwx r7,r29,r25
	PPC_STORE_U32(ctx.r29.u32 + ctx.r25.u32, ctx.r7.u32);
	// stw r11,-32528(r3)
	PPC_STORE_U32(ctx.r3.u32 + -32528, ctx.r11.u32);
	// stwx r31,r29,r24
	PPC_STORE_U32(ctx.r29.u32 + ctx.r24.u32, ctx.r31.u32);
	// b 0x82311d28
	goto loc_82311D28;
loc_82311DC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// bge cr6,0x82311e3c
	if (!cr6.lt) goto loc_82311E3C;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82311e3c
	if (cr6.lt) goto loc_82311E3C;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// bne cr6,0x82311e00
	if (!cr6.eq) goto loc_82311E00;
	// lwz r10,584(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 584);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82311dfc
	if (!cr6.eq) goto loc_82311DFC;
	// lwz r10,1244(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1244);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82311d2c
	if (cr6.eq) goto loc_82311D2C;
loc_82311DFC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82311E00:
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// bne cr6,0x82311e24
	if (!cr6.eq) goto loc_82311E24;
	// lwz r10,1904(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1904);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82311e20
	if (!cr6.eq) goto loc_82311E20;
	// lwz r10,2564(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2564);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82311d2c
	if (cr6.eq) goto loc_82311D2C;
loc_82311E20:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82311E24:
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bne cr6,0x82311d2c
	if (!cr6.eq) goto loc_82311D2C;
	// lwz r11,3224(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 3224);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82311d2c
	if (cr6.eq) goto loc_82311D2C;
	// b 0x82311d28
	goto loc_82311D28;
loc_82311E3C:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82311d2c
	goto loc_82311D2C;
loc_82311E44:
	// bl 0x82315ea8
	ctx.lr = 0x82311E48;
	sub_82315EA8(ctx, base);
	// b 0x82311d28
	goto loc_82311D28;
loc_82311E4C:
	// bl 0x82315ea8
	ctx.lr = 0x82311E50;
	sub_82315EA8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82315f30
	ctx.lr = 0x82311E58;
	sub_82315F30(ctx, base);
	// b 0x82311d28
	goto loc_82311D28;
loc_82311E5C:
	// li r31,3
	ctx.r31.s64 = 3;
loc_82311E60:
	// bl 0x82315ea8
	ctx.lr = 0x82311E64;
	sub_82315EA8(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82311e60
	if (!cr0.eq) goto loc_82311E60;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r11,-32528(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32528);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82311e90
	if (!cr6.gt) goto loc_82311E90;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// mulli r5,r11,48
	ctx.r5.s64 = ctx.r11.s64 * 48;
	// addi r3,r10,-7696
	ctx.r3.s64 = ctx.r10.s64 + -7696;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82311E90;
	sub_82A0FBE0(ctx, base);
loc_82311E90:
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,-21468
	ctx.r9.s64 = ctx.r10.s64 + -21468;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// stw r11,-32528(r30)
	PPC_STORE_U32(ctx.r30.u32 + -32528, ctx.r11.u32);
	// stw r11,-21468(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21468, ctx.r11.u32);
	// stw r11,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r11.u32);
	// stw r11,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r11.u32);
loc_82311EB0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82315f30
	ctx.lr = 0x82311EB8;
	sub_82315F30(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// blt cr6,0x82311eb0
	if (cr6.lt) goto loc_82311EB0;
	// b 0x82311d28
	goto loc_82311D28;
loc_82311EC8:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r9,r11,-21468
	ctx.r9.s64 = ctx.r11.s64 + -21468;
	// rlwinm r8,r31,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-32528(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32528);
	// lwzx r3,r8,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82311d2c
	if (!cr6.gt) goto loc_82311D2C;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r11,r10,-7696
	ctx.r11.s64 = ctx.r10.s64 + -7696;
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
loc_82311EF8:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r10,r31
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r31.s32, xer);
	// bne cr6,0x82311f08
	if (!cr6.eq) goto loc_82311F08;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
loc_82311F08:
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// bdnz 0x82311ef8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82311EF8;
	// b 0x82311d2c
	goto loc_82311D2C;
loc_82311F14:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82311d2c
	goto loc_82311D2C;
}

__attribute__((alias("__imp__sub_82311F1C"))) PPC_WEAK_FUNC(sub_82311F1C);
PPC_FUNC_IMPL(__imp__sub_82311F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82311F20"))) PPC_WEAK_FUNC(sub_82311F20);
PPC_FUNC_IMPL(__imp__sub_82311F20) {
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
	ctx.lr = 0x82311F28;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,88
	ctx.r3.s64 = 88;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x82311F3C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82311f5c
	if (cr0.eq) goto loc_82311F5C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82309030
	ctx.lr = 0x82311F4C;
	sub_82309030(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r11,r11,-17812
	ctx.r11.s64 = ctx.r11.s64 + -17812;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82311f60
	goto loc_82311F60;
loc_82311F5C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82311F60:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823091a0
	ctx.lr = 0x82311F6C;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82309570
	ctx.lr = 0x82311F74;
	sub_82309570(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82311f98
	if (cr6.eq) goto loc_82311F98;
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
	ctx.lr = 0x82311F98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82311F98:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82311fa8
	if (!cr6.eq) goto loc_82311FA8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82311fbc
	goto loc_82311FBC;
loc_82311FA8:
	// subfc r11,r29,r30
	xer.ca = ctx.r30.u32 >= ctx.r29.u32;
	ctx.r11.s64 = ctx.r30.s64 - ctx.r29.s64;
	// eqv r10,r29,r30
	ctx.r10.u64 = ~(ctx.r29.u64 ^ ctx.r30.u64);
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
loc_82311FBC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82311FC4"))) PPC_WEAK_FUNC(sub_82311FC4);
PPC_FUNC_IMPL(__imp__sub_82311FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82311FC8"))) PPC_WEAK_FUNC(sub_82311FC8);
PPC_FUNC_IMPL(__imp__sub_82311FC8) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x823090e8
	ctx.lr = 0x82311FE8;
	sub_823090E8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82312000
	if (cr0.eq) goto loc_82312000;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82312000
	if (cr6.eq) goto loc_82312000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82312000;
	sub_82A10550(ctx, base);
loc_82312000:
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

__attribute__((alias("__imp__sub_8231201C"))) PPC_WEAK_FUNC(sub_8231201C);
PPC_FUNC_IMPL(__imp__sub_8231201C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82312020"))) PPC_WEAK_FUNC(sub_82312020);
PPC_FUNC_IMPL(__imp__sub_82312020) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82312028;
	__savegprlr_25(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r11,r11,79
	ctx.r11.u64 = ctx.r11.u64 | 79;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// bgt cr6,0x82312098
	if (cr6.gt) goto loc_82312098;
	// ori r11,r11,61
	ctx.r11.u64 = ctx.r11.u64 | 61;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bge cr6,0x823120b4
	if (!cr6.lt) goto loc_823120B4;
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// blt cr6,0x823120bc
	if (cr6.lt) goto loc_823120BC;
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// ori r11,r11,48
	ctx.r11.u64 = ctx.r11.u64 | 48;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x823120b4
	if (!cr6.gt) goto loc_823120B4;
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// ori r11,r11,60
	ctx.r11.u64 = ctx.r11.u64 | 60;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bgt cr6,0x823120bc
	if (cr6.gt) goto loc_823120BC;
	// li r27,2
	ctx.r27.s64 = 2;
	// b 0x823120c0
	goto loc_823120C0;
loc_82312098:
	// ori r11,r11,81
	ctx.r11.u64 = ctx.r11.u64 | 81;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// blt cr6,0x823120bc
	if (cr6.lt) goto loc_823120BC;
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// ori r11,r11,150
	ctx.r11.u64 = ctx.r11.u64 | 150;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bgt cr6,0x823120bc
	if (cr6.gt) goto loc_823120BC;
loc_823120B4:
	// mr r27,r29
	ctx.r27.u64 = ctx.r29.u64;
	// b 0x823120c0
	goto loc_823120C0;
loc_823120BC:
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
loc_823120C0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82312d28
	ctx.lr = 0x823120C8;
	sub_82312D28(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r5,10
	cr6.compare<uint32_t>(ctx.r5.u32, 10, xer);
	// bgt cr6,0x82312524
	if (cr6.gt) goto loc_82312524;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r5,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-29496
	ctx.r12.s64 = ctx.r12.s64 + -29496;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32207
	ctx.r12.s64 = -2110717952;
	// addi r12,r12,8444
	ctx.r12.s64 = ctx.r12.s64 + 8444;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r5.u32) {
	case 0:
		goto loc_823121C0;
	case 1:
		goto loc_823120FC;
	case 2:
		goto loc_8231215C;
	case 3:
		goto loc_823122E8;
	case 4:
		goto loc_82312284;
	case 5:
		goto loc_823124C0;
	case 6:
		goto loc_8231245C;
	case 7:
		goto loc_823121C0;
	case 8:
		goto loc_82312220;
	case 9:
		goto loc_823120FC;
	case 10:
		goto loc_8231234C;
	default:
		return;
	}
loc_823120FC:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r10,1000
	ctx.r10.s64 = 1000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-21544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21544);
	// mullw r11,r11,r6
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r6.s32);
	// divw r25,r11,r10
	ctx.r25.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// bl 0x82319c08
	ctx.lr = 0x82312118;
	sub_82319C08(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r5,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r5.u32);
	// li r11,7
	ctx.r11.s64 = 7;
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// li r5,14
	ctx.r5.s64 = 14;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// bl 0x82312f10
	ctx.lr = 0x82312158;
	sub_82312F10(ctx, base);
	// b 0x82312520
	goto loc_82312520;
loc_8231215C:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r10,1000
	ctx.r10.s64 = 1000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-21544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21544);
	// mullw r11,r11,r6
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r6.s32);
	// divw r25,r11,r10
	ctx.r25.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// bl 0x82319c08
	ctx.lr = 0x82312178;
	sub_82319C08(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// li r5,14
	ctx.r5.s64 = 14;
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// bl 0x82312f10
	ctx.lr = 0x823121BC;
	sub_82312F10(ctx, base);
	// b 0x82312520
	goto loc_82312520;
loc_823121C0:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r10,1000
	ctx.r10.s64 = 1000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-21544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21544);
	// mullw r11,r11,r6
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r6.s32);
	// divw r25,r11,r10
	ctx.r25.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// bl 0x82319c08
	ctx.lr = 0x823121DC;
	sub_82319C08(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r5,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r5.u32);
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// li r5,12
	ctx.r5.s64 = 12;
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r29.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r10,1
	ctx.r10.s64 = 1;
	// bl 0x82312f10
	ctx.lr = 0x8231221C;
	sub_82312F10(ctx, base);
	// b 0x82312520
	goto loc_82312520;
loc_82312220:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r10,1000
	ctx.r10.s64 = 1000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-21544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21544);
	// mullw r11,r11,r6
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r6.s32);
	// divw r25,r11,r10
	ctx.r25.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// bl 0x82319c08
	ctx.lr = 0x8231223C;
	sub_82319C08(ctx, base);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// li r10,10
	ctx.r10.s64 = 10;
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r29.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r10,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// li r5,12
	ctx.r5.s64 = 12;
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r10,1
	ctx.r10.s64 = 1;
	// bl 0x82312f10
	ctx.lr = 0x82312280;
	sub_82312F10(ctx, base);
	// b 0x82312520
	goto loc_82312520;
loc_82312284:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r10,1000
	ctx.r10.s64 = 1000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-21544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21544);
	// mullw r11,r11,r6
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r6.s32);
	// divw r25,r11,r10
	ctx.r25.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// bl 0x82319c08
	ctx.lr = 0x823122A0;
	sub_82319C08(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r29.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r10,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// li r5,12
	ctx.r5.s64 = 12;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r10,1
	ctx.r10.s64 = 1;
	// bl 0x82312f10
	ctx.lr = 0x823122E4;
	sub_82312F10(ctx, base);
	// b 0x82312520
	goto loc_82312520;
loc_823122E8:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r10,1000
	ctx.r10.s64 = 1000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-21544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21544);
	// mullw r11,r11,r6
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r6.s32);
	// divw r25,r11,r10
	ctx.r25.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// bl 0x82319c08
	ctx.lr = 0x82312304;
	sub_82319C08(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r29.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r10,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// li r5,12
	ctx.r5.s64 = 12;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// bl 0x82312f10
	ctx.lr = 0x82312348;
	sub_82312F10(ctx, base);
	// b 0x82312520
	goto loc_82312520;
loc_8231234C:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// li r9,1000
	ctx.r9.s64 = 1000;
	// cmpwi cr6,r28,7
	cr6.compare<int32_t>(ctx.r28.s32, 7, xer);
	// ori r10,r10,151
	ctx.r10.u64 = ctx.r10.u64 | 151;
	// lwz r11,-21544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21544);
	// mullw r11,r11,r6
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r6.s32);
	// divw r7,r11,r9
	ctx.r7.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// bne cr6,0x823123ec
	if (!cr6.eq) goto loc_823123EC;
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, xer);
	// blt cr6,0x82312390
	if (cr6.lt) goto loc_82312390;
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// ori r11,r11,230
	ctx.r11.u64 = ctx.r11.u64 | 230;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82312390
	if (cr6.gt) goto loc_82312390;
	// li r6,55
	ctx.r6.s64 = 55;
	// b 0x823123ac
	goto loc_823123AC;
loc_82312390:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r10,100
	ctx.r10.s64 = 100;
	// lis r9,-31886
	ctx.r9.s64 = -2089680896;
	// lwz r11,21152(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 21152);
	// mulli r11,r11,81
	ctx.r11.s64 = ctx.r11.s64 * 81;
	// divw r6,r11,r10
	ctx.r6.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// stw r6,32468(r9)
	PPC_STORE_U32(ctx.r9.u32 + 32468, ctx.r6.u32);
loc_823123AC:
	// li r8,10
	ctx.r8.s64 = 10;
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// li r11,13
	ctx.r11.s64 = 13;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// stw r8,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r8.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// li r5,12
	ctx.r5.s64 = 12;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82312f10
	ctx.lr = 0x823123E8;
	sub_82312F10(ctx, base);
	// b 0x82312520
	goto loc_82312520;
loc_823123EC:
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, xer);
	// blt cr6,0x8231240c
	if (cr6.lt) goto loc_8231240C;
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// ori r11,r11,230
	ctx.r11.u64 = ctx.r11.u64 | 230;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bgt cr6,0x8231240c
	if (cr6.gt) goto loc_8231240C;
	// li r6,55
	ctx.r6.s64 = 55;
	// b 0x8231241c
	goto loc_8231241C;
loc_8231240C:
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// li r11,81
	ctx.r11.s64 = 81;
	// li r6,81
	ctx.r6.s64 = 81;
	// stw r11,32468(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32468, ctx.r11.u32);
loc_8231241C:
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// li r8,10
	ctx.r8.s64 = 10;
	// li r11,14
	ctx.r11.s64 = 14;
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// stw r8,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r8.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// li r5,12
	ctx.r5.s64 = 12;
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82312f10
	ctx.lr = 0x82312458;
	sub_82312F10(ctx, base);
	// b 0x82312520
	goto loc_82312520;
loc_8231245C:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r10,1000
	ctx.r10.s64 = 1000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-21544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21544);
	// mullw r11,r11,r6
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r6.s32);
	// divw r30,r11,r10
	ctx.r30.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// bl 0x82319c08
	ctx.lr = 0x82312478;
	sub_82319C08(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// li r10,15
	ctx.r10.s64 = 15;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r10,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// li r5,14
	ctx.r5.s64 = 14;
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r29.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// bl 0x82312f10
	ctx.lr = 0x823124BC;
	sub_82312F10(ctx, base);
	// b 0x82312520
	goto loc_82312520;
loc_823124C0:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r10,1000
	ctx.r10.s64 = 1000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-21544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21544);
	// mullw r11,r11,r6
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r6.s32);
	// divw r30,r11,r10
	ctx.r30.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// bl 0x82319c08
	ctx.lr = 0x823124DC;
	sub_82319C08(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// li r10,16
	ctx.r10.s64 = 16;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r10,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// li r5,12
	ctx.r5.s64 = 12;
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r29.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// bl 0x82312f10
	ctx.lr = 0x82312520;
	sub_82312F10(ctx, base);
loc_82312520:
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
loc_82312524:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82312530"))) PPC_WEAK_FUNC(sub_82312530);
PPC_FUNC_IMPL(__imp__sub_82312530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82312538;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mulli r30,r4,556
	ctx.r30.s64 = ctx.r4.s64 * 556;
	// addi r31,r11,-26752
	ctx.r31.s64 = ctx.r11.s64 + -26752;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r23,r6
	ctx.r23.u64 = ctx.r6.u64;
	// lwzx r11,r30,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82312700
	if (!cr6.eq) goto loc_82312700;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x823125dc
	if (cr6.eq) goto loc_823125DC;
	// li r24,1
	ctx.r24.s64 = 1;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// bne cr6,0x823125c4
	if (!cr6.eq) goto loc_823125C4;
	// cmpwi cr6,r5,9
	cr6.compare<int32_t>(ctx.r5.s32, 9, xer);
	// beq cr6,0x82312598
	if (cr6.eq) goto loc_82312598;
	// cmpwi cr6,r5,7
	cr6.compare<int32_t>(ctx.r5.s32, 7, xer);
	// beq cr6,0x82312598
	if (cr6.eq) goto loc_82312598;
	// cmpwi cr6,r5,10
	cr6.compare<int32_t>(ctx.r5.s32, 10, xer);
	// bne cr6,0x823125d0
	if (!cr6.eq) goto loc_823125D0;
loc_82312598:
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x82311f20
	ctx.lr = 0x823125A8;
	sub_82311F20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// beq 0x823125bc
	if (cr0.eq) goto loc_823125BC;
	// stwx r28,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r28.u32);
	// b 0x823125d0
	goto loc_823125D0;
loc_823125BC:
	// stwx r24,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r24.u32);
	// b 0x823125d0
	goto loc_823125D0;
loc_823125C4:
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// li r10,2
	ctx.r10.s64 = 2;
	// stwx r10,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
loc_823125D0:
	// addi r11,r31,12
	ctx.r11.s64 = ctx.r31.s64 + 12;
	// stwx r29,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r29.u32);
	// b 0x823126a8
	goto loc_823126A8;
loc_823125DC:
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x823125ec
	if (!cr6.eq) goto loc_823125EC;
	// addi r11,r31,12
	ctx.r11.s64 = ctx.r31.s64 + 12;
	// stwx r28,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r28.u32);
loc_823125EC:
	// li r24,1
	ctx.r24.s64 = 1;
	// cmpwi cr6,r27,9
	cr6.compare<int32_t>(ctx.r27.s32, 9, xer);
	// beq cr6,0x82312600
	if (cr6.eq) goto loc_82312600;
	// cmpwi cr6,r27,7
	cr6.compare<int32_t>(ctx.r27.s32, 7, xer);
	// bne cr6,0x82312624
	if (!cr6.eq) goto loc_82312624;
loc_82312600:
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x82311f20
	ctx.lr = 0x82312610;
	sub_82311F20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82312624
	if (cr0.eq) goto loc_82312624;
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// stwx r28,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r28.u32);
	// b 0x8231262c
	goto loc_8231262C;
loc_82312624:
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// stwx r24,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r24.u32);
loc_8231262C:
	// cmpwi cr6,r27,6
	cr6.compare<int32_t>(ctx.r27.s32, 6, xer);
	// beq cr6,0x82312654
	if (cr6.eq) goto loc_82312654;
	// cmpwi cr6,r27,5
	cr6.compare<int32_t>(ctx.r27.s32, 5, xer);
	// beq cr6,0x82312654
	if (cr6.eq) goto loc_82312654;
	// addi r11,r31,44
	ctx.r11.s64 = ctx.r31.s64 + 44;
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r3,r30,r11
	ctx.r3.u64 = ctx.r30.u64 + ctx.r11.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82312650;
	sub_82A0FBE0(ctx, base);
	// b 0x823126a8
	goto loc_823126A8;
loc_82312654:
	// addi r11,r31,44
	ctx.r11.s64 = ctx.r31.s64 + 44;
	// li r5,512
	ctx.r5.s64 = 512;
	// add r29,r30,r11
	ctx.r29.u64 = ctx.r30.u64 + ctx.r11.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8231266C;
	sub_82A0FBE0(ctx, base);
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,47
	cr6.compare<uint32_t>(ctx.r11.u32, 47, xer);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// bne cr6,0x82312694
	if (!cr6.eq) goto loc_82312694;
loc_8231267C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// extsb. r9,r10
	ctx.r9.s64 = ctx.r10.s8;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stbx r10,r29,r11
	PPC_STORE_U8(ctx.r29.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne 0x8231267c
	if (!cr0.eq) goto loc_8231267C;
	// b 0x823126a8
	goto loc_823126A8;
loc_82312694:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// extsb. r9,r10
	ctx.r9.s64 = ctx.r10.s8;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stbx r10,r29,r11
	PPC_STORE_U8(ctx.r29.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne 0x82312694
	if (!cr0.eq) goto loc_82312694;
loc_823126A8:
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// addi r10,r31,24
	ctx.r10.s64 = ctx.r31.s64 + 24;
	// addi r9,r31,36
	ctx.r9.s64 = ctx.r31.s64 + 36;
	// addi r8,r31,28
	ctx.r8.s64 = ctx.r31.s64 + 28;
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// stwx r27,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r27.u32);
	// stwx r23,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.r23.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stwx r26,r30,r8
	PPC_STORE_U32(ctx.r30.u32 + ctx.r8.u32, ctx.r26.u32);
	// bne cr6,0x823126d8
	if (!cr6.eq) goto loc_823126D8;
	// stwx r24,r30,r31
	PPC_STORE_U32(ctx.r30.u32 + ctx.r31.u32, ctx.r24.u32);
	// b 0x823126f0
	goto loc_823126F0;
loc_823126D8:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x823126e8
	if (cr6.eq) goto loc_823126E8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82312700
	if (!cr6.eq) goto loc_82312700;
loc_823126E8:
	// li r10,3
	ctx.r10.s64 = 3;
	// stwx r10,r30,r31
	PPC_STORE_U32(ctx.r30.u32 + ctx.r31.u32, ctx.r10.u32);
loc_823126F0:
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// li r3,1
	ctx.r3.s64 = 1;
	// stwx r25,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r25.u32);
	// b 0x82312704
	goto loc_82312704;
loc_82312700:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82312704:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231270C"))) PPC_WEAK_FUNC(sub_8231270C);
PPC_FUNC_IMPL(__imp__sub_8231270C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82312710"))) PPC_WEAK_FUNC(sub_82312710);
PPC_FUNC_IMPL(__imp__sub_82312710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82312718;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// blt cr6,0x82312730
	if (cr6.lt) goto loc_82312730;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x823127dc
	goto loc_823127DC;
loc_82312730:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r29,r11,-21700
	ctx.r29.s64 = ctx.r11.s64 + -21700;
	// lwz r9,-32556(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32556);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82312780
	if (cr6.eq) goto loc_82312780;
	// srawi r11,r30,8
	xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 8;
	// lis r8,-31885
	ctx.r8.s64 = -2089615360;
	// lis r7,-31885
	ctx.r7.s64 = -2089615360;
	// clrlwi. r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// stw r10,-31728(r7)
	PPC_STORE_U32(ctx.r7.u32 + -31728, ctx.r10.u32);
	// stw r11,-31724(r8)
	PPC_STORE_U32(ctx.r8.u32 + -31724, ctx.r11.u32);
	// bne 0x82312780
	if (!cr0.eq) goto loc_82312780;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r29
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x82a28378
	ctx.lr = 0x82312774;
	sub_82A28378(ctx, base);
	// lwz r9,-32556(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32556);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82312784
	goto loc_82312784;
loc_82312780:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82312784:
	// srawi r10,r30,8
	xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r30.s32 >> 8;
	// lis r8,-31885
	ctx.r8.s64 = -2089615360;
	// lis r7,-31885
	ctx.r7.s64 = -2089615360;
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r11,-32332(r8)
	PPC_STORE_U32(ctx.r8.u32 + -32332, ctx.r11.u32);
	// stw r10,-32336(r7)
	PPC_STORE_U32(ctx.r7.u32 + -32336, ctx.r10.u32);
	// bne cr6,0x823127b0
	if (!cr6.eq) goto loc_823127B0;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x823127d8
	goto loc_823127D8;
loc_823127B0:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x823127d4
	if (!cr6.eq) goto loc_823127D4;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwzx r3,r11,r29
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x82a28340
	ctx.lr = 0x823127CC;
	sub_82A28340(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x823127d8
	goto loc_823127D8;
loc_823127D4:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_823127D8:
	// subf r3,r11,r31
	ctx.r3.s64 = ctx.r31.s64 - ctx.r11.s64;
loc_823127DC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823127E4"))) PPC_WEAK_FUNC(sub_823127E4);
PPC_FUNC_IMPL(__imp__sub_823127E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823127E8"))) PPC_WEAK_FUNC(sub_823127E8);
PPC_FUNC_IMPL(__imp__sub_823127E8) {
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
	ctx.lr = 0x823127F0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r31,r11,-18328
	ctx.r31.s64 = ctx.r11.s64 + -18328;
	// lis r29,-31885
	ctx.r29.s64 = -2089615360;
	// lwz r11,-3420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3420);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823128bc
	if (cr6.eq) goto loc_823128BC;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,-24892(r29)
	PPC_STORE_U32(ctx.r29.u32 + -24892, ctx.r28.u32);
loc_82312818:
	// addi r10,r31,-8424
	ctx.r10.s64 = ctx.r31.s64 + -8424;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,5008
	ctx.r10.s64 = ctx.r10.s64 + 5008;
	// lwzx r3,r9,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823128ac
	if (cr6.eq) goto loc_823128AC;
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// addi r10,r10,-7
	ctx.r10.s64 = ctx.r10.s64 + -7;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x823128ac
	if (!cr6.eq) goto loc_823128AC;
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8231285c
	if (!cr6.eq) goto loc_8231285C;
loc_82312854:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// b 0x82312870
	goto loc_82312870;
loc_8231285C:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x82312854
	if (cr6.eq) goto loc_82312854;
	// addi r10,r10,-7
	ctx.r10.s64 = ctx.r10.s64 + -7;
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// subfe r10,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82312870:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x823128ac
	if (!cr0.eq) goto loc_823128AC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231288C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r31,-8424
	ctx.r11.s64 = ctx.r31.s64 + -8424;
	// addi r10,r11,5008
	ctx.r10.s64 = ctx.r11.s64 + 5008;
	// lwz r11,-24892(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24892);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r28,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r28.u32);
	// lwz r10,-3420(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3420);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,-3420(r31)
	PPC_STORE_U32(ctx.r31.u32 + -3420, ctx.r10.u32);
loc_823128AC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-24892(r29)
	PPC_STORE_U32(ctx.r29.u32 + -24892, ctx.r11.u32);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// blt cr6,0x82312818
	if (cr6.lt) goto loc_82312818;
loc_823128BC:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r28,-24892(r29)
	PPC_STORE_U32(ctx.r29.u32 + -24892, ctx.r28.u32);
	// li r26,1000
	ctx.r26.s64 = 1000;
	// lis r27,-31885
	ctx.r27.s64 = -2089615360;
	// addi r25,r11,-17812
	ctx.r25.s64 = ctx.r11.s64 + -17812;
loc_823128D0:
	// lwz r11,-24892(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24892);
	// addi r8,r31,-8424
	ctx.r8.s64 = ctx.r31.s64 + -8424;
	// mulli r9,r11,556
	ctx.r9.s64 = ctx.r11.s64 * 556;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82312c38
	if (cr6.eq) goto loc_82312C38;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82312ba4
	if (cr6.eq) goto loc_82312BA4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82312a7c
	if (cr6.eq) goto loc_82312A7C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82312a38
	if (cr6.eq) goto loc_82312A38;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x823129fc
	if (cr6.eq) goto loc_823129FC;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82312d08
	if (!cr6.eq) goto loc_82312D08;
	// addi r11,r31,-8424
	ctx.r11.s64 = ctx.r31.s64 + -8424;
	// addi r10,r31,-8424
	ctx.r10.s64 = ctx.r31.s64 + -8424;
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwzx r4,r9,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lwzx r3,r9,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// bl 0x82312d28
	ctx.lr = 0x8231292C;
	sub_82312D28(ctx, base);
	// addi r11,r31,-8424
	ctx.r11.s64 = ctx.r31.s64 + -8424;
	// stw r3,-24896(r27)
	PPC_STORE_U32(ctx.r27.u32 + -24896, ctx.r3.u32);
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x823129e8
	if (!cr6.eq) goto loc_823129E8;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82312960
	if (cr6.eq) goto loc_82312960;
	// mulli r11,r3,660
	ctx.r11.s64 = ctx.r3.s64 * 660;
	// addi r10,r31,584
	ctx.r10.s64 = ctx.r31.s64 + 584;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82312d08
	if (!cr6.eq) goto loc_82312D08;
loc_82312960:
	// addi r11,r31,-8424
	ctx.r11.s64 = ctx.r31.s64 + -8424;
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82312a74
	if (cr6.eq) goto loc_82312A74;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82312d08
	if (!cr6.eq) goto loc_82312D08;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823129a0
	if (!cr6.eq) goto loc_823129A0;
loc_82312998:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x823129b4
	goto loc_823129B4;
loc_823129A0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82312998
	if (cr6.eq) goto loc_82312998;
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_823129B4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82312d08
	if (!cr0.eq) goto loc_82312D08;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823129D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,-24892(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24892);
	// addi r11,r31,-8424
	ctx.r11.s64 = ctx.r31.s64 + -8424;
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// mulli r10,r10,556
	ctx.r10.s64 = ctx.r10.s64 * 556;
	// stwx r28,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r28.u32);
	// b 0x82312d08
	goto loc_82312D08;
loc_823129E8:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82312a58
	if (cr6.eq) goto loc_82312A58;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82312d08
	if (!cr6.eq) goto loc_82312D08;
	// b 0x82312a58
	goto loc_82312A58;
loc_823129FC:
	// addi r10,r31,-8424
	ctx.r10.s64 = ctx.r31.s64 + -8424;
	// addi r11,r31,-8424
	ctx.r11.s64 = ctx.r31.s64 + -8424;
	// addi r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 + 28;
	// addi r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 + 40;
	// lwzx r3,r9,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lwz r10,-3216(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3216);
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// mullw r11,r10,r11
	ctx.r11.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// divw r4,r11,r26
	ctx.r4.s32 = PPCDivide(ctx.r11.s32, ctx.r26.s32);
	// bne cr6,0x82312a2c
	if (!cr6.eq) goto loc_82312A2C;
	// li r3,7
	ctx.r3.s64 = 7;
loc_82312A2C:
	// bl 0x82312d98
	ctx.lr = 0x82312A30;
	sub_82312D98(ctx, base);
	// li r9,6
	ctx.r9.s64 = 6;
	// b 0x82312cf8
	goto loc_82312CF8;
loc_82312A38:
	// addi r10,r31,-8424
	ctx.r10.s64 = ctx.r31.s64 + -8424;
	// addi r11,r31,-8424
	ctx.r11.s64 = ctx.r31.s64 + -8424;
	// addi r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 + 28;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwzx r4,r9,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x82312d28
	ctx.lr = 0x82312A54;
	sub_82312D28(ctx, base);
	// stw r3,-24896(r27)
	PPC_STORE_U32(ctx.r27.u32 + -24896, ctx.r3.u32);
loc_82312A58:
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82312a74
	if (cr6.eq) goto loc_82312A74;
	// mulli r11,r3,660
	ctx.r11.s64 = ctx.r3.s64 * 660;
	// addi r10,r31,584
	ctx.r10.s64 = ctx.r31.s64 + 584;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82312d08
	if (!cr6.eq) goto loc_82312D08;
loc_82312A74:
	// stwx r28,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r28.u32);
	// b 0x82312d08
	goto loc_82312D08;
loc_82312A7C:
	// lwz r11,-3204(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3204);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82312d08
	if (!cr6.eq) goto loc_82312D08;
	// addi r11,r31,-8424
	ctx.r11.s64 = ctx.r31.s64 + -8424;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82312af8
	if (!cr6.eq) goto loc_82312AF8;
	// addi r11,r31,-8424
	ctx.r11.s64 = ctx.r31.s64 + -8424;
	// addi r8,r31,-8424
	ctx.r8.s64 = ctx.r31.s64 + -8424;
	// addi r11,r11,44
	ctx.r11.s64 = ctx.r11.s64 + 44;
	// addi r10,r31,-8424
	ctx.r10.s64 = ctx.r31.s64 + -8424;
	// add r7,r9,r11
	ctx.r7.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r8,r8,24
	ctx.r8.s64 = ctx.r8.s64 + 24;
	// addi r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 + 28;
	// lbzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r11,r31,-8424
	ctx.r11.s64 = ctx.r31.s64 + -8424;
	// lwzx r5,r9,r8
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// lwzx r4,r9,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// beq 0x82312ae4
	if (cr0.eq) goto loc_82312AE4;
	// addi r6,r31,-8424
	ctx.r6.s64 = ctx.r31.s64 + -8424;
	// addi r6,r6,36
	ctx.r6.s64 = ctx.r6.s64 + 36;
	// b 0x82312af0
	goto loc_82312AF0;
loc_82312AE4:
	// addi r7,r31,-8424
	ctx.r7.s64 = ctx.r31.s64 + -8424;
	// addi r6,r7,36
	ctx.r6.s64 = ctx.r7.s64 + 36;
	// li r7,0
	ctx.r7.s64 = 0;
loc_82312AF0:
	// lwzx r6,r9,r6
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	// b 0x82312b90
	goto loc_82312B90;
loc_82312AF8:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82312b4c
	if (!cr6.eq) goto loc_82312B4C;
	// addi r11,r31,-8424
	ctx.r11.s64 = ctx.r31.s64 + -8424;
	// addi r10,r31,-8424
	ctx.r10.s64 = ctx.r31.s64 + -8424;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// addi r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 + 28;
	// addi r8,r31,-8424
	ctx.r8.s64 = ctx.r31.s64 + -8424;
	// addi r6,r31,-8424
	ctx.r6.s64 = ctx.r31.s64 + -8424;
	// addi r8,r8,24
	ctx.r8.s64 = ctx.r8.s64 + 24;
	// lwzx r7,r9,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// addi r11,r31,-8424
	ctx.r11.s64 = ctx.r31.s64 + -8424;
	// lwzx r4,r9,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// beq cr6,0x82312b44
	if (cr6.eq) goto loc_82312B44;
	// addi r6,r6,36
	ctx.r6.s64 = ctx.r6.s64 + 36;
	// lwzx r6,r9,r6
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	// b 0x82312b8c
	goto loc_82312B8C;
loc_82312B44:
	// addi r6,r6,8
	ctx.r6.s64 = ctx.r6.s64 + 8;
	// b 0x82312b7c
	goto loc_82312B7C;
loc_82312B4C:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82312b98
	if (!cr6.eq) goto loc_82312B98;
	// addi r10,r31,-8424
	ctx.r10.s64 = ctx.r31.s64 + -8424;
	// addi r11,r31,-8424
	ctx.r11.s64 = ctx.r31.s64 + -8424;
	// addi r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 + 28;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r6,r31,-8424
	ctx.r6.s64 = ctx.r31.s64 + -8424;
	// addi r8,r31,-8424
	ctx.r8.s64 = ctx.r31.s64 + -8424;
	// addi r6,r6,12
	ctx.r6.s64 = ctx.r6.s64 + 12;
	// lwzx r4,r9,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// addi r8,r8,24
	ctx.r8.s64 = ctx.r8.s64 + 24;
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
loc_82312B7C:
	// addi r7,r31,-8424
	ctx.r7.s64 = ctx.r31.s64 + -8424;
	// addi r5,r7,36
	ctx.r5.s64 = ctx.r7.s64 + 36;
	// lwzx r7,r9,r6
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	// lwzx r6,r9,r5
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
loc_82312B8C:
	// lwzx r5,r9,r8
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
loc_82312B90:
	// bl 0x82312020
	ctx.lr = 0x82312B94;
	sub_82312020(ctx, base);
	// b 0x82312b9c
	goto loc_82312B9C;
loc_82312B98:
	// stwx r28,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r28.u32);
loc_82312B9C:
	// li r9,4
	ctx.r9.s64 = 4;
	// b 0x82312cf8
	goto loc_82312CF8;
loc_82312BA4:
	// addi r11,r31,-8424
	ctx.r11.s64 = ctx.r31.s64 + -8424;
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82312d08
	if (!cr6.eq) goto loc_82312D08;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82312bdc
	if (!cr6.eq) goto loc_82312BDC;
loc_82312BD4:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x82312bf0
	goto loc_82312BF0;
loc_82312BDC:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82312bd4
	if (cr6.eq) goto loc_82312BD4;
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82312BF0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82312d08
	if (!cr0.eq) goto loc_82312D08;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82312c14
	if (cr0.eq) goto loc_82312C14;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82312C14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82312C14:
	// lwz r10,-24892(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24892);
	// addi r11,r31,-8424
	ctx.r11.s64 = ctx.r31.s64 + -8424;
	// addi r9,r31,-8424
	ctx.r9.s64 = ctx.r31.s64 + -8424;
	// mulli r10,r10,556
	ctx.r10.s64 = ctx.r10.s64 * 556;
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// li r8,3
	ctx.r8.s64 = 3;
	// stwx r28,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r28.u32);
	// stwx r8,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u32);
	// b 0x82312d08
	goto loc_82312D08;
loc_82312C38:
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x821b0158
	ctx.lr = 0x82312C40;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82312c5c
	if (cr0.eq) goto loc_82312C5C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82309030
	ctx.lr = 0x82312C50;
	sub_82309030(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r25,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r25.u32);
	// b 0x82312c60
	goto loc_82312C60;
loc_82312C5C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82312C60:
	// lwz r11,-24892(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24892);
	// addi r9,r31,-8424
	ctx.r9.s64 = ctx.r31.s64 + -8424;
	// addi r10,r31,-8424
	ctx.r10.s64 = ctx.r31.s64 + -8424;
	// mulli r11,r11,556
	ctx.r11.s64 = ctx.r11.s64 * 556;
	// addi r9,r9,20
	ctx.r9.s64 = ctx.r9.s64 + 20;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stwx r3,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r3.u32);
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x823091a0
	ctx.lr = 0x82312C84;
	sub_823091A0(ctx, base);
	// lwz r11,-24892(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24892);
	// addi r10,r31,-8424
	ctx.r10.s64 = ctx.r31.s64 + -8424;
	// mulli r11,r11,556
	ctx.r11.s64 = ctx.r11.s64 * 556;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r10,r31,-8424
	ctx.r10.s64 = ctx.r31.s64 + -8424;
	// addi r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 + 20;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// beq cr6,0x82312cbc
	if (cr6.eq) goto loc_82312CBC;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r9,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r9.u32);
	// stw r28,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r28.u32);
	// b 0x82312cd4
	goto loc_82312CD4;
loc_82312CBC:
	// addi r9,r31,-8424
	ctx.r9.s64 = ctx.r31.s64 + -8424;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r11,52(r9)
	PPC_STORE_U32(ctx.r9.u32 + 52, ctx.r11.u32);
	// stw r28,28(r9)
	PPC_STORE_U32(ctx.r9.u32 + 28, ctx.r28.u32);
loc_82312CD4:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,1024
	ctx.r8.s64 = 1024;
	// stw r9,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r9.u32);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// sth r8,24(r11)
	PPC_STORE_U16(ctx.r11.u32 + 24, ctx.r8.u16);
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x823092b0
	ctx.lr = 0x82312CF4;
	sub_823092B0(ctx, base);
	// li r9,2
	ctx.r9.s64 = 2;
loc_82312CF8:
	// lwz r11,-24892(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24892);
	// addi r10,r31,-8424
	ctx.r10.s64 = ctx.r31.s64 + -8424;
	// mulli r11,r11,556
	ctx.r11.s64 = ctx.r11.s64 * 556;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
loc_82312D08:
	// lwz r11,-24892(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24892);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-24892(r29)
	PPC_STORE_U32(ctx.r29.u32 + -24892, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// blt cr6,0x823128d0
	if (cr6.lt) goto loc_823128D0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82312D28"))) PPC_WEAK_FUNC(sub_82312D28);
PPC_FUNC_IMPL(__imp__sub_82312D28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// cmpw cr6,r3,r10
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r10.s32, xer);
	// blt cr6,0x82312d90
	if (cr6.lt) goto loc_82312D90;
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// ori r10,r10,79
	ctx.r10.u64 = ctx.r10.u64 | 79;
	// cmpw cr6,r3,r10
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r10.s32, xer);
	// ble cr6,0x82312d6c
	if (!cr6.gt) goto loc_82312D6C;
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// ori r10,r10,80
	ctx.r10.u64 = ctx.r10.u64 | 80;
	// cmpw cr6,r3,r10
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r10.s32, xer);
	// ble cr6,0x82312d90
	if (!cr6.gt) goto loc_82312D90;
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// ori r10,r10,150
	ctx.r10.u64 = ctx.r10.u64 | 150;
	// cmpw cr6,r3,r10
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82312d90
	if (cr6.gt) goto loc_82312D90;
loc_82312D6C:
	// cmplwi cr6,r4,7
	cr6.compare<uint32_t>(ctx.r4.u32, 7, xer);
	// bne cr6,0x82312d7c
	if (!cr6.eq) goto loc_82312D7C;
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_82312D7C:
	// addi r11,r4,-8
	ctx.r11.s64 = ctx.r4.s64 + -8;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r3,r11,7
	ctx.r3.s64 = ctx.r11.s64 + 7;
	// blr 
	return;
loc_82312D90:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82312D98"))) PPC_WEAK_FUNC(sub_82312D98);
PPC_FUNC_IMPL(__imp__sub_82312D98) {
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
	// stwu r1,-688(r1)
	ea = -688 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,576
	ctx.r5.s64 = 576;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82a0fbe0
	ctx.lr = 0x82312DCC;
	sub_82A0FBE0(ctx, base);
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// li r11,5
	ctx.r11.s64 = 5;
	// bgt cr6,0x82312de4
	if (cr6.gt) goto loc_82312DE4;
	// li r11,4
	ctx.r11.s64 = 4;
loc_82312DE4:
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823149d0
	ctx.lr = 0x82312DF0;
	sub_823149D0(ctx, base);
	// addi r1,r1,688
	ctx.r1.s64 = ctx.r1.s64 + 688;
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

__attribute__((alias("__imp__sub_82312E08"))) PPC_WEAK_FUNC(sub_82312E08);
PPC_FUNC_IMPL(__imp__sub_82312E08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mulli r10,r3,660
	ctx.r10.s64 = ctx.r3.s64 * 660;
	// addi r7,r11,-26836
	ctx.r7.s64 = ctx.r11.s64 + -26836;
	// addi r11,r7,8508
	ctx.r11.s64 = ctx.r7.s64 + 8508;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// bge cr6,0x82312e98
	if (!cr6.lt) goto loc_82312E98;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// srawi r8,r3,8
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFF) != 0);
	ctx.r8.s64 = ctx.r3.s32 >> 8;
	// addi r10,r11,-32556
	ctx.r10.s64 = ctx.r11.s64 + -32556;
	// lis r6,-31885
	ctx.r6.s64 = -2089615360;
	// lis r5,-31885
	ctx.r5.s64 = -2089615360;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r9,-32324(r6)
	PPC_STORE_U32(ctx.r6.u32 + -32324, ctx.r9.u32);
	// stw r11,-32328(r5)
	PPC_STORE_U32(ctx.r5.u32 + -32328, ctx.r11.u32);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
	// bne cr6,0x82312e7c
	if (!cr6.eq) goto loc_82312E7C;
	// addi r11,r7,5136
	ctx.r11.s64 = ctx.r7.s64 + 5136;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x82a287c8
	sub_82A287C8(ctx, base);
	return;
loc_82312E7C:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82312e8c
	if (cr6.eq) goto loc_82312E8C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82312E8C:
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r7
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// b 0x82f3a948
	sub_82F3A948(ctx, base);
	return;
loc_82312E98:
	// addi r11,r3,-8
	ctx.r11.s64 = ctx.r3.s64 + -8;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// ori r11,r11,512
	ctx.r11.u64 = ctx.r11.u64 | 512;
	// addi r10,r10,-32556
	ctx.r10.s64 = ctx.r10.s64 + -32556;
	// srawi r6,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 8;
	// lis r5,-31885
	ctx.r5.s64 = -2089615360;
	// lis r3,-31885
	ctx.r3.s64 = -2089615360;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// stw r9,-32324(r5)
	PPC_STORE_U32(ctx.r5.u32 + -32324, ctx.r9.u32);
	// stw r11,-32328(r3)
	PPC_STORE_U32(ctx.r3.u32 + -32328, ctx.r11.u32);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
	// bne cr6,0x82312eec
	if (!cr6.eq) goto loc_82312EEC;
	// addi r11,r7,5136
	ctx.r11.s64 = ctx.r7.s64 + 5136;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x82a287c8
	sub_82A287C8(ctx, base);
	return;
loc_82312EEC:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82312efc
	if (cr6.eq) goto loc_82312EFC;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82312EFC:
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r7
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// b 0x82f3a948
	sub_82F3A948(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82312F08"))) PPC_WEAK_FUNC(sub_82312F08);
PPC_FUNC_IMPL(__imp__sub_82312F08) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82312F0C"))) PPC_WEAK_FUNC(sub_82312F0C);
PPC_FUNC_IMPL(__imp__sub_82312F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82312F10"))) PPC_WEAK_FUNC(sub_82312F10);
PPC_FUNC_IMPL(__imp__sub_82312F10) {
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
	// stwu r1,-688(r1)
	ea = -688 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// cmpwi cr6,r5,12
	cr6.compare<int32_t>(ctx.r5.s32, 12, xer);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stw r4,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r4.u32);
	// stw r6,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r6.u32);
	// lwz r11,772(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 772);
	// lwz r8,780(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 780);
	// lwz r6,788(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 788);
	// lwz r4,804(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 804);
	// lwz r3,812(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 812);
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r7,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// stw r9,652(r1)
	PPC_STORE_U32(ctx.r1.u32 + 652, ctx.r9.u32);
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// stw r8,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r8.u32);
	// stw r6,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r6.u32);
	// stw r4,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r4.u32);
	// stw r3,656(r1)
	PPC_STORE_U32(ctx.r1.u32 + 656, ctx.r3.u32);
	// blt cr6,0x82312f90
	if (cr6.lt) goto loc_82312F90;
	// li r11,13
	ctx.r11.s64 = 13;
	// subfc r10,r5,r11
	xer.ca = ctx.r11.u32 >= ctx.r5.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r5.s64;
	// eqv r11,r5,r11
	ctx.r11.u64 = ~(ctx.r5.u64 ^ ctx.r11.u64);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
loc_82312F90:
	// neg r11,r7
	ctx.r11.s64 = -ctx.r7.s64;
	// lwz r31,796(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 796);
	// li r5,512
	ctx.r5.s64 = 512;
	// andc r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// addi r3,r1,140
	ctx.r3.s64 = ctx.r1.s64 + 140;
	// bne cr6,0x82312fc8
	if (!cr6.eq) goto loc_82312FC8;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82312FC4;
	sub_82A0FBE0(ctx, base);
	// b 0x82312ff0
	goto loc_82312FF0;
loc_82312FC8:
	// stw r9,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r9.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82312FD0;
	sub_82A0FBE0(ctx, base);
	// addi r10,r1,140
	ctx.r10.s64 = ctx.r1.s64 + 140;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// subf r10,r31,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r31.s64;
loc_82312FDC:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// extsb. r8,r9
	ctx.r8.s64 = ctx.r9.s8;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne 0x82312fdc
	if (!cr0.eq) goto loc_82312FDC;
loc_82312FF0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823149d0
	ctx.lr = 0x82312FF8;
	sub_823149D0(ctx, base);
	// addi r1,r1,688
	ctx.r1.s64 = ctx.r1.s64 + 688;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8231300C"))) PPC_WEAK_FUNC(sub_8231300C);
PPC_FUNC_IMPL(__imp__sub_8231300C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82313010"))) PPC_WEAK_FUNC(sub_82313010);
PPC_FUNC_IMPL(__imp__sub_82313010) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82313018;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31936
	ctx.r30.s64 = -2092957696;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// addi r29,r30,-21664
	ctx.r29.s64 = ctx.r30.s64 + -21664;
	// ori r31,r11,37156
	ctx.r31.u64 = ctx.r11.u64 | 37156;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,-5412(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + -5412);
	// bl 0x82a28f68
	ctx.lr = 0x8231303C;
	sub_82A28F68(ctx, base);
	// stw r3,-36(r29)
	PPC_STORE_U32(ctx.r29.u32 + -36, ctx.r3.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r4,-48(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + -48);
	// bl 0x82a28f68
	ctx.lr = 0x82313050;
	sub_82A28F68(ctx, base);
	// stw r3,-32(r29)
	PPC_STORE_U32(ctx.r29.u32 + -32, ctx.r3.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,8(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a28f68
	ctx.lr = 0x82313064;
	sub_82A28F68(ctx, base);
	// stw r3,-28(r29)
	PPC_STORE_U32(ctx.r29.u32 + -28, ctx.r3.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,-4(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + -4);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a28f68
	ctx.lr = 0x82313078;
	sub_82A28F68(ctx, base);
	// stw r3,-24(r29)
	PPC_STORE_U32(ctx.r29.u32 + -24, ctx.r3.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,-5332(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + -5332);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a28f68
	ctx.lr = 0x8231308C;
	sub_82A28F68(ctx, base);
	// stw r3,-20(r29)
	PPC_STORE_U32(ctx.r29.u32 + -20, ctx.r3.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,-40(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + -40);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a28f68
	ctx.lr = 0x823130A0;
	sub_82A28F68(ctx, base);
	// stw r3,-16(r29)
	PPC_STORE_U32(ctx.r29.u32 + -16, ctx.r3.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,12(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a28f68
	ctx.lr = 0x823130B4;
	sub_82A28F68(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// stw r11,-12(r29)
	PPC_STORE_U32(ctx.r29.u32 + -12, ctx.r11.u32);
	// bl 0x82a1c8e0
	ctx.lr = 0x823130C4;
	sub_82A1C8E0(ctx, base);
	// lis r5,9
	ctx.r5.s64 = 589824;
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r4,-44(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + -44);
	// ori r5,r5,43492
	ctx.r5.u64 = ctx.r5.u64 | 43492;
	// bl 0x82a28f68
	ctx.lr = 0x823130D8;
	sub_82A28F68(ctx, base);
	// stw r3,-8(r29)
	PPC_STORE_U32(ctx.r29.u32 + -8, ctx.r3.u32);
	// lis r6,15
	ctx.r6.s64 = 983040;
	// lwz r5,-21664(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + -21664);
	// li r4,2
	ctx.r4.s64 = 2;
	// ori r6,r6,19756
	ctx.r6.u64 = ctx.r6.u64 | 19756;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82f3b758
	ctx.lr = 0x823130F4;
	sub_82F3B758(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,-5172(r29)
	PPC_STORE_U32(ctx.r29.u32 + -5172, ctx.r11.u32);
	// bl 0x82a1c8e0
	ctx.lr = 0x82313104;
	sub_82A1C8E0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-5172(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -5172);
	// bl 0x82f396e0
	ctx.lr = 0x82313114;
	sub_82F396E0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,-32556(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32556, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231312C"))) PPC_WEAK_FUNC(sub_8231312C);
PPC_FUNC_IMPL(__imp__sub_8231312C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82313130"))) PPC_WEAK_FUNC(sub_82313130);
PPC_FUNC_IMPL(__imp__sub_82313130) {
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
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// bne cr6,0x823131ac
	if (!cr6.eq) goto loc_823131AC;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r31,r11,-21700
	ctx.r31.s64 = ctx.r11.s64 + -21700;
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// bl 0x82f3b998
	ctx.lr = 0x8231315C;
	sub_82F3B998(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82f3b928
	ctx.lr = 0x82313170;
	sub_82F3B928(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82f3b928
	ctx.lr = 0x82313184;
	sub_82F3B928(ctx, base);
	// li r6,-90
	ctx.r6.s64 = -90;
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82f3b928
	ctx.lr = 0x82313198;
	sub_82F3B928(ctx, base);
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// li r6,-90
	ctx.r6.s64 = -90;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82313260
	goto loc_82313260;
loc_823131AC:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8231323c
	if (cr6.eq) goto loc_8231323C;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x8231323c
	if (cr6.eq) goto loc_8231323C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x8231323c
	if (cr6.eq) goto loc_8231323C;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// beq cr6,0x8231323c
	if (cr6.eq) goto loc_8231323C;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x8231323c
	if (cr6.eq) goto loc_8231323C;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82313208
	if (!cr6.eq) goto loc_82313208;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r6,-3
	ctx.r6.s64 = -3;
	// addi r31,r11,-21700
	ctx.r31.s64 = ctx.r11.s64 + -21700;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// bl 0x82f3b928
	ctx.lr = 0x823131F8;
	sub_82F3B928(ctx, base);
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// li r6,-3
	ctx.r6.s64 = -3;
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x8231325c
	goto loc_8231325C;
loc_82313208:
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// bne cr6,0x82313264
	if (!cr6.eq) goto loc_82313264;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r6,-3
	ctx.r6.s64 = -3;
	// addi r31,r11,-21700
	ctx.r31.s64 = ctx.r11.s64 + -21700;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x82f3b928
	ctx.lr = 0x8231322C;
	sub_82F3B928(ctx, base);
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// li r6,-3
	ctx.r6.s64 = -3;
	// li r5,3
	ctx.r5.s64 = 3;
	// b 0x8231325c
	goto loc_8231325C;
loc_8231323C:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// rlwinm r30,r3,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r31,r11,-21700
	ctx.r31.s64 = ctx.r11.s64 + -21700;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// bl 0x82f3b998
	ctx.lr = 0x82313250;
	sub_82F3B998(ctx, base);
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,4
	ctx.r5.s64 = 4;
loc_8231325C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82313260:
	// bl 0x82f3b928
	ctx.lr = 0x82313264;
	sub_82F3B928(ctx, base);
loc_82313264:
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

__attribute__((alias("__imp__sub_8231327C"))) PPC_WEAK_FUNC(sub_8231327C);
PPC_FUNC_IMPL(__imp__sub_8231327C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82313280"))) PPC_WEAK_FUNC(sub_82313280);
PPC_FUNC_IMPL(__imp__sub_82313280) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82313288;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// lwz r11,-32556(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32556);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82313378
	if (cr6.eq) goto loc_82313378;
	// srawi r11,r3,8
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 8;
	// lis r30,-31885
	ctx.r30.s64 = -2089615360;
	// lis r29,-31885
	ctx.r29.s64 = -2089615360;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// stw r11,-31768(r29)
	PPC_STORE_U32(ctx.r29.u32 + -31768, ctx.r11.u32);
	// stw r3,-31764(r30)
	PPC_STORE_U32(ctx.r30.u32 + -31764, ctx.r3.u32);
	// beq 0x8231332c
	if (cr0.eq) goto loc_8231332C;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82313378
	if (!cr6.eq) goto loc_82313378;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x823132dc
	if (cr6.eq) goto loc_823132DC;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82313378
	if (!cr6.eq) goto loc_82313378;
loc_823132DC:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r31,r11,-26836
	ctx.r31.s64 = ctx.r11.s64 + -26836;
	// lwz r3,-26836(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26836);
	// bl 0x82f3a660
	ctx.lr = 0x823132F0;
	sub_82F3A660(ctx, base);
	// lwz r11,-31768(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -31768);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// lwz r11,-31764(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31764);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bne cr6,0x82313358
	if (!cr6.eq) goto loc_82313358;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82f3a3e0
	ctx.lr = 0x82313310;
	sub_82F3A3E0(ctx, base);
	// lwz r11,-31764(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31764);
	// li r5,1
	ctx.r5.s64 = 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x82f3a490
	ctx.lr = 0x82313328;
	sub_82F3A490(ctx, base);
	// b 0x82313360
	goto loc_82313360;
loc_8231332C:
	// bl 0x82313130
	ctx.lr = 0x82313330;
	sub_82313130(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r11,r11,-26836
	ctx.r11.s64 = ctx.r11.s64 + -26836;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r10,r11,5136
	ctx.r10.s64 = ctx.r11.s64 + 5136;
	// lwz r11,-31764(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31764);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82f3ba00
	ctx.lr = 0x82313354;
	sub_82F3BA00(ctx, base);
	// b 0x82313378
	goto loc_82313378;
loc_82313358:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82f3a3e0
	ctx.lr = 0x82313360;
	sub_82F3A3E0(ctx, base);
loc_82313360:
	// lwz r11,-31764(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31764);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x82f3baf0
	ctx.lr = 0x82313378;
	sub_82F3BAF0(ctx, base);
loc_82313378:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82313384"))) PPC_WEAK_FUNC(sub_82313384);
PPC_FUNC_IMPL(__imp__sub_82313384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82313388"))) PPC_WEAK_FUNC(sub_82313388);
PPC_FUNC_IMPL(__imp__sub_82313388) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82313390;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwz r11,-32556(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32556);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8231348c
	if (cr6.eq) goto loc_8231348C;
	// srawi r11,r3,8
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 8;
	// lis r30,-31885
	ctx.r30.s64 = -2089615360;
	// lis r29,-31885
	ctx.r29.s64 = -2089615360;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// stw r11,-31776(r29)
	PPC_STORE_U32(ctx.r29.u32 + -31776, ctx.r11.u32);
	// stw r3,-31772(r30)
	PPC_STORE_U32(ctx.r30.u32 + -31772, ctx.r3.u32);
	// bne 0x82313400
	if (!cr0.eq) goto loc_82313400;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x823133d8
	if (!cr6.eq) goto loc_823133D8;
loc_823133D0:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82313490
	goto loc_82313490;
loc_823133D8:
	// bl 0x82313130
	ctx.lr = 0x823133DC;
	sub_82313130(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r11,r11,-26836
	ctx.r11.s64 = ctx.r11.s64 + -26836;
	// addi r10,r11,5136
	ctx.r10.s64 = ctx.r11.s64 + 5136;
	// lwz r11,-31772(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31772);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82f3b878
	ctx.lr = 0x823133FC;
	sub_82F3B878(ctx, base);
	// b 0x8231348c
	goto loc_8231348C;
loc_82313400:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82313410
	if (cr6.eq) goto loc_82313410;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x8231348c
	if (!cr6.eq) goto loc_8231348C;
loc_82313410:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x823133d0
	if (cr6.eq) goto loc_823133D0;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r31,r11,-26836
	ctx.r31.s64 = ctx.r11.s64 + -26836;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwzx r3,r10,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// bl 0x82f3a660
	ctx.lr = 0x82313430;
	sub_82F3A660(ctx, base);
	// lwz r11,-31776(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -31776);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// lwz r11,-31772(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31772);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bne cr6,0x8231346c
	if (!cr6.eq) goto loc_8231346C;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82f3a3e0
	ctx.lr = 0x82313450;
	sub_82F3A3E0(ctx, base);
	// lwz r11,-31772(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31772);
	// li r5,1
	ctx.r5.s64 = 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x82f3a490
	ctx.lr = 0x82313468;
	sub_82F3A490(ctx, base);
	// b 0x82313474
	goto loc_82313474;
loc_8231346C:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82f3a3e0
	ctx.lr = 0x82313474;
	sub_82F3A3E0(ctx, base);
loc_82313474:
	// lwz r11,-31772(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31772);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x82f3b528
	ctx.lr = 0x8231348C;
	sub_82F3B528(ctx, base);
loc_8231348C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82313490:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82313498"))) PPC_WEAK_FUNC(sub_82313498);
PPC_FUNC_IMPL(__imp__sub_82313498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823134A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-32556(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32556);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82313588
	if (cr6.eq) goto loc_82313588;
	// srawi r11,r3,8
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 8;
	// lis r30,-31885
	ctx.r30.s64 = -2089615360;
	// lis r29,-31885
	ctx.r29.s64 = -2089615360;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// stw r11,-31784(r29)
	PPC_STORE_U32(ctx.r29.u32 + -31784, ctx.r11.u32);
	// stw r3,-31780(r30)
	PPC_STORE_U32(ctx.r30.u32 + -31780, ctx.r3.u32);
	// bne 0x82313500
	if (!cr0.eq) goto loc_82313500;
	// bl 0x82313130
	ctx.lr = 0x823134D8;
	sub_82313130(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// addi r11,r11,-26836
	ctx.r11.s64 = ctx.r11.s64 + -26836;
	// addi r4,r10,-32296
	ctx.r4.s64 = ctx.r10.s64 + -32296;
	// addi r10,r11,5136
	ctx.r10.s64 = ctx.r11.s64 + 5136;
	// lwz r11,-31780(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31780);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82f3b7c8
	ctx.lr = 0x823134FC;
	sub_82F3B7C8(ctx, base);
	// b 0x82313588
	goto loc_82313588;
loc_82313500:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82313510
	if (cr6.eq) goto loc_82313510;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82313588
	if (!cr6.eq) goto loc_82313588;
loc_82313510:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r31,r11,-26836
	ctx.r31.s64 = ctx.r11.s64 + -26836;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwzx r3,r10,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// bl 0x82f3a660
	ctx.lr = 0x82313528;
	sub_82F3A660(ctx, base);
	// lwz r11,-31784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -31784);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// lwz r11,-31780(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31780);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bne cr6,0x82313564
	if (!cr6.eq) goto loc_82313564;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82f3a3e0
	ctx.lr = 0x82313548;
	sub_82F3A3E0(ctx, base);
	// lwz r11,-31780(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31780);
	// li r5,1
	ctx.r5.s64 = 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x82f3a490
	ctx.lr = 0x82313560;
	sub_82F3A490(ctx, base);
	// b 0x8231356c
	goto loc_8231356C;
loc_82313564:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82f3a3e0
	ctx.lr = 0x8231356C;
	sub_82F3A3E0(ctx, base);
loc_8231356C:
	// lwz r11,-31780(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31780);
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r4,r10,-32296
	ctx.r4.s64 = ctx.r10.s64 + -32296;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x82f3b440
	ctx.lr = 0x82313588;
	sub_82F3B440(ctx, base);
loc_82313588:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82313594"))) PPC_WEAK_FUNC(sub_82313594);
PPC_FUNC_IMPL(__imp__sub_82313594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82313598"))) PPC_WEAK_FUNC(sub_82313598);
PPC_FUNC_IMPL(__imp__sub_82313598) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x823135A0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// lwz r10,-32556(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32556);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82313748
	if (cr6.eq) goto loc_82313748;
	// lwz r4,4(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82313740
	if (!cr6.eq) goto loc_82313740;
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// lbz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r10,-31608
	ctx.r10.s64 = ctx.r10.s64 + -31608;
	// rotlwi r9,r4,4
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r4.u32, 4);
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// clrlwi r5,r3,8
	ctx.r5.u64 = ctx.r3.u32 & 0xFFFFFF;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm. r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82313698
	if (!cr0.eq) goto loc_82313698;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823089e8
	ctx.lr = 0x82313600;
	sub_823089E8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
loc_8231360C:
	// lbz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8231360c
	if (!cr6.eq) goto loc_8231360C;
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// subf r10,r31,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r31.s64;
	// addi r30,r11,-32296
	ctx.r30.s64 = ctx.r11.s64 + -32296;
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x82a0fbe0
	ctx.lr = 0x82313640;
	sub_82A0FBE0(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// subf r10,r31,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r31.s64;
loc_82313648:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// extsb. r8,r9
	ctx.r8.s64 = ctx.r9.s8;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne 0x82313648
	if (!cr0.eq) goto loc_82313648;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8231366c
	if (cr6.eq) goto loc_8231366C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8231366C;
	sub_82A10550(ctx, base);
loc_8231366C:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x82313734
	if (!cr6.gt) goto loc_82313734;
	// mtctr r29
	ctr.u64 = ctx.r29.u64;
loc_82313678:
	// lbzx r11,r28,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,47
	cr6.compare<uint32_t>(ctx.r11.u32, 47, xer);
	// bne cr6,0x8231368c
	if (!cr6.eq) goto loc_8231368C;
	// li r11,92
	ctx.r11.s64 = 92;
	// stbx r11,r28,r30
	PPC_STORE_U8(ctx.r28.u32 + ctx.r30.u32, ctx.r11.u8);
loc_8231368C:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// bdnz 0x82313678
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82313678;
	// b 0x82313734
	goto loc_82313734;
loc_82313698:
	// lbz r10,60(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 60);
	// addi r31,r11,60
	ctx.r31.s64 = ctx.r11.s64 + 60;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x823136b4
	if (!cr0.eq) goto loc_823136B4;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82313280
	ctx.lr = 0x823136B0;
	sub_82313280(ctx, base);
	// b 0x82313748
	goto loc_82313748;
loc_823136B4:
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_823136BC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823136bc
	if (!cr6.eq) goto loc_823136BC;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r30,r10,-32296
	ctx.r30.s64 = ctx.r10.s64 + -32296;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x82a0fbe0
	ctx.lr = 0x823136F0;
	sub_82A0FBE0(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// subf r10,r31,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r31.s64;
loc_823136F8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// extsb. r8,r9
	ctx.r8.s64 = ctx.r9.s8;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne 0x823136f8
	if (!cr0.eq) goto loc_823136F8;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x82313734
	if (!cr6.gt) goto loc_82313734;
	// mtctr r29
	ctr.u64 = ctx.r29.u64;
loc_82313718:
	// lbzx r11,r28,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,47
	cr6.compare<uint32_t>(ctx.r11.u32, 47, xer);
	// bne cr6,0x8231372c
	if (!cr6.eq) goto loc_8231372C;
	// li r11,92
	ctx.r11.s64 = 92;
	// stbx r11,r28,r30
	PPC_STORE_U8(ctx.r28.u32 + ctx.r30.u32, ctx.r11.u8);
loc_8231372C:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// bdnz 0x82313718
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82313718;
loc_82313734:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82313498
	ctx.lr = 0x8231373C;
	sub_82313498(ctx, base);
	// b 0x82313748
	goto loc_82313748;
loc_82313740:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82313388
	ctx.lr = 0x82313748;
	sub_82313388(ctx, base);
loc_82313748:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82313750"))) PPC_WEAK_FUNC(sub_82313750);
PPC_FUNC_IMPL(__imp__sub_82313750) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-32556(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32556);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823137cc
	if (cr6.eq) goto loc_823137CC;
	// srawi r11,r3,8
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 8;
	// lis r9,-31885
	ctx.r9.s64 = -2089615360;
	// lis r8,-31885
	ctx.r8.s64 = -2089615360;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// stw r11,-32308(r8)
	PPC_STORE_U32(ctx.r8.u32 + -32308, ctx.r11.u32);
	// stw r10,-32304(r9)
	PPC_STORE_U32(ctx.r9.u32 + -32304, ctx.r10.u32);
	// bne 0x823137a8
	if (!cr0.eq) goto loc_823137A8;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-26836
	ctx.r11.s64 = ctx.r11.s64 + -26836;
	// addi r11,r11,5136
	ctx.r11.s64 = ctx.r11.s64 + 5136;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82a282b0
	ctx.lr = 0x823137A4;
	sub_82A282B0(ctx, base);
	// b 0x823137cc
	goto loc_823137CC;
loc_823137A8:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x823137b8
	if (cr6.eq) goto loc_823137B8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x823137cc
	if (!cr6.eq) goto loc_823137CC;
loc_823137B8:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-26836
	ctx.r11.s64 = ctx.r11.s64 + -26836;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82f3a908
	ctx.lr = 0x823137CC;
	sub_82F3A908(ctx, base);
loc_823137CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823137E0"))) PPC_WEAK_FUNC(sub_823137E0);
PPC_FUNC_IMPL(__imp__sub_823137E0) {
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
	ctx.lr = 0x823137E8;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82313c44
	if (cr6.eq) goto loc_82313C44;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// ori r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 16;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// blt cr6,0x8231386c
	if (cr6.lt) goto loc_8231386C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// ori r11,r11,23
	ctx.r11.u64 = ctx.r11.u64 | 23;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x8231385c
	if (!cr6.gt) goto loc_8231385C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// ori r11,r11,24
	ctx.r11.u64 = ctx.r11.u64 | 24;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bne cr6,0x8231386c
	if (!cr6.eq) goto loc_8231386C;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-21544
	ctx.r11.s64 = ctx.r11.s64 + -21544;
	// lwz r11,-5320(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5320);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82313c44
	if (cr6.eq) goto loc_82313C44;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,14
	ctx.r4.s64 = 14;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82311cc0
	ctx.lr = 0x82313858;
	sub_82311CC0(ctx, base);
	// b 0x82313c44
	goto loc_82313C44;
loc_8231385C:
	// lis r3,-25080
	ctx.r3.s64 = -1643642880;
	// ori r3,r3,40236
	ctx.r3.u64 = ctx.r3.u64 | 40236;
	// bl 0x82311620
	ctx.lr = 0x82313868;
	sub_82311620(ctx, base);
	// b 0x82313c44
	goto loc_82313C44;
loc_8231386C:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r31,r11,-21544
	ctx.r31.s64 = ctx.r11.s64 + -21544;
	// ori r11,r10,2
	ctx.r11.u64 = ctx.r10.u64 | 2;
	// li r23,0
	ctx.r23.s64 = 0;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// lwz r6,-24(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24);
	// beq cr6,0x823138bc
	if (cr6.eq) goto loc_823138BC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// ori r11,r11,5
	ctx.r11.u64 = ctx.r11.u64 | 5;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// beq cr6,0x823138bc
	if (cr6.eq) goto loc_823138BC;
	// lis r11,8704
	ctx.r11.s64 = 570425344;
	// ori r11,r11,41
	ctx.r11.u64 = ctx.r11.u64 | 41;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// beq cr6,0x823138bc
	if (cr6.eq) goto loc_823138BC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// ori r11,r11,279
	ctx.r11.u64 = ctx.r11.u64 | 279;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// bne cr6,0x82313914
	if (!cr6.eq) goto loc_82313914;
loc_823138BC:
	// lis r5,-31919
	ctx.r5.s64 = -2091843584;
	// li r11,279
	ctx.r11.s64 = 279;
	// addi r4,r5,-32536
	ctx.r4.s64 = ctx.r5.s64 + -32536;
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// stw r23,-32536(r5)
	PPC_STORE_U32(ctx.r5.u32 + -32536, ctx.r23.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r7,r23
	ctx.r7.u64 = ctx.r23.u64;
	// stw r23,-12(r4)
	PPC_STORE_U32(ctx.r4.u32 + -12, ctx.r23.u32);
	// addi r11,r6,88
	ctx.r11.s64 = ctx.r6.s64 + 88;
	// stw r23,-8(r4)
	PPC_STORE_U32(ctx.r4.u32 + -8, ctx.r23.u32);
	// stw r23,-4(r4)
	PPC_STORE_U32(ctx.r4.u32 + -4, ctx.r23.u32);
loc_823138F0:
	// cmpwi cr6,r10,279
	cr6.compare<int32_t>(ctx.r10.s32, 279, xer);
	// bge cr6,0x82313908
	if (!cr6.lt) goto loc_82313908;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82313908
	if (cr6.eq) goto loc_82313908;
	// stw r23,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r23.u32);
loc_82313908:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,284
	ctx.r11.s64 = ctx.r11.s64 + 284;
	// bdnz 0x823138f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823138F0;
loc_82313914:
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// lwz r24,-32(r31)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32);
	// mr r28,r23
	ctx.r28.u64 = ctx.r23.u64;
	// addi r27,r11,10176
	ctx.r27.s64 = ctx.r11.s64 + 10176;
	// addi r30,r6,72
	ctx.r30.s64 = ctx.r6.s64 + 72;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// li r22,1
	ctx.r22.s64 = 1;
	// li r26,100
	ctx.r26.s64 = 100;
loc_82313934:
	// lwz r11,-72(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -72);
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, xer);
	// bne cr6,0x823139d4
	if (!cr6.eq) goto loc_823139D4;
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(ctx.r24.s32, 0, xer);
	// beq cr6,0x823139d4
	if (cr6.eq) goto loc_823139D4;
	// cmpwi cr6,r28,279
	cr6.compare<int32_t>(ctx.r28.s32, 279, xer);
	// bge cr6,0x82313960
	if (!cr6.lt) goto loc_82313960;
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82313960
	if (cr6.eq) goto loc_82313960;
	// stw r23,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r23.u32);
loc_82313960:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82313c50
	ctx.lr = 0x8231396C;
	sub_82313C50(ctx, base);
	// cmpwi cr6,r28,279
	cr6.compare<int32_t>(ctx.r28.s32, 279, xer);
	// bge cr6,0x823139d4
	if (!cr6.lt) goto loc_823139D4;
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x823139d4
	if (cr6.eq) goto loc_823139D4;
	// stw r22,-4(r30)
	PPC_STORE_U32(ctx.r30.u32 + -4, ctx.r22.u32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r23,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r23.u32);
	// stw r23,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r23.u32);
	// stw r23,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r23.u32);
	// stw r23,52(r30)
	PPC_STORE_U32(ctx.r30.u32 + 52, ctx.r23.u32);
	// stw r23,56(r30)
	PPC_STORE_U32(ctx.r30.u32 + 56, ctx.r23.u32);
	// stw r11,48(r30)
	PPC_STORE_U32(ctx.r30.u32 + 48, ctx.r11.u32);
	// stw r26,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r26.u32);
	// stw r23,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r23.u32);
	// stw r23,72(r30)
	PPC_STORE_U32(ctx.r30.u32 + 72, ctx.r23.u32);
	// lwz r11,60(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823139c4
	if (cr6.eq) goto loc_823139C4;
	// stw r22,64(r30)
	PPC_STORE_U32(ctx.r30.u32 + 64, ctx.r22.u32);
	// stw r23,80(r30)
	PPC_STORE_U32(ctx.r30.u32 + 80, ctx.r23.u32);
	// b 0x823139d0
	goto loc_823139D0;
loc_823139C4:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// stw r23,64(r30)
	PPC_STORE_U32(ctx.r30.u32 + 64, ctx.r23.u32);
	// stw r11,80(r30)
	PPC_STORE_U32(ctx.r30.u32 + 80, ctx.r11.u32);
loc_823139D0:
	// stw r22,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r22.u32);
loc_823139D4:
	// addi r29,r29,68
	ctx.r29.s64 = ctx.r29.s64 + 68;
	// addi r11,r27,18972
	ctx.r11.s64 = ctx.r27.s64 + 18972;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,284
	ctx.r30.s64 = ctx.r30.s64 + 284;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82313934
	if (cr6.lt) goto loc_82313934;
	// addis r11,r25,-8704
	ctx.r11.s64 = ctx.r25.s64 + -570425344;
	// addic. r11,r11,-255
	xer.ca = ctx.r11.u32 > 254;
	ctx.r11.s64 = ctx.r11.s64 + -255;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82313c34
	if (cr0.eq) goto loc_82313C34;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82313c1c
	if (cr6.eq) goto loc_82313C1C;
	// cmplwi cr6,r11,25
	cr6.compare<uint32_t>(ctx.r11.u32, 25, xer);
	// beq cr6,0x82313bf8
	if (cr6.eq) goto loc_82313BF8;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// beq cr6,0x82313bec
	if (cr6.eq) goto loc_82313BEC;
	// addis r11,r11,-24576
	ctx.r11.s64 = ctx.r11.s64 + -1610612736;
	// addic. r11,r11,230
	xer.ca = ctx.r11.u32 > 4294967065;
	ctx.r11.s64 = ctx.r11.s64 + 230;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82313b8c
	if (cr0.eq) goto loc_82313B8C;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82313b38
	if (cr6.eq) goto loc_82313B38;
	// lwz r11,-88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -88);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82313b30
	if (!cr6.eq) goto loc_82313B30;
	// lis r11,-25080
	ctx.r11.s64 = -1643642880;
	// ori r30,r11,39936
	ctx.r30.u64 = ctx.r11.u64 | 39936;
	// cmplw cr6,r25,r30
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r30.u32, xer);
	// bne cr6,0x82313b30
	if (!cr6.eq) goto loc_82313B30;
	// lwz r11,-84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82313a94
	if (!cr6.eq) goto loc_82313A94;
	// lwz r10,-68(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -68);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r22,-84(r31)
	PPC_STORE_U32(ctx.r31.u32 + -84, ctx.r22.u32);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82313a6c
	if (!cr6.eq) goto loc_82313A6C;
loc_82313A60:
	// lis r25,-25080
	ctx.r25.s64 = -1643642880;
	// ori r25,r25,39996
	ctx.r25.u64 = ctx.r25.u64 | 39996;
	// b 0x82313b28
	goto loc_82313B28;
loc_82313A6C:
	// bl 0x823164d8
	ctx.lr = 0x82313A70;
	sub_823164D8(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// divw r11,r3,r11
	ctx.r11.s32 = PPCDivide(ctx.r3.s32, ctx.r11.s32);
	// mulli r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 * 10;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// blt cr6,0x82313a60
	if (cr6.lt) goto loc_82313A60;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// mr r25,r30
	ctx.r25.u64 = ctx.r30.u64;
	// b 0x82313b2c
	goto loc_82313B2C;
loc_82313A94:
	// bl 0x823164d8
	ctx.lr = 0x82313A98;
	sub_823164D8(ctx, base);
	// li r10,3
	ctx.r10.s64 = 3;
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// lwz r9,-76(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -76);
	// divwu r11,r3,r10
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r10.u32);
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// stw r11,30680(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30680, ctx.r11.u32);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82313af4
	if (!cr6.eq) goto loc_82313AF4;
	// mr r7,r23
	ctx.r7.u64 = ctx.r23.u64;
loc_82313AC0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r4,r10,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// rlwinm r6,r11,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r5,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r5.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r6,r6,r4
	temp.u8 = (~ctx.r6.u32 + ctx.r4.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r6.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r6,r11
	ctx.r11.u64 = ctx.r6.u64 & ctx.r11.u64;
	// stw r11,30680(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30680, ctx.r11.u32);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82313af4
	if (!cr6.eq) goto loc_82313AF4;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmpwi cr6,r7,3
	cr6.compare<int32_t>(ctx.r7.s32, 3, xer);
	// blt cr6,0x82313ac0
	if (cr6.lt) goto loc_82313AC0;
	// b 0x82313af8
	goto loc_82313AF8;
loc_82313AF4:
	// stw r11,-76(r31)
	PPC_STORE_U32(ctx.r31.u32 + -76, ctx.r11.u32);
loc_82313AF8:
	// lwz r10,-64(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -64);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82313b1c
	if (!cr6.eq) goto loc_82313B1C;
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// addi r10,r10,-19908
	ctx.r10.s64 = ctx.r10.s64 + -19908;
	// lwzx r25,r9,r10
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// b 0x82313b2c
	goto loc_82313B2C;
loc_82313B1C:
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// addi r10,r10,-19896
	ctx.r10.s64 = ctx.r10.s64 + -19896;
	// lwzx r25,r9,r10
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
loc_82313B28:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_82313B2C:
	// stw r11,-64(r31)
	PPC_STORE_U32(ctx.r31.u32 + -64, ctx.r11.u32);
loc_82313B30:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// b 0x82313c48
	goto loc_82313C48;
loc_82313B38:
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// divw. r11,r11,r26
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r26.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82313c44
	if (cr0.eq) goto loc_82313C44;
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// divw r11,r11,r26
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r26.s32);
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// blt cr6,0x82313c44
	if (cr6.lt) goto loc_82313C44;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r11,200
	ctx.r11.s64 = ctx.r11.s64 * 200;
loc_82313B6C:
	// li r10,1000
	ctx.r10.s64 = 1000;
	// li r4,100
	ctx.r4.s64 = 100;
	// divw r5,r11,r10
	ctx.r5.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82315570
	ctx.lr = 0x82313B80;
	sub_82315570(ctx, base);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r23,-104(r31)
	PPC_STORE_U32(ctx.r31.u32 + -104, ctx.r23.u32);
	// b 0x82313c44
	goto loc_82313C44;
loc_82313B8C:
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// divw. r11,r11,r26
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r26.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82313c44
	if (cr0.eq) goto loc_82313C44;
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// divw r11,r11,r26
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r26.s32);
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// blt cr6,0x82313c44
	if (cr6.lt) goto loc_82313C44;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,40
	ctx.r4.s64 = 40;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82315570
	ctx.lr = 0x82313BC8;
	sub_82315570(ctx, base);
	// li r9,40
	ctx.r9.s64 = 40;
loc_82313BCC:
	// li r10,7
	ctx.r10.s64 = 7;
	// stw r22,-104(r31)
	PPC_STORE_U32(ctx.r31.u32 + -104, ctx.r22.u32);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r9,-96(r31)
	PPC_STORE_U32(ctx.r31.u32 + -96, ctx.r9.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r10,-100(r31)
	PPC_STORE_U32(ctx.r31.u32 + -100, ctx.r10.u32);
	// stw r23,-92(r31)
	PPC_STORE_U32(ctx.r31.u32 + -92, ctx.r23.u32);
	// b 0x82313c44
	goto loc_82313C44;
loc_82313BEC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r11,800
	ctx.r11.s64 = ctx.r11.s64 * 800;
	// b 0x82313b6c
	goto loc_82313B6C;
loc_82313BF8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r10,1000
	ctx.r10.s64 = 1000;
	// li r4,30
	ctx.r4.s64 = 30;
	// mulli r11,r11,400
	ctx.r11.s64 = ctx.r11.s64 * 400;
	// divw r5,r11,r10
	ctx.r5.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82315570
	ctx.lr = 0x82313C14;
	sub_82315570(ctx, base);
	// li r9,30
	ctx.r9.s64 = 30;
	// b 0x82313bcc
	goto loc_82313BCC;
loc_82313C1C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r10,1000
	ctx.r10.s64 = 1000;
	// li r4,100
	ctx.r4.s64 = 100;
	// mulli r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 * 100;
	// divw r5,r11,r10
	ctx.r5.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// b 0x82313c3c
	goto loc_82313C3C;
loc_82313C34:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,40
	ctx.r4.s64 = 40;
loc_82313C3C:
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82315570
	ctx.lr = 0x82313C44;
	sub_82315570(ctx, base);
loc_82313C44:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82313C48:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82313C50"))) PPC_WEAK_FUNC(sub_82313C50);
PPC_FUNC_IMPL(__imp__sub_82313C50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82313C58;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31936
	ctx.r27.s64 = -2092957696;
	// mulli r28,r3,284
	ctx.r28.s64 = ctx.r3.s64 * 284;
	// addi r11,r27,-21544
	ctx.r11.s64 = ctx.r27.s64 + -21544;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r5,68
	ctx.r5.s64 = 68;
	// lwz r30,-24(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24);
	// add r31,r28,r30
	ctx.r31.u64 = ctx.r28.u64 + ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82313C80;
	sub_82A12C20(ctx, base);
	// li r8,4
	ctx.r8.s64 = 4;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,-21544(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -21544);
	// li r9,1000
	ctx.r9.s64 = 1000;
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// lwz r8,56(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// mullw r8,r8,r11
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// divw r8,r8,r9
	ctx.r8.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// stw r8,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r8.u32);
	// lwz r8,52(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// mullw r8,r11,r8
	ctx.r8.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r8.s32);
	// divw r8,r8,r9
	ctx.r8.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// stw r8,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r8.u32);
	// lwz r8,60(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// mullw r11,r8,r11
	ctx.r11.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// divw r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// stw r11,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r11.u32);
	// stw r10,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r10.u32);
	// stw r10,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r10.u32);
	// stw r10,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r10.u32);
	// lwz r11,132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// stw r11,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r11.u32);
	// stw r10,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r10.u32);
	// stw r10,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r10.u32);
loc_82313CEC:
	// add r11,r6,r28
	ctx.r11.u64 = ctx.r6.u64 + ctx.r28.u64;
	// add r8,r11,r30
	ctx.r8.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r11,4(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82313d34
	if (cr6.eq) goto loc_82313D34;
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// mulli r9,r29,71
	ctx.r9.s64 = ctx.r29.s64 * 71;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r11,r11,26
	ctx.r11.s64 = ctx.r11.s64 + 26;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r7,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r7.u32);
	// lwz r11,8(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// lwz r9,96(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
loc_82313D34:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r6,r6,8
	ctx.r6.s64 = ctx.r6.s64 + 8;
	// bdnz 0x82313cec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82313CEC;
	// li r9,16
	ctx.r9.s64 = 16;
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r5,r31,36
	ctx.r5.s64 = ctx.r31.s64 + 36;
	// addi r11,r31,160
	ctx.r11.s64 = ctx.r31.s64 + 160;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82313D54:
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// li r9,100
	ctx.r9.s64 = 100;
	// lbz r7,0(r5)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// mulli r7,r7,100
	ctx.r7.s64 = ctx.r7.s64 * 100;
	// divw r7,r7,r9
	ctx.r7.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// stw r7,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r7.u32);
	// ble cr6,0x82313d9c
	if (!cr6.gt) goto loc_82313D9C;
loc_82313D78:
	// lwz r7,52(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// srawi r7,r7,4
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xF) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 4;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// addze r7,r7
	temp.s64 = ctx.r7.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r7.s64 = temp.s64;
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// stw r7,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r7.u32);
	// blt cr6,0x82313d78
	if (cr6.lt) goto loc_82313D78;
loc_82313D9C:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// bdnz 0x82313d54
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82313D54;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82313DB8"))) PPC_WEAK_FUNC(sub_82313DB8);
PPC_FUNC_IMPL(__imp__sub_82313DB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82313DC0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// addi r29,r11,-21648
	ctx.r29.s64 = ctx.r11.s64 + -21648;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r26,-17420(r10)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r10.u32 + -17420);
	// lwz r11,80(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 80);
	// mulli r31,r26,284
	ctx.r31.s64 = ctx.r26.s64 * 284;
	// lwz r9,-32688(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32688);
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// addi r10,r11,124
	ctx.r10.s64 = ctx.r11.s64 + 124;
	// lwz r10,124(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,124(r11)
	PPC_STORE_U32(ctx.r11.u32 + 124, ctx.r10.u32);
	// lwz r3,0(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82313E0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x82a39588
	ctx.lr = 0x82313E14;
	sub_82A39588(ctx, base);
	// lwz r11,80(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 80);
	// lis r8,-31885
	ctx.r8.s64 = -2089615360;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// add r10,r3,r28
	ctx.r10.u64 = ctx.r3.u64 + ctx.r28.u64;
	// li r9,100
	ctx.r9.s64 = 100;
	// divwu r9,r10,r9
	ctx.r9.u32 = PPCDivide(ctx.r10.u32, ctx.r9.u32);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mulli r9,r9,100
	ctx.r9.s64 = ctx.r9.s64 * 100;
	// stw r11,-17424(r8)
	PPC_STORE_U32(ctx.r8.u32 + -17424, ctx.r11.u32);
	// lis r8,-31885
	ctx.r8.s64 = -2089615360;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// stw r10,-17428(r8)
	PPC_STORE_U32(ctx.r8.u32 + -17428, ctx.r10.u32);
	// bge cr6,0x82313f90
	if (!cr6.lt) goto loc_82313F90;
	// lwz r11,-32688(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82313E64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a39588
	ctx.lr = 0x82313E6C;
	sub_82A39588(ctx, base);
	// lwz r8,80(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 80);
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
	// lis r30,-31885
	ctx.r30.s64 = -2089615360;
	// add r10,r31,r8
	ctx.r10.u64 = ctx.r31.u64 + ctx.r8.u64;
	// lwz r9,96(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 96);
	// lwz r7,120(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	// divwu r6,r11,r9
	ctx.r6.u32 = PPCDivide(ctx.r11.u32, ctx.r9.u32);
	// twllei r9,0
	// mullw r6,r6,r9
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r9.s32);
	// subf r11,r6,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r6.s64;
	// stw r11,-17432(r30)
	PPC_STORE_U32(ctx.r30.u32 + -17432, ctx.r11.u32);
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, xer);
	// bne cr6,0x82313ebc
	if (!cr6.eq) goto loc_82313EBC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r7,r9,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfc r9,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// rlwinm r6,r11,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r9,r6,r7
	temp.u8 = (~ctx.r6.u32 + ctx.r7.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r6.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stw r11,-17432(r30)
	PPC_STORE_U32(ctx.r30.u32 + -17432, ctx.r11.u32);
loc_82313EBC:
	// lis r28,-31885
	ctx.r28.s64 = -2089615360;
	// stw r11,120(r10)
	PPC_STORE_U32(ctx.r10.u32 + 120, ctx.r11.u32);
	// lis r4,-31885
	ctx.r4.s64 = -2089615360;
	// lwz r5,100(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 100);
	// lis r3,-31885
	ctx.r3.s64 = -2089615360;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r6,-17436(r28)
	PPC_STORE_U32(ctx.r28.u32 + -17436, ctx.r6.u32);
	// stw r9,-17440(r4)
	PPC_STORE_U32(ctx.r4.u32 + -17440, ctx.r9.u32);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// stw r10,-17444(r3)
	PPC_STORE_U32(ctx.r3.u32 + -17444, ctx.r10.u32);
	// ble cr6,0x82313f48
	if (!cr6.gt) goto loc_82313F48;
	// mulli r7,r26,71
	ctx.r7.s64 = ctx.r26.s64 * 71;
	// addi r27,r7,26
	ctx.r27.s64 = ctx.r7.s64 + 26;
loc_82313EF8:
	// add r7,r27,r10
	ctx.r7.u64 = ctx.r27.u64 + ctx.r10.u64;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r7,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// rlwinm r7,r7,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// add r7,r7,r31
	ctx.r7.u64 = ctx.r7.u64 + ctx.r31.u64;
	// lwzx r7,r7,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, xer);
	// blt cr6,0x82313f40
	if (cr6.lt) goto loc_82313F40;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// subf r11,r7,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r7.s64;
	// stw r10,-17444(r3)
	PPC_STORE_U32(ctx.r3.u32 + -17444, ctx.r10.u32);
	// stw r9,-17440(r4)
	PPC_STORE_U32(ctx.r4.u32 + -17440, ctx.r9.u32);
	// cmpw cr6,r10,r5
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, xer);
	// stw r11,-17432(r30)
	PPC_STORE_U32(ctx.r30.u32 + -17432, ctx.r11.u32);
	// blt cr6,0x82313ef8
	if (cr6.lt) goto loc_82313EF8;
	// b 0x82313f48
	goto loc_82313F48;
loc_82313F40:
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// stw r11,-17436(r28)
	PPC_STORE_U32(ctx.r28.u32 + -17436, ctx.r11.u32);
loc_82313F48:
	// mulli r11,r26,71
	ctx.r11.s64 = ctx.r26.s64 * 71;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,26
	ctx.r11.s64 = ctx.r11.s64 + 26;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82311448
	ctx.lr = 0x82313F78;
	sub_82311448(ctx, base);
	// lwz r11,80(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 80);
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// addi r10,r11,128
	ctx.r10.s64 = ctx.r11.s64 + 128;
	// lwz r10,128(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,128(r11)
	PPC_STORE_U32(ctx.r11.u32 + 128, ctx.r10.u32);
loc_82313F90:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82313F98"))) PPC_WEAK_FUNC(sub_82313F98);
PPC_FUNC_IMPL(__imp__sub_82313F98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82313FA0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r29,r11,-21544
	ctx.r29.s64 = ctx.r11.s64 + -21544;
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8231410c
	if (cr6.eq) goto loc_8231410C;
	// lis r30,-31885
	ctx.r30.s64 = -2089615360;
	// lwz r7,-24(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24);
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// stw r31,-17420(r30)
	PPC_STORE_U32(ctx.r30.u32 + -17420, ctx.r31.u32);
loc_82313FCC:
	// mulli r6,r8,284
	ctx.r6.s64 = ctx.r8.s64 * 284;
	// add r11,r6,r7
	ctx.r11.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x823140fc
	if (cr6.eq) goto loc_823140FC;
	// lwz r10,96(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x823140fc
	if (cr6.eq) goto loc_823140FC;
	// lwz r10,76(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82314018
	if (cr6.eq) goto loc_82314018;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,76(r11)
	PPC_STORE_U32(ctx.r11.u32 + 76, ctx.r10.u32);
	// lwz r9,56(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// blt cr6,0x823140fc
	if (cr6.lt) goto loc_823140FC;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r10,76(r11)
	PPC_STORE_U32(ctx.r11.u32 + 76, ctx.r10.u32);
loc_82314018:
	// lwz r10,72(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r10.u32);
	// lwz r9,52(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// blt cr6,0x82314048
	if (cr6.lt) goto loc_82314048;
	// lbz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 64);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82314040
	if (!cr0.eq) goto loc_82314040;
	// stw r31,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r31.u32);
loc_82314040:
	// stw r31,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r31.u32);
	// b 0x823140fc
	goto loc_823140FC;
loc_82314048:
	// lwz r10,136(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82314090
	if (cr6.eq) goto loc_82314090;
	// lwz r10,140(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// lwz r9,144(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bge cr6,0x82314084
	if (!cr6.lt) goto loc_82314084;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,144(r11)
	PPC_STORE_U32(ctx.r11.u32 + 144, ctx.r10.u32);
	// lwz r10,148(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// lwz r9,152(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r10,152(r11)
	PPC_STORE_U32(ctx.r11.u32 + 152, ctx.r10.u32);
	// b 0x82314090
	goto loc_82314090;
loc_82314084:
	// lis r10,2
	ctx.r10.s64 = 131072;
	// stw r10,152(r11)
	PPC_STORE_U32(ctx.r11.u32 + 152, ctx.r10.u32);
	// stw r31,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r31.u32);
loc_82314090:
	// lwz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,80(r11)
	PPC_STORE_U32(ctx.r11.u32 + 80, ctx.r10.u32);
	// lwz r9,60(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// blt cr6,0x823140fc
	if (cr6.lt) goto loc_823140FC;
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmpwi cr6,r10,16
	cr6.compare<int32_t>(ctx.r10.s32, 16, xer);
	// bge cr6,0x823140e4
	if (!cr6.lt) goto loc_823140E4;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// lwz r10,156(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 156);
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// cmpwi cr6,r10,16
	cr6.compare<int32_t>(ctx.r10.s32, 16, xer);
	// blt cr6,0x823140e4
	if (cr6.lt) goto loc_823140E4;
	// stw r31,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r31.u32);
loc_823140E4:
	// bl 0x82313db8
	ctx.lr = 0x823140E8;
	sub_82313DB8(ctx, base);
	// lwz r8,-17420(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + -17420);
	// lwz r7,-24(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24);
	// mulli r11,r8,284
	ctx.r11.s64 = ctx.r8.s64 * 284;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// stw r31,80(r11)
	PPC_STORE_U32(ctx.r11.u32 + 80, ctx.r31.u32);
loc_823140FC:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// stw r8,-17420(r30)
	PPC_STORE_U32(ctx.r30.u32 + -17420, ctx.r8.u32);
	// cmpwi cr6,r8,279
	cr6.compare<int32_t>(ctx.r8.s32, 279, xer);
	// blt cr6,0x82313fcc
	if (cr6.lt) goto loc_82313FCC;
loc_8231410C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82314114"))) PPC_WEAK_FUNC(sub_82314114);
PPC_FUNC_IMPL(__imp__sub_82314114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82314118"))) PPC_WEAK_FUNC(sub_82314118);
PPC_FUNC_IMPL(__imp__sub_82314118) {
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
	// lis r30,-31885
	ctx.r30.s64 = -2089615360;
	// rlwinm r11,r3,3,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0x7;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stw r31,-25368(r30)
	PPC_STORE_U32(ctx.r30.u32 + -25368, ctx.r31.u32);
	// blt cr6,0x82314168
	if (cr6.lt) goto loc_82314168;
	// beq cr6,0x82314158
	if (cr6.eq) goto loc_82314158;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x82314170
	if (!cr6.lt) goto loc_82314170;
	// bl 0x823143d8
	ctx.lr = 0x82314154;
	sub_823143D8(ctx, base);
	// b 0x82314170
	goto loc_82314170;
loc_82314158:
	// bl 0x82319d28
	ctx.lr = 0x8231415C;
	sub_82319D28(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r3,-25368(r30)
	PPC_STORE_U32(ctx.r30.u32 + -25368, ctx.r3.u32);
	// b 0x82314170
	goto loc_82314170;
loc_82314168:
	// bl 0x82319c80
	ctx.lr = 0x8231416C;
	sub_82319C80(ctx, base);
	// lwz r31,-25368(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -25368);
loc_82314170:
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

__attribute__((alias("__imp__sub_8231418C"))) PPC_WEAK_FUNC(sub_8231418C);
PPC_FUNC_IMPL(__imp__sub_8231418C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82314190"))) PPC_WEAK_FUNC(sub_82314190);
PPC_FUNC_IMPL(__imp__sub_82314190) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82314198;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r22,0
	ctx.r22.s64 = 0;
	// addi r31,r11,-21456
	ctx.r31.s64 = ctx.r11.s64 + -21456;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82314238
	if (cr6.eq) goto loc_82314238;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bge cr6,0x82314218
	if (!cr6.lt) goto loc_82314218;
loc_823141C4:
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x82314220
	if (!cr6.lt) goto loc_82314220;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// addi r9,r31,64
	ctx.r9.s64 = ctx.r31.s64 + 64;
	// addi r8,r31,60
	ctx.r8.s64 = ctx.r31.s64 + 60;
	// addi r7,r31,56
	ctx.r7.s64 = ctx.r31.s64 + 56;
	// lwzx r6,r11,r10
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwzx r5,r11,r9
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwzx r4,r11,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// lwzx r3,r11,r7
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// bl 0x82319c80
	ctx.lr = 0x823141F4;
	sub_82319C80(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// blt cr6,0x823141c4
	if (cr6.lt) goto loc_823141C4;
loc_82314218:
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82314230
	if (cr6.lt) goto loc_82314230;
loc_82314220:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r22,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r22.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_82314230:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r22,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r22.u32);
loc_82314238:
	// lwz r6,48(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x823143cc
	if (cr6.eq) goto loc_823143CC;
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, xer);
	// bge cr6,0x823143bc
	if (!cr6.lt) goto loc_823143BC;
	// lis r30,-31885
	ctx.r30.s64 = -2089615360;
	// lis r11,-28672
	ctx.r11.s64 = -1879048192;
	// lis r8,-28672
	ctx.r8.s64 = -1879048192;
	// lis r26,-28672
	ctx.r26.s64 = -1879048192;
	// ori r23,r11,53
	ctx.r23.u64 = ctx.r11.u64 | 53;
	// lwz r9,-25372(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + -25372);
	// lis r28,-31885
	ctx.r28.s64 = -2089615360;
	// ori r24,r8,55
	ctx.r24.u64 = ctx.r8.u64 | 55;
	// lis r27,-31885
	ctx.r27.s64 = -2089615360;
	// lis r29,-31885
	ctx.r29.s64 = -2089615360;
	// lis r25,-31885
	ctx.r25.s64 = -2089615360;
loc_8231427C:
	// rlwinm r11,r9,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r8,r31,2104
	ctx.r8.s64 = ctx.r31.s64 + 2104;
	// lis r7,512
	ctx.r7.s64 = 33554432;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// rlwinm r11,r11,0,3,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1E000000;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r7.u32, xer);
	// beq cr6,0x82314360
	if (cr6.eq) goto loc_82314360;
	// subf r8,r10,r6
	ctx.r8.s64 = ctx.r6.s64 - ctx.r10.s64;
	// stw r8,-25388(r25)
	PPC_STORE_U32(ctx.r25.u32 + -25388, ctx.r8.u32);
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// ble cr6,0x82314360
	if (!cr6.gt) goto loc_82314360;
	// rlwinm r5,r10,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// stw r22,-25384(r29)
	PPC_STORE_U32(ctx.r29.u32 + -25384, ctx.r22.u32);
	// addi r11,r31,2104
	ctx.r11.s64 = ctx.r31.s64 + 2104;
	// addi r4,r31,2116
	ctx.r4.s64 = ctx.r31.s64 + 2116;
	// mr r7,r22
	ctx.r7.u64 = ctx.r22.u64;
	// lwzx r11,r5,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r11.u32);
	// lwzx r5,r5,r4
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r4.u32);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// stw r11,-25380(r27)
	PPC_STORE_U32(ctx.r27.u32 + -25380, ctx.r11.u32);
	// stw r5,-25376(r28)
	PPC_STORE_U32(ctx.r28.u32 + -25376, ctx.r5.u32);
	// beq cr6,0x823142e4
	if (cr6.eq) goto loc_823142E4;
	// cmplw cr6,r11,r23
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r23.u32, xer);
	// ble cr6,0x82314360
	if (!cr6.gt) goto loc_82314360;
	// cmplw cr6,r11,r24
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r24.u32, xer);
	// bgt cr6,0x82314360
	if (cr6.gt) goto loc_82314360;
loc_823142E4:
	// add r11,r8,r10
	ctx.r11.u64 = ctx.r8.u64 + ctx.r10.u64;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// stw r9,-25372(r30)
	PPC_STORE_U32(ctx.r30.u32 + -25372, ctx.r9.u32);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// blt cr6,0x82314360
	if (cr6.lt) goto loc_82314360;
	// rlwinm r11,r9,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r8,r31,2104
	ctx.r8.s64 = ctx.r31.s64 + 2104;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
loc_82314304:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r26
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r26.u32, xer);
	// beq cr6,0x82314320
	if (cr6.eq) goto loc_82314320;
	// cmplw cr6,r8,r23
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r23.u32, xer);
	// ble cr6,0x82314344
	if (!cr6.gt) goto loc_82314344;
	// cmplw cr6,r8,r24
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r24.u32, xer);
	// bgt cr6,0x82314344
	if (cr6.gt) goto loc_82314344;
loc_82314320:
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r8,r5
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r5.u32, xer);
	// bne cr6,0x82314344
	if (!cr6.eq) goto loc_82314344;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82314340
	if (cr6.eq) goto loc_82314340;
	// stw r22,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r22.u32);
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// b 0x82314344
	goto loc_82314344;
loc_82314340:
	// li r7,1
	ctx.r7.s64 = 1;
loc_82314344:
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// addi r11,r11,-16
	ctx.r11.s64 = ctx.r11.s64 + -16;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bge cr6,0x82314304
	if (!cr6.lt) goto loc_82314304;
	// lwz r6,48(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// stw r9,-25372(r30)
	PPC_STORE_U32(ctx.r30.u32 + -25372, ctx.r9.u32);
	// stw r7,-25384(r29)
	PPC_STORE_U32(ctx.r29.u32 + -25384, ctx.r7.u32);
loc_82314360:
	// rlwinm r11,r10,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r8,r31,2104
	ctx.r8.s64 = ctx.r31.s64 + 2104;
	// lwzx r3,r11,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823143ac
	if (cr6.eq) goto loc_823143AC;
	// addi r10,r31,2116
	ctx.r10.s64 = ctx.r31.s64 + 2116;
	// addi r9,r31,2112
	ctx.r9.s64 = ctx.r31.s64 + 2112;
	// addi r8,r31,2108
	ctx.r8.s64 = ctx.r31.s64 + 2108;
	// lwzx r6,r11,r10
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwzx r5,r11,r9
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwzx r4,r11,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// bl 0x82319c80
	ctx.lr = 0x82314390;
	sub_82319C80(ctx, base);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// addi r10,r31,2104
	ctx.r10.s64 = ctx.r31.s64 + 2104;
	// lwz r9,-25372(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + -25372);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// stwx r22,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r22.u32);
	// lwz r6,48(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
loc_823143AC:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r10.u32);
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, xer);
	// blt cr6,0x8231427c
	if (cr6.lt) goto loc_8231427C;
loc_823143BC:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r22,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r22.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r22,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r22.u32);
loc_823143CC:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823143D4"))) PPC_WEAK_FUNC(sub_823143D4);
PPC_FUNC_IMPL(__imp__sub_823143D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823143D8"))) PPC_WEAK_FUNC(sub_823143D8);
PPC_FUNC_IMPL(__imp__sub_823143D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// rlwinm r11,r3,3,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0x7;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x823144f0
	if (cr6.eq) goto loc_823144F0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82314474
	if (cr6.eq) goto loc_82314474;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x8231455c
	if (!cr6.eq) goto loc_8231455C;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-21456
	ctx.r11.s64 = ctx.r11.s64 + -21456;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// cmpwi cr6,r10,64
	cr6.compare<int32_t>(ctx.r10.s32, 64, xer);
	// bge cr6,0x82314468
	if (!cr6.lt) goto loc_82314468;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r11,2104
	ctx.r9.s64 = ctx.r11.s64 + 2104;
	// addi r8,r11,2108
	ctx.r8.s64 = ctx.r11.s64 + 2108;
	// addi r7,r11,2112
	ctx.r7.s64 = ctx.r11.s64 + 2112;
	// addi r31,r11,2116
	ctx.r31.s64 = ctx.r11.s64 + 2116;
	// stwx r3,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r3.u32);
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// stwx r4,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r4.u32);
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// stwx r5,r10,r7
	PPC_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r5.u32);
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// stwx r6,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + ctx.r31.u32, ctx.r6.u32);
	// lwz r9,52(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bge cr6,0x8231455c
	if (!cr6.lt) goto loc_8231455C;
	// stw r10,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r10.u32);
	// b 0x8231455c
	goto loc_8231455C;
loc_82314468:
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r10,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r10.u32);
	// b 0x8231456c
	goto loc_8231456C;
loc_82314474:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-21456
	ctx.r11.s64 = ctx.r11.s64 + -21456;
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmpwi cr6,r10,64
	cr6.compare<int32_t>(ctx.r10.s32, 64, xer);
	// bge cr6,0x823144e4
	if (!cr6.lt) goto loc_823144E4;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r11,1080
	ctx.r9.s64 = ctx.r11.s64 + 1080;
	// addi r8,r11,1084
	ctx.r8.s64 = ctx.r11.s64 + 1084;
	// addi r7,r11,1088
	ctx.r7.s64 = ctx.r11.s64 + 1088;
	// addi r31,r11,1092
	ctx.r31.s64 = ctx.r11.s64 + 1092;
	// stwx r3,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r3.u32);
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// stwx r4,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r4.u32);
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// stwx r5,r10,r7
	PPC_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r5.u32);
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// stwx r6,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + ctx.r31.u32, ctx.r6.u32);
	// lwz r9,32(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bge cr6,0x8231455c
	if (!cr6.lt) goto loc_8231455C;
	// stw r10,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r10.u32);
	// b 0x8231455c
	goto loc_8231455C;
loc_823144E4:
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r10,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r10.u32);
	// b 0x8231456c
	goto loc_8231456C;
loc_823144F0:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-21456
	ctx.r11.s64 = ctx.r11.s64 + -21456;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r10,64
	cr6.compare<int32_t>(ctx.r10.s32, 64, xer);
	// bge cr6,0x82314564
	if (!cr6.lt) goto loc_82314564;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r11,56
	ctx.r9.s64 = ctx.r11.s64 + 56;
	// addi r8,r11,60
	ctx.r8.s64 = ctx.r11.s64 + 60;
	// addi r7,r11,64
	ctx.r7.s64 = ctx.r11.s64 + 64;
	// addi r31,r11,68
	ctx.r31.s64 = ctx.r11.s64 + 68;
	// stwx r3,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r3.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// stwx r4,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r4.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// stwx r5,r10,r7
	PPC_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r5.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// stwx r6,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + ctx.r31.u32, ctx.r6.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bge cr6,0x8231455c
	if (!cr6.lt) goto loc_8231455C;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
loc_8231455C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82314570
	goto loc_82314570;
loc_82314564:
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
loc_8231456C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82314570:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82314578"))) PPC_WEAK_FUNC(sub_82314578);
PPC_FUNC_IMPL(__imp__sub_82314578) {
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
	// li r3,0
	ctx.r3.s64 = 0;
loc_82314588:
	// li r5,12
	ctx.r5.s64 = 12;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82314610
	ctx.lr = 0x82314594;
	sub_82314610(ctx, base);
	// li r5,14
	ctx.r5.s64 = 14;
	// bl 0x82314610
	ctx.lr = 0x8231459C;
	sub_82314610(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,100
	ctx.r4.s64 = 100;
	// bl 0x82314610
	ctx.lr = 0x823145A8;
	sub_82314610(ctx, base);
	// li r5,15
	ctx.r5.s64 = 15;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82314610
	ctx.lr = 0x823145B4;
	sub_82314610(ctx, base);
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82314610
	ctx.lr = 0x823145BC;
	sub_82314610(ctx, base);
	// li r5,26
	ctx.r5.s64 = 26;
	// li r4,100
	ctx.r4.s64 = 100;
	// bl 0x82314610
	ctx.lr = 0x823145C8;
	sub_82314610(ctx, base);
	// li r5,25
	ctx.r5.s64 = 25;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82314610
	ctx.lr = 0x823145D4;
	sub_82314610(ctx, base);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// blt cr6,0x82314588
	if (cr6.lt) goto loc_82314588;
	// li r3,0
	ctx.r3.s64 = 0;
loc_823145E4:
	// li r5,18
	ctx.r5.s64 = 18;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82314610
	ctx.lr = 0x823145F0;
	sub_82314610(ctx, base);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// blt cr6,0x823145e4
	if (cr6.lt) goto loc_823145E4;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8231460C"))) PPC_WEAK_FUNC(sub_8231460C);
PPC_FUNC_IMPL(__imp__sub_8231460C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82314610"))) PPC_WEAK_FUNC(sub_82314610);
PPC_FUNC_IMPL(__imp__sub_82314610) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,32264
	ctx.r12.s64 = ctx.r12.s64 + 32264;
	// lbzx r0,r12,r5
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r5.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32207
	ctx.r12.s64 = -2110717952;
	// nop 
	// addi r12,r12,17976
	ctx.r12.s64 = ctx.r12.s64 + 17976;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82314638"))) PPC_WEAK_FUNC(sub_82314638);
PPC_FUNC_IMPL(__imp__sub_82314638) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_82314648"))) PPC_WEAK_FUNC(sub_82314648);
PPC_FUNC_IMPL(__imp__sub_82314648) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_82314658"))) PPC_WEAK_FUNC(sub_82314658);
PPC_FUNC_IMPL(__imp__sub_82314658) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,600
	ctx.r11.s64 = ctx.r11.s64 + 600;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_82314668"))) PPC_WEAK_FUNC(sub_82314668);
PPC_FUNC_IMPL(__imp__sub_82314668) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,604
	ctx.r11.s64 = ctx.r11.s64 + 604;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_82314678"))) PPC_WEAK_FUNC(sub_82314678);
PPC_FUNC_IMPL(__imp__sub_82314678) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,592
	ctx.r11.s64 = ctx.r11.s64 + 592;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_82314688"))) PPC_WEAK_FUNC(sub_82314688);
PPC_FUNC_IMPL(__imp__sub_82314688) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,596
	ctx.r11.s64 = ctx.r11.s64 + 596;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_82314698"))) PPC_WEAK_FUNC(sub_82314698);
PPC_FUNC_IMPL(__imp__sub_82314698) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,584
	ctx.r11.s64 = ctx.r11.s64 + 584;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_823146A8"))) PPC_WEAK_FUNC(sub_823146A8);
PPC_FUNC_IMPL(__imp__sub_823146A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,612
	ctx.r11.s64 = ctx.r11.s64 + 612;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_823146B8"))) PPC_WEAK_FUNC(sub_823146B8);
PPC_FUNC_IMPL(__imp__sub_823146B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_823146C8"))) PPC_WEAK_FUNC(sub_823146C8);
PPC_FUNC_IMPL(__imp__sub_823146C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,608
	ctx.r11.s64 = ctx.r11.s64 + 608;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_823146D8"))) PPC_WEAK_FUNC(sub_823146D8);
PPC_FUNC_IMPL(__imp__sub_823146D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,616
	ctx.r11.s64 = ctx.r11.s64 + 616;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_823146E8"))) PPC_WEAK_FUNC(sub_823146E8);
PPC_FUNC_IMPL(__imp__sub_823146E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_823146F8"))) PPC_WEAK_FUNC(sub_823146F8);
PPC_FUNC_IMPL(__imp__sub_823146F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,572
	ctx.r11.s64 = ctx.r11.s64 + 572;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_82314708"))) PPC_WEAK_FUNC(sub_82314708);
PPC_FUNC_IMPL(__imp__sub_82314708) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 + 40;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_82314718"))) PPC_WEAK_FUNC(sub_82314718);
PPC_FUNC_IMPL(__imp__sub_82314718) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,628
	ctx.r11.s64 = ctx.r11.s64 + 628;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_82314728"))) PPC_WEAK_FUNC(sub_82314728);
PPC_FUNC_IMPL(__imp__sub_82314728) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,632
	ctx.r11.s64 = ctx.r11.s64 + 632;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_82314738"))) PPC_WEAK_FUNC(sub_82314738);
PPC_FUNC_IMPL(__imp__sub_82314738) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,636
	ctx.r11.s64 = ctx.r11.s64 + 636;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_82314748"))) PPC_WEAK_FUNC(sub_82314748);
PPC_FUNC_IMPL(__imp__sub_82314748) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,640
	ctx.r11.s64 = ctx.r11.s64 + 640;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_82314758"))) PPC_WEAK_FUNC(sub_82314758);
PPC_FUNC_IMPL(__imp__sub_82314758) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,644
	ctx.r11.s64 = ctx.r11.s64 + 644;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_82314768"))) PPC_WEAK_FUNC(sub_82314768);
PPC_FUNC_IMPL(__imp__sub_82314768) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,648
	ctx.r11.s64 = ctx.r11.s64 + 648;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_82314778"))) PPC_WEAK_FUNC(sub_82314778);
PPC_FUNC_IMPL(__imp__sub_82314778) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,652
	ctx.r11.s64 = ctx.r11.s64 + 652;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_82314788"))) PPC_WEAK_FUNC(sub_82314788);
PPC_FUNC_IMPL(__imp__sub_82314788) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,656
	ctx.r11.s64 = ctx.r11.s64 + 656;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_82314798"))) PPC_WEAK_FUNC(sub_82314798);
PPC_FUNC_IMPL(__imp__sub_82314798) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,580
	ctx.r11.s64 = ctx.r11.s64 + 580;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_823147A8"))) PPC_WEAK_FUNC(sub_823147A8);
PPC_FUNC_IMPL(__imp__sub_823147A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,588
	ctx.r11.s64 = ctx.r11.s64 + 588;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_823147B8"))) PPC_WEAK_FUNC(sub_823147B8);
PPC_FUNC_IMPL(__imp__sub_823147B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,620
	ctx.r11.s64 = ctx.r11.s64 + 620;
	// b 0x823147d4
	// ERROR 823147D4
	return;
}

__attribute__((alias("__imp__sub_823147C8"))) PPC_WEAK_FUNC(sub_823147C8);
PPC_FUNC_IMPL(__imp__sub_823147C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,624
	ctx.r11.s64 = ctx.r11.s64 + 624;
	// mulli r10,r3,660
	ctx.r10.s64 = ctx.r3.s64 * 660;
	// stwx r4,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823147E0"))) PPC_WEAK_FUNC(sub_823147E0);
PPC_FUNC_IMPL(__imp__sub_823147E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,28
	cr6.compare<uint32_t>(ctx.r4.u32, 28, xer);
	// bgt cr6,0x823149c8
	if (cr6.gt) goto loc_823149C8;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,32232
	ctx.r12.s64 = ctx.r12.s64 + 32232;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32207
	ctx.r12.s64 = -2110717952;
	// nop 
	// addi r12,r12,18448
	ctx.r12.s64 = ctx.r12.s64 + 18448;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82314810;
	case 1:
		goto loc_82314828;
	case 2:
		goto loc_82314888;
	case 3:
		goto loc_823148A8;
	case 4:
		goto loc_823148C8;
	case 5:
		goto loc_823148D8;
	case 6:
		goto loc_823148E8;
	case 7:
		goto loc_823148F8;
	case 8:
		goto loc_82314838;
	case 9:
		goto loc_82314848;
	case 10:
		goto loc_82314858;
	case 11:
		goto loc_82314868;
	case 12:
		goto loc_82314878;
	case 13:
		goto loc_82314898;
	case 14:
		goto loc_823148B8;
	case 15:
		goto loc_82314988;
	case 16:
		goto loc_82314998;
	case 17:
		goto loc_82314908;
	case 18:
		goto loc_82314918;
	case 19:
		goto loc_82314928;
	case 20:
		goto loc_82314938;
	case 21:
		goto loc_82314948;
	case 22:
		goto loc_82314958;
	case 23:
		goto loc_82314968;
	case 24:
		goto loc_82314978;
	case 25:
		goto loc_823149C8;
	case 26:
		goto loc_823149C8;
	case 27:
		goto loc_823149A8;
	case 28:
		goto loc_823149B8;
	default:
		return;
	}
loc_82314810:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
loc_8231481C:
	// mulli r10,r3,660
	ctx.r10.s64 = ctx.r3.s64 * 660;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
loc_82314828:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x8231481c
	goto loc_8231481C;
loc_82314838:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,600
	ctx.r11.s64 = ctx.r11.s64 + 600;
	// b 0x8231481c
	goto loc_8231481C;
loc_82314848:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,604
	ctx.r11.s64 = ctx.r11.s64 + 604;
	// b 0x8231481c
	goto loc_8231481C;
loc_82314858:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,592
	ctx.r11.s64 = ctx.r11.s64 + 592;
	// b 0x8231481c
	goto loc_8231481C;
loc_82314868:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,596
	ctx.r11.s64 = ctx.r11.s64 + 596;
	// b 0x8231481c
	goto loc_8231481C;
loc_82314878:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,584
	ctx.r11.s64 = ctx.r11.s64 + 584;
	// b 0x8231481c
	goto loc_8231481C;
loc_82314888:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// b 0x8231481c
	goto loc_8231481C;
loc_82314898:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,612
	ctx.r11.s64 = ctx.r11.s64 + 612;
	// b 0x8231481c
	goto loc_8231481C;
loc_823148A8:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// b 0x8231481c
	goto loc_8231481C;
loc_823148B8:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,608
	ctx.r11.s64 = ctx.r11.s64 + 608;
	// b 0x8231481c
	goto loc_8231481C;
loc_823148C8:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,616
	ctx.r11.s64 = ctx.r11.s64 + 616;
	// b 0x8231481c
	goto loc_8231481C;
loc_823148D8:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// b 0x8231481c
	goto loc_8231481C;
loc_823148E8:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,572
	ctx.r11.s64 = ctx.r11.s64 + 572;
	// b 0x8231481c
	goto loc_8231481C;
loc_823148F8:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 + 40;
	// b 0x8231481c
	goto loc_8231481C;
loc_82314908:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,628
	ctx.r11.s64 = ctx.r11.s64 + 628;
	// b 0x8231481c
	goto loc_8231481C;
loc_82314918:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,632
	ctx.r11.s64 = ctx.r11.s64 + 632;
	// b 0x8231481c
	goto loc_8231481C;
loc_82314928:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,636
	ctx.r11.s64 = ctx.r11.s64 + 636;
	// b 0x8231481c
	goto loc_8231481C;
loc_82314938:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,640
	ctx.r11.s64 = ctx.r11.s64 + 640;
	// b 0x8231481c
	goto loc_8231481C;
loc_82314948:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,644
	ctx.r11.s64 = ctx.r11.s64 + 644;
	// b 0x8231481c
	goto loc_8231481C;
loc_82314958:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,648
	ctx.r11.s64 = ctx.r11.s64 + 648;
	// b 0x8231481c
	goto loc_8231481C;
loc_82314968:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,652
	ctx.r11.s64 = ctx.r11.s64 + 652;
	// b 0x8231481c
	goto loc_8231481C;
loc_82314978:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,656
	ctx.r11.s64 = ctx.r11.s64 + 656;
	// b 0x8231481c
	goto loc_8231481C;
loc_82314988:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,580
	ctx.r11.s64 = ctx.r11.s64 + 580;
	// b 0x8231481c
	goto loc_8231481C;
loc_82314998:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,588
	ctx.r11.s64 = ctx.r11.s64 + 588;
	// b 0x8231481c
	goto loc_8231481C;
loc_823149A8:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,620
	ctx.r11.s64 = ctx.r11.s64 + 620;
	// b 0x8231481c
	goto loc_8231481C;
loc_823149B8:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,624
	ctx.r11.s64 = ctx.r11.s64 + 624;
	// b 0x8231481c
	goto loc_8231481C;
loc_823149C8:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823149D0"))) PPC_WEAK_FUNC(sub_823149D0);
PPC_FUNC_IMPL(__imp__sub_823149D0) {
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
	// lwz r31,8(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lis r30,-31885
	ctx.r30.s64 = -2089615360;
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// stw r31,-31520(r30)
	PPC_STORE_U32(ctx.r30.u32 + -31520, ctx.r31.u32);
	// blt cr6,0x82314b5c
	if (cr6.lt) goto loc_82314B5C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82314b20
	if (cr6.eq) goto loc_82314B20;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82314af0
	if (cr6.eq) goto loc_82314AF0;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x82314a80
	if (cr6.eq) goto loc_82314A80;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82314bf8
	if (!cr6.eq) goto loc_82314BF8;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// addi r10,r31,-8
	ctx.r10.s64 = ctx.r31.s64 + -8;
	// bge cr6,0x82314a30
	if (!cr6.lt) goto loc_82314A30;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
loc_82314A30:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mulli r9,r31,660
	ctx.r9.s64 = ctx.r31.s64 * 660;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// rlwinm r11,r11,8,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFF00;
	// or r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 | ctx.r10.u64;
loc_82314A4C:
	// bl 0x82313750
	ctx.lr = 0x82314A50;
	sub_82313750(ctx, base);
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-31520(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31520);
	// bl 0x82314610
	ctx.lr = 0x82314A60;
	sub_82314610(ctx, base);
	// li r5,9
	ctx.r5.s64 = 9;
	// bl 0x82314610
	ctx.lr = 0x82314A68;
	sub_82314610(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,100
	ctx.r4.s64 = 100;
	// bl 0x82314610
	ctx.lr = 0x82314A74;
	sub_82314610(ctx, base);
	// li r5,12
	ctx.r5.s64 = 12;
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x82314bf4
	goto loc_82314BF4;
loc_82314A80:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mulli r8,r31,660
	ctx.r8.s64 = ctx.r31.s64 * 660;
	// addi r10,r11,-18328
	ctx.r10.s64 = ctx.r11.s64 + -18328;
	// addi r11,r10,584
	ctx.r11.s64 = ctx.r10.s64 + 584;
	// lwzx r11,r8,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x82314ac0
	if (cr6.lt) goto loc_82314AC0;
loc_82314A9C:
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// blt cr6,0x82314aa8
	if (cr6.lt) goto loc_82314AA8;
	// addi r31,r31,-8
	ctx.r31.s64 = ctx.r31.s64 + -8;
loc_82314AA8:
	// addi r11,r10,48
	ctx.r11.s64 = ctx.r10.s64 + 48;
	// lwzx r11,r8,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// rlwinm r11,r11,8,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFF00;
	// or r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 | ctx.r31.u64;
	// bl 0x82313750
	ctx.lr = 0x82314ABC;
	sub_82313750(ctx, base);
	// b 0x82314b0c
	goto loc_82314B0C;
loc_82314AC0:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82314a9c
	if (cr6.eq) goto loc_82314A9C;
loc_82314AC8:
	// li r5,9
	ctx.r5.s64 = 9;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82314610
	ctx.lr = 0x82314AD8;
	sub_82314610(ctx, base);
	// li r5,11
	ctx.r5.s64 = 11;
	// lwz r4,20(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// bl 0x82314610
	ctx.lr = 0x82314AE4;
	sub_82314610(ctx, base);
	// li r5,12
	ctx.r5.s64 = 12;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82314bf0
	goto loc_82314BF0;
loc_82314AF0:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mulli r10,r31,660
	ctx.r10.s64 = ctx.r31.s64 * 660;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r11,r11,584
	ctx.r11.s64 = ctx.r11.s64 + 584;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x82314b14
	if (cr6.lt) goto loc_82314B14;
loc_82314B0C:
	// li r3,-3
	ctx.r3.s64 = -3;
	// b 0x82314bfc
	goto loc_82314BFC;
loc_82314B14:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82314ac8
	if (!cr6.eq) goto loc_82314AC8;
	// b 0x82314b0c
	goto loc_82314B0C;
loc_82314B20:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mulli r10,r31,660
	ctx.r10.s64 = ctx.r31.s64 * 660;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// addi r9,r11,584
	ctx.r9.s64 = ctx.r11.s64 + 584;
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82314b0c
	if (cr6.eq) goto loc_82314B0C;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// blt cr6,0x82314b48
	if (cr6.lt) goto loc_82314B48;
	// addi r31,r31,-8
	ctx.r31.s64 = ctx.r31.s64 + -8;
loc_82314B48:
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// rlwinm r11,r11,8,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFF00;
	// or r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 | ctx.r31.u64;
	// b 0x82314a4c
	goto loc_82314A4C;
loc_82314B5C:
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// mulli r7,r31,660
	ctx.r7.s64 = ctx.r31.s64 * 660;
	// addi r8,r10,-18328
	ctx.r8.s64 = ctx.r10.s64 + -18328;
	// addi r10,r8,584
	ctx.r10.s64 = ctx.r8.s64 + 584;
	// lwzx r10,r7,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82314b80
	if (cr6.eq) goto loc_82314B80;
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82314bfc
	goto loc_82314BFC;
loc_82314B80:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82314b90
	if (!cr6.eq) goto loc_82314B90;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82314b9c
	goto loc_82314B9C;
loc_82314B90:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82314ba8
	if (!cr6.eq) goto loc_82314BA8;
	// li r4,2
	ctx.r4.s64 = 2;
loc_82314B9C:
	// li r5,14
	ctx.r5.s64 = 14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82314610
	ctx.lr = 0x82314BA8;
	sub_82314610(ctx, base);
loc_82314BA8:
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82314610
	ctx.lr = 0x82314BB8;
	sub_82314610(ctx, base);
	// li r5,10
	ctx.r5.s64 = 10;
	// lwz r4,20(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// bl 0x82314610
	ctx.lr = 0x82314BC4;
	sub_82314610(ctx, base);
	// li r5,12
	ctx.r5.s64 = 12;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82314610
	ctx.lr = 0x82314BD0;
	sub_82314610(ctx, base);
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// li r5,580
	ctx.r5.s64 = 580;
	// mulli r11,r11,660
	ctx.r11.s64 = ctx.r11.s64 * 660;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// add r3,r11,r8
	ctx.r3.u64 = ctx.r11.u64 + ctx.r8.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82314BE8;
	sub_82A12C20(ctx, base);
	// li r5,15
	ctx.r5.s64 = 15;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82314BF0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82314BF4:
	// bl 0x82314610
	ctx.lr = 0x82314BF8;
	sub_82314610(ctx, base);
loc_82314BF8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82314BFC:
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

__attribute__((alias("__imp__sub_82314C14"))) PPC_WEAK_FUNC(sub_82314C14);
PPC_FUNC_IMPL(__imp__sub_82314C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82314C18"))) PPC_WEAK_FUNC(sub_82314C18);
PPC_FUNC_IMPL(__imp__sub_82314C18) {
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
	// lis r30,-31886
	ctx.r30.s64 = -2089680896;
	// li r3,0
	ctx.r3.s64 = 0;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r31,r11,-18328
	ctx.r31.s64 = ctx.r11.s64 + -18328;
	// stw r3,32488(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32488, ctx.r3.u32);
loc_82314C40:
	// lwz r11,-3204(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3204);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82314c60
	if (cr6.eq) goto loc_82314C60;
	// mulli r11,r3,660
	ctx.r11.s64 = ctx.r3.s64 * 660;
	// addi r10,r31,32
	ctx.r10.s64 = ctx.r31.s64 + 32;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82314eac
	if (!cr6.eq) goto loc_82314EAC;
loc_82314C60:
	// mulli r11,r3,660
	ctx.r11.s64 = ctx.r3.s64 * 660;
	// addi r10,r31,584
	ctx.r10.s64 = ctx.r31.s64 + 584;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82314e60
	if (cr6.eq) goto loc_82314E60;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x82314e14
	if (cr6.eq) goto loc_82314E14;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82314dbc
	if (cr6.eq) goto loc_82314DBC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82314d20
	if (cr6.eq) goto loc_82314D20;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// beq cr6,0x82314ce4
	if (cr6.eq) goto loc_82314CE4;
	// cmpwi cr6,r10,7
	cr6.compare<int32_t>(ctx.r10.s32, 7, xer);
	// beq cr6,0x82314ccc
	if (cr6.eq) goto loc_82314CCC;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// bne cr6,0x82314eac
	if (!cr6.eq) goto loc_82314EAC;
	// addi r10,r31,588
	ctx.r10.s64 = ctx.r31.s64 + 588;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82314eac
	if (cr6.gt) goto loc_82314EAC;
	// li r5,12
	ctx.r5.s64 = 12;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82314e98
	goto loc_82314E98;
loc_82314CCC:
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82314610
	ctx.lr = 0x82314CD8;
	sub_82314610(ctx, base);
	// li r5,12
	ctx.r5.s64 = 12;
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x82314e98
	goto loc_82314E98;
loc_82314CE4:
	// bl 0x82315460
	ctx.lr = 0x82314CE8;
	sub_82315460(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82314ea8
	if (cr0.eq) goto loc_82314EA8;
	// li r5,8
	ctx.r5.s64 = 8;
	// lwz r3,32488(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32488);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82314610
	ctx.lr = 0x82314D00;
	sub_82314610(ctx, base);
	// li r5,9
	ctx.r5.s64 = 9;
	// bl 0x82314610
	ctx.lr = 0x82314D08;
	sub_82314610(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,100
	ctx.r4.s64 = 100;
	// bl 0x82314610
	ctx.lr = 0x82314D14;
	sub_82314610(ctx, base);
	// li r5,12
	ctx.r5.s64 = 12;
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x82314e98
	goto loc_82314E98;
loc_82314D20:
	// addi r10,r31,604
	ctx.r10.s64 = ctx.r31.s64 + 604;
	// addi r8,r31,596
	ctx.r8.s64 = ctx.r31.s64 + 596;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwzx r9,r11,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bge cr6,0x82314d64
	if (!cr6.lt) goto loc_82314D64;
	// addi r10,r31,612
	ctx.r10.s64 = ctx.r31.s64 + 612;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82314d64
	if (cr6.eq) goto loc_82314D64;
	// bl 0x82315460
	ctx.lr = 0x82314D58;
	sub_82315460(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// lwz r3,32488(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32488);
	// beq 0x82314e54
	if (cr0.eq) goto loc_82314E54;
loc_82314D64:
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// addi r11,r3,-8
	ctx.r11.s64 = ctx.r3.s64 + -8;
	// bge cr6,0x82314d74
	if (!cr6.lt) goto loc_82314D74;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82314D74:
	// mulli r10,r3,660
	ctx.r10.s64 = ctx.r3.s64 * 660;
	// addi r9,r31,48
	ctx.r9.s64 = ctx.r31.s64 + 48;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// rlwinm r10,r10,8,16,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFF00;
	// or r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 | ctx.r11.u64;
	// bl 0x82313750
	ctx.lr = 0x82314D8C;
	sub_82313750(ctx, base);
	// lwz r3,32488(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32488);
	// addi r11,r31,596
	ctx.r11.s64 = ctx.r31.s64 + 596;
	// mulli r10,r3,660
	ctx.r10.s64 = ctx.r3.s64 * 660;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// li r5,9
	ctx.r5.s64 = 9;
	// bl 0x82314610
	ctx.lr = 0x82314DA4;
	sub_82314610(ctx, base);
	// li r5,14
	ctx.r5.s64 = 14;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82314610
	ctx.lr = 0x82314DB0;
	sub_82314610(ctx, base);
loc_82314DB0:
	// li r5,12
	ctx.r5.s64 = 12;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x82314e98
	goto loc_82314E98;
loc_82314DBC:
	// bl 0x82315460
	ctx.lr = 0x82314DC0;
	sub_82315460(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82314ea8
	if (cr0.eq) goto loc_82314EA8;
	// bl 0x82315390
	ctx.lr = 0x82314DCC;
	sub_82315390(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// lwz r3,32488(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32488);
	// beq 0x82314db0
	if (cr0.eq) goto loc_82314DB0;
	// addi r10,r31,572
	ctx.r10.s64 = ctx.r31.s64 + 572;
	// mulli r11,r3,660
	ctx.r11.s64 = ctx.r3.s64 * 660;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82314db0
	if (cr6.eq) goto loc_82314DB0;
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// blt cr6,0x82314df8
	if (cr6.lt) goto loc_82314DF8;
	// addi r3,r3,-8
	ctx.r3.s64 = ctx.r3.s64 + -8;
loc_82314DF8:
	// addi r10,r31,48
	ctx.r10.s64 = ctx.r31.s64 + 48;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// rlwinm r11,r11,8,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFF00;
	// or r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 | ctx.r3.u64;
	// bl 0x82313750
	ctx.lr = 0x82314E0C;
	sub_82313750(ctx, base);
	// lwz r3,32488(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32488);
	// b 0x82314db0
	goto loc_82314DB0;
loc_82314E14:
	// addi r10,r31,600
	ctx.r10.s64 = ctx.r31.s64 + 600;
	// addi r8,r31,592
	ctx.r8.s64 = ctx.r31.s64 + 592;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwzx r4,r11,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmpw cr6,r10,r4
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r4.s32, xer);
	// blt cr6,0x82314e54
	if (cr6.lt) goto loc_82314E54;
	// li r5,8
	ctx.r5.s64 = 8;
	// bl 0x82314610
	ctx.lr = 0x82314E40;
	sub_82314610(ctx, base);
	// li r5,14
	ctx.r5.s64 = 14;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82314610
	ctx.lr = 0x82314E4C;
	sub_82314610(ctx, base);
	// li r5,12
	ctx.r5.s64 = 12;
	// b 0x82314e94
	goto loc_82314E94;
loc_82314E54:
	// li r5,14
	ctx.r5.s64 = 14;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82314e98
	goto loc_82314E98;
loc_82314E60:
	// bl 0x82315298
	ctx.lr = 0x82314E64;
	sub_82315298(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82314e78
	if (!cr0.eq) goto loc_82314E78;
	// bl 0x82315390
	ctx.lr = 0x82314E70;
	sub_82315390(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82314ea8
	if (cr0.eq) goto loc_82314EA8;
loc_82314E78:
	// lwz r3,32488(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32488);
	// addi r11,r31,592
	ctx.r11.s64 = ctx.r31.s64 + 592;
	// li r5,12
	ctx.r5.s64 = 12;
	// mulli r10,r3,660
	ctx.r10.s64 = ctx.r3.s64 * 660;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82314ea0
	if (!cr6.eq) goto loc_82314EA0;
loc_82314E94:
	// li r4,3
	ctx.r4.s64 = 3;
loc_82314E98:
	// bl 0x82314610
	ctx.lr = 0x82314E9C;
	sub_82314610(ctx, base);
	// b 0x82314eac
	goto loc_82314EAC;
loc_82314EA0:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82314e98
	goto loc_82314E98;
loc_82314EA8:
	// lwz r3,32488(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32488);
loc_82314EAC:
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// stw r3,32488(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32488, ctx.r3.u32);
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// blt cr6,0x82314c40
	if (cr6.lt) goto loc_82314C40;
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

__attribute__((alias("__imp__sub_82314ED4"))) PPC_WEAK_FUNC(sub_82314ED4);
PPC_FUNC_IMPL(__imp__sub_82314ED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82314ED8"))) PPC_WEAK_FUNC(sub_82314ED8);
PPC_FUNC_IMPL(__imp__sub_82314ED8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82314EE0;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31885
	ctx.r27.s64 = -2089615360;
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r10,-31951
	ctx.r10.s64 = -2093940736;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r24,-31919
	ctx.r24.s64 = -2091843584;
	// stw r31,-32340(r27)
	PPC_STORE_U32(ctx.r27.u32 + -32340, ctx.r31.u32);
	// lis r25,-31885
	ctx.r25.s64 = -2089615360;
	// lis r26,-31885
	ctx.r26.s64 = -2089615360;
	// lis r23,-31885
	ctx.r23.s64 = -2089615360;
	// addi r28,r10,30432
	ctx.r28.s64 = ctx.r10.s64 + 30432;
	// addi r30,r11,-26836
	ctx.r30.s64 = ctx.r11.s64 + -26836;
loc_82314F10:
	// addi r11,r30,8508
	ctx.r11.s64 = ctx.r30.s64 + 8508;
	// mulli r29,r31,660
	ctx.r29.s64 = ctx.r31.s64 * 660;
	// addi r11,r11,608
	ctx.r11.s64 = ctx.r11.s64 + 608;
	// lwzx r11,r29,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82315044
	if (cr6.eq) goto loc_82315044;
	// bl 0x823150a8
	ctx.lr = 0x82314F2C;
	sub_823150A8(ctx, base);
	// addi r10,r30,8508
	ctx.r10.s64 = ctx.r30.s64 + 8508;
	// addi r11,r30,8508
	ctx.r11.s64 = ctx.r30.s64 + 8508;
	// addi r10,r10,624
	ctx.r10.s64 = ctx.r10.s64 + 624;
	// addi r11,r11,612
	ctx.r11.s64 = ctx.r11.s64 + 612;
	// li r9,100
	ctx.r9.s64 = 100;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// lwzx r10,r29,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r10.u32);
	// lwzx r11,r29,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// mullw r11,r10,r11
	ctx.r11.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// divw r9,r11,r9
	ctx.r9.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// addi r10,r31,-8
	ctx.r10.s64 = ctx.r31.s64 + -8;
	// stw r9,-32312(r23)
	PPC_STORE_U32(ctx.r23.u32 + -32312, ctx.r9.u32);
	// bge cr6,0x82314f64
	if (!cr6.lt) goto loc_82314F64;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
loc_82314F64:
	// addi r11,r30,8508
	ctx.r11.s64 = ctx.r30.s64 + 8508;
	// lwz r8,-32556(r24)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r24.u32 + -32556);
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// lwzx r11,r29,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// rlwinm r11,r11,8,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFF00;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// srawi r10,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 8;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stw r11,-32316(r26)
	PPC_STORE_U32(ctx.r26.u32 + -32316, ctx.r11.u32);
	// stw r10,-32320(r25)
	PPC_STORE_U32(ctx.r25.u32 + -32320, ctx.r10.u32);
	// beq cr6,0x82314fe4
	if (cr6.eq) goto loc_82314FE4;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82314fbc
	if (!cr6.eq) goto loc_82314FBC;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r30,5136
	ctx.r9.s64 = ctx.r30.s64 + 5136;
	// lwzx r4,r10,r28
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r28.u32);
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// bl 0x82a28580
	ctx.lr = 0x82314FB8;
	sub_82A28580(ctx, base);
	// b 0x82314fe0
	goto loc_82314FE0;
loc_82314FBC:
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82314fcc
	if (cr6.eq) goto loc_82314FCC;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x82314fe4
	if (!cr6.eq) goto loc_82314FE4;
loc_82314FCC:
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r28
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r28.u32);
	// lwzx r3,r11,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x82f3af90
	ctx.lr = 0x82314FE0;
	sub_82F3AF90(ctx, base);
loc_82314FE0:
	// lwz r31,-32340(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + -32340);
loc_82314FE4:
	// addi r10,r30,8508
	ctx.r10.s64 = ctx.r30.s64 + 8508;
	// mulli r11,r31,660
	ctx.r11.s64 = ctx.r31.s64 * 660;
	// addi r10,r10,580
	ctx.r10.s64 = ctx.r10.s64 + 580;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82315034
	if (cr6.eq) goto loc_82315034;
	// addi r10,r30,8508
	ctx.r10.s64 = ctx.r30.s64 + 8508;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// blt cr6,0x82315010
	if (cr6.lt) goto loc_82315010;
	// addi r31,r31,-8
	ctx.r31.s64 = ctx.r31.s64 + -8;
loc_82315010:
	// lwz r11,48(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 48);
	// rlwinm r11,r11,8,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFF00;
	// or r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 | ctx.r31.u64;
	// bl 0x82313598
	ctx.lr = 0x82315020;
	sub_82313598(ctx, base);
	// li r5,15
	ctx.r5.s64 = 15;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r31,-32340(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + -32340);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82314610
	ctx.lr = 0x82315034;
	sub_82314610(ctx, base);
loc_82315034:
	// li r5,14
	ctx.r5.s64 = 14;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82314610
	ctx.lr = 0x82315044;
	sub_82314610(ctx, base);
loc_82315044:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stw r31,-32340(r27)
	PPC_STORE_U32(ctx.r27.u32 + -32340, ctx.r31.u32);
	// cmpwi cr6,r31,9
	cr6.compare<int32_t>(ctx.r31.s32, 9, xer);
	// blt cr6,0x82314f10
	if (cr6.lt) goto loc_82314F10;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231505C"))) PPC_WEAK_FUNC(sub_8231505C);
PPC_FUNC_IMPL(__imp__sub_8231505C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82315060"))) PPC_WEAK_FUNC(sub_82315060);
PPC_FUNC_IMPL(__imp__sub_82315060) {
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
	// bl 0x82315298
	ctx.lr = 0x82315078;
	sub_82315298(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82315090
	if (cr0.eq) goto loc_82315090;
	// li r5,14
	ctx.r5.s64 = 14;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82314610
	ctx.lr = 0x82315090;
	sub_82314610(ctx, base);
loc_82315090:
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

__attribute__((alias("__imp__sub_823150A4"))) PPC_WEAK_FUNC(sub_823150A4);
PPC_FUNC_IMPL(__imp__sub_823150A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823150A8"))) PPC_WEAK_FUNC(sub_823150A8);
PPC_FUNC_IMPL(__imp__sub_823150A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r8,-31885
	ctx.r8.s64 = -2089615360;
	// addi r11,r11,-21544
	ctx.r11.s64 = ctx.r11.s64 + -21544;
	// lis r7,-31947
	ctx.r7.s64 = -2093678592;
	// addi r9,r11,3216
	ctx.r9.s64 = ctx.r11.s64 + 3216;
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r3,-32340(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + -32340);
	// addi r8,r9,608
	ctx.r8.s64 = ctx.r9.s64 + 608;
	// mulli r9,r3,660
	ctx.r9.s64 = ctx.r3.s64 * 660;
	// stw r10,-19884(r7)
	PPC_STORE_U32(ctx.r7.u32 + -19884, ctx.r10.u32);
	// lwzx r10,r9,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x823150ec
	if (!cr6.eq) goto loc_823150EC;
	// lis r8,-31885
	ctx.r8.s64 = -2089615360;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r5,r8,-32344
	ctx.r5.s64 = ctx.r8.s64 + -32344;
	// b 0x82315100
	goto loc_82315100;
loc_823150EC:
	// addi r8,r11,3216
	ctx.r8.s64 = ctx.r11.s64 + 3216;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// addi r8,r8,36
	ctx.r8.s64 = ctx.r8.s64 + 36;
	// addi r5,r10,-32344
	ctx.r5.s64 = ctx.r10.s64 + -32344;
	// lwzx r10,r9,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
loc_82315100:
	// addi r8,r11,3216
	ctx.r8.s64 = ctx.r11.s64 + 3216;
	// li r6,100
	ctx.r6.s64 = 100;
	// addi r8,r8,40
	ctx.r8.s64 = ctx.r8.s64 + 40;
	// lwzx r8,r9,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82315188
	if (cr6.eq) goto loc_82315188;
	// addi r8,r11,3216
	ctx.r8.s64 = ctx.r11.s64 + 3216;
	// addi r8,r8,16
	ctx.r8.s64 = ctx.r8.s64 + 16;
	// lwzx r8,r9,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmplwi cr6,r8,1
	cr6.compare<uint32_t>(ctx.r8.u32, 1, xer);
	// blt cr6,0x82315164
	if (cr6.lt) goto loc_82315164;
	// beq cr6,0x82315144
	if (cr6.eq) goto loc_82315144;
	// cmplwi cr6,r8,3
	cr6.compare<uint32_t>(ctx.r8.u32, 3, xer);
	// bge cr6,0x82315188
	if (!cr6.lt) goto loc_82315188;
	// lwz r8,40(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r7,24(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// b 0x8231514c
	goto loc_8231514C;
loc_82315144:
	// lwz r8,36(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lwz r7,20(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
loc_8231514C:
	// mullw r8,r8,r7
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r7.s32);
	// divw r8,r8,r6
	ctx.r8.s32 = PPCDivide(ctx.r8.s32, ctx.r6.s32);
	// li r4,15
	ctx.r4.s64 = 15;
	// mullw r10,r8,r10
	ctx.r10.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r10.s32);
	// divw r10,r10,r4
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r4.s32);
	// b 0x82315188
	goto loc_82315188;
loc_82315164:
	// mulli r4,r10,11
	ctx.r4.s64 = ctx.r10.s64 * 11;
	// lwz r8,32(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mullw r10,r8,r10
	ctx.r10.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r10.s32);
	// li r7,15
	ctx.r7.s64 = 15;
	// divw r10,r10,r6
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r6.s32);
	// divw r8,r4,r7
	ctx.r8.s32 = PPCDivide(ctx.r4.s32, ctx.r7.s32);
	// mullw r10,r10,r8
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r8.s32);
	// divw r10,r10,r7
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r7.s32);
loc_82315188:
	// addi r8,r11,3216
	ctx.r8.s64 = ctx.r11.s64 + 3216;
	// addi r8,r8,584
	ctx.r8.s64 = ctx.r8.s64 + 584;
	// lwzx r8,r9,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// bne cr6,0x823151d0
	if (!cr6.eq) goto loc_823151D0;
	// addi r7,r11,3216
	ctx.r7.s64 = ctx.r11.s64 + 3216;
	// addi r8,r11,3216
	ctx.r8.s64 = ctx.r11.s64 + 3216;
	// addi r7,r7,600
	ctx.r7.s64 = ctx.r7.s64 + 600;
	// addi r8,r8,592
	ctx.r8.s64 = ctx.r8.s64 + 592;
	// lwzx r7,r9,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// lwzx r4,r9,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// mullw r10,r7,r10
	ctx.r10.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r10.s32);
	// rotlwi r8,r10,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// divw r10,r10,r4
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r4.s32);
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// twllei r4,0
	// andc r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 & ~ctx.r8.u64;
	// b 0x82315248
	goto loc_82315248;
loc_823151D0:
	// cmpwi cr6,r8,4
	cr6.compare<int32_t>(ctx.r8.s32, 4, xer);
	// bne cr6,0x8231524c
	if (!cr6.eq) goto loc_8231524C;
	// addi r7,r11,3216
	ctx.r7.s64 = ctx.r11.s64 + 3216;
	// addi r8,r11,3216
	ctx.r8.s64 = ctx.r11.s64 + 3216;
	// addi r7,r7,592
	ctx.r7.s64 = ctx.r7.s64 + 592;
	// addi r4,r8,600
	ctx.r4.s64 = ctx.r8.s64 + 600;
	// lwzx r8,r9,r7
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// lwzx r7,r9,r4
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	// cmpw cr6,r7,r8
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r8.s32, xer);
	// beq cr6,0x82315214
	if (cr6.eq) goto loc_82315214;
	// mullw r10,r7,r10
	ctx.r10.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r10.s32);
	// rotlwi r7,r10,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// divw r10,r10,r8
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// twllei r8,0
	// andc r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 & ~ctx.r7.u64;
	// twlgei r8,-1
loc_82315214:
	// addi r8,r11,3216
	ctx.r8.s64 = ctx.r11.s64 + 3216;
	// addi r7,r11,3216
	ctx.r7.s64 = ctx.r11.s64 + 3216;
	// addi r8,r8,604
	ctx.r8.s64 = ctx.r8.s64 + 604;
	// addi r7,r7,596
	ctx.r7.s64 = ctx.r7.s64 + 596;
	// lwzx r8,r9,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// lwzx r7,r9,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// subf r8,r8,r7
	ctx.r8.s64 = ctx.r7.s64 - ctx.r8.s64;
	// twllei r7,0
	// mullw r10,r8,r10
	ctx.r10.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r10.s32);
	// rotlwi r8,r10,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// divw r10,r10,r7
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r7.s32);
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// andc r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 & ~ctx.r8.u64;
loc_82315248:
	// twlgei r8,-1
loc_8231524C:
	// addi r8,r11,3216
	ctx.r8.s64 = ctx.r11.s64 + 3216;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// addi r8,r8,616
	ctx.r8.s64 = ctx.r8.s64 + 616;
	// lwzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// divw r10,r10,r6
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r6.s32);
	// mullw r11,r10,r11
	ctx.r11.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// divw r11,r11,r6
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r6.s32);
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r4,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r4.u32);
	// cmpwi cr6,r4,127
	cr6.compare<int32_t>(ctx.r4.s32, 127, xer);
	// ble cr6,0x8231528c
	if (!cr6.gt) goto loc_8231528C;
	// li r4,127
	ctx.r4.s64 = 127;
	// stw r4,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r4.u32);
loc_8231528C:
	// li r5,13
	ctx.r5.s64 = 13;
	// b 0x82314610
	sub_82314610(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82315294"))) PPC_WEAK_FUNC(sub_82315294);
PPC_FUNC_IMPL(__imp__sub_82315294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82315298"))) PPC_WEAK_FUNC(sub_82315298);
PPC_FUNC_IMPL(__imp__sub_82315298) {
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
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// addi r10,r3,-8
	ctx.r10.s64 = ctx.r3.s64 + -8;
	// bge cr6,0x823152bc
	if (!cr6.lt) goto loc_823152BC;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
loc_823152BC:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// addi r31,r11,-26836
	ctx.r31.s64 = ctx.r11.s64 + -26836;
	// mulli r9,r3,660
	ctx.r9.s64 = ctx.r3.s64 * 660;
	// addi r11,r31,8508
	ctx.r11.s64 = ctx.r31.s64 + 8508;
	// addi r7,r11,48
	ctx.r7.s64 = ctx.r11.s64 + 48;
	// lwz r11,-32556(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -32556);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwzx r11,r9,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// rlwinm r11,r11,8,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFF00;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// beq cr6,0x82315370
	if (cr6.eq) goto loc_82315370;
	// srawi r10,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 8;
	// lis r30,-31885
	ctx.r30.s64 = -2089615360;
	// lis r9,-31885
	ctx.r9.s64 = -2089615360;
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stw r10,-31744(r9)
	PPC_STORE_U32(ctx.r9.u32 + -31744, ctx.r10.u32);
	// stw r11,-31740(r30)
	PPC_STORE_U32(ctx.r30.u32 + -31740, ctx.r11.u32);
	// bne 0x82315348
	if (!cr0.eq) goto loc_82315348;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r31,5136
	ctx.r10.s64 = ctx.r31.s64 + 5136;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82a282e8
	ctx.lr = 0x8231531C;
	sub_82A282E8(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// beq cr6,0x82315340
	if (cr6.eq) goto loc_82315340;
	// lwz r11,-31740(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31740);
	// addi r10,r31,5136
	ctx.r10.s64 = ctx.r31.s64 + 5136;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82a282e8
	ctx.lr = 0x82315338;
	sub_82A282E8(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82315370
	if (!cr6.eq) goto loc_82315370;
loc_82315340:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82315374
	goto loc_82315374;
loc_82315348:
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82315358
	if (cr6.eq) goto loc_82315358;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x82315370
	if (!cr6.eq) goto loc_82315370;
loc_82315358:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x82f3a238
	ctx.lr = 0x82315364;
	sub_82F3A238(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq cr6,0x82315374
	if (cr6.eq) goto loc_82315374;
loc_82315370:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82315374:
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

__attribute__((alias("__imp__sub_8231538C"))) PPC_WEAK_FUNC(sub_8231538C);
PPC_FUNC_IMPL(__imp__sub_8231538C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82315390"))) PPC_WEAK_FUNC(sub_82315390);
PPC_FUNC_IMPL(__imp__sub_82315390) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r10,32488(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32488);
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// addi r9,r10,-8
	ctx.r9.s64 = ctx.r10.s64 + -8;
	// bge cr6,0x823153b4
	if (!cr6.lt) goto loc_823153B4;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_823153B4:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mulli r8,r10,660
	ctx.r8.s64 = ctx.r10.s64 * 660;
	// addi r10,r11,-26836
	ctx.r10.s64 = ctx.r11.s64 + -26836;
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// addi r11,r10,8508
	ctx.r11.s64 = ctx.r10.s64 + 8508;
	// addi r6,r11,48
	ctx.r6.s64 = ctx.r11.s64 + 48;
	// lwz r11,-32556(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + -32556);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwzx r11,r8,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	// rlwinm r11,r11,8,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFF00;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// beq cr6,0x8231544c
	if (cr6.eq) goto loc_8231544C;
	// srawi r9,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 8;
	// lis r8,-31885
	ctx.r8.s64 = -2089615360;
	// lis r7,-31885
	ctx.r7.s64 = -2089615360;
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stw r9,-31760(r7)
	PPC_STORE_U32(ctx.r7.u32 + -31760, ctx.r9.u32);
	// stw r11,-31756(r8)
	PPC_STORE_U32(ctx.r8.u32 + -31756, ctx.r11.u32);
	// bne 0x82315424
	if (!cr0.eq) goto loc_82315424;
	// addi r10,r10,5136
	ctx.r10.s64 = ctx.r10.s64 + 5136;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82a282e8
	ctx.lr = 0x82315414;
	sub_82A282E8(ctx, base);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x8231544c
	if (!cr6.eq) goto loc_8231544C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82315450
	goto loc_82315450;
loc_82315424:
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x82315434
	if (cr6.eq) goto loc_82315434;
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// bne cr6,0x8231544c
	if (!cr6.eq) goto loc_8231544C;
loc_82315434:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82f3a238
	ctx.lr = 0x82315440;
	sub_82F3A238(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq cr6,0x82315450
	if (cr6.eq) goto loc_82315450;
loc_8231544C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82315450:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82315460"))) PPC_WEAK_FUNC(sub_82315460);
PPC_FUNC_IMPL(__imp__sub_82315460) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r10,32488(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32488);
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// addi r9,r10,-8
	ctx.r9.s64 = ctx.r10.s64 + -8;
	// bge cr6,0x8231548c
	if (!cr6.lt) goto loc_8231548C;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_8231548C:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// addi r31,r11,-26836
	ctx.r31.s64 = ctx.r11.s64 + -26836;
	// mulli r10,r10,660
	ctx.r10.s64 = ctx.r10.s64 * 660;
	// addi r11,r31,8508
	ctx.r11.s64 = ctx.r31.s64 + 8508;
	// addi r7,r11,48
	ctx.r7.s64 = ctx.r11.s64 + 48;
	// lwz r11,-32556(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -32556);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwzx r11,r10,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// rlwinm r11,r11,8,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFF00;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// bne cr6,0x823154c4
	if (!cr6.eq) goto loc_823154C4;
loc_823154BC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82315558
	goto loc_82315558;
loc_823154C4:
	// srawi r10,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 8;
	// lis r30,-31885
	ctx.r30.s64 = -2089615360;
	// lis r9,-31885
	ctx.r9.s64 = -2089615360;
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stw r10,-31752(r9)
	PPC_STORE_U32(ctx.r9.u32 + -31752, ctx.r10.u32);
	// stw r11,-31748(r30)
	PPC_STORE_U32(ctx.r30.u32 + -31748, ctx.r11.u32);
	// bne 0x82315518
	if (!cr0.eq) goto loc_82315518;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r31,5136
	ctx.r10.s64 = ctx.r31.s64 + 5136;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82a282e8
	ctx.lr = 0x823154F4;
	sub_82A282E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82315554
	if (cr0.eq) goto loc_82315554;
	// lwz r11,-31748(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31748);
	// addi r10,r31,5136
	ctx.r10.s64 = ctx.r31.s64 + 5136;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82a282e8
	ctx.lr = 0x82315510;
	sub_82A282E8(ctx, base);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// b 0x82315550
	goto loc_82315550;
loc_82315518:
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82315528
	if (cr6.eq) goto loc_82315528;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x823154bc
	if (!cr6.eq) goto loc_823154BC;
loc_82315528:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x82f3a238
	ctx.lr = 0x82315534;
	sub_82F3A238(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82315554
	if (cr0.eq) goto loc_82315554;
	// lwz r11,-31748(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31748);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x82f3a238
	ctx.lr = 0x8231554C;
	sub_82F3A238(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
loc_82315550:
	// bne cr6,0x823154bc
	if (!cr6.eq) goto loc_823154BC;
loc_82315554:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82315558:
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

__attribute__((alias("__imp__sub_82315570"))) PPC_WEAK_FUNC(sub_82315570);
PPC_FUNC_IMPL(__imp__sub_82315570) {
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
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82314610
	ctx.lr = 0x8231558C;
	sub_82314610(ctx, base);
	// li r5,17
	ctx.r5.s64 = 17;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// bl 0x82314610
	ctx.lr = 0x82315598;
	sub_82314610(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mulli r9,r3,660
	ctx.r9.s64 = ctx.r3.s64 * 660;
	// addi r8,r11,-18328
	ctx.r8.s64 = ctx.r11.s64 + -18328;
	// li r5,24
	ctx.r5.s64 = 24;
	// addi r11,r8,616
	ctx.r11.s64 = ctx.r8.s64 + 616;
	// lwzx r4,r9,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x82314610
	ctx.lr = 0x823155B4;
	sub_82314610(ctx, base);
	// li r5,23
	ctx.r5.s64 = 23;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82314610
	ctx.lr = 0x823155C0;
	sub_82314610(ctx, base);
	// addi r7,r8,628
	ctx.r7.s64 = ctx.r8.s64 + 628;
	// addi r11,r8,656
	ctx.r11.s64 = ctx.r8.s64 + 656;
	// li r5,22
	ctx.r5.s64 = 22;
	// lwzx r10,r9,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// subf r4,r11,r10
	ctx.r4.s64 = ctx.r10.s64 - ctx.r11.s64;
	// bl 0x82314610
	ctx.lr = 0x823155DC;
	sub_82314610(ctx, base);
	// addi r11,r8,640
	ctx.r11.s64 = ctx.r8.s64 + 640;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82315640
	if (cr6.gt) goto loc_82315640;
	// addi r11,r8,584
	ctx.r11.s64 = ctx.r8.s64 + 584;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8231562c
	if (cr6.eq) goto loc_8231562C;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwzx r4,r9,r7
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// bl 0x82314610
	ctx.lr = 0x82315608;
	sub_82314610(ctx, base);
	// addi r11,r8,608
	ctx.r11.s64 = ctx.r8.s64 + 608;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82315624
	if (!cr6.eq) goto loc_82315624;
	// li r5,14
	ctx.r5.s64 = 14;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82314610
	ctx.lr = 0x82315624;
	sub_82314610(ctx, base);
loc_82315624:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82315670
	goto loc_82315670;
loc_8231562C:
	// li r5,18
	ctx.r5.s64 = 18;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82314610
	ctx.lr = 0x82315638;
	sub_82314610(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x8231567c
	goto loc_8231567C;
loc_82315640:
	// addi r10,r8,648
	ctx.r10.s64 = ctx.r8.s64 + 648;
	// twllei r11,0
	// li r5,21
	ctx.r5.s64 = 21;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// rlwinm r9,r10,10,0,21
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0xFFFFFC00;
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// divw r4,r9,r11
	ctx.r4.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// andc r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// twlgei r11,-1
	// bl 0x82314610
	ctx.lr = 0x8231566C;
	sub_82314610(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
loc_82315670:
	// li r5,18
	ctx.r5.s64 = 18;
	// bl 0x82314610
	ctx.lr = 0x82315678;
	sub_82314610(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_8231567C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8231568C"))) PPC_WEAK_FUNC(sub_8231568C);
PPC_FUNC_IMPL(__imp__sub_8231568C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82315690"))) PPC_WEAK_FUNC(sub_82315690);
PPC_FUNC_IMPL(__imp__sub_82315690) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r7,-31886
	ctx.r7.s64 = -2089680896;
	// addi r8,r11,-18328
	ctx.r8.s64 = ctx.r11.s64 + -18328;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r9,r8,632
	ctx.r9.s64 = ctx.r8.s64 + 632;
	// stw r3,32484(r7)
	PPC_STORE_U32(ctx.r7.u32 + 32484, ctx.r3.u32);
	// lwz r6,-3204(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + -3204);
loc_823156B8:
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x823156cc
	if (cr6.eq) goto loc_823156CC;
	// lwz r11,-600(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -600);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82315798
	if (!cr6.eq) goto loc_82315798;
loc_823156CC:
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82315798
	if (cr6.eq) goto loc_82315798;
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x823157b4
	if (cr6.lt) goto loc_823157B4;
	// lwz r11,20(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// li r5,23
	ctx.r5.s64 = 23;
	// lwz r10,12(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82314610
	ctx.lr = 0x823156F8;
	sub_82314610(ctx, base);
	// lwz r11,20(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// lwz r10,24(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 24);
	// li r5,19
	ctx.r5.s64 = 19;
	// srawi r11,r11,10
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3FF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 10;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82314610
	ctx.lr = 0x82315714;
	sub_82314610(ctx, base);
	// lwz r11,16(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82315734
	if (!cr6.gt) goto loc_82315734;
	// lwz r4,-4(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// blt cr6,0x8231575c
	if (cr6.lt) goto loc_8231575C;
	// b 0x82315748
	goto loc_82315748;
loc_82315734:
	// bge cr6,0x82315800
	if (!cr6.lt) goto loc_82315800;
	// lwz r4,-4(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// bgt cr6,0x8231575c
	if (cr6.gt) goto loc_8231575C;
loc_82315748:
	// li r5,19
	ctx.r5.s64 = 19;
	// bl 0x82314610
	ctx.lr = 0x82315750;
	sub_82314610(ctx, base);
	// li r5,18
	ctx.r5.s64 = 18;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82314610
	ctx.lr = 0x8231575C;
	sub_82314610(ctx, base);
loc_8231575C:
	// lwz r11,-48(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -48);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8231578c
	if (cr6.eq) goto loc_8231578C;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,4(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// bl 0x82314610
	ctx.lr = 0x82315774;
	sub_82314610(ctx, base);
	// lwz r11,-24(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8231578c
	if (!cr6.eq) goto loc_8231578C;
	// li r5,14
	ctx.r5.s64 = 14;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82314610
	ctx.lr = 0x8231578C;
	sub_82314610(ctx, base);
loc_8231578C:
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r11.u32);
loc_82315798:
	// addi r9,r9,660
	ctx.r9.s64 = ctx.r9.s64 + 660;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r11,r8,6572
	ctx.r11.s64 = ctx.r8.s64 + 6572;
	// stw r3,32484(r7)
	PPC_STORE_U32(ctx.r7.u32 + 32484, ctx.r3.u32);
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// blt cr6,0x823156b8
	if (cr6.lt) goto loc_823156B8;
	// b 0x8231580c
	goto loc_8231580C;
loc_823157B4:
	// li r5,20
	ctx.r5.s64 = 20;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82314610
	ctx.lr = 0x823157C0;
	sub_82314610(ctx, base);
	// mulli r9,r3,660
	ctx.r9.s64 = ctx.r3.s64 * 660;
	// addi r11,r8,584
	ctx.r11.s64 = ctx.r8.s64 + 584;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82315800
	if (cr6.eq) goto loc_82315800;
	// addi r11,r8,628
	ctx.r11.s64 = ctx.r8.s64 + 628;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwzx r4,r9,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x82314610
	ctx.lr = 0x823157E4;
	sub_82314610(ctx, base);
	// addi r11,r8,608
	ctx.r11.s64 = ctx.r8.s64 + 608;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82315800
	if (!cr6.eq) goto loc_82315800;
	// li r5,14
	ctx.r5.s64 = 14;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82314610
	ctx.lr = 0x82315800;
	sub_82314610(ctx, base);
loc_82315800:
	// li r5,18
	ctx.r5.s64 = 18;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82314610
	ctx.lr = 0x8231580C;
	sub_82314610(ctx, base);
loc_8231580C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8231581C"))) PPC_WEAK_FUNC(sub_8231581C);
PPC_FUNC_IMPL(__imp__sub_8231581C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82315820"))) PPC_WEAK_FUNC(sub_82315820);
PPC_FUNC_IMPL(__imp__sub_82315820) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r9,r11,-12384
	ctx.r9.s64 = ctx.r11.s64 + -12384;
	// lwz r6,-9168(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + -9168);
	// cmpwi cr6,r6,4
	cr6.compare<int32_t>(ctx.r6.s32, 4, xer);
	// blt cr6,0x82315840
	if (cr6.lt) goto loc_82315840;
loc_82315838:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82315944
	goto loc_82315944;
loc_82315840:
	// lwz r31,-9176(r9)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + -9176);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// lwz r5,-9172(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + -9172);
	// bne cr6,0x82315858
	if (!cr6.eq) goto loc_82315858;
loc_82315850:
	// subf r11,r31,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r31.s64;
	// b 0x8231586c
	goto loc_8231586C;
loc_82315858:
	// addic. r11,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r11.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x82315850
	if (cr0.lt) goto loc_82315850;
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_8231586C:
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// blt cr6,0x82315838
	if (cr6.lt) goto loc_82315838;
	// mulli r7,r6,20
	ctx.r7.s64 = ctx.r6.s64 * 20;
	// lwz r10,-9164(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -9164);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// add r11,r7,r9
	ctx.r11.u64 = ctx.r7.u64 + ctx.r9.u64;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne cr6,0x8231589c
	if (!cr6.eq) goto loc_8231589C;
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r5,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r5.u32);
	// b 0x823158f8
	goto loc_823158F8;
loc_8231589C:
	// addi r5,r9,4
	ctx.r5.s64 = ctx.r9.s64 + 4;
	// addi r31,r10,15
	ctx.r31.s64 = ctx.r10.s64 + 15;
	// add r5,r7,r5
	ctx.r5.u64 = ctx.r7.u64 + ctx.r5.u64;
	// divwu r31,r31,r10
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r10.u32);
	// addi r7,r11,-20
	ctx.r7.s64 = ctx.r11.s64 + -20;
	// mullw r7,r31,r10
	ctx.r7.s64 = int64_t(ctx.r31.s32) * int64_t(ctx.r10.s32);
	// lwz r5,-20(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + -20);
	// stw r5,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r5.u32);
	// subf r5,r3,r5
	ctx.r5.s64 = ctx.r5.s64 - ctx.r3.s64;
	// twllei r10,0
	// stw r5,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r5.u32);
	// lwz r5,-16(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16);
	// lwz r3,-20(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20);
	// stw r4,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r4.u32);
	// stw r3,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r3.u32);
	// subf r5,r3,r5
	ctx.r5.s64 = ctx.r5.s64 - ctx.r3.s64;
	// stw r5,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r5.u32);
	// stw r8,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// stw r8,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r8.u32);
	// lwz r5,-8(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8);
	// subf r7,r7,r5
	ctx.r7.s64 = ctx.r5.s64 - ctx.r7.s64;
	// stw r7,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r7.u32);
	// stb r8,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r8.u8);
loc_823158F8:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r5,r10,15
	ctx.r5.s64 = ctx.r10.s64 + 15;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// twllei r10,0
	// stw r4,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r4.u32);
	// divwu r5,r5,r10
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r10.u32);
	// subf r4,r7,r31
	ctx.r4.s64 = ctx.r31.s64 - ctx.r7.s64;
	// mullw r10,r5,r10
	ctx.r10.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r10.s32);
	// stw r4,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r4.u32);
	// stw r7,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r7.u32);
	// stw r8,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r8.u32);
	// stw r8,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r8.u32);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stb r8,12(r7)
	PPC_STORE_U8(ctx.r7.u32 + 12, ctx.r8.u8);
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r11,r6,1
	ctx.r11.s64 = ctx.r6.s64 + 1;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// stw r10,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r10.u32);
	// stw r11,-9168(r9)
	PPC_STORE_U32(ctx.r9.u32 + -9168, ctx.r11.u32);
loc_82315944:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8231594C"))) PPC_WEAK_FUNC(sub_8231594C);
PPC_FUNC_IMPL(__imp__sub_8231594C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82315950"))) PPC_WEAK_FUNC(sub_82315950);
PPC_FUNC_IMPL(__imp__sub_82315950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-12384
	ctx.r11.s64 = ctx.r11.s64 + -12384;
	// lwz r10,-9168(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// ble cr6,0x82315994
	if (!cr6.gt) goto loc_82315994;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
loc_8231596C:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bge cr6,0x82315988
	if (!cr6.lt) goto loc_82315988;
	// lbz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne 0x82315988
	if (!cr0.eq) goto loc_82315988;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_82315988:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8231596c
	if (!cr6.eq) goto loc_8231596C;
loc_82315994:
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// bge cr6,0x823159a4
	if (!cr6.lt) goto loc_823159A4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_823159A4:
	// b 0x82315b00
	sub_82315B00(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823159A8"))) PPC_WEAK_FUNC(sub_823159A8);
PPC_FUNC_IMPL(__imp__sub_823159A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// addi r11,r3,-16
	ctx.r11.s64 = ctx.r3.s64 + -16;
	// addi r3,r10,-12384
	ctx.r3.s64 = ctx.r10.s64 + -12384;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r9,-9168(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + -9168);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x82315a04
	if (!cr6.gt) goto loc_82315A04;
	// addi r8,r3,16
	ctx.r8.s64 = ctx.r3.s64 + 16;
loc_823159CC:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82315a04
	if (cr6.eq) goto loc_82315A04;
loc_823159D8:
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823159ec
	if (cr6.eq) goto loc_823159EC;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823159d8
	if (!cr6.eq) goto loc_823159D8;
loc_823159EC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82315a04
	if (cr6.eq) goto loc_82315A04;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r8,r8,20
	ctx.r8.s64 = ctx.r8.s64 + 20;
	// cmpw cr6,r31,r9
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r9.s32, xer);
	// blt cr6,0x823159cc
	if (cr6.lt) goto loc_823159CC;
loc_82315A04:
	// cmpw cr6,r31,r9
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r9.s32, xer);
	// beq cr6,0x82315af0
	if (cr6.eq) goto loc_82315AF0;
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82315af0
	if (cr0.eq) goto loc_82315AF0;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,-9164(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + -9164);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stb r7,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r7.u8);
	// beq cr6,0x82315a84
	if (cr6.eq) goto loc_82315A84;
	// lbz r7,12(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 12);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82315a84
	if (!cr0.eq) goto loc_82315A84;
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// addi r6,r9,15
	ctx.r6.s64 = ctx.r9.s64 + 15;
	// lwz r4,8(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mulli r7,r31,20
	ctx.r7.s64 = ctx.r31.s64 * 20;
	// divwu r5,r6,r9
	ctx.r5.u32 = PPCDivide(ctx.r6.u32, ctx.r9.u32);
	// addi r6,r3,8
	ctx.r6.s64 = ctx.r3.s64 + 8;
	// mullw r5,r5,r9
	ctx.r5.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r9.s32);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// twllei r9,0
	// add r5,r5,r11
	ctx.r5.u64 = ctx.r5.u64 + ctx.r11.u64;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// add r5,r5,r4
	ctx.r5.u64 = ctx.r5.u64 + ctx.r4.u64;
	// stw r5,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r5.u32);
	// stw r10,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r10.u32);
	// lwzx r10,r7,r6
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwx r10,r7,r6
	PPC_STORE_U32(ctx.r7.u32 + ctx.r6.u32, ctx.r10.u32);
loc_82315A84:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82315ae8
	if (cr6.eq) goto loc_82315AE8;
	// lbz r10,12(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 12);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82315ae8
	if (!cr0.eq) goto loc_82315AE8;
	// addi r6,r9,15
	ctx.r6.s64 = ctx.r9.s64 + 15;
	// lwz r10,4(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// twllei r9,0
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// divwu r6,r6,r9
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r9.u32);
	// mullw r9,r6,r9
	ctx.r9.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r9.s32);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// beq cr6,0x82315ad4
	if (cr6.eq) goto loc_82315AD4;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
loc_82315AD4:
	// mulli r11,r31,20
	ctx.r11.s64 = ctx.r31.s64 * 20;
	// addi r10,r3,8
	ctx.r10.s64 = ctx.r3.s64 + 8;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
loc_82315AE8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82315af4
	goto loc_82315AF4;
loc_82315AF0:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82315AF4:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82315AFC"))) PPC_WEAK_FUNC(sub_82315AFC);
PPC_FUNC_IMPL(__imp__sub_82315AFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82315B00"))) PPC_WEAK_FUNC(sub_82315B00);
PPC_FUNC_IMPL(__imp__sub_82315B00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r8,r11,-21564
	ctx.r8.s64 = ctx.r11.s64 + -21564;
	// lwz r9,9196(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9196);
loc_82315B10:
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r7,r11
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82315b28
	if (cr6.gt) goto loc_82315B28;
	// lbz r11,12(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 12);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82315b3c
	if (cr0.eq) goto loc_82315B3C;
loc_82315B28:
	// lwz r9,4(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82315b10
	if (!cr6.eq) goto loc_82315B10;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82315B3C:
	// lwz r10,16(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 16);
	// addi r3,r9,16
	ctx.r3.s64 = ctx.r9.s64 + 16;
	// lwz r6,9184(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9184);
	// add r11,r10,r3
	ctx.r11.u64 = ctx.r10.u64 + ctx.r3.u64;
	// twllei r10,0
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r5,r11,-1
	ctx.r5.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r5,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r5.u32, 1);
	// divw r5,r5,r10
	ctx.r5.s32 = PPCDivide(ctx.r5.s32, ctx.r10.s32);
	// addi r4,r11,-1
	ctx.r4.s64 = ctx.r11.s64 + -1;
	// mullw r11,r5,r10
	ctx.r11.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r10.s32);
	// andc r5,r10,r4
	ctx.r5.u64 = ctx.r10.u64 & ~ctx.r4.u64;
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r6.u32, xer);
	// twlgei r5,-1
	// beq cr6,0x82315bd8
	if (cr6.eq) goto loc_82315BD8;
	// lwz r6,4(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x82315b8c
	if (!cr6.eq) goto loc_82315B8C;
	// stw r6,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r6.u32);
	// b 0x82315ba0
	goto loc_82315BA0;
loc_82315B8C:
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// beq cr6,0x82315bdc
	if (cr6.eq) goto loc_82315BDC;
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// stw r6,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r6.u32);
	// li r6,0
	ctx.r6.s64 = 0;
loc_82315BA0:
	// addi r5,r10,15
	ctx.r5.s64 = ctx.r10.s64 + 15;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// twllei r10,0
	// lwz r4,8(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// divwu r5,r5,r10
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r10.u32);
	// stb r6,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r6.u8);
	// mullw r10,r5,r10
	ctx.r10.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r10.s32);
	// subf r10,r10,r4
	ctx.r10.s64 = ctx.r4.s64 - ctx.r10.s64;
	// subf r10,r7,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r7.s64;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// lwz r10,9188(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9188);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,9188(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9188, ctx.r10.u32);
	// b 0x82315bdc
	goto loc_82315BDC;
loc_82315BD8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82315BDC:
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r11.u32);
	// stw r7,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r7.u32);
	// stb r10,12(r9)
	PPC_STORE_U8(ctx.r9.u32 + 12, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82315BF0"))) PPC_WEAK_FUNC(sub_82315BF0);
PPC_FUNC_IMPL(__imp__sub_82315BF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82315BF8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r3,r9,-7696
	ctx.r3.s64 = ctx.r9.s64 + -7696;
	// li r5,1536
	ctx.r5.s64 = 1536;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r31,-32528(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32528, ctx.r31.u32);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82315C20;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// addi r10,r11,-21468
	ctx.r10.s64 = ctx.r11.s64 + -21468;
	// stw r31,-21468(r11)
	PPC_STORE_U32(ctx.r11.u32 + -21468, ctx.r31.u32);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// stw r31,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r31.u32);
	// addi r28,r11,-12304
	ctx.r28.s64 = ctx.r11.s64 + -12304;
	// stw r31,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r31.u32);
loc_82315C40:
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82315C44:
	// add r11,r29,r30
	ctx.r11.u64 = ctx.r29.u64 + ctx.r30.u64;
	// li r5,48
	ctx.r5.s64 = 48;
	// mulli r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 * 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r3,r11,r28
	ctx.r3.u64 = ctx.r11.u64 + ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82315C5C;
	sub_82A0FBE0(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// blt cr6,0x82315c44
	if (cr6.lt) goto loc_82315C44;
	// addi r29,r29,32
	ctx.r29.s64 = ctx.r29.s64 + 32;
	// cmpwi cr6,r29,96
	cr6.compare<int32_t>(ctx.r29.s32, 96, xer);
	// blt cr6,0x82315c40
	if (cr6.lt) goto loc_82315C40;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r28,-1
	ctx.r28.s64 = -1;
	// addi r29,r11,-6160
	ctx.r29.s64 = ctx.r11.s64 + -6160;
	// addi r30,r29,536
	ctx.r30.s64 = ctx.r29.s64 + 536;
loc_82315C84:
	// li r5,612
	ctx.r5.s64 = 612;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,-536
	ctx.r3.s64 = ctx.r30.s64 + -536;
	// bl 0x82a0fbe0
	ctx.lr = 0x82315C94;
	sub_82A0FBE0(ctx, base);
	// stw r28,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r28.u32);
	// addi r11,r29,4208
	ctx.r11.s64 = ctx.r29.s64 + 4208;
	// addi r30,r30,612
	ctx.r30.s64 = ctx.r30.s64 + 612;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82315c84
	if (cr6.lt) goto loc_82315C84;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r9,r11,-2488
	ctx.r9.s64 = ctx.r11.s64 + -2488;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// addi r11,r9,56
	ctx.r11.s64 = ctx.r9.s64 + 56;
loc_82315CBC:
	// li r6,3
	ctx.r6.s64 = 3;
	// stw r8,-52(r11)
	PPC_STORE_U32(ctx.r11.u32 + -52, ctx.r8.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r31,-48(r11)
	PPC_STORE_U32(ctx.r11.u32 + -48, ctx.r31.u32);
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r28,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r28.u32);
	// stw r31,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r31.u32);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// stw r31,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r31.u32);
	// stw r28,544(r11)
	PPC_STORE_U32(ctx.r11.u32 + 544, ctx.r28.u32);
	// stw r31,548(r11)
	PPC_STORE_U32(ctx.r11.u32 + 548, ctx.r31.u32);
	// stw r31,552(r11)
	PPC_STORE_U32(ctx.r11.u32 + 552, ctx.r31.u32);
	// stw r31,556(r11)
	PPC_STORE_U32(ctx.r11.u32 + 556, ctx.r31.u32);
	// stw r31,560(r11)
	PPC_STORE_U32(ctx.r11.u32 + 560, ctx.r31.u32);
	// stw r31,564(r11)
	PPC_STORE_U32(ctx.r11.u32 + 564, ctx.r31.u32);
	// stw r31,568(r11)
	PPC_STORE_U32(ctx.r11.u32 + 568, ctx.r31.u32);
	// stw r31,572(r11)
	PPC_STORE_U32(ctx.r11.u32 + 572, ctx.r31.u32);
	// stw r31,580(r11)
	PPC_STORE_U32(ctx.r11.u32 + 580, ctx.r31.u32);
	// stw r31,584(r11)
	PPC_STORE_U32(ctx.r11.u32 + 584, ctx.r31.u32);
	// stw r31,588(r11)
	PPC_STORE_U32(ctx.r11.u32 + 588, ctx.r31.u32);
	// stw r31,576(r11)
	PPC_STORE_U32(ctx.r11.u32 + 576, ctx.r31.u32);
	// stw r31,604(r11)
	PPC_STORE_U32(ctx.r11.u32 + 604, ctx.r31.u32);
	// stw r31,624(r11)
	PPC_STORE_U32(ctx.r11.u32 + 624, ctx.r31.u32);
	// stw r5,-32(r11)
	PPC_STORE_U32(ctx.r11.u32 + -32, ctx.r5.u32);
loc_82315D24:
	// add r6,r7,r10
	ctx.r6.u64 = ctx.r7.u64 + ctx.r10.u64;
	// addi r5,r9,32
	ctx.r5.s64 = ctx.r9.s64 + 32;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r4,r9,44
	ctx.r4.s64 = ctx.r9.s64 + 44;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwx r31,r6,r5
	PPC_STORE_U32(ctx.r6.u32 + ctx.r5.u32, ctx.r31.u32);
	// stwx r31,r6,r4
	PPC_STORE_U32(ctx.r6.u32 + ctx.r4.u32, ctx.r31.u32);
	// bdnz 0x82315d24
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82315D24;
	// addi r11,r11,684
	ctx.r11.s64 = ctx.r11.s64 + 684;
	// addi r10,r9,4160
	ctx.r10.s64 = ctx.r9.s64 + 4160;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r7,r7,171
	ctx.r7.s64 = ctx.r7.s64 + 171;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82315cbc
	if (cr6.lt) goto loc_82315CBC;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82315D64"))) PPC_WEAK_FUNC(sub_82315D64);
PPC_FUNC_IMPL(__imp__sub_82315D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82315D68"))) PPC_WEAK_FUNC(sub_82315D68);
PPC_FUNC_IMPL(__imp__sub_82315D68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82315D70;
	__savegprlr_24(ctx, base);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82315e08
	if (cr6.eq) goto loc_82315E08;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r9,-32528(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32528);
	// cmpwi cr6,r9,32
	cr6.compare<int32_t>(ctx.r9.s32, 32, xer);
	// blt cr6,0x82315d90
	if (cr6.lt) goto loc_82315D90;
loc_82315D88:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82315ea0
	goto loc_82315EA0;
loc_82315D90:
	// rlwinm r11,r6,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0x1;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// rlwinm r31,r7,1,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// addi r29,r11,-1
	ctx.r29.s64 = ctx.r11.s64 + -1;
	// addi r11,r10,-7696
	ctx.r11.s64 = ctx.r10.s64 + -7696;
	// addi r10,r31,-1
	ctx.r10.s64 = ctx.r31.s64 + -1;
	// mulli r31,r9,48
	ctx.r31.s64 = ctx.r9.s64 * 48;
	// stwx r3,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r3.u32);
	// and r6,r29,r6
	ctx.r6.u64 = ctx.r29.u64 & ctx.r6.u64;
	// addi r29,r11,8
	ctx.r29.s64 = ctx.r11.s64 + 8;
	// addi r28,r11,12
	ctx.r28.s64 = ctx.r11.s64 + 12;
	// and r7,r10,r7
	ctx.r7.u64 = ctx.r10.u64 & ctx.r7.u64;
	// addi r27,r11,16
	ctx.r27.s64 = ctx.r11.s64 + 16;
	// li r10,1000
	ctx.r10.s64 = 1000;
	// stwx r4,r31,r29
	PPC_STORE_U32(ctx.r31.u32 + ctx.r29.u32, ctx.r4.u32);
	// mulli r6,r6,24000
	ctx.r6.s64 = ctx.r6.s64 * 24000;
	// stwx r5,r31,r28
	PPC_STORE_U32(ctx.r31.u32 + ctx.r28.u32, ctx.r5.u32);
	// addi r5,r11,20
	ctx.r5.s64 = ctx.r11.s64 + 20;
	// addi r4,r11,24
	ctx.r4.s64 = ctx.r11.s64 + 24;
	// addi r29,r11,36
	ctx.r29.s64 = ctx.r11.s64 + 36;
	// mulli r7,r7,24000
	ctx.r7.s64 = ctx.r7.s64 * 24000;
	// divw r11,r6,r10
	ctx.r11.s32 = PPCDivide(ctx.r6.s32, ctx.r10.s32);
	// divw r10,r7,r10
	ctx.r10.s32 = PPCDivide(ctx.r7.s32, ctx.r10.s32);
	// stwx r11,r31,r27
	PPC_STORE_U32(ctx.r31.u32 + ctx.r27.u32, ctx.r11.u32);
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// stwx r10,r31,r5
	PPC_STORE_U32(ctx.r31.u32 + ctx.r5.u32, ctx.r10.u32);
	// stwx r8,r31,r4
	PPC_STORE_U32(ctx.r31.u32 + ctx.r4.u32, ctx.r8.u32);
	// stw r11,-32528(r30)
	PPC_STORE_U32(ctx.r30.u32 + -32528, ctx.r11.u32);
	// stwx r3,r31,r29
	PPC_STORE_U32(ctx.r31.u32 + ctx.r29.u32, ctx.r3.u32);
	// b 0x82315e9c
	goto loc_82315E9C;
loc_82315E08:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// rlwinm r29,r3,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r11,-21468
	ctx.r30.s64 = ctx.r11.s64 + -21468;
	// lwzx r9,r29,r30
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r30.u32);
	// cmpwi cr6,r9,32
	cr6.compare<int32_t>(ctx.r9.s32, 32, xer);
	// bge cr6,0x82315d88
	if (!cr6.lt) goto loc_82315D88;
	// rlwinm r31,r7,1,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// rlwinm r11,r6,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0x1;
	// addi r10,r31,-1
	ctx.r10.s64 = ctx.r31.s64 + -1;
	// rlwinm r31,r3,5,0,26
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lis r28,-31936
	ctx.r28.s64 = -2092957696;
	// add r31,r31,r9
	ctx.r31.u64 = ctx.r31.u64 + ctx.r9.u64;
	// and r6,r11,r6
	ctx.r6.u64 = ctx.r11.u64 & ctx.r6.u64;
	// addi r11,r28,-12304
	ctx.r11.s64 = ctx.r28.s64 + -12304;
	// mulli r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 * 48;
	// stwx r3,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r3.u32);
	// and r7,r10,r7
	ctx.r7.u64 = ctx.r10.u64 & ctx.r7.u64;
	// li r10,1000
	ctx.r10.s64 = 1000;
	// addi r28,r11,8
	ctx.r28.s64 = ctx.r11.s64 + 8;
	// addi r27,r11,12
	ctx.r27.s64 = ctx.r11.s64 + 12;
	// addi r26,r11,16
	ctx.r26.s64 = ctx.r11.s64 + 16;
	// addi r25,r11,20
	ctx.r25.s64 = ctx.r11.s64 + 20;
	// addi r24,r11,24
	ctx.r24.s64 = ctx.r11.s64 + 24;
	// mulli r6,r6,24000
	ctx.r6.s64 = ctx.r6.s64 * 24000;
	// stwx r4,r31,r28
	PPC_STORE_U32(ctx.r31.u32 + ctx.r28.u32, ctx.r4.u32);
	// stwx r5,r31,r27
	PPC_STORE_U32(ctx.r31.u32 + ctx.r27.u32, ctx.r5.u32);
	// stwx r8,r31,r24
	PPC_STORE_U32(ctx.r31.u32 + ctx.r24.u32, ctx.r8.u32);
	// mulli r7,r7,24000
	ctx.r7.s64 = ctx.r7.s64 * 24000;
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// divw r6,r6,r10
	ctx.r6.s32 = PPCDivide(ctx.r6.s32, ctx.r10.s32);
	// divw r10,r7,r10
	ctx.r10.s32 = PPCDivide(ctx.r7.s32, ctx.r10.s32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwx r6,r31,r26
	PPC_STORE_U32(ctx.r31.u32 + ctx.r26.u32, ctx.r6.u32);
	// stwx r10,r31,r25
	PPC_STORE_U32(ctx.r31.u32 + ctx.r25.u32, ctx.r10.u32);
	// stwx r3,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r3.u32);
	// stwx r9,r29,r30
	PPC_STORE_U32(ctx.r29.u32 + ctx.r30.u32, ctx.r9.u32);
loc_82315E9C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82315EA0:
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82315EA4"))) PPC_WEAK_FUNC(sub_82315EA4);
PPC_FUNC_IMPL(__imp__sub_82315EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82315EA8"))) PPC_WEAK_FUNC(sub_82315EA8);
PPC_FUNC_IMPL(__imp__sub_82315EA8) {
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
	// lis r30,-31936
	ctx.r30.s64 = -2092957696;
	// lwz r11,-21468(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -21468);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82315ee0
	if (!cr6.gt) goto loc_82315EE0;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// mulli r5,r11,48
	ctx.r5.s64 = ctx.r11.s64 * 48;
	// addi r3,r10,-12304
	ctx.r3.s64 = ctx.r10.s64 + -12304;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82315EE0;
	sub_82A0FBE0(ctx, base);
loc_82315EE0:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r11,-32528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32528);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82315f04
	if (!cr6.gt) goto loc_82315F04;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// mulli r5,r11,48
	ctx.r5.s64 = ctx.r11.s64 * 48;
	// addi r3,r10,-7696
	ctx.r3.s64 = ctx.r10.s64 + -7696;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82315F04;
	sub_82A0FBE0(ctx, base);
loc_82315F04:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,-21468(r30)
	PPC_STORE_U32(ctx.r30.u32 + -21468, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,-32528(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32528, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82315F30"))) PPC_WEAK_FUNC(sub_82315F30);
PPC_FUNC_IMPL(__imp__sub_82315F30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bge cr6,0x82315ffc
	if (!cr6.lt) goto loc_82315FFC;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82315ffc
	if (cr6.lt) goto loc_82315FFC;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// rlwinm r7,r3,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,-2488
	ctx.r11.s64 = ctx.r11.s64 + -2488;
	// mulli r10,r7,684
	ctx.r10.s64 = ctx.r7.s64 * 684;
	// addi r9,r11,68
	ctx.r9.s64 = ctx.r11.s64 + 68;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r8,2
	ctx.r8.s64 = 2;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwzx r6,r10,r9
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r6,-1
	cr6.compare<int32_t>(ctx.r6.s32, -1, xer);
	// beq cr6,0x82315fa4
	if (cr6.eq) goto loc_82315FA4;
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// lwzx r3,r10,r6
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82315f8c
	if (!cr6.eq) goto loc_82315F8C;
	// addi r3,r11,28
	ctx.r3.s64 = ctx.r11.s64 + 28;
	// lwzx r3,r10,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82315fa4
	if (cr6.eq) goto loc_82315FA4;
loc_82315F8C:
	// stwx r4,r10,r6
	PPC_STORE_U32(ctx.r10.u32 + ctx.r6.u32, ctx.r4.u32);
	// addi r3,r11,56
	ctx.r3.s64 = ctx.r11.s64 + 56;
	// addi r6,r11,28
	ctx.r6.s64 = ctx.r11.s64 + 28;
	// stwx r8,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u32);
	// stwx r8,r10,r3
	PPC_STORE_U32(ctx.r10.u32 + ctx.r3.u32, ctx.r8.u32);
	// stwx r5,r10,r6
	PPC_STORE_U32(ctx.r10.u32 + ctx.r6.u32, ctx.r5.u32);
loc_82315FA4:
	// addi r10,r7,1
	ctx.r10.s64 = ctx.r7.s64 + 1;
	// addi r9,r11,68
	ctx.r9.s64 = ctx.r11.s64 + 68;
	// mulli r10,r10,684
	ctx.r10.s64 = ctx.r10.s64 * 684;
	// lwzx r7,r10,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r7,-1
	cr6.compare<int32_t>(ctx.r7.s32, -1, xer);
	// beq cr6,0x82315ff4
	if (cr6.eq) goto loc_82315FF4;
	// addi r7,r11,8
	ctx.r7.s64 = ctx.r11.s64 + 8;
	// lwzx r6,r10,r7
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne cr6,0x82315fdc
	if (!cr6.eq) goto loc_82315FDC;
	// addi r6,r11,28
	ctx.r6.s64 = ctx.r11.s64 + 28;
	// lwzx r6,r10,r6
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x82315ff4
	if (cr6.eq) goto loc_82315FF4;
loc_82315FDC:
	// addi r6,r11,56
	ctx.r6.s64 = ctx.r11.s64 + 56;
	// stwx r4,r10,r7
	PPC_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r4.u32);
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// stwx r8,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u32);
	// stwx r8,r10,r6
	PPC_STORE_U32(ctx.r10.u32 + ctx.r6.u32, ctx.r8.u32);
	// stwx r5,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r5.u32);
loc_82315FF4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82315FFC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82316004"))) PPC_WEAK_FUNC(sub_82316004);
PPC_FUNC_IMPL(__imp__sub_82316004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82316008"))) PPC_WEAK_FUNC(sub_82316008);
PPC_FUNC_IMPL(__imp__sub_82316008) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x82316010;
	__savegprlr_20(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// addi r30,r11,-12304
	ctx.r30.s64 = ctx.r11.s64 + -12304;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-32532(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -32532);
	// addi r7,r10,-21468
	ctx.r7.s64 = ctx.r10.s64 + -21468;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// stw r11,-32532(r9)
	PPC_STORE_U32(ctx.r9.u32 + -32532, ctx.r11.u32);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// addi r11,r11,-2488
	ctx.r11.s64 = ctx.r11.s64 + -2488;
	// addi r5,r30,36
	ctx.r5.s64 = ctx.r30.s64 + 36;
	// li r27,1
	ctx.r27.s64 = 1;
	// lwz r26,2804(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2804);
	// lwz r25,2684(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2684);
	// lwz r23,2120(r11)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2120);
	// lwz r21,2000(r11)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2000);
	// lwz r3,1436(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1436);
	// lwz r29,1316(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1316);
	// lwz r24,752(r11)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r11.u32 + 752);
	// lwz r22,632(r11)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r11.u32 + 632);
	// lwz r4,68(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
loc_82316080:
	// lwz r9,0(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82316108
	if (cr6.eq) goto loc_82316108;
	// lwz r9,0(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x823160c4
	if (!cr6.eq) goto loc_823160C4;
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// bne cr6,0x823160b0
	if (!cr6.eq) goto loc_823160B0;
	// cmpwi cr6,r29,3000
	cr6.compare<int32_t>(ctx.r29.s32, 3000, xer);
	// bgt cr6,0x823160b0
	if (cr6.gt) goto loc_823160B0;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// b 0x823160c4
	goto loc_823160C4;
loc_823160B0:
	// cmpwi cr6,r24,-1
	cr6.compare<int32_t>(ctx.r24.s32, -1, xer);
	// bne cr6,0x82316108
	if (!cr6.eq) goto loc_82316108;
	// cmpwi cr6,r22,3000
	cr6.compare<int32_t>(ctx.r22.s32, 3000, xer);
	// bgt cr6,0x82316108
	if (cr6.gt) goto loc_82316108;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
loc_823160C4:
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// bne cr6,0x823160f8
	if (!cr6.eq) goto loc_823160F8;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x823160e4
	if (!cr6.eq) goto loc_823160E4;
	// cmpwi cr6,r25,3000
	cr6.compare<int32_t>(ctx.r25.s32, 3000, xer);
	// bgt cr6,0x823160e4
	if (cr6.gt) goto loc_823160E4;
	// li r8,2
	ctx.r8.s64 = 2;
	// b 0x823160f8
	goto loc_823160F8;
loc_823160E4:
	// cmpwi cr6,r23,-1
	cr6.compare<int32_t>(ctx.r23.s32, -1, xer);
	// bne cr6,0x82316108
	if (!cr6.eq) goto loc_82316108;
	// cmpwi cr6,r21,3000
	cr6.compare<int32_t>(ctx.r21.s32, 3000, xer);
	// bgt cr6,0x82316108
	if (cr6.gt) goto loc_82316108;
	// li r8,3
	ctx.r8.s64 = 3;
loc_823160F8:
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// bne cr6,0x82316184
	if (!cr6.eq) goto loc_82316184;
	// cmpwi cr6,r26,-1
	cr6.compare<int32_t>(ctx.r26.s32, -1, xer);
	// beq cr6,0x82316180
	if (cr6.eq) goto loc_82316180;
loc_82316108:
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// addi r9,r7,12
	ctx.r9.s64 = ctx.r7.s64 + 12;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r5,r5,1536
	ctx.r5.s64 = ctx.r5.s64 + 1536;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmpw cr6,r6,r9
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r9.s32, xer);
	// blt cr6,0x82316080
	if (cr6.lt) goto loc_82316080;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r28,-32528(r10)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32528);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq cr6,0x823164d0
	if (cr6.eq) goto loc_823164D0;
	// addi r10,r11,632
	ctx.r10.s64 = ctx.r11.s64 + 632;
loc_82316138:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,3000
	cr6.compare<int32_t>(ctx.r9.s32, 3000, xer);
	// bgt cr6,0x823164d0
	if (cr6.gt) goto loc_823164D0;
	// addi r10,r10,684
	ctx.r10.s64 = ctx.r10.s64 + 684;
	// addi r9,r11,4736
	ctx.r9.s64 = ctx.r11.s64 + 4736;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// blt cr6,0x82316138
	if (cr6.lt) goto loc_82316138;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r30,r11,-7696
	ctx.r30.s64 = ctx.r11.s64 + -7696;
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82316330
	if (!cr6.eq) goto loc_82316330;
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// bne cr6,0x82316318
	if (!cr6.eq) goto loc_82316318;
	// cmpwi cr6,r29,3000
	cr6.compare<int32_t>(ctx.r29.s32, 3000, xer);
	// bgt cr6,0x82316318
	if (cr6.gt) goto loc_82316318;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// b 0x8231637c
	goto loc_8231637C;
loc_82316180:
	// li r8,4
	ctx.r8.s64 = 4;
loc_82316184:
	// mulli r9,r10,1536
	ctx.r9.s64 = ctx.r10.s64 * 1536;
	// lwzx r7,r9,r30
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r30.u32);
	// addi r10,r30,12
	ctx.r10.s64 = ctx.r30.s64 + 12;
	// addi r3,r30,28
	ctx.r3.s64 = ctx.r30.s64 + 28;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r6,r30,16
	ctx.r6.s64 = ctx.r30.s64 + 16;
	// addi r11,r11,-6160
	ctx.r11.s64 = ctx.r11.s64 + -6160;
	// lwzx r28,r9,r10
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// mulli r10,r8,612
	ctx.r10.s64 = ctx.r8.s64 * 612;
	// lwzx r26,r9,r3
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// lwzx r6,r9,r6
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	// stwx r31,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r31.u32);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// addi r24,r11,12
	ctx.r24.s64 = ctx.r11.s64 + 12;
	// addi r23,r11,16
	ctx.r23.s64 = ctx.r11.s64 + 16;
	// addi r22,r11,20
	ctx.r22.s64 = ctx.r11.s64 + 20;
	// addi r20,r11,536
	ctx.r20.s64 = ctx.r11.s64 + 536;
	// stwx r8,r10,r3
	PPC_STORE_U32(ctx.r10.u32 + ctx.r3.u32, ctx.r8.u32);
	// addi r3,r11,540
	ctx.r3.s64 = ctx.r11.s64 + 540;
	// stwx r31,r10,r24
	PPC_STORE_U32(ctx.r10.u32 + ctx.r24.u32, ctx.r31.u32);
	// addi r24,r11,544
	ctx.r24.s64 = ctx.r11.s64 + 544;
	// stwx r7,r10,r23
	PPC_STORE_U32(ctx.r10.u32 + ctx.r23.u32, ctx.r7.u32);
	// addi r7,r11,548
	ctx.r7.s64 = ctx.r11.s64 + 548;
	// stwx r28,r10,r22
	PPC_STORE_U32(ctx.r10.u32 + ctx.r22.u32, ctx.r28.u32);
	// addi r28,r11,552
	ctx.r28.s64 = ctx.r11.s64 + 552;
	// addi r23,r11,556
	ctx.r23.s64 = ctx.r11.s64 + 556;
	// stwx r8,r10,r20
	PPC_STORE_U32(ctx.r10.u32 + ctx.r20.u32, ctx.r8.u32);
	// addi r5,r30,24
	ctx.r5.s64 = ctx.r30.s64 + 24;
	// stwx r31,r10,r3
	PPC_STORE_U32(ctx.r10.u32 + ctx.r3.u32, ctx.r31.u32);
	// addi r4,r30,20
	ctx.r4.s64 = ctx.r30.s64 + 20;
	// stwx r31,r10,r24
	PPC_STORE_U32(ctx.r10.u32 + ctx.r24.u32, ctx.r31.u32);
	// addi r8,r11,560
	ctx.r8.s64 = ctx.r11.s64 + 560;
	// stwx r31,r10,r7
	PPC_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r31.u32);
	// stwx r31,r10,r28
	PPC_STORE_U32(ctx.r10.u32 + ctx.r28.u32, ctx.r31.u32);
	// addi r3,r11,568
	ctx.r3.s64 = ctx.r11.s64 + 568;
	// stwx r6,r10,r23
	PPC_STORE_U32(ctx.r10.u32 + ctx.r23.u32, ctx.r6.u32);
	// addi r24,r11,572
	ctx.r24.s64 = ctx.r11.s64 + 572;
	// lwzx r5,r9,r5
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	// addi r7,r11,576
	ctx.r7.s64 = ctx.r11.s64 + 576;
	// lwzx r4,r9,r4
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	// addi r28,r11,588
	ctx.r28.s64 = ctx.r11.s64 + 588;
	// addi r6,r11,564
	ctx.r6.s64 = ctx.r11.s64 + 564;
	// stwx r27,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r27.u32);
	// addi r29,r30,40
	ctx.r29.s64 = ctx.r30.s64 + 40;
	// stwx r31,r10,r3
	PPC_STORE_U32(ctx.r10.u32 + ctx.r3.u32, ctx.r31.u32);
	// addi r8,r11,600
	ctx.r8.s64 = ctx.r11.s64 + 600;
	// stwx r31,r10,r24
	PPC_STORE_U32(ctx.r10.u32 + ctx.r24.u32, ctx.r31.u32);
	// stwx r31,r10,r7
	PPC_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r31.u32);
	// addi r3,r11,604
	ctx.r3.s64 = ctx.r11.s64 + 604;
	// stwx r5,r10,r28
	PPC_STORE_U32(ctx.r10.u32 + ctx.r28.u32, ctx.r5.u32);
	// addi r25,r11,4
	ctx.r25.s64 = ctx.r11.s64 + 4;
	// stwx r4,r10,r6
	PPC_STORE_U32(ctx.r10.u32 + ctx.r6.u32, ctx.r4.u32);
	// addi r21,r11,24
	ctx.r21.s64 = ctx.r11.s64 + 24;
	// lwzx r29,r9,r29
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r29.u32);
	// addi r24,r11,580
	ctx.r24.s64 = ctx.r11.s64 + 580;
	// addi r7,r11,584
	ctx.r7.s64 = ctx.r11.s64 + 584;
	// stwx r27,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r27.u32);
	// addi r5,r11,592
	ctx.r5.s64 = ctx.r11.s64 + 592;
	// stwx r31,r10,r3
	PPC_STORE_U32(ctx.r10.u32 + ctx.r3.u32, ctx.r31.u32);
	// addi r6,r11,596
	ctx.r6.s64 = ctx.r11.s64 + 596;
	// li r8,-1
	ctx.r8.s64 = -1;
	// stbx r31,r10,r21
	PPC_STORE_U8(ctx.r10.u32 + ctx.r21.u32, ctx.r31.u8);
	// stwx r31,r10,r24
	PPC_STORE_U32(ctx.r10.u32 + ctx.r24.u32, ctx.r31.u32);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stwx r8,r10,r25
	PPC_STORE_U32(ctx.r10.u32 + ctx.r25.u32, ctx.r8.u32);
	// add r28,r9,r30
	ctx.r28.u64 = ctx.r9.u64 + ctx.r30.u64;
	// stwx r31,r10,r7
	PPC_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r31.u32);
	// stwx r26,r10,r5
	PPC_STORE_U32(ctx.r10.u32 + ctx.r5.u32, ctx.r26.u32);
	// stwx r29,r10,r6
	PPC_STORE_U32(ctx.r10.u32 + ctx.r6.u32, ctx.r29.u32);
	// bl 0x82316758
	ctx.lr = 0x8231629C;
	sub_82316758(ctx, base);
	// lwz r26,80(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r25,84(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r27,r26,2,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r29,r27,r25
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r25.u32);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq cr6,0x823164d0
	if (cr6.eq) goto loc_823164D0;
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x823162C4;
	sub_82A0FBE0(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x8231630c
	if (!cr6.gt) goto loc_8231630C;
	// rlwinm r26,r26,5,0,26
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 5) & 0xFFFFFFE0;
loc_823162D0:
	// add r11,r26,r31
	ctx.r11.u64 = ctx.r26.u64 + ctx.r31.u64;
	// addi r10,r30,48
	ctx.r10.s64 = ctx.r30.s64 + 48;
	// mulli r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 * 48;
	// add r28,r11,r10
	ctx.r28.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r5,48
	ctx.r5.s64 = 48;
	// bl 0x82a12c20
	ctx.lr = 0x823162F0;
	sub_82A12C20(ctx, base);
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82316300;
	sub_82A0FBE0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r29.s32, xer);
	// blt cr6,0x823162d0
	if (cr6.lt) goto loc_823162D0;
loc_8231630C:
	// addi r11,r29,-1
	ctx.r11.s64 = ctx.r29.s64 + -1;
	// stwx r11,r27,r25
	PPC_STORE_U32(ctx.r27.u32 + ctx.r25.u32, ctx.r11.u32);
	// b 0x823164d0
	goto loc_823164D0;
loc_82316318:
	// cmpwi cr6,r24,-1
	cr6.compare<int32_t>(ctx.r24.s32, -1, xer);
	// bne cr6,0x823164d0
	if (!cr6.eq) goto loc_823164D0;
	// cmpwi cr6,r22,3000
	cr6.compare<int32_t>(ctx.r22.s32, 3000, xer);
	// bgt cr6,0x823164d0
	if (cr6.gt) goto loc_823164D0;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// b 0x8231637c
	goto loc_8231637C;
loc_82316330:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82316368
	if (!cr6.eq) goto loc_82316368;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82316350
	if (!cr6.eq) goto loc_82316350;
	// cmpwi cr6,r25,3000
	cr6.compare<int32_t>(ctx.r25.s32, 3000, xer);
	// bgt cr6,0x82316350
	if (cr6.gt) goto loc_82316350;
	// li r8,2
	ctx.r8.s64 = 2;
	// b 0x8231637c
	goto loc_8231637C;
loc_82316350:
	// cmpwi cr6,r23,-1
	cr6.compare<int32_t>(ctx.r23.s32, -1, xer);
	// bne cr6,0x823164d0
	if (!cr6.eq) goto loc_823164D0;
	// cmpwi cr6,r21,3000
	cr6.compare<int32_t>(ctx.r21.s32, 3000, xer);
	// bgt cr6,0x823164d0
	if (cr6.gt) goto loc_823164D0;
	// li r8,3
	ctx.r8.s64 = 3;
	// b 0x8231637c
	goto loc_8231637C;
loc_82316368:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x8231637c
	if (!cr6.eq) goto loc_8231637C;
	// cmpwi cr6,r26,-1
	cr6.compare<int32_t>(ctx.r26.s32, -1, xer);
	// bne cr6,0x823164d0
	if (!cr6.eq) goto loc_823164D0;
	// li r8,4
	ctx.r8.s64 = 4;
loc_8231637C:
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mulli r11,r8,612
	ctx.r11.s64 = ctx.r8.s64 * 612;
	// lwz r7,12(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r6,16(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r5,24(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// lwz r4,20(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// lwz r29,40(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// addi r10,r10,-6160
	ctx.r10.s64 = ctx.r10.s64 + -6160;
	// li r3,-1
	ctx.r3.s64 = -1;
	// addi r26,r10,4
	ctx.r26.s64 = ctx.r10.s64 + 4;
	// addi r24,r10,12
	ctx.r24.s64 = ctx.r10.s64 + 12;
	// addi r23,r10,16
	ctx.r23.s64 = ctx.r10.s64 + 16;
	// addi r22,r10,20
	ctx.r22.s64 = ctx.r10.s64 + 20;
	// stwx r31,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r31.u32);
	// addi r25,r10,8
	ctx.r25.s64 = ctx.r10.s64 + 8;
	// stwx r3,r11,r26
	PPC_STORE_U32(ctx.r11.u32 + ctx.r26.u32, ctx.r3.u32);
	// addi r3,r10,536
	ctx.r3.s64 = ctx.r10.s64 + 536;
	// stwx r31,r11,r24
	PPC_STORE_U32(ctx.r11.u32 + ctx.r24.u32, ctx.r31.u32);
	// addi r26,r10,540
	ctx.r26.s64 = ctx.r10.s64 + 540;
	// stwx r9,r11,r23
	PPC_STORE_U32(ctx.r11.u32 + ctx.r23.u32, ctx.r9.u32);
	// addi r9,r10,548
	ctx.r9.s64 = ctx.r10.s64 + 548;
	// stwx r7,r11,r22
	PPC_STORE_U32(ctx.r11.u32 + ctx.r22.u32, ctx.r7.u32);
	// addi r7,r10,552
	ctx.r7.s64 = ctx.r10.s64 + 552;
	// addi r24,r10,556
	ctx.r24.s64 = ctx.r10.s64 + 556;
	// stwx r8,r11,r25
	PPC_STORE_U32(ctx.r11.u32 + ctx.r25.u32, ctx.r8.u32);
	// stwx r8,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r8.u32);
	// addi r8,r10,560
	ctx.r8.s64 = ctx.r10.s64 + 560;
	// stwx r31,r11,r26
	PPC_STORE_U32(ctx.r11.u32 + ctx.r26.u32, ctx.r31.u32);
	// addi r3,r10,568
	ctx.r3.s64 = ctx.r10.s64 + 568;
	// stwx r31,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r31.u32);
	// addi r26,r10,572
	ctx.r26.s64 = ctx.r10.s64 + 572;
	// stwx r31,r11,r7
	PPC_STORE_U32(ctx.r11.u32 + ctx.r7.u32, ctx.r31.u32);
	// addi r9,r10,576
	ctx.r9.s64 = ctx.r10.s64 + 576;
	// stwx r6,r11,r24
	PPC_STORE_U32(ctx.r11.u32 + ctx.r24.u32, ctx.r6.u32);
	// addi r7,r10,588
	ctx.r7.s64 = ctx.r10.s64 + 588;
	// addi r6,r10,564
	ctx.r6.s64 = ctx.r10.s64 + 564;
	// stwx r27,r11,r8
	PPC_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r27.u32);
	// stwx r31,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r31.u32);
	// addi r3,r10,604
	ctx.r3.s64 = ctx.r10.s64 + 604;
	// stwx r31,r11,r26
	PPC_STORE_U32(ctx.r11.u32 + ctx.r26.u32, ctx.r31.u32);
	// addi r21,r10,24
	ctx.r21.s64 = ctx.r10.s64 + 24;
	// stwx r31,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r31.u32);
	// addi r25,r10,544
	ctx.r25.s64 = ctx.r10.s64 + 544;
	// stwx r5,r11,r7
	PPC_STORE_U32(ctx.r11.u32 + ctx.r7.u32, ctx.r5.u32);
	// addi r8,r10,600
	ctx.r8.s64 = ctx.r10.s64 + 600;
	// stwx r4,r11,r6
	PPC_STORE_U32(ctx.r11.u32 + ctx.r6.u32, ctx.r4.u32);
	// addi r26,r10,580
	ctx.r26.s64 = ctx.r10.s64 + 580;
	// addi r9,r10,584
	ctx.r9.s64 = ctx.r10.s64 + 584;
	// stwx r31,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r31.u32);
	// addi r7,r10,592
	ctx.r7.s64 = ctx.r10.s64 + 592;
	// stbx r31,r11,r21
	PPC_STORE_U8(ctx.r11.u32 + ctx.r21.u32, ctx.r31.u8);
	// addi r6,r10,596
	ctx.r6.s64 = ctx.r10.s64 + 596;
	// stwx r31,r11,r25
	PPC_STORE_U32(ctx.r11.u32 + ctx.r25.u32, ctx.r31.u32);
	// stwx r27,r11,r8
	PPC_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r27.u32);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stwx r31,r11,r26
	PPC_STORE_U32(ctx.r11.u32 + ctx.r26.u32, ctx.r31.u32);
	// stwx r31,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r31.u32);
	// stwx r27,r11,r7
	PPC_STORE_U32(ctx.r11.u32 + ctx.r7.u32, ctx.r27.u32);
	// stwx r29,r11,r6
	PPC_STORE_U32(ctx.r11.u32 + ctx.r6.u32, ctx.r29.u32);
	// bl 0x82316758
	ctx.lr = 0x82316470;
	sub_82316758(ctx, base);
	// cmpwi r28,0
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x823164d0
	if (cr0.eq) goto loc_823164D0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82316488;
	sub_82A0FBE0(ctx, base);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble cr6,0x823164c4
	if (!cr6.gt) goto loc_823164C4;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// addi r31,r30,48
	ctx.r31.s64 = ctx.r30.s64 + 48;
loc_82316498:
	// addi r3,r31,-48
	ctx.r3.s64 = ctx.r31.s64 + -48;
	// li r5,48
	ctx.r5.s64 = 48;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823164A8;
	sub_82A12C20(ctx, base);
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x823164B8;
	sub_82A0FBE0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 + 48;
	// bne 0x82316498
	if (!cr0.eq) goto loc_82316498;
loc_823164C4:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r28,-1
	ctx.r11.s64 = ctx.r28.s64 + -1;
	// stw r11,-32528(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32528, ctx.r11.u32);
loc_823164D0:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823164D8"))) PPC_WEAK_FUNC(sub_823164D8);
PPC_FUNC_IMPL(__imp__sub_823164D8) {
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
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lwa r31,-21544(r11)
	ctx.r31.s64 = int32_t(PPC_LOAD_U32(ctx.r11.u32 + -21544));
	// bl 0x82a39588
	ctx.lr = 0x823164F4;
	sub_82A39588(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r31,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r31.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// fcfid f12,f0
	ctx.f12.f64 = double(ctx.f0.s64);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lfd f0,1544(r11)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r11.u32 + 1544);
	// fdiv f0,f0,f13
	ctx.f0.f64 = ctx.f0.f64 / ctx.f13.f64;
	// fdiv f0,f12,f0
	ctx.f0.f64 = ctx.f12.f64 / ctx.f0.f64;
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r3,-32524(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32524, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82316550"))) PPC_WEAK_FUNC(sub_82316550);
PPC_FUNC_IMPL(__imp__sub_82316550) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82316558;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31885
	ctx.r29.s64 = -2089615360;
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r9,-31885
	ctx.r9.s64 = -2089615360;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r31,r9,-30240
	ctx.r31.s64 = ctx.r9.s64 + -30240;
	// stw r10,-29660(r29)
	PPC_STORE_U32(ctx.r29.u32 + -29660, ctx.r10.u32);
	// addi r30,r11,-2488
	ctx.r30.s64 = ctx.r11.s64 + -2488;
loc_82316578:
	// mulli r11,r10,684
	ctx.r11.s64 = ctx.r10.s64 * 684;
	// addi r9,r30,24
	ctx.r9.s64 = ctx.r30.s64 + 24;
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82316690
	if (cr6.eq) goto loc_82316690;
	// addi r9,r30,56
	ctx.r9.s64 = ctx.r30.s64 + 56;
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// bne cr6,0x82316638
	if (!cr6.eq) goto loc_82316638;
	// addi r10,r30,600
	ctx.r10.s64 = ctx.r30.s64 + 600;
	// addi r7,r30,652
	ctx.r7.s64 = ctx.r30.s64 + 652;
	// addi r6,r30,672
	ctx.r6.s64 = ctx.r30.s64 + 672;
	// li r9,2
	ctx.r9.s64 = 2;
	// lwzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwzx r7,r11,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// lwzx r10,r11,r6
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// stw r9,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r9.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r8,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r8.u32);
	// stw r7,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r7.u32);
	// bne cr6,0x823165e4
	if (!cr6.eq) goto loc_823165E4;
	// addi r10,r30,656
	ctx.r10.s64 = ctx.r30.s64 + 656;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// beq cr6,0x823165e4
	if (cr6.eq) goto loc_823165E4;
	// lwzx r10,r11,r30
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
loc_823165E4:
	// addi r7,r30,84
	ctx.r7.s64 = ctx.r30.s64 + 84;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r9,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r8,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r8.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwzx r7,r11,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// li r11,11
	ctx.r11.s64 = 11;
	// stw r10,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r10.u32);
	// stw r9,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r9.u32);
	// stw r7,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r7.u32);
	// stw r8,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r8.u32);
	// stb r10,60(r31)
	PPC_STORE_U8(ctx.r31.u32 + 60, ctx.r10.u8);
	// stw r11,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
	// b 0x82316674
	goto loc_82316674;
loc_82316638:
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// bne cr6,0x82316680
	if (!cr6.eq) goto loc_82316680;
	// addi r9,r30,600
	ctx.r9.s64 = ctx.r30.s64 + 600;
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x82316680
	if (cr6.eq) goto loc_82316680;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// li r11,6
	ctx.r11.s64 = 6;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r10.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// stw r9,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r9.u32);
loc_82316674:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823149d0
	ctx.lr = 0x8231667C;
	sub_823149D0(ctx, base);
	// lwz r10,-29660(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -29660);
loc_82316680:
	// mulli r11,r10,684
	ctx.r11.s64 = ctx.r10.s64 * 684;
	// addi r9,r30,56
	ctx.r9.s64 = ctx.r30.s64 + 56;
	// li r8,0
	ctx.r8.s64 = 0;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
loc_82316690:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,-29660(r29)
	PPC_STORE_U32(ctx.r29.u32 + -29660, ctx.r10.u32);
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// blt cr6,0x82316578
	if (cr6.lt) goto loc_82316578;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823166A8"))) PPC_WEAK_FUNC(sub_823166A8);
PPC_FUNC_IMPL(__imp__sub_823166A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r11,r11,1616
	ctx.r11.s64 = ctx.r11.s64 + 1616;
	// li r3,-1
	ctx.r3.s64 = -1;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r10,r11,520
	ctx.r10.s64 = ctx.r11.s64 + 520;
loc_823166C4:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x823166e8
	if (cr6.eq) goto loc_823166E8;
	// addi r10,r10,540
	ctx.r10.s64 = ctx.r10.s64 + 540;
	// addi r7,r11,19960
	ctx.r7.s64 = ctx.r11.s64 + 19960;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmpw cr6,r10,r7
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, xer);
	// blt cr6,0x823166c4
	if (cr6.lt) goto loc_823166C4;
	// b 0x82316750
	goto loc_82316750;
loc_823166E8:
	// mulli r10,r8,540
	ctx.r10.s64 = ctx.r8.s64 * 540;
	// stwx r4,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r4.u32);
	// addi r7,r11,516
	ctx.r7.s64 = ctx.r11.s64 + 516;
	// addi r4,r11,528
	ctx.r4.s64 = ctx.r11.s64 + 528;
	// addi r3,r11,520
	ctx.r3.s64 = ctx.r11.s64 + 520;
	// li r31,1
	ctx.r31.s64 = 1;
	// stwx r5,r10,r7
	PPC_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r5.u32);
	// stwx r9,r10,r4
	PPC_STORE_U32(ctx.r10.u32 + ctx.r4.u32, ctx.r9.u32);
	// stwx r31,r10,r3
	PPC_STORE_U32(ctx.r10.u32 + ctx.r3.u32, ctx.r31.u32);
	// lbz r9,0(r6)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r6.u32 + 0);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82316740
	if (cr0.eq) goto loc_82316740;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// subf r10,r6,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r6.s64;
loc_82316728:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// extsb. r7,r9
	ctx.r7.s64 = ctx.r9.s8;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne 0x82316728
	if (!cr0.eq) goto loc_82316728;
	// b 0x8231674c
	goto loc_8231674C;
loc_82316740:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r9,0
	ctx.r9.s64 = 0;
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
loc_8231674C:
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
loc_82316750:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82316758"))) PPC_WEAK_FUNC(sub_82316758);
PPC_FUNC_IMPL(__imp__sub_82316758) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82316760;
	__savegprlr_24(ctx, base);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lwz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r10,-2488
	ctx.r10.s64 = ctx.r10.s64 + -2488;
	// mulli r8,r8,684
	ctx.r8.s64 = ctx.r8.s64 * 684;
	// addi r7,r10,16
	ctx.r7.s64 = ctx.r10.s64 + 16;
	// li r9,-1
	ctx.r9.s64 = -1;
	// addi r5,r10,12
	ctx.r5.s64 = ctx.r10.s64 + 12;
	// addi r4,r10,20
	ctx.r4.s64 = ctx.r10.s64 + 20;
	// li r6,0
	ctx.r6.s64 = 0;
	// stwx r9,r8,r7
	PPC_STORE_U32(ctx.r8.u32 + ctx.r7.u32, ctx.r9.u32);
	// addi r3,r10,72
	ctx.r3.s64 = ctx.r10.s64 + 72;
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r7,r7,684
	ctx.r7.s64 = ctx.r7.s64 * 684;
	// stwx r9,r7,r5
	PPC_STORE_U32(ctx.r7.u32 + ctx.r5.u32, ctx.r9.u32);
	// addi r8,r10,76
	ctx.r8.s64 = ctx.r10.s64 + 76;
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r9,r9,684
	ctx.r9.s64 = ctx.r9.s64 * 684;
	// stwx r6,r9,r4
	PPC_STORE_U32(ctx.r9.u32 + ctx.r4.u32, ctx.r6.u32);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r7,r7,684
	ctx.r7.s64 = ctx.r7.s64 * 684;
	// stwx r9,r7,r3
	PPC_STORE_U32(ctx.r7.u32 + ctx.r3.u32, ctx.r9.u32);
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r7,r7,684
	ctx.r7.s64 = ctx.r7.s64 * 684;
	// stwx r9,r7,r8
	PPC_STORE_U32(ctx.r7.u32 + ctx.r8.u32, ctx.r9.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x823167e4
	if (cr6.eq) goto loc_823167E4;
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r8,r8,684
	ctx.r8.s64 = ctx.r8.s64 * 684;
	// stwx r9,r8,r10
	PPC_STORE_U32(ctx.r8.u32 + ctx.r10.u32, ctx.r9.u32);
loc_823167E4:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r8,r10,4
	ctx.r8.s64 = ctx.r10.s64 + 4;
	// addi r7,r10,84
	ctx.r7.s64 = ctx.r10.s64 + 84;
	// mulli r5,r9,684
	ctx.r5.s64 = ctx.r9.s64 * 684;
	// stwx r9,r5,r8
	PPC_STORE_U32(ctx.r5.u32 + ctx.r8.u32, ctx.r9.u32);
	// lwz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r8,r8,684
	ctx.r8.s64 = ctx.r8.s64 * 684;
	// stwx r9,r8,r7
	PPC_STORE_U32(ctx.r8.u32 + ctx.r7.u32, ctx.r9.u32);
	// addi r9,r11,24
	ctx.r9.s64 = ctx.r11.s64 + 24;
	// lbz r8,24(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82316840
	if (cr0.eq) goto loc_82316840;
	// lwz r5,8(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r7,r9,-1
	ctx.r7.s64 = ctx.r9.s64 + -1;
	// addi r8,r10,87
	ctx.r8.s64 = ctx.r10.s64 + 87;
	// mulli r9,r5,684
	ctx.r9.s64 = ctx.r5.s64 * 684;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
loc_8231682C:
	// lbzu r8,1(r7)
	ea = 1 + ctx.r7.u32;
	ctx.r8.u64 = PPC_LOAD_U8(ea);
	ctx.r7.u32 = ea;
	// extsb. r5,r8
	ctx.r5.s64 = ctx.r8.s8;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bne 0x8231682c
	if (!cr0.eq) goto loc_8231682C;
	// b 0x82316850
	goto loc_82316850;
loc_82316840:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r8,r10,88
	ctx.r8.s64 = ctx.r10.s64 + 88;
	// mulli r9,r9,684
	ctx.r9.s64 = ctx.r9.s64 * 684;
	// stbx r6,r9,r8
	PPC_STORE_U8(ctx.r9.u32 + ctx.r8.u32, ctx.r6.u8);
loc_82316850:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r8,r10,600
	ctx.r8.s64 = ctx.r10.s64 + 600;
	// lwz r7,536(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 536);
	// addi r5,r10,604
	ctx.r5.s64 = ctx.r10.s64 + 604;
	// mulli r9,r9,684
	ctx.r9.s64 = ctx.r9.s64 * 684;
	// stwx r7,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r7.u32);
	// addi r8,r10,608
	ctx.r8.s64 = ctx.r10.s64 + 608;
	// addi r7,r10,612
	ctx.r7.s64 = ctx.r10.s64 + 612;
	// addi r4,r10,616
	ctx.r4.s64 = ctx.r10.s64 + 616;
	// lis r9,8191
	ctx.r9.s64 = 536805376;
	// addi r3,r10,632
	ctx.r3.s64 = ctx.r10.s64 + 632;
	// ori r30,r9,65535
	ctx.r30.u64 = ctx.r9.u64 | 65535;
	// addi r31,r10,620
	ctx.r31.s64 = ctx.r10.s64 + 620;
	// addi r29,r10,624
	ctx.r29.s64 = ctx.r10.s64 + 624;
	// addi r28,r10,628
	ctx.r28.s64 = ctx.r10.s64 + 628;
	// addi r27,r10,652
	ctx.r27.s64 = ctx.r10.s64 + 652;
	// addi r26,r10,660
	ctx.r26.s64 = ctx.r10.s64 + 660;
	// addi r25,r10,660
	ctx.r25.s64 = ctx.r10.s64 + 660;
	// lwz r24,8(r11)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// li r9,1
	ctx.r9.s64 = 1;
	// mulli r24,r24,684
	ctx.r24.s64 = ctx.r24.s64 * 684;
	// stwx r6,r24,r5
	PPC_STORE_U32(ctx.r24.u32 + ctx.r5.u32, ctx.r6.u32);
	// lwz r5,8(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r5,r5,684
	ctx.r5.s64 = ctx.r5.s64 * 684;
	// stwx r6,r5,r8
	PPC_STORE_U32(ctx.r5.u32 + ctx.r8.u32, ctx.r6.u32);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r8,r8,684
	ctx.r8.s64 = ctx.r8.s64 * 684;
	// stwx r6,r8,r7
	PPC_STORE_U32(ctx.r8.u32 + ctx.r7.u32, ctx.r6.u32);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r8,r8,684
	ctx.r8.s64 = ctx.r8.s64 * 684;
	// stwx r6,r8,r4
	PPC_STORE_U32(ctx.r8.u32 + ctx.r4.u32, ctx.r6.u32);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r8,r8,684
	ctx.r8.s64 = ctx.r8.s64 * 684;
	// stwx r30,r8,r3
	PPC_STORE_U32(ctx.r8.u32 + ctx.r3.u32, ctx.r30.u32);
	// lwz r8,556(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 556);
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r7,r7,684
	ctx.r7.s64 = ctx.r7.s64 * 684;
	// stwx r8,r7,r31
	PPC_STORE_U32(ctx.r7.u32 + ctx.r31.u32, ctx.r8.u32);
	// lwz r8,560(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 560);
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r7,r7,684
	ctx.r7.s64 = ctx.r7.s64 * 684;
	// stwx r8,r7,r29
	PPC_STORE_U32(ctx.r7.u32 + ctx.r29.u32, ctx.r8.u32);
	// lwz r8,564(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 564);
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r7,r7,684
	ctx.r7.s64 = ctx.r7.s64 * 684;
	// stwx r8,r7,r28
	PPC_STORE_U32(ctx.r7.u32 + ctx.r28.u32, ctx.r8.u32);
	// lwz r8,588(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 588);
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r7,r7,684
	ctx.r7.s64 = ctx.r7.s64 * 684;
	// stwx r8,r7,r27
	PPC_STORE_U32(ctx.r7.u32 + ctx.r27.u32, ctx.r8.u32);
	// lwz r8,592(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 592);
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r7,r7,684
	ctx.r7.s64 = ctx.r7.s64 * 684;
	// stwx r8,r7,r26
	PPC_STORE_U32(ctx.r7.u32 + ctx.r26.u32, ctx.r8.u32);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r8,r8,684
	ctx.r8.s64 = ctx.r8.s64 * 684;
	// lwzx r8,r8,r25
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r25.u32);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x8231694c
	if (!cr6.eq) goto loc_8231694C;
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r7,r10,680
	ctx.r7.s64 = ctx.r10.s64 + 680;
	// mulli r8,r8,684
	ctx.r8.s64 = ctx.r8.s64 * 684;
	// stwx r9,r8,r7
	PPC_STORE_U32(ctx.r8.u32 + ctx.r7.u32, ctx.r9.u32);
loc_8231694C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r7,r10,664
	ctx.r7.s64 = ctx.r10.s64 + 664;
	// lwz r6,596(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 596);
	// addi r5,r10,68
	ctx.r5.s64 = ctx.r10.s64 + 68;
	// mulli r8,r8,684
	ctx.r8.s64 = ctx.r8.s64 * 684;
	// stwx r6,r8,r7
	PPC_STORE_U32(ctx.r8.u32 + ctx.r7.u32, ctx.r6.u32);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r8,r8,684
	ctx.r8.s64 = ctx.r8.s64 * 684;
	// lwzx r8,r8,r5
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r5.u32);
	// cmpwi cr6,r8,-1
	cr6.compare<int32_t>(ctx.r8.s32, -1, xer);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r7,r10,8
	ctx.r7.s64 = ctx.r10.s64 + 8;
	// mulli r8,r8,684
	ctx.r8.s64 = ctx.r8.s64 * 684;
	// bne cr6,0x823169a0
	if (!cr6.eq) goto loc_823169A0;
	// li r6,3
	ctx.r6.s64 = 3;
	// stwx r6,r8,r7
	PPC_STORE_U32(ctx.r8.u32 + ctx.r7.u32, ctx.r6.u32);
	// addi r8,r10,68
	ctx.r8.s64 = ctx.r10.s64 + 68;
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r7,r7,684
	ctx.r7.s64 = ctx.r7.s64 * 684;
	// stwx r9,r7,r8
	PPC_STORE_U32(ctx.r7.u32 + ctx.r8.u32, ctx.r9.u32);
	// b 0x823169b4
	goto loc_823169B4;
loc_823169A0:
	// stwx r9,r8,r7
	PPC_STORE_U32(ctx.r8.u32 + ctx.r7.u32, ctx.r9.u32);
	// addi r6,r10,68
	ctx.r6.s64 = ctx.r10.s64 + 68;
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r8,r8,684
	ctx.r8.s64 = ctx.r8.s64 * 684;
	// stwx r9,r8,r6
	PPC_STORE_U32(ctx.r8.u32 + ctx.r6.u32, ctx.r9.u32);
loc_823169B4:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r8,r10,656
	ctx.r8.s64 = ctx.r10.s64 + 656;
	// lwz r7,600(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 600);
	// addi r10,r10,672
	ctx.r10.s64 = ctx.r10.s64 + 672;
	// mulli r9,r9,684
	ctx.r9.s64 = ctx.r9.s64 * 684;
	// stwx r7,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r7.u32);
	// lwz r9,604(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 604);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r11,r11,684
	ctx.r11.s64 = ctx.r11.s64 * 684;
	// li r3,1
	ctx.r3.s64 = 1;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823169E4"))) PPC_WEAK_FUNC(sub_823169E4);
PPC_FUNC_IMPL(__imp__sub_823169E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823169E8"))) PPC_WEAK_FUNC(sub_823169E8);
PPC_FUNC_IMPL(__imp__sub_823169E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb38
	ctx.lr = 0x823169F0;
	__savegprlr_16(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r26,-31886
	ctx.r26.s64 = -2089680896;
	// li r27,0
	ctx.r27.s64 = 0;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// stw r27,32476(r26)
	PPC_STORE_U32(ctx.r26.u32 + 32476, ctx.r27.u32);
	// lis r24,-31919
	ctx.r24.s64 = -2091843584;
	// li r16,-1
	ctx.r16.s64 = -1;
	// li r17,17
	ctx.r17.s64 = 17;
	// lis r22,-31885
	ctx.r22.s64 = -2089615360;
	// li r23,24000
	ctx.r23.s64 = 24000;
	// lis r21,-31885
	ctx.r21.s64 = -2089615360;
	// lis r20,-31885
	ctx.r20.s64 = -2089615360;
	// lis r19,-31885
	ctx.r19.s64 = -2089615360;
	// addi r25,r11,-18328
	ctx.r25.s64 = ctx.r11.s64 + -18328;
	// addi r18,r10,1616
	ctx.r18.s64 = ctx.r10.s64 + 1616;
	// addi r31,r9,-2488
	ctx.r31.s64 = ctx.r9.s64 + -2488;
loc_82316A3C:
	// mulli r30,r28,684
	ctx.r30.s64 = ctx.r28.s64 * 684;
	// addi r11,r31,24
	ctx.r11.s64 = ctx.r31.s64 + 24;
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82316fa8
	if (cr6.eq) goto loc_82316FA8;
	// addi r29,r31,8
	ctx.r29.s64 = ctx.r31.s64 + 8;
	// lwzx r9,r30,r29
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r29.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82316fa8
	if (cr6.eq) goto loc_82316FA8;
	// cmpwi cr6,r9,17
	cr6.compare<int32_t>(ctx.r9.s32, 17, xer);
	// bgt cr6,0x82316c24
	if (cr6.gt) goto loc_82316C24;
	// beq cr6,0x82316bf0
	if (cr6.eq) goto loc_82316BF0;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x82316b74
	if (cr6.eq) goto loc_82316B74;
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// beq cr6,0x82316b30
	if (cr6.eq) goto loc_82316B30;
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// beq cr6,0x82316adc
	if (cr6.eq) goto loc_82316ADC;
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// bne cr6,0x82316fa8
	if (!cr6.eq) goto loc_82316FA8;
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge cr6,0x82316aa4
	if (!cr6.lt) goto loc_82316AA4;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// b 0x82316ab0
	goto loc_82316AB0;
loc_82316AA4:
	// mulli r11,r11,540
	ctx.r11.s64 = ctx.r11.s64 * 540;
	// addi r10,r18,520
	ctx.r10.s64 = ctx.r18.s64 + 520;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82316AB0:
	// addi r10,r31,12
	ctx.r10.s64 = ctx.r31.s64 + 12;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// stwx r11,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r11.u32);
	// blt cr6,0x82316fa8
	if (cr6.lt) goto loc_82316FA8;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// bl 0x82a28658
	ctx.lr = 0x82316AC8;
	sub_82A28658(ctx, base);
	// addi r11,r31,8
	ctx.r11.s64 = ctx.r31.s64 + 8;
	// lwz r28,32476(r26)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32476);
	// mulli r10,r28,684
	ctx.r10.s64 = ctx.r28.s64 * 684;
	// stwx r17,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r17.u32);
	// b 0x82316fa8
	goto loc_82316FA8;
loc_82316ADC:
	// addi r11,r31,672
	ctx.r11.s64 = ctx.r31.s64 + 672;
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82316afc
	if (!cr6.eq) goto loc_82316AFC;
	// addi r11,r31,656
	ctx.r11.s64 = ctx.r31.s64 + 656;
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82316b04
	if (!cr6.eq) goto loc_82316B04;
loc_82316AFC:
	// stwx r17,r30,r29
	PPC_STORE_U32(ctx.r30.u32 + ctx.r29.u32, ctx.r17.u32);
	// b 0x82316fa8
	goto loc_82316FA8;
loc_82316B04:
	// addi r10,r31,4
	ctx.r10.s64 = ctx.r31.s64 + 4;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// addi r9,r31,84
	ctx.r9.s64 = ctx.r31.s64 + 84;
	// addi r11,r31,88
	ctx.r11.s64 = ctx.r31.s64 + 88;
	// add r6,r30,r11
	ctx.r6.u64 = ctx.r30.u64 + ctx.r11.u64;
	// lwzx r5,r30,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// lwzx r4,r30,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// bl 0x823166a8
	ctx.lr = 0x82316B24;
	sub_823166A8(ctx, base);
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// stwx r3,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r3.u32);
	// b 0x82316be0
	goto loc_82316BE0;
loc_82316B30:
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// blt cr6,0x82316b58
	if (cr6.lt) goto loc_82316B58;
	// beq cr6,0x82316b4c
	if (cr6.eq) goto loc_82316B4C;
	// cmplwi cr6,r28,3
	cr6.compare<uint32_t>(ctx.r28.u32, 3, xer);
	// bge cr6,0x82316b6c
	if (!cr6.lt) goto loc_82316B6C;
	// lwz r11,2764(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2764);
	// b 0x82316b64
	goto loc_82316B64;
loc_82316B4C:
	// lwz r10,2080(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2080);
	// lwz r11,1396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1396);
	// b 0x82316b60
	goto loc_82316B60;
loc_82316B58:
	// lwz r10,712(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 712);
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
loc_82316B60:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_82316B64:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82316fa8
	if (!cr6.eq) goto loc_82316FA8;
loc_82316B6C:
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// b 0x82316be8
	goto loc_82316BE8;
loc_82316B74:
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// blt cr6,0x82316bc0
	if (cr6.lt) goto loc_82316BC0;
	// beq cr6,0x82316b9c
	if (cr6.eq) goto loc_82316B9C;
	// cmplwi cr6,r28,3
	cr6.compare<uint32_t>(ctx.r28.u32, 3, xer);
	// bge cr6,0x82316be0
	if (!cr6.lt) goto loc_82316BE0;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,2792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2792, ctx.r11.u32);
	// stw r10,2764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2764, ctx.r10.u32);
	// b 0x82316be0
	goto loc_82316BE0;
loc_82316B9C:
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,1424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1424, ctx.r11.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,1396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1396, ctx.r10.u32);
	// stw r9,2108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2108, ctx.r9.u32);
	// stw r11,2080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2080, ctx.r11.u32);
	// b 0x82316be0
	goto loc_82316BE0;
loc_82316BC0:
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// stw r9,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r9.u32);
	// stw r11,712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 712, ctx.r11.u32);
loc_82316BE0:
	// lwzx r11,r30,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r29.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82316BE8:
	// stwx r11,r30,r29
	PPC_STORE_U32(ctx.r30.u32 + ctx.r29.u32, ctx.r11.u32);
	// b 0x82316fa8
	goto loc_82316FA8;
loc_82316BF0:
	// addi r11,r31,72
	ctx.r11.s64 = ctx.r31.s64 + 72;
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82316fa8
	if (!cr6.eq) goto loc_82316FA8;
	// lwz r11,-3204(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -3204);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82316fa8
	if (!cr6.eq) goto loc_82316FA8;
	// mulli r30,r28,684
	ctx.r30.s64 = ctx.r28.s64 * 684;
	// bl 0x823164d8
	ctx.lr = 0x82316C14;
	sub_823164D8(ctx, base);
	// addi r10,r31,640
	ctx.r10.s64 = ctx.r31.s64 + 640;
loc_82316C18:
	// lwz r28,32476(r26)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32476);
	// stwx r3,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r3.u32);
	// b 0x82316f98
	goto loc_82316F98;
loc_82316C24:
	// cmpwi cr6,r9,18
	cr6.compare<int32_t>(ctx.r9.s32, 18, xer);
	// beq cr6,0x82316f24
	if (cr6.eq) goto loc_82316F24;
	// cmpwi cr6,r9,19
	cr6.compare<int32_t>(ctx.r9.s32, 19, xer);
	// beq cr6,0x82316f14
	if (cr6.eq) goto loc_82316F14;
	// cmpwi cr6,r9,20
	cr6.compare<int32_t>(ctx.r9.s32, 20, xer);
	// beq cr6,0x82316de8
	if (cr6.eq) goto loc_82316DE8;
	// cmpwi cr6,r9,21
	cr6.compare<int32_t>(ctx.r9.s32, 21, xer);
	// bne cr6,0x82316fa8
	if (!cr6.eq) goto loc_82316FA8;
	// addi r11,r31,84
	ctx.r11.s64 = ctx.r31.s64 + 84;
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// rlwinm. r11,r11,0,0,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xC0000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r11,r31,600
	ctx.r11.s64 = ctx.r31.s64 + 600;
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq 0x82316c8c
	if (cr0.eq) goto loc_82316C8C;
	// bne cr6,0x82316c6c
	if (!cr6.eq) goto loc_82316C6C;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x82316c80
	goto loc_82316C80;
loc_82316C6C:
	// mulli r11,r11,660
	ctx.r11.s64 = ctx.r11.s64 * 660;
	// addi r10,r25,584
	ctx.r10.s64 = ctx.r25.s64 + 584;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82316C80:
	// addi r10,r31,12
	ctx.r10.s64 = ctx.r31.s64 + 12;
	// stwx r11,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r11.u32);
	// b 0x82316d14
	goto loc_82316D14;
loc_82316C8C:
	// bne cr6,0x82316c98
	if (!cr6.eq) goto loc_82316C98;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x82316cac
	goto loc_82316CAC;
loc_82316C98:
	// mulli r11,r11,660
	ctx.r11.s64 = ctx.r11.s64 * 660;
	// addi r10,r25,584
	ctx.r10.s64 = ctx.r25.s64 + 584;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82316CAC:
	// addi r10,r31,12
	ctx.r10.s64 = ctx.r31.s64 + 12;
	// lwz r9,-3204(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -3204);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stwx r11,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r11.u32);
	// bne cr6,0x82316d14
	if (!cr6.eq) goto loc_82316D14;
	// mulli r30,r28,684
	ctx.r30.s64 = ctx.r28.s64 * 684;
	// bl 0x823164d8
	ctx.lr = 0x82316CC8;
	sub_823164D8(ctx, base);
	// lwz r11,-3216(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -3216);
	// lwz r28,32476(r26)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32476);
	// addi r10,r31,636
	ctx.r10.s64 = ctx.r31.s64 + 636;
	// addi r9,r31,644
	ctx.r9.s64 = ctx.r31.s64 + 644;
	// divw r8,r23,r11
	ctx.r8.s32 = PPCDivide(ctx.r23.s32, ctx.r11.s32);
	// addi r7,r31,612
	ctx.r7.s64 = ctx.r31.s64 + 612;
	// addi r6,r31,608
	ctx.r6.s64 = ctx.r31.s64 + 608;
	// lwzx r10,r30,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// twllei r11,0
	// addi r11,r31,632
	ctx.r11.s64 = ctx.r31.s64 + 632;
	// subf r10,r10,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r10.s64;
	// mullw r8,r8,r10
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r10.s32);
	// stwx r10,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.r10.u32);
	// stwx r8,r30,r7
	PPC_STORE_U32(ctx.r30.u32 + ctx.r7.u32, ctx.r8.u32);
	// lwzx r10,r30,r6
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r6.u32);
	// subf. r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stwx r10,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
	// bgt 0x82316d14
	if (cr0.gt) goto loc_82316D14;
	// stwx r27,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r27.u32);
loc_82316D14:
	// addi r11,r31,12
	ctx.r11.s64 = ctx.r31.s64 + 12;
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82316fa8
	if (!cr6.eq) goto loc_82316FA8;
	// addi r11,r31,84
	ctx.r11.s64 = ctx.r31.s64 + 84;
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// rlwinm. r11,r11,0,0,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xC0000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82316d48
	if (cr0.eq) goto loc_82316D48;
	// addi r11,r31,632
	ctx.r11.s64 = ctx.r31.s64 + 632;
	// addi r10,r31,624
	ctx.r10.s64 = ctx.r31.s64 + 624;
	// stwx r27,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r27.u32);
	// stwx r27,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r27.u32);
	// b 0x82316d58
	goto loc_82316D58;
loc_82316D48:
	// addi r11,r31,600
	ctx.r11.s64 = ctx.r31.s64 + 600;
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x82313750
	ctx.lr = 0x82316D54;
	sub_82313750(ctx, base);
	// lwz r28,32476(r26)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32476);
loc_82316D58:
	// mulli r11,r28,684
	ctx.r11.s64 = ctx.r28.s64 * 684;
	// addi r10,r31,604
	ctx.r10.s64 = ctx.r31.s64 + 604;
	// addi r9,r31,608
	ctx.r9.s64 = ctx.r31.s64 + 608;
	// addi r8,r31,612
	ctx.r8.s64 = ctx.r31.s64 + 612;
	// addi r7,r31,616
	ctx.r7.s64 = ctx.r31.s64 + 616;
	// addi r6,r31,620
	ctx.r6.s64 = ctx.r31.s64 + 620;
	// stwx r27,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r27.u32);
	// addi r5,r31,624
	ctx.r5.s64 = ctx.r31.s64 + 624;
	// stwx r27,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r27.u32);
	// addi r10,r31,628
	ctx.r10.s64 = ctx.r31.s64 + 628;
	// stwx r27,r11,r8
	PPC_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r27.u32);
	// addi r9,r31,636
	ctx.r9.s64 = ctx.r31.s64 + 636;
	// stwx r27,r11,r7
	PPC_STORE_U32(ctx.r11.u32 + ctx.r7.u32, ctx.r27.u32);
	// addi r8,r31,640
	ctx.r8.s64 = ctx.r31.s64 + 640;
	// stwx r27,r11,r6
	PPC_STORE_U32(ctx.r11.u32 + ctx.r6.u32, ctx.r27.u32);
	// addi r7,r31,644
	ctx.r7.s64 = ctx.r31.s64 + 644;
	// addi r6,r31,632
	ctx.r6.s64 = ctx.r31.s64 + 632;
	// stwx r27,r11,r5
	PPC_STORE_U32(ctx.r11.u32 + ctx.r5.u32, ctx.r27.u32);
	// stwx r27,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r27.u32);
	// addi r5,r31,600
	ctx.r5.s64 = ctx.r31.s64 + 600;
	// stwx r27,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r27.u32);
	// addi r10,r31,84
	ctx.r10.s64 = ctx.r31.s64 + 84;
	// stwx r27,r11,r8
	PPC_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r27.u32);
	// addi r9,r31,680
	ctx.r9.s64 = ctx.r31.s64 + 680;
	// stwx r27,r11,r7
	PPC_STORE_U32(ctx.r11.u32 + ctx.r7.u32, ctx.r27.u32);
	// addi r8,r31,660
	ctx.r8.s64 = ctx.r31.s64 + 660;
	// stwx r27,r11,r6
	PPC_STORE_U32(ctx.r11.u32 + ctx.r6.u32, ctx.r27.u32);
	// addi r7,r31,8
	ctx.r7.s64 = ctx.r31.s64 + 8;
	// addi r6,r31,68
	ctx.r6.s64 = ctx.r31.s64 + 68;
	// stwx r16,r11,r5
	PPC_STORE_U32(ctx.r11.u32 + ctx.r5.u32, ctx.r16.u32);
	// stwx r27,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r27.u32);
	// stwx r27,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r27.u32);
	// stwx r27,r11,r8
	PPC_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r27.u32);
	// stwx r27,r11,r7
	PPC_STORE_U32(ctx.r11.u32 + ctx.r7.u32, ctx.r27.u32);
	// stwx r16,r11,r6
	PPC_STORE_U32(ctx.r11.u32 + ctx.r6.u32, ctx.r16.u32);
	// b 0x82316fa8
	goto loc_82316FA8;
loc_82316DE8:
	// lwz r11,-3204(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -3204);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82316fa8
	if (cr6.eq) goto loc_82316FA8;
	// addi r11,r31,56
	ctx.r11.s64 = ctx.r31.s64 + 56;
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82316fa8
	if (cr6.eq) goto loc_82316FA8;
	// addi r11,r31,600
	ctx.r11.s64 = ctx.r31.s64 + 600;
	// lwz r10,-32556(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + -32556);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bne cr6,0x82316e20
	if (!cr6.eq) goto loc_82316E20;
loc_82316E18:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// b 0x82316e70
	goto loc_82316E70;
loc_82316E20:
	// srawi r10,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 8;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,-31732(r19)
	PPC_STORE_U32(ctx.r19.u32 + -31732, ctx.r11.u32);
	// stw r10,-31736(r20)
	PPC_STORE_U32(ctx.r20.u32 + -31736, ctx.r10.u32);
	// bne 0x82316e4c
	if (!cr0.eq) goto loc_82316E4C;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r25,-3372
	ctx.r10.s64 = ctx.r25.s64 + -3372;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82a282e8
	ctx.lr = 0x82316E48;
	sub_82A282E8(ctx, base);
	// b 0x82316e6c
	goto loc_82316E6C;
loc_82316E4C:
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82316e5c
	if (cr6.eq) goto loc_82316E5C;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x82316e18
	if (!cr6.eq) goto loc_82316E18;
loc_82316E5C:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r25,-8508
	ctx.r10.s64 = ctx.r25.s64 + -8508;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82f3a238
	ctx.lr = 0x82316E6C;
	sub_82F3A238(ctx, base);
loc_82316E6C:
	// lwz r28,32476(r26)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32476);
loc_82316E70:
	// mulli r11,r28,684
	ctx.r11.s64 = ctx.r28.s64 * 684;
	// addi r10,r31,12
	ctx.r10.s64 = ctx.r31.s64 + 12;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// stwx r3,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r3.u32);
	// blt cr6,0x82316fa8
	if (cr6.lt) goto loc_82316FA8;
	// addi r10,r31,600
	ctx.r10.s64 = ctx.r31.s64 + 600;
	// lwz r9,-32556(r24)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r24.u32 + -32556);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// beq cr6,0x82316ec8
	if (cr6.eq) goto loc_82316EC8;
	// srawi r9,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 8;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r10,-31724(r21)
	PPC_STORE_U32(ctx.r21.u32 + -31724, ctx.r10.u32);
	// stw r11,-31728(r22)
	PPC_STORE_U32(ctx.r22.u32 + -31728, ctx.r11.u32);
	// bne 0x82316ec8
	if (!cr0.eq) goto loc_82316EC8;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r25,-3372
	ctx.r10.s64 = ctx.r25.s64 + -3372;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82a28378
	ctx.lr = 0x82316EC0;
	sub_82A28378(ctx, base);
	// lwz r28,32476(r26)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32476);
	// b 0x82316ecc
	goto loc_82316ECC;
loc_82316EC8:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_82316ECC:
	// mulli r11,r28,684
	ctx.r11.s64 = ctx.r28.s64 * 684;
	// addi r10,r31,628
	ctx.r10.s64 = ctx.r31.s64 + 628;
	// addi r8,r31,604
	ctx.r8.s64 = ctx.r31.s64 + 604;
	// addi r9,r31,608
	ctx.r9.s64 = ctx.r31.s64 + 608;
	// addi r7,r31,620
	ctx.r7.s64 = ctx.r31.s64 + 620;
	// addi r6,r31,612
	ctx.r6.s64 = ctx.r31.s64 + 612;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mulli r30,r28,684
	ctx.r30.s64 = ctx.r28.s64 * 684;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// stwx r10,r11,r8
	PPC_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r10.u32);
	// stwx r10,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u32);
	// lwzx r8,r11,r7
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// stwx r10,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u32);
	// stwx r27,r11,r6
	PPC_STORE_U32(ctx.r11.u32 + ctx.r6.u32, ctx.r27.u32);
	// bl 0x823164d8
	ctx.lr = 0x82316F0C;
	sub_823164D8(ctx, base);
	// addi r10,r31,636
	ctx.r10.s64 = ctx.r31.s64 + 636;
	// b 0x82316c18
	goto loc_82316C18;
loc_82316F14:
	// addi r11,r31,56
	ctx.r11.s64 = ctx.r31.s64 + 56;
	// li r10,1
	ctx.r10.s64 = 1;
	// stwx r10,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
	// b 0x82316be0
	goto loc_82316BE0;
loc_82316F24:
	// lwz r11,-3204(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -3204);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82316f68
	if (!cr6.eq) goto loc_82316F68;
	// mulli r30,r28,684
	ctx.r30.s64 = ctx.r28.s64 * 684;
	// bl 0x823164d8
	ctx.lr = 0x82316F38;
	sub_823164D8(ctx, base);
	// lwz r11,-3216(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -3216);
	// lwz r28,32476(r26)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32476);
	// addi r10,r31,640
	ctx.r10.s64 = ctx.r31.s64 + 640;
	// twllei r11,0
	// addi r9,r31,648
	ctx.r9.s64 = ctx.r31.s64 + 648;
	// divw r11,r23,r11
	ctx.r11.s32 = PPCDivide(ctx.r23.s32, ctx.r11.s32);
	// addi r8,r31,616
	ctx.r8.s64 = ctx.r31.s64 + 616;
	// lwzx r10,r30,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// subf r10,r10,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r10.s64;
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// stwx r10,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.r10.u32);
	// stwx r11,r30,r8
	PPC_STORE_U32(ctx.r30.u32 + ctx.r8.u32, ctx.r11.u32);
loc_82316F68:
	// addi r10,r31,628
	ctx.r10.s64 = ctx.r31.s64 + 628;
	// addi r11,r31,616
	ctx.r11.s64 = ctx.r31.s64 + 616;
	// lwzx r9,r30,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// lwzx r8,r30,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// bgt cr6,0x82316fa8
	if (cr6.gt) goto loc_82316FA8;
	// addi r9,r31,648
	ctx.r9.s64 = ctx.r31.s64 + 648;
	// stwx r27,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r27.u32);
	// addi r8,r31,640
	ctx.r8.s64 = ctx.r31.s64 + 640;
	// stwx r27,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r27.u32);
	// stwx r27,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.r27.u32);
	// stwx r27,r30,r8
	PPC_STORE_U32(ctx.r30.u32 + ctx.r8.u32, ctx.r27.u32);
loc_82316F98:
	// addi r11,r31,8
	ctx.r11.s64 = ctx.r31.s64 + 8;
	// lwzx r10,r30,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwx r10,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
loc_82316FA8:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// stw r28,32476(r26)
	PPC_STORE_U32(ctx.r26.u32 + 32476, ctx.r28.u32);
	// cmpwi cr6,r28,6
	cr6.compare<int32_t>(ctx.r28.s32, 6, xer);
	// blt cr6,0x82316a3c
	if (cr6.lt) goto loc_82316A3C;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fb88
	__restgprlr_16(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82316FC0"))) PPC_WEAK_FUNC(sub_82316FC0);
PPC_FUNC_IMPL(__imp__sub_82316FC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82316FC8;
	__savegprlr_29(ctx, base);
	// lis r9,-31885
	ctx.r9.s64 = -2089615360;
	// li r10,6
	ctx.r10.s64 = 6;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r29,r11,-2488
	ctx.r29.s64 = ctx.r11.s64 + -2488;
	// stw r10,-32348(r9)
	PPC_STORE_U32(ctx.r9.u32 + -32348, ctx.r10.u32);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// addi r11,r29,68
	ctx.r11.s64 = ctx.r29.s64 + 68;
	// li r31,-1
	ctx.r31.s64 = -1;
	// lis r4,-31885
	ctx.r4.s64 = -2089615360;
	// addi r30,r10,-18328
	ctx.r30.s64 = ctx.r10.s64 + -18328;
	// addi r3,r9,1616
	ctx.r3.s64 = ctx.r9.s64 + 1616;
loc_82316FFC:
	// lwz r10,-44(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -44);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82317144
	if (cr6.eq) goto loc_82317144;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82317144
	if (cr6.eq) goto loc_82317144;
	// lwz r10,-40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -40);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x823170cc
	if (cr6.eq) goto loc_823170CC;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x82317144
	if (!cr6.eq) goto loc_82317144;
	// lwz r10,-36(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -36);
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// stw r5,-32352(r4)
	PPC_STORE_U32(ctx.r4.u32 + -32352, ctx.r5.u32);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82317070
	if (cr6.eq) goto loc_82317070;
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bge 0x8231704c
	if (!cr0.lt) goto loc_8231704C;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// b 0x82317058
	goto loc_82317058;
loc_8231704C:
	// mulli r10,r10,540
	ctx.r10.s64 = ctx.r10.s64 * 540;
	// addi r9,r3,520
	ctx.r9.s64 = ctx.r3.s64 + 520;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
loc_82317058:
	// stw r10,-24(r11)
	PPC_STORE_U32(ctx.r11.u32 + -24, ctx.r10.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x8231706c
	if (cr6.eq) goto loc_8231706C;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x8231708c
	if (!cr6.eq) goto loc_8231708C;
loc_8231706C:
	// stw r31,-36(r11)
	PPC_STORE_U32(ctx.r11.u32 + -36, ctx.r31.u32);
loc_82317070:
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r5,-40(r11)
	PPC_STORE_U32(ctx.r11.u32 + -40, ctx.r5.u32);
	// stw r10,-32352(r4)
	PPC_STORE_U32(ctx.r4.u32 + -32352, ctx.r10.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x8231708c
	if (!cr6.eq) goto loc_8231708C;
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
loc_8231708C:
	// stw r5,612(r11)
	PPC_STORE_U32(ctx.r11.u32 + 612, ctx.r5.u32);
	// stw r5,592(r11)
	PPC_STORE_U32(ctx.r11.u32 + 592, ctx.r5.u32);
	// stw r5,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r5.u32);
	// stw r5,536(r11)
	PPC_STORE_U32(ctx.r11.u32 + 536, ctx.r5.u32);
	// stw r5,540(r11)
	PPC_STORE_U32(ctx.r11.u32 + 540, ctx.r5.u32);
	// stw r5,544(r11)
	PPC_STORE_U32(ctx.r11.u32 + 544, ctx.r5.u32);
	// stw r5,548(r11)
	PPC_STORE_U32(ctx.r11.u32 + 548, ctx.r5.u32);
	// stw r5,552(r11)
	PPC_STORE_U32(ctx.r11.u32 + 552, ctx.r5.u32);
	// stw r5,556(r11)
	PPC_STORE_U32(ctx.r11.u32 + 556, ctx.r5.u32);
	// stw r5,560(r11)
	PPC_STORE_U32(ctx.r11.u32 + 560, ctx.r5.u32);
	// stw r5,568(r11)
	PPC_STORE_U32(ctx.r11.u32 + 568, ctx.r5.u32);
	// stw r5,572(r11)
	PPC_STORE_U32(ctx.r11.u32 + 572, ctx.r5.u32);
	// stw r5,576(r11)
	PPC_STORE_U32(ctx.r11.u32 + 576, ctx.r5.u32);
	// stw r5,564(r11)
	PPC_STORE_U32(ctx.r11.u32 + 564, ctx.r5.u32);
	// stw r31,532(r11)
	PPC_STORE_U32(ctx.r11.u32 + 532, ctx.r31.u32);
	// b 0x82317144
	goto loc_82317144;
loc_823170CC:
	// lwz r10,532(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 532);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x823170f8
	if (cr6.eq) goto loc_823170F8;
	// mulli r10,r10,660
	ctx.r10.s64 = ctx.r10.s64 * 660;
	// addi r9,r30,584
	ctx.r9.s64 = ctx.r30.s64 + 584;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// subfe r10,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r10,-36(r11)
	PPC_STORE_U32(ctx.r11.u32 + -36, ctx.r10.u32);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82317144
	if (cr6.eq) goto loc_82317144;
loc_823170F8:
	// li r10,36
	ctx.r10.s64 = 36;
	// lwz r6,-64(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + -64);
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// addi r9,r3,520
	ctx.r9.s64 = ctx.r3.s64 + 520;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82317110:
	// lwz r10,-4(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, xer);
	// bne cr6,0x8231712c
	if (!cr6.eq) goto loc_8231712C;
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x8231712c
	if (!cr6.eq) goto loc_8231712C;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
loc_8231712C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r9,r9,540
	ctx.r9.s64 = ctx.r9.s64 + 540;
	// bdnz 0x82317110
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82317110;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r7,-36(r11)
	PPC_STORE_U32(ctx.r11.u32 + -36, ctx.r7.u32);
	// stw r10,-40(r11)
	PPC_STORE_U32(ctx.r11.u32 + -40, ctx.r10.u32);
loc_82317144:
	// addi r11,r11,684
	ctx.r11.s64 = ctx.r11.s64 + 684;
	// addi r10,r29,4172
	ctx.r10.s64 = ctx.r29.s64 + 4172;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82316ffc
	if (cr6.lt) goto loc_82316FFC;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82317158"))) PPC_WEAK_FUNC(sub_82317158);
PPC_FUNC_IMPL(__imp__sub_82317158) {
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
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8231717c
	if (!cr6.eq) goto loc_8231717C;
	// bl 0x823164d8
	ctx.lr = 0x82317170;
	sub_823164D8(ctx, base);
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// stw r3,-31524(r11)
	PPC_STORE_U32(ctx.r11.u32 + -31524, ctx.r3.u32);
	// b 0x8231721c
	goto loc_8231721C;
loc_8231717C:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8231721c
	if (!cr6.eq) goto loc_8231721C;
	// bl 0x823164d8
	ctx.lr = 0x82317188;
	sub_823164D8(ctx, base);
	// lis r6,-31885
	ctx.r6.s64 = -2089615360;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r10,3
	ctx.r10.s64 = 3;
	// addi r8,r11,-2488
	ctx.r8.s64 = ctx.r11.s64 + -2488;
	// lwz r9,-31524(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + -31524);
	// addi r11,r8,636
	ctx.r11.s64 = ctx.r8.s64 + 636;
	// subf r7,r9,r3
	ctx.r7.s64 = ctx.r3.s64 - ctx.r9.s64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r7,-31524(r6)
	PPC_STORE_U32(ctx.r6.u32 + -31524, ctx.r7.u32);
loc_823171AC:
	// lwz r10,-628(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -628);
	// cmpwi cr6,r10,20
	cr6.compare<int32_t>(ctx.r10.s32, 20, xer);
	// blt cr6,0x823171cc
	if (cr6.lt) goto loc_823171CC;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823171cc
	if (cr6.eq) goto loc_823171CC;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_823171CC:
	// addi r11,r11,684
	ctx.r11.s64 = ctx.r11.s64 + 684;
	// bdnz 0x823171ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823171AC;
	// li r10,3
	ctx.r10.s64 = 3;
	// lis r6,-31886
	ctx.r6.s64 = -2089680896;
	// li r9,3
	ctx.r9.s64 = 3;
	// addi r11,r8,640
	ctx.r11.s64 = ctx.r8.s64 + 640;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r9,32480(r6)
	PPC_STORE_U32(ctx.r6.u32 + 32480, ctx.r9.u32);
loc_823171EC:
	// lwz r10,-632(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -632);
	// cmpwi cr6,r10,17
	cr6.compare<int32_t>(ctx.r10.s32, 17, xer);
	// blt cr6,0x82317214
	if (cr6.lt) goto loc_82317214;
	// cmpwi cr6,r10,18
	cr6.compare<int32_t>(ctx.r10.s32, 18, xer);
	// bgt cr6,0x82317214
	if (cr6.gt) goto loc_82317214;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82317214
	if (cr6.eq) goto loc_82317214;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_82317214:
	// addi r11,r11,684
	ctx.r11.s64 = ctx.r11.s64 + 684;
	// bdnz 0x823171ec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823171EC;
loc_8231721C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8231722C"))) PPC_WEAK_FUNC(sub_8231722C);
PPC_FUNC_IMPL(__imp__sub_8231722C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82317230"))) PPC_WEAK_FUNC(sub_82317230);
PPC_FUNC_IMPL(__imp__sub_82317230) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82317238;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r31,r7
	ctx.r31.u64 = ctx.r7.u64;
	// stw r11,12(r7)
	PPC_STORE_U32(ctx.r7.u32 + 12, ctx.r11.u32);
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// stw r11,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r11.u32);
	// lwz r10,-32688(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32688);
	// stw r11,20(r7)
	PPC_STORE_U32(ctx.r7.u32 + 20, ctx.r11.u32);
	// stw r11,28(r7)
	PPC_STORE_U32(ctx.r7.u32 + 28, ctx.r11.u32);
	// stw r11,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r11.u32);
	// stw r11,32(r7)
	PPC_STORE_U32(ctx.r7.u32 + 32, ctx.r11.u32);
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r11,36(r7)
	PPC_STORE_U32(ctx.r7.u32 + 36, ctx.r11.u32);
	// stw r11,44(r7)
	PPC_STORE_U32(ctx.r7.u32 + 44, ctx.r11.u32);
	// stw r11,40(r7)
	PPC_STORE_U32(ctx.r7.u32 + 40, ctx.r11.u32);
	// stw r11,48(r7)
	PPC_STORE_U32(ctx.r7.u32 + 48, ctx.r11.u32);
	// bne cr6,0x823172d4
	if (!cr6.eq) goto loc_823172D4;
	// lis r10,-28672
	ctx.r10.s64 = -1879048192;
	// ori r10,r10,70
	ctx.r10.u64 = ctx.r10.u64 | 70;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// blt cr6,0x82317574
	if (cr6.lt) goto loc_82317574;
	// lis r10,-28672
	ctx.r10.s64 = -1879048192;
	// ori r10,r10,79
	ctx.r10.u64 = ctx.r10.u64 | 79;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// ble cr6,0x823172b4
	if (!cr6.gt) goto loc_823172B4;
	// lis r10,-28672
	ctx.r10.s64 = -1879048192;
	// ori r10,r10,81
	ctx.r10.u64 = ctx.r10.u64 | 81;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// bne cr6,0x82317574
	if (!cr6.eq) goto loc_82317574;
loc_823172B4:
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r6,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r6.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// b 0x82317574
	goto loc_82317574;
loc_823172D4:
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// beq cr6,0x823172e4
	if (cr6.eq) goto loc_823172E4;
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// bne cr6,0x82317574
	if (!cr6.eq) goto loc_82317574;
loc_823172E4:
	// lis r9,-28672
	ctx.r9.s64 = -1879048192;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r9,r9,340
	ctx.r9.u64 = ctx.r9.u64 | 340;
	// cmplw cr6,r3,r9
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, xer);
	// bne cr6,0x82317300
	if (!cr6.eq) goto loc_82317300;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
loc_82317300:
	// lis r9,-28672
	ctx.r9.s64 = -1879048192;
	// li r27,2
	ctx.r27.s64 = 2;
	// ori r9,r9,224
	ctx.r9.u64 = ctx.r9.u64 | 224;
	// subf. r9,r9,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r9.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82317354
	if (cr0.eq) goto loc_82317354;
	// cmplwi cr6,r9,10
	cr6.compare<uint32_t>(ctx.r9.u32, 10, xer);
	// beq cr6,0x82317348
	if (cr6.eq) goto loc_82317348;
	// cmplwi cr6,r9,103
	cr6.compare<uint32_t>(ctx.r9.u32, 103, xer);
	// beq cr6,0x82317354
	if (cr6.eq) goto loc_82317354;
	// cmplwi cr6,r9,152
	cr6.compare<uint32_t>(ctx.r9.u32, 152, xer);
	// bne cr6,0x8231736c
	if (!cr6.eq) goto loc_8231736C;
	// stw r27,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r27.u32);
loc_82317330:
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r6,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r6.u32);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// b 0x82317488
	goto loc_82317488;
loc_82317348:
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r9,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r9.u32);
	// b 0x82317330
	goto loc_82317330;
loc_82317354:
	// stw r6,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r6.u32);
	// stw r10,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r10.u32);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
loc_8231736C:
	// lis r11,-28672
	ctx.r11.s64 = -1879048192;
	// ori r11,r11,332
	ctx.r11.u64 = ctx.r11.u64 | 332;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// lis r11,-28672
	ctx.r11.s64 = -1879048192;
	// bgt cr6,0x82317440
	if (cr6.gt) goto loc_82317440;
	// ori r11,r11,330
	ctx.r11.u64 = ctx.r11.u64 | 330;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bge cr6,0x823173e0
	if (!cr6.lt) goto loc_823173E0;
	// lis r11,-28672
	ctx.r11.s64 = -1879048192;
	// ori r11,r11,155
	ctx.r11.u64 = ctx.r11.u64 | 155;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// blt cr6,0x82317488
	if (cr6.lt) goto loc_82317488;
	// lis r11,-28672
	ctx.r11.s64 = -1879048192;
	// ori r11,r11,156
	ctx.r11.u64 = ctx.r11.u64 | 156;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x823173cc
	if (!cr6.gt) goto loc_823173CC;
	// lis r11,-28672
	ctx.r11.s64 = -1879048192;
	// ori r11,r11,236
	ctx.r11.u64 = ctx.r11.u64 | 236;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x82317488
	if (!cr6.gt) goto loc_82317488;
	// lis r11,-28672
	ctx.r11.s64 = -1879048192;
	// ori r11,r11,240
	ctx.r11.u64 = ctx.r11.u64 | 240;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82317488
	if (cr6.gt) goto loc_82317488;
loc_823173CC:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x82317468
	goto loc_82317468;
loc_823173E0:
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r10,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r10.u32);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82317400;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r29,1000
	ctx.r29.s64 = 1000;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// divwu r9,r11,r29
	ctx.r9.u32 = PPCDivide(ctx.r11.u32, ctx.r29.u32);
	// mulli r9,r9,1000
	ctx.r9.s64 = ctx.r9.s64 * 1000;
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// bctrl 
	ctx.lr = 0x8231742C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// divwu r11,r3,r29
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r29.u32);
	// mulli r11,r11,1000
	ctx.r11.s64 = ctx.r11.s64 * 1000;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// b 0x82317488
	goto loc_82317488;
loc_82317440:
	// ori r11,r11,333
	ctx.r11.u64 = ctx.r11.u64 | 333;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// blt cr6,0x82317488
	if (cr6.lt) goto loc_82317488;
	// lis r11,-28672
	ctx.r11.s64 = -1879048192;
	// ori r11,r11,336
	ctx.r11.u64 = ctx.r11.u64 | 336;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82317488
	if (cr6.gt) goto loc_82317488;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r10,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r10.u32);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82317468:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82317474;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// divwu r11,r3,r11
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r11.u32);
	// mulli r11,r11,1000
	ctx.r11.s64 = ctx.r11.s64 * 1000;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
loc_82317488:
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r10,r11,-696
	ctx.r10.s64 = ctx.r11.s64 + -696;
	// blt cr6,0x823174b4
	if (cr6.lt) goto loc_823174B4;
	// cmpwi cr6,r28,779
	cr6.compare<int32_t>(ctx.r28.s32, 779, xer);
	// bge cr6,0x823174b4
	if (!cr6.lt) goto loc_823174B4;
	// mulli r11,r28,12
	ctx.r11.s64 = ctx.r28.s64 * 12;
	// addi r9,r10,9
	ctx.r9.s64 = ctx.r10.s64 + 9;
	// lbzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// b 0x823174b8
	goto loc_823174B8;
loc_823174B4:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_823174B8:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823174fc
	if (cr6.eq) goto loc_823174FC;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// blt cr6,0x823174e4
	if (cr6.lt) goto loc_823174E4;
	// cmpwi cr6,r28,779
	cr6.compare<int32_t>(ctx.r28.s32, 779, xer);
	// bge cr6,0x823174e4
	if (!cr6.lt) goto loc_823174E4;
	// mulli r11,r28,12
	ctx.r11.s64 = ctx.r28.s64 * 12;
	// addi r9,r10,9
	ctx.r9.s64 = ctx.r10.s64 + 9;
	// lbzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// b 0x823174e8
	goto loc_823174E8;
loc_823174E4:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_823174E8:
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// ori r11,r9,1
	ctx.r11.u64 = ctx.r9.u64 | 1;
	// stw r27,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r27.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_823174FC:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// blt cr6,0x82317520
	if (cr6.lt) goto loc_82317520;
	// cmpwi cr6,r28,779
	cr6.compare<int32_t>(ctx.r28.s32, 779, xer);
	// bge cr6,0x82317520
	if (!cr6.lt) goto loc_82317520;
	// mulli r11,r28,12
	ctx.r11.s64 = ctx.r28.s64 * 12;
	// addi r9,r10,8
	ctx.r9.s64 = ctx.r10.s64 + 8;
	// lbzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// b 0x82317524
	goto loc_82317524;
loc_82317520:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_82317524:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82317564
	if (cr6.eq) goto loc_82317564;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// blt cr6,0x82317550
	if (cr6.lt) goto loc_82317550;
	// cmpwi cr6,r28,779
	cr6.compare<int32_t>(ctx.r28.s32, 779, xer);
	// bge cr6,0x82317550
	if (!cr6.lt) goto loc_82317550;
	// mulli r11,r28,12
	ctx.r11.s64 = ctx.r28.s64 * 12;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// b 0x82317554
	goto loc_82317554;
loc_82317550:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_82317554:
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// ori r11,r10,2
	ctx.r11.u64 = ctx.r10.u64 | 2;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82317564:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r27,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// lwz r11,-32520(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32520);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82317574:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231757C"))) PPC_WEAK_FUNC(sub_8231757C);
PPC_FUNC_IMPL(__imp__sub_8231757C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82317580"))) PPC_WEAK_FUNC(sub_82317580);
PPC_FUNC_IMPL(__imp__sub_82317580) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82317588;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82317bb0
	if (cr6.gt) goto loc_82317BB0;
	// beq cr6,0x82317a50
	if (cr6.eq) goto loc_82317A50;
	// addis r11,r3,-8704
	ctx.r11.s64 = ctx.r3.s64 + -570425344;
	// addic. r11,r11,-12
	xer.ca = ctx.r11.u32 > 11;
	ctx.r11.s64 = ctx.r11.s64 + -12;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82317910
	if (cr0.eq) goto loc_82317910;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x823177a8
	if (cr6.eq) goto loc_823177A8;
	// cmplwi cr6,r11,29
	cr6.compare<uint32_t>(ctx.r11.u32, 29, xer);
	// beq cr6,0x82317790
	if (cr6.eq) goto loc_82317790;
	// cmplwi cr6,r11,245
	cr6.compare<uint32_t>(ctx.r11.u32, 245, xer);
	// beq cr6,0x8231775c
	if (cr6.eq) goto loc_8231775C;
	// addis r11,r11,-24576
	ctx.r11.s64 = ctx.r11.s64 + -1610612736;
	// addic. r11,r11,12
	xer.ca = ctx.r11.u32 > 4294967283;
	ctx.r11.s64 = ctx.r11.s64 + 12;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823176b4
	if (cr0.eq) goto loc_823176B4;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82317e50
	if (!cr6.eq) goto loc_82317E50;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82312e08
	ctx.lr = 0x823175F4;
	sub_82312E08(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82312e08
	ctx.lr = 0x82317600;
	sub_82312E08(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82312e08
	ctx.lr = 0x8231760C;
	sub_82312E08(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82312e08
	ctx.lr = 0x82317618;
	sub_82312E08(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82312e08
	ctx.lr = 0x82317624;
	sub_82312E08(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82312e08
	ctx.lr = 0x82317630;
	sub_82312E08(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82312e08
	ctx.lr = 0x8231763C;
	sub_82312E08(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82312e08
	ctx.lr = 0x82317648;
	sub_82312E08(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82312e08
	ctx.lr = 0x82317654;
	sub_82312E08(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82317158
	ctx.lr = 0x8231765C;
	sub_82317158(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r31,r11,21056
	ctx.r31.s64 = ctx.r11.s64 + 21056;
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82317688
	if (cr6.eq) goto loc_82317688;
	// bl 0x82a39588
	ctx.lr = 0x82317674;
	sub_82A39588(ctx, base);
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r3,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r3.u32);
	// stw r10,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r10.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
loc_82317688:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// addi r7,r11,-18328
	ctx.r7.s64 = ctx.r11.s64 + -18328;
	// lis r6,-31886
	ctx.r6.s64 = -2089680896;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,-3204(r7)
	PPC_STORE_U32(ctx.r7.u32 + -3204, ctx.r11.u32);
	// stw r10,30684(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30684, ctx.r10.u32);
	// stw r9,30688(r6)
	PPC_STORE_U32(ctx.r6.u32 + 30688, ctx.r9.u32);
	// b 0x82317e50
	goto loc_82317E50;
loc_823176B4:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82312e08
	ctx.lr = 0x823176C0;
	sub_82312E08(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82312e08
	ctx.lr = 0x823176CC;
	sub_82312E08(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82312e08
	ctx.lr = 0x823176D8;
	sub_82312E08(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82312e08
	ctx.lr = 0x823176E4;
	sub_82312E08(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82312e08
	ctx.lr = 0x823176F0;
	sub_82312E08(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82312e08
	ctx.lr = 0x823176FC;
	sub_82312E08(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82312e08
	ctx.lr = 0x82317708;
	sub_82312E08(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82312e08
	ctx.lr = 0x82317714;
	sub_82312E08(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82312e08
	ctx.lr = 0x82317720;
	sub_82312E08(ctx, base);
	// bl 0x823164d8
	ctx.lr = 0x82317724;
	sub_823164D8(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// addi r11,r11,21056
	ctx.r11.s64 = ctx.r11.s64 + 21056;
	// stw r3,-31524(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31524, ctx.r3.u32);
	// lwz r10,56(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82317748
	if (cr6.eq) goto loc_82317748;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r10.u32);
loc_82317748:
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-18328
	ctx.r10.s64 = ctx.r10.s64 + -18328;
	// stw r11,-3204(r10)
	PPC_STORE_U32(ctx.r10.u32 + -3204, ctx.r11.u32);
	// b 0x82317e50
	goto loc_82317E50;
loc_8231775C:
	// lis r3,8704
	ctx.r3.s64 = 570425344;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r3,r3,57
	ctx.r3.u64 = ctx.r3.u64 | 57;
	// li r5,50
	ctx.r5.s64 = 50;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82314118
	ctx.lr = 0x82317774;
	sub_82314118(ctx, base);
	// lis r3,8704
	ctx.r3.s64 = 570425344;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,50
	ctx.r5.s64 = 50;
	// li r4,1
	ctx.r4.s64 = 1;
	// ori r3,r3,57
	ctx.r3.u64 = ctx.r3.u64 | 57;
	// bl 0x82314118
	ctx.lr = 0x8231778C;
	sub_82314118(ctx, base);
	// b 0x82317be8
	goto loc_82317BE8;
loc_82317790:
	// lis r3,8704
	ctx.r3.s64 = 570425344;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,15
	ctx.r4.s64 = 15;
	// ori r3,r3,41
	ctx.r3.u64 = ctx.r3.u64 | 41;
	// b 0x82317e60
	goto loc_82317E60;
loc_823177A8:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r31,r11,-18328
	ctx.r31.s64 = ctx.r11.s64 + -18328;
	// lwz r11,584(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 584);
	// stw r26,-3196(r31)
	PPC_STORE_U32(ctx.r31.u32 + -3196, ctx.r26.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823177d4
	if (cr6.eq) goto loc_823177D4;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x823177d4
	if (!cr6.eq) goto loc_823177D4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82315060
	ctx.lr = 0x823177D4;
	sub_82315060(ctx, base);
loc_823177D4:
	// lwz r11,1244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1244);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823177f4
	if (cr6.eq) goto loc_823177F4;
	// lwz r11,676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 676);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x823177f4
	if (!cr6.eq) goto loc_823177F4;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82315060
	ctx.lr = 0x823177F4;
	sub_82315060(ctx, base);
loc_823177F4:
	// lwz r11,1904(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1904);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82317814
	if (cr6.eq) goto loc_82317814;
	// lwz r11,1336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1336);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82317814
	if (!cr6.eq) goto loc_82317814;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82315060
	ctx.lr = 0x82317814;
	sub_82315060(ctx, base);
loc_82317814:
	// lwz r11,2564(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2564);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82317834
	if (cr6.eq) goto loc_82317834;
	// lwz r11,1996(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1996);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82317834
	if (!cr6.eq) goto loc_82317834;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82315060
	ctx.lr = 0x82317834;
	sub_82315060(ctx, base);
loc_82317834:
	// lwz r11,3224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3224);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82317854
	if (cr6.eq) goto loc_82317854;
	// lwz r11,2656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2656);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82317854
	if (!cr6.eq) goto loc_82317854;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82315060
	ctx.lr = 0x82317854;
	sub_82315060(ctx, base);
loc_82317854:
	// lwz r11,3884(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3884);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82317874
	if (cr6.eq) goto loc_82317874;
	// lwz r11,3316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3316);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82317874
	if (!cr6.eq) goto loc_82317874;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82315060
	ctx.lr = 0x82317874;
	sub_82315060(ctx, base);
loc_82317874:
	// lwz r11,4544(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4544);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8231789c
	if (cr6.eq) goto loc_8231789C;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x823147e0
	ctx.lr = 0x8231788C;
	sub_823147E0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8231789c
	if (!cr6.eq) goto loc_8231789C;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82315060
	ctx.lr = 0x8231789C;
	sub_82315060(ctx, base);
loc_8231789C:
	// li r4,12
	ctx.r4.s64 = 12;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x823147e0
	ctx.lr = 0x823178A8;
	sub_823147E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x823178cc
	if (cr0.eq) goto loc_823178CC;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x823147e0
	ctx.lr = 0x823178BC;
	sub_823147E0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x823178cc
	if (!cr6.eq) goto loc_823178CC;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82315060
	ctx.lr = 0x823178CC;
	sub_82315060(ctx, base);
loc_823178CC:
	// li r4,12
	ctx.r4.s64 = 12;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x823147e0
	ctx.lr = 0x823178D8;
	sub_823147E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x823178fc
	if (cr0.eq) goto loc_823178FC;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x823147e0
	ctx.lr = 0x823178EC;
	sub_823147E0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x823178fc
	if (!cr6.eq) goto loc_823178FC;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82315060
	ctx.lr = 0x823178FC;
	sub_82315060(ctx, base);
loc_823178FC:
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r3,r3,7
	ctx.r3.u64 = ctx.r3.u64 | 7;
	// b 0x82317e5c
	goto loc_82317E5C;
loc_82317910:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r31,r11,-18328
	ctx.r31.s64 = ctx.r11.s64 + -18328;
	// lwz r11,584(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 584);
	// stw r26,-3200(r31)
	PPC_STORE_U32(ctx.r31.u32 + -3200, ctx.r26.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8231793c
	if (cr6.eq) goto loc_8231793C;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8231793c
	if (!cr6.eq) goto loc_8231793C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82315060
	ctx.lr = 0x8231793C;
	sub_82315060(ctx, base);
loc_8231793C:
	// lwz r11,1244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1244);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8231795c
	if (cr6.eq) goto loc_8231795C;
	// lwz r11,676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 676);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8231795c
	if (!cr6.eq) goto loc_8231795C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82315060
	ctx.lr = 0x8231795C;
	sub_82315060(ctx, base);
loc_8231795C:
	// lwz r11,1904(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1904);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8231797c
	if (cr6.eq) goto loc_8231797C;
	// lwz r11,1336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1336);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8231797c
	if (!cr6.eq) goto loc_8231797C;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82315060
	ctx.lr = 0x8231797C;
	sub_82315060(ctx, base);
loc_8231797C:
	// lwz r11,2564(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2564);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8231799c
	if (cr6.eq) goto loc_8231799C;
	// lwz r11,1996(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1996);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8231799c
	if (!cr6.eq) goto loc_8231799C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82315060
	ctx.lr = 0x8231799C;
	sub_82315060(ctx, base);
loc_8231799C:
	// lwz r11,3224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3224);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823179bc
	if (cr6.eq) goto loc_823179BC;
	// lwz r11,2656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2656);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x823179bc
	if (!cr6.eq) goto loc_823179BC;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82315060
	ctx.lr = 0x823179BC;
	sub_82315060(ctx, base);
loc_823179BC:
	// lwz r11,3884(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3884);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823179dc
	if (cr6.eq) goto loc_823179DC;
	// lwz r11,3316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3316);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x823179dc
	if (!cr6.eq) goto loc_823179DC;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82315060
	ctx.lr = 0x823179DC;
	sub_82315060(ctx, base);
loc_823179DC:
	// lwz r11,4544(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4544);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823179fc
	if (cr6.eq) goto loc_823179FC;
	// lwz r11,3976(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3976);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x823179fc
	if (!cr6.eq) goto loc_823179FC;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82315060
	ctx.lr = 0x823179FC;
	sub_82315060(ctx, base);
loc_823179FC:
	// lwz r11,5204(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5204);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82317a1c
	if (cr6.eq) goto loc_82317A1C;
	// lwz r11,4636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4636);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82317a1c
	if (!cr6.eq) goto loc_82317A1C;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82315060
	ctx.lr = 0x82317A1C;
	sub_82315060(ctx, base);
loc_82317A1C:
	// lwz r11,5864(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5864);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82317a3c
	if (cr6.eq) goto loc_82317A3C;
	// lwz r11,5296(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5296);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82317a3c
	if (!cr6.eq) goto loc_82317A3C;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82315060
	ctx.lr = 0x82317A3C;
	sub_82315060(ctx, base);
loc_82317A3C:
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r3,r3,6
	ctx.r3.u64 = ctx.r3.u64 | 6;
	// b 0x82317e5c
	goto loc_82317E5C;
loc_82317A50:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82312d98
	ctx.lr = 0x82317A5C;
	sub_82312D98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82312d98
	ctx.lr = 0x82317A68;
	sub_82312D98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82312d98
	ctx.lr = 0x82317A74;
	sub_82312D98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82312d98
	ctx.lr = 0x82317A80;
	sub_82312D98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82312d98
	ctx.lr = 0x82317A8C;
	sub_82312D98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82312d98
	ctx.lr = 0x82317A98;
	sub_82312D98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82312d98
	ctx.lr = 0x82317AA4;
	sub_82312D98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82312d98
	ctx.lr = 0x82317AB0;
	sub_82312D98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82312d98
	ctx.lr = 0x82317ABC;
	sub_82312D98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82312e08
	ctx.lr = 0x82317AC8;
	sub_82312E08(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82312e08
	ctx.lr = 0x82317AD4;
	sub_82312E08(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82312e08
	ctx.lr = 0x82317AE0;
	sub_82312E08(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82312e08
	ctx.lr = 0x82317AEC;
	sub_82312E08(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82312e08
	ctx.lr = 0x82317AF8;
	sub_82312E08(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82312e08
	ctx.lr = 0x82317B04;
	sub_82312E08(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82312e08
	ctx.lr = 0x82317B10;
	sub_82312E08(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82312e08
	ctx.lr = 0x82317B1C;
	sub_82312E08(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82312e08
	ctx.lr = 0x82317B28;
	sub_82312E08(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r30,r11,-18328
	ctx.r30.s64 = ctx.r11.s64 + -18328;
	// lwz r11,-8536(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8536);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82317b58
	if (cr6.eq) goto loc_82317B58;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,14
	ctx.r4.s64 = 14;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82311cc0
	ctx.lr = 0x82317B58;
	sub_82311CC0(ctx, base);
loc_82317B58:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82317158
	ctx.lr = 0x82317B60;
	sub_82317158(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r31,r11,21056
	ctx.r31.s64 = ctx.r11.s64 + 21056;
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82317b8c
	if (cr6.eq) goto loc_82317B8C;
	// bl 0x82a39588
	ctx.lr = 0x82317B78;
	sub_82A39588(ctx, base);
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r3,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r3.u32);
	// stw r10,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r10.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
loc_82317B8C:
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// lis r7,-31886
	ctx.r7.s64 = -2089680896;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,-3204(r30)
	PPC_STORE_U32(ctx.r30.u32 + -3204, ctx.r11.u32);
	// stw r10,30684(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30684, ctx.r10.u32);
	// stw r9,30688(r7)
	PPC_STORE_U32(ctx.r7.u32 + 30688, ctx.r9.u32);
	// b 0x82317e50
	goto loc_82317E50;
loc_82317BB0:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// ori r11,r11,3
	ctx.r11.u64 = ctx.r11.u64 | 3;
	// subf. r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82317e50
	if (cr0.eq) goto loc_82317E50;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82317e50
	if (cr6.eq) goto loc_82317E50;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82317dac
	if (cr6.eq) goto loc_82317DAC;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// beq cr6,0x82317bf0
	if (cr6.eq) goto loc_82317BF0;
	// cmplwi cr6,r11,283
	cr6.compare<uint32_t>(ctx.r11.u32, 283, xer);
	// beq cr6,0x82317be8
	if (cr6.eq) goto loc_82317BE8;
	// cmplwi cr6,r11,284
	cr6.compare<uint32_t>(ctx.r11.u32, 284, xer);
	// bne cr6,0x82317e50
	if (!cr6.eq) goto loc_82317E50;
loc_82317BE8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82317e6c
	goto loc_82317E6C;
loc_82317BF0:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r26,-3192(r11)
	PPC_STORE_U32(ctx.r11.u32 + -3192, ctx.r26.u32);
	// bl 0x823147e0
	ctx.lr = 0x82317C08;
	sub_823147E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82317c2c
	if (cr0.eq) goto loc_82317C2C;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823147e0
	ctx.lr = 0x82317C1C;
	sub_823147E0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82317c2c
	if (!cr6.eq) goto loc_82317C2C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82315060
	ctx.lr = 0x82317C2C;
	sub_82315060(ctx, base);
loc_82317C2C:
	// li r4,12
	ctx.r4.s64 = 12;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x823147e0
	ctx.lr = 0x82317C38;
	sub_823147E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82317c5c
	if (cr0.eq) goto loc_82317C5C;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x823147e0
	ctx.lr = 0x82317C4C;
	sub_823147E0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82317c5c
	if (!cr6.eq) goto loc_82317C5C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82315060
	ctx.lr = 0x82317C5C;
	sub_82315060(ctx, base);
loc_82317C5C:
	// li r4,12
	ctx.r4.s64 = 12;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x823147e0
	ctx.lr = 0x82317C68;
	sub_823147E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82317c88
	if (cr0.eq) goto loc_82317C88;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x823147e0
	ctx.lr = 0x82317C7C;
	sub_823147E0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82317c88
	if (!cr6.eq) goto loc_82317C88;
	// bl 0x82315060
	ctx.lr = 0x82317C88;
	sub_82315060(ctx, base);
loc_82317C88:
	// li r4,12
	ctx.r4.s64 = 12;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x823147e0
	ctx.lr = 0x82317C94;
	sub_823147E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82317cb8
	if (cr0.eq) goto loc_82317CB8;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x823147e0
	ctx.lr = 0x82317CA8;
	sub_823147E0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82317cb8
	if (!cr6.eq) goto loc_82317CB8;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82315060
	ctx.lr = 0x82317CB8;
	sub_82315060(ctx, base);
loc_82317CB8:
	// li r4,12
	ctx.r4.s64 = 12;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x823147e0
	ctx.lr = 0x82317CC4;
	sub_823147E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82317ce8
	if (cr0.eq) goto loc_82317CE8;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x823147e0
	ctx.lr = 0x82317CD8;
	sub_823147E0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82317ce8
	if (!cr6.eq) goto loc_82317CE8;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82315060
	ctx.lr = 0x82317CE8;
	sub_82315060(ctx, base);
loc_82317CE8:
	// li r4,12
	ctx.r4.s64 = 12;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x823147e0
	ctx.lr = 0x82317CF4;
	sub_823147E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82317d18
	if (cr0.eq) goto loc_82317D18;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x823147e0
	ctx.lr = 0x82317D08;
	sub_823147E0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82317d18
	if (!cr6.eq) goto loc_82317D18;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82315060
	ctx.lr = 0x82317D18;
	sub_82315060(ctx, base);
loc_82317D18:
	// li r4,12
	ctx.r4.s64 = 12;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x823147e0
	ctx.lr = 0x82317D24;
	sub_823147E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82317d48
	if (cr0.eq) goto loc_82317D48;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x823147e0
	ctx.lr = 0x82317D38;
	sub_823147E0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82317d48
	if (!cr6.eq) goto loc_82317D48;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82315060
	ctx.lr = 0x82317D48;
	sub_82315060(ctx, base);
loc_82317D48:
	// li r4,12
	ctx.r4.s64 = 12;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x823147e0
	ctx.lr = 0x82317D54;
	sub_823147E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82317d78
	if (cr0.eq) goto loc_82317D78;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x823147e0
	ctx.lr = 0x82317D68;
	sub_823147E0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82317d78
	if (!cr6.eq) goto loc_82317D78;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82315060
	ctx.lr = 0x82317D78;
	sub_82315060(ctx, base);
loc_82317D78:
	// li r4,12
	ctx.r4.s64 = 12;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x823147e0
	ctx.lr = 0x82317D84;
	sub_823147E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82317be8
	if (cr0.eq) goto loc_82317BE8;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x823147e0
	ctx.lr = 0x82317D98;
	sub_823147E0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82317be8
	if (!cr6.eq) goto loc_82317BE8;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82315060
	ctx.lr = 0x82317DA8;
	sub_82315060(ctx, base);
	// b 0x82317be8
	goto loc_82317BE8;
loc_82317DAC:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82312d98
	ctx.lr = 0x82317DB8;
	sub_82312D98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82312d98
	ctx.lr = 0x82317DC4;
	sub_82312D98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82312d98
	ctx.lr = 0x82317DD0;
	sub_82312D98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82312d98
	ctx.lr = 0x82317DDC;
	sub_82312D98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82312d98
	ctx.lr = 0x82317DE8;
	sub_82312D98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82312d98
	ctx.lr = 0x82317DF4;
	sub_82312D98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82312d98
	ctx.lr = 0x82317E00;
	sub_82312D98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82312d98
	ctx.lr = 0x82317E0C;
	sub_82312D98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82312d98
	ctx.lr = 0x82317E18;
	sub_82312D98(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// lwz r11,-8536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8536);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82317e48
	if (cr6.eq) goto loc_82317E48;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,14
	ctx.r4.s64 = 14;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82311cc0
	ctx.lr = 0x82317E48;
	sub_82311CC0(ctx, base);
loc_82317E48:
	// lis r29,-32256
	ctx.r29.s64 = -2113929216;
	// ori r29,r29,279
	ctx.r29.u64 = ctx.r29.u64 | 279;
loc_82317E50:
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82317E5C:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
loc_82317E60:
	// bl 0x82314118
	ctx.lr = 0x82317E64;
	sub_82314118(ctx, base);
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// stw r3,-24900(r11)
	PPC_STORE_U32(ctx.r11.u32 + -24900, ctx.r3.u32);
loc_82317E6C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82317E74"))) PPC_WEAK_FUNC(sub_82317E74);
PPC_FUNC_IMPL(__imp__sub_82317E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82317E78"))) PPC_WEAK_FUNC(sub_82317E78);
PPC_FUNC_IMPL(__imp__sub_82317E78) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-32324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32324);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82317ec0
	if (!cr6.eq) goto loc_82317EC0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r11,r11,-32629
	ctx.r11.s64 = ctx.r11.s64 + -32629;
	// lbz r10,301(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 301);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82317ec0
	if (!cr6.eq) goto loc_82317EC0;
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82317ec4
	if (cr6.eq) goto loc_82317EC4;
loc_82317EC0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82317EC4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82317ed4
	if (!cr0.eq) goto loc_82317ED4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82317f28
	goto loc_82317F28;
loc_82317ED4:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// rlwinm r31,r4,4,0,27
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82317f24
	if (cr6.eq) goto loc_82317F24;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82317F10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82317f28
	if (!cr6.eq) goto loc_82317F28;
loc_82317F24:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82317F28:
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

__attribute__((alias("__imp__sub_82317F40"))) PPC_WEAK_FUNC(sub_82317F40);
PPC_FUNC_IMPL(__imp__sub_82317F40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82317F48;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r30,r11,-32629
	ctx.r30.s64 = ctx.r11.s64 + -32629;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwz r11,-32324(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32324);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82317f88
	if (!cr6.eq) goto loc_82317F88;
	// lbz r11,301(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 301);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82317f88
	if (!cr6.eq) goto loc_82317F88;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82317f8c
	if (cr6.eq) goto loc_82317F8C;
loc_82317F88:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82317F8C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82317f9c
	if (!cr0.eq) goto loc_82317F9C;
loc_82317F94:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82318024
	goto loc_82318024;
loc_82317F9C:
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r31,r11,32080
	ctx.r31.s64 = ctx.r11.s64 + 32080;
	// lbz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82317fbc
	if (cr0.eq) goto loc_82317FBC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539bc
	ctx.lr = 0x82317FB8;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lbz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
loc_82317FBC:
	// lwz r11,309(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 309);
	// cmpwi cr6,r11,256
	cr6.compare<int32_t>(ctx.r11.s32, 256, xer);
	// blt cr6,0x82317fdc
	if (cr6.lt) goto loc_82317FDC;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82317f94
	if (cr0.eq) goto loc_82317F94;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x82317FD8;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// b 0x82317f94
	goto loc_82317F94;
loc_82317FDC:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r11,7,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0xFFFFFF80;
	// li r7,6
	ctx.r7.s64 = 6;
	// stw r10,309(r30)
	PPC_STORE_U32(ctx.r30.u32 + 309, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,-32336(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -32336);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r7,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r7.u32);
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82318020
	if (cr0.eq) goto loc_82318020;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x82318020;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_82318020:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82318024:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231802C"))) PPC_WEAK_FUNC(sub_8231802C);
PPC_FUNC_IMPL(__imp__sub_8231802C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82318030"))) PPC_WEAK_FUNC(sub_82318030);
PPC_FUNC_IMPL(__imp__sub_82318030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82318038;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r30,r11,-32629
	ctx.r30.s64 = ctx.r11.s64 + -32629;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwz r11,-32324(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32324);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82318078
	if (!cr6.eq) goto loc_82318078;
	// lbz r11,301(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 301);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82318078
	if (!cr6.eq) goto loc_82318078;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8231807c
	if (cr6.eq) goto loc_8231807C;
loc_82318078:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8231807C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823180f4
	if (cr0.eq) goto loc_823180F4;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r31,r11,32080
	ctx.r31.s64 = ctx.r11.s64 + 32080;
	// lbz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823180a4
	if (cr0.eq) goto loc_823180A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539bc
	ctx.lr = 0x823180A0;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lbz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
loc_823180A4:
	// lwz r11,309(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 309);
	// cmpwi cr6,r11,256
	cr6.compare<int32_t>(ctx.r11.s32, 256, xer);
	// blt cr6,0x823180b8
	if (cr6.lt) goto loc_823180B8;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x823180e8
	goto loc_823180E8;
loc_823180B8:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r11,7,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0xFFFFFF80;
	// li r7,4
	ctx.r7.s64 = 4;
	// stw r10,309(r30)
	PPC_STORE_U32(ctx.r30.u32 + 309, ctx.r10.u32);
	// lwz r11,-32336(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -32336);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r7,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r7.u32);
	// stw r29,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r29.u32);
	// stw r28,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r28.u32);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
loc_823180E8:
	// beq 0x823180f4
	if (cr0.eq) goto loc_823180F4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x823180F4;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_823180F4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823180FC"))) PPC_WEAK_FUNC(sub_823180FC);
PPC_FUNC_IMPL(__imp__sub_823180FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82318100"))) PPC_WEAK_FUNC(sub_82318100);
PPC_FUNC_IMPL(__imp__sub_82318100) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82318108;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r29,r11,-32629
	ctx.r29.s64 = ctx.r11.s64 + -32629;
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r11,-32324(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32324);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82318148
	if (!cr6.eq) goto loc_82318148;
	// lbz r11,301(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 301);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82318148
	if (!cr6.eq) goto loc_82318148;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8231814c
	if (cr6.eq) goto loc_8231814C;
loc_82318148:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_8231814C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8231815c
	if (!cr0.eq) goto loc_8231815C;
loc_82318154:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x823181f8
	goto loc_823181F8;
loc_8231815C:
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r31,r11,32080
	ctx.r31.s64 = ctx.r11.s64 + 32080;
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8231817c
	if (cr0.eq) goto loc_8231817C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539bc
	ctx.lr = 0x82318178;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
loc_8231817C:
	// lwz r10,309(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 309);
	// cmpwi cr6,r10,256
	cr6.compare<int32_t>(ctx.r10.s32, 256, xer);
	// blt cr6,0x8231819c
	if (cr6.lt) goto loc_8231819C;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82318154
	if (cr0.eq) goto loc_82318154;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x82318198;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// b 0x82318154
	goto loc_82318154;
loc_8231819C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// rlwinm r7,r10,7,0,24
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0xFFFFFF80;
	// rlwinm r8,r30,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// li r6,5
	ctx.r6.s64 = 5;
	// lwz r11,-32336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32336);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r9,-32332(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -32332);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// add r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 + ctx.r11.u64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// stw r10,309(r29)
	PPC_STORE_U32(ctx.r29.u32 + 309, ctx.r10.u32);
	// stw r6,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r6.u32);
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// stw r28,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r28.u32);
	// stw r28,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r28.u32);
	// stb r5,12(r9)
	PPC_STORE_U8(ctx.r9.u32 + 12, ctx.r5.u8);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823181f4
	if (cr0.eq) goto loc_823181F4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x823181F4;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_823181F4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_823181F8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82318200"))) PPC_WEAK_FUNC(sub_82318200);
PPC_FUNC_IMPL(__imp__sub_82318200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82318208;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r10,r11,-32629
	ctx.r10.s64 = ctx.r11.s64 + -32629;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r11,-32324(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -32324);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82318250
	if (!cr6.eq) goto loc_82318250;
	// lbz r11,301(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 301);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82318250
	if (!cr6.eq) goto loc_82318250;
	// lbz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82318254
	if (cr6.eq) goto loc_82318254;
loc_82318250:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82318254:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82318264
	if (!cr0.eq) goto loc_82318264;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x823182f4
	goto loc_823182F4;
loc_82318264:
	// lwz r11,285(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 285);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823182f0
	if (cr6.eq) goto loc_823182F0;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r31,r11,32080
	ctx.r31.s64 = ctx.r11.s64 + 32080;
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8231828c
	if (cr0.eq) goto loc_8231828C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539bc
	ctx.lr = 0x8231828C;
	__imp__RtlEnterCriticalSection(ctx, base);
loc_8231828C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-32348(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32348);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823182dc
	if (cr0.eq) goto loc_823182DC;
loc_8231829C:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// bne cr6,0x823182d0
	if (!cr6.eq) goto loc_823182D0;
	// lwz r10,108(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823182d0
	if (cr6.eq) goto loc_823182D0;
	// lwz r10,112(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// cmpw cr6,r10,r29
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r29.s32, xer);
	// bne cr6,0x823182d0
	if (!cr6.eq) goto loc_823182D0;
	// lfs f0,52(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// beq cr6,0x823182d0
	if (cr6.eq) goto loc_823182D0;
	// stfs f31,52(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 52, temp.u32);
loc_823182D0:
	// lwz r11,180(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8231829c
	if (!cr6.eq) goto loc_8231829C;
loc_823182DC:
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823182f0
	if (cr0.eq) goto loc_823182F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x823182F0;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_823182F0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_823182F4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82318300"))) PPC_WEAK_FUNC(sub_82318300);
PPC_FUNC_IMPL(__imp__sub_82318300) {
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
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// addi r31,r11,21056
	ctx.r31.s64 = ctx.r11.s64 + 21056;
	// addi r11,r10,-26752
	ctx.r11.s64 = ctx.r10.s64 + -26752;
	// lwz r10,76(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// mulli r10,r10,556
	ctx.r10.s64 = ctx.r10.s64 * 556;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82318344
	if (cr6.eq) goto loc_82318344;
	// addi r9,r11,40
	ctx.r9.s64 = ctx.r11.s64 + 40;
	// li r8,5
	ctx.r8.s64 = 5;
	// stwx r8,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r8.u32);
	// stwx r3,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r3.u32);
loc_82318344:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// bl 0x82a39588
	ctx.lr = 0x82318350;
	sub_82A39588(ctx, base);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r3,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r3.u32);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_8231837C"))) PPC_WEAK_FUNC(sub_8231837C);
PPC_FUNC_IMPL(__imp__sub_8231837C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82318380"))) PPC_WEAK_FUNC(sub_82318380);
PPC_FUNC_IMPL(__imp__sub_82318380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lwz r11,21056(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 21056);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x823183a0
	sub_823183A0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82318398"))) PPC_WEAK_FUNC(sub_82318398);
PPC_FUNC_IMPL(__imp__sub_82318398) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8231839C"))) PPC_WEAK_FUNC(sub_8231839C);
PPC_FUNC_IMPL(__imp__sub_8231839C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823183A0"))) PPC_WEAK_FUNC(sub_823183A0);
PPC_FUNC_IMPL(__imp__sub_823183A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x823183A8;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// addi r30,r11,21056
	ctx.r30.s64 = ctx.r11.s64 + 21056;
	// lwz r25,21056(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 21056);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// bne cr6,0x823183d0
	if (!cr6.eq) goto loc_823183D0;
loc_823183C8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82318694
	goto loc_82318694;
loc_823183D0:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x823183c8
	if (cr6.eq) goto loc_823183C8;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lwz r10,76(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// addi r24,r11,-26992
	ctx.r24.s64 = ctx.r11.s64 + -26992;
	// mulli r11,r10,556
	ctx.r11.s64 = ctx.r10.s64 * 556;
	// addi r10,r24,240
	ctx.r10.s64 = ctx.r24.s64 + 240;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x823183c8
	if (!cr6.eq) goto loc_823183C8;
	// mulli r23,r26,40
	ctx.r23.s64 = ctx.r26.s64 * 40;
	// add r31,r23,r25
	ctx.r31.u64 = ctx.r23.u64 + ctx.r25.u64;
	// lis r28,-31885
	ctx.r28.s64 = -2089615360;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// stw r3,-17456(r28)
	PPC_STORE_U32(ctx.r28.u32 + -17456, ctx.r3.u32);
	// ble cr6,0x823183c8
	if (!cr6.gt) goto loc_823183C8;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82318498
	if (!cr6.gt) goto loc_82318498;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r10,r3,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// lis r29,-31885
	ctx.r29.s64 = -2089615360;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// subfc r9,r3,r11
	xer.ca = ctx.r11.u32 >= ctx.r3.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r3.s64;
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r10,r8,r10
	temp.u8 = (~ctx.r8.u32 + ctx.r10.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r8.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r11,-17460(r29)
	PPC_STORE_U32(ctx.r29.u32 + -17460, ctx.r11.u32);
	// bne cr6,0x82318458
	if (!cr6.eq) goto loc_82318458;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// b 0x82318460
	goto loc_82318460;
loc_82318458:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82318478
	if (cr6.gt) goto loc_82318478;
loc_82318460:
	// addi r5,r31,28
	ctx.r5.s64 = ctx.r31.s64 + 28;
	// lwz r4,32(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// bl 0x82318b48
	ctx.lr = 0x8231846C;
	sub_82318B48(ctx, base);
	// lwz r11,-17460(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -17460);
	// lwz r3,-17456(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -17456);
	// lwz r25,0(r30)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_82318478:
	// add r31,r23,r25
	ctx.r31.u64 = ctx.r23.u64 + ctx.r25.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r9,r11,-17464
	ctx.r9.s64 = ctx.r11.s64 + -17464;
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r11.u32);
	// b 0x823184b8
	goto loc_823184B8;
loc_82318498:
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// addi r9,r10,-17464
	ctx.r9.s64 = ctx.r10.s64 + -17464;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// lwz r11,-17464(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -17464);
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 & ctx.r11.u64;
	// stw r11,-17464(r10)
	PPC_STORE_U32(ctx.r10.u32 + -17464, ctx.r11.u32);
loc_823184B8:
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r3,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r3.u32);
	// stw r26,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r26.u32);
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// stw r29,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r29.u32);
	// bne cr6,0x82318550
	if (!cr6.eq) goto loc_82318550;
	// lis r5,-31885
	ctx.r5.s64 = -2089615360;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble cr6,0x8231852c
	if (!cr6.gt) goto loc_8231852C;
	// lis r4,-31885
	ctx.r4.s64 = -2089615360;
	// lwz r7,-17472(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + -17472);
loc_823184EC:
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x82318504
	if (!cr6.eq) goto loc_82318504;
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// b 0x8231851c
	goto loc_8231851C;
loc_82318504:
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// rlwinm r11,r8,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r28,r11,r10
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne cr6,0x8231851c
	if (!cr6.eq) goto loc_8231851C;
	// stwx r7,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r7.u32);
loc_8231851C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// blt cr6,0x823184ec
	if (cr6.lt) goto loc_823184EC;
	// stw r7,-17472(r4)
	PPC_STORE_U32(ctx.r4.u32 + -17472, ctx.r7.u32);
loc_8231852C:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stw r29,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r29,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r29.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// stw r29,-17468(r5)
	PPC_STORE_U32(ctx.r5.u32 + -17468, ctx.r29.u32);
	// ble cr6,0x82318568
	if (!cr6.gt) goto loc_82318568;
	// stw r3,-17468(r5)
	PPC_STORE_U32(ctx.r5.u32 + -17468, ctx.r3.u32);
	// b 0x82318568
	goto loc_82318568;
loc_82318550:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// cmpw cr6,r10,r3
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r3.s32, xer);
	// blt cr6,0x82318568
	if (cr6.lt) goto loc_82318568;
	// stw r29,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
loc_82318568:
	// lwz r9,64(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// stw r29,72(r30)
	PPC_STORE_U32(ctx.r30.u32 + 72, ctx.r29.u32);
	// bne cr6,0x82318584
	if (!cr6.eq) goto loc_82318584;
	// lwz r11,68(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 68);
loc_82318584:
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,80(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 80);
	// lwz r9,5344(r24)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r24.u32 + 5344);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// stw r29,56(r30)
	PPC_STORE_U32(ctx.r30.u32 + 56, ctx.r29.u32);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stw r11,60(r30)
	PPC_STORE_U32(ctx.r30.u32 + 60, ctx.r11.u32);
	// bne cr6,0x823185e8
	if (!cr6.eq) goto loc_823185E8;
	// lwz r11,5352(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 5352);
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 & ctx.r11.u64;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// ble cr6,0x823185cc
	if (!cr6.gt) goto loc_823185CC;
	// li r4,100
	ctx.r4.s64 = 100;
loc_823185CC:
	// lwz r10,5356(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 5356);
	// li r9,1000
	ctx.r9.s64 = 1000;
	// lwz r11,5448(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 5448);
	// lwz r3,5348(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 5348);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// divw r5,r11,r9
	ctx.r5.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// bl 0x82315570
	ctx.lr = 0x823185E8;
	sub_82315570(ctx, base);
loc_823185E8:
	// lwz r11,88(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8231861c
	if (cr6.eq) goto loc_8231861C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,36(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r9,88(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x82318610;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r6,20(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// lwz r26,12(r30)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r25,0(r30)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_8231861C:
	// mulli r11,r26,40
	ctx.r11.s64 = ctx.r26.s64 * 40;
	// lwz r10,128(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 128);
	// lwzx r9,r23,r25
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + ctx.r25.u32);
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lwz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwzx r3,r9,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// beq cr6,0x8231866c
	if (cr6.eq) goto loc_8231866C;
	// lwz r11,76(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82318658
	if (!cr6.eq) goto loc_82318658;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,-32564(r11)
	PPC_STORE_U32(ctx.r11.u32 + -32564, ctx.r3.u32);
loc_82318658:
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r4,76(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82312530
	ctx.lr = 0x8231866C;
	sub_82312530(ctx, base);
loc_8231866C:
	// stw r29,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r29.u32);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// bl 0x82a39588
	ctx.lr = 0x82318678;
	sub_82A39588(ctx, base);
	// lwz r11,44(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r3,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// stw r11,48(r30)
	PPC_STORE_U32(ctx.r30.u32 + 48, ctx.r11.u32);
	// stw r11,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r11.u32);
loc_82318694:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231869C"))) PPC_WEAK_FUNC(sub_8231869C);
PPC_FUNC_IMPL(__imp__sub_8231869C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823186A0"))) PPC_WEAK_FUNC(sub_823186A0);
PPC_FUNC_IMPL(__imp__sub_823186A0) {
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
	ctx.lr = 0x823186A8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r31,r11,21056
	ctx.r31.s64 = ctx.r11.s64 + 21056;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8231893c
	if (cr6.eq) goto loc_8231893C;
	// lwz r28,0(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x8231893c
	if (cr6.eq) goto loc_8231893C;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lwz r10,76(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// addi r27,r11,-21544
	ctx.r27.s64 = ctx.r11.s64 + -21544;
	// mulli r11,r10,556
	ctx.r11.s64 = ctx.r10.s64 * 556;
	// addi r10,r27,-5208
	ctx.r10.s64 = ctx.r27.s64 + -5208;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82318790
	if (cr6.eq) goto loc_82318790;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8231893c
	if (!cr6.eq) goto loc_8231893C;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// lwz r11,-32364(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32364);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-32364(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32364, ctx.r11.u32);
	// beq cr6,0x8231893c
	if (cr6.eq) goto loc_8231893C;
	// lwz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8231872c
	if (!cr6.eq) goto loc_8231872C;
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8231893c
	if (cr6.eq) goto loc_8231893C;
loc_8231872C:
	// bl 0x82a39588
	ctx.lr = 0x82318730;
	sub_82A39588(ctx, base);
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// subf. r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// stw r10,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r10.u32);
	// bge 0x8231893c
	if (!cr0.lt) goto loc_8231893C;
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// addi r10,r27,-5208
	ctx.r10.s64 = ctx.r27.s64 + -5208;
	// mulli r11,r11,556
	ctx.r11.s64 = ctx.r11.s64 * 556;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8231877c
	if (cr6.eq) goto loc_8231877C;
	// addi r8,r27,-5208
	ctx.r8.s64 = ctx.r27.s64 + -5208;
	// lwz r9,24(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// li r7,5
	ctx.r7.s64 = 5;
	// addi r8,r8,40
	ctx.r8.s64 = ctx.r8.s64 + 40;
	// stwx r7,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r7.u32);
	// stwx r9,r11,r8
	PPC_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r9.u32);
loc_8231877C:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// stw r10,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r10.u32);
	// b 0x8231893c
	goto loc_8231893C;
loc_82318790:
	// lwz r29,12(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mulli r11,r29,40
	ctx.r11.s64 = ctx.r29.s64 * 40;
	// add r6,r11,r28
	ctx.r6.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r11.u32);
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// blt cr6,0x823187bc
	if (cr6.lt) goto loc_823187BC;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r11.u32);
loc_823187BC:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82318824
	if (!cr6.gt) goto loc_82318824;
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// rlwinm r10,r3,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// lis r30,-31885
	ctx.r30.s64 = -2089615360;
	// subfc r9,r3,r11
	xer.ca = ctx.r11.u32 >= ctx.r3.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r3.s64;
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r10,r8,r10
	temp.u8 = (~ctx.r8.u32 + ctx.r10.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r8.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r11,-17476(r30)
	PPC_STORE_U32(ctx.r30.u32 + -17476, ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82318804
	if (cr6.gt) goto loc_82318804;
	// addi r5,r6,28
	ctx.r5.s64 = ctx.r6.s64 + 28;
	// lwz r4,32(r6)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r6.u32 + 32);
	// bl 0x82318b48
	ctx.lr = 0x823187F8;
	sub_82318B48(ctx, base);
	// lwz r11,-17476(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -17476);
	// lwz r29,12(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r28,0(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_82318804:
	// mulli r10,r29,40
	ctx.r10.s64 = ctx.r29.s64 * 40;
	// add r6,r10,r28
	ctx.r6.u64 = ctx.r10.u64 + ctx.r28.u64;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r10,r11,-17480
	ctx.r10.s64 = ctx.r11.s64 + -17480;
	// lwz r11,32(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 32);
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82318830
	goto loc_82318830;
loc_82318824:
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-17480
	ctx.r10.s64 = ctx.r10.s64 + -17480;
loc_82318830:
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r10,64(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82318848
	if (!cr6.eq) goto loc_82318848;
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// b 0x82318858
	goto loc_82318858;
loc_82318848:
	// lwz r10,12(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82318858
	if (cr6.eq) goto loc_82318858;
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
loc_82318858:
	// stw r11,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// lwz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// lwz r9,-104(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + -104);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// stw r10,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r10.u32);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stw r11,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r11.u32);
	// bne cr6,0x823188bc
	if (!cr6.eq) goto loc_823188BC;
	// lwz r11,-96(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -96);
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 & ctx.r11.u64;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// ble cr6,0x823188a0
	if (!cr6.gt) goto loc_823188A0;
	// li r4,100
	ctx.r4.s64 = 100;
loc_823188A0:
	// lwz r10,-92(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + -92);
	// li r9,1000
	ctx.r9.s64 = 1000;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r3,-100(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -100);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// divw r5,r11,r9
	ctx.r5.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// bl 0x82315570
	ctx.lr = 0x823188BC;
	sub_82315570(ctx, base);
loc_823188BC:
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823188ec
	if (cr6.eq) goto loc_823188EC;
	// lwz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r10,36(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 36);
	// lwz r9,88(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x823188E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r29,12(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r28,0(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_823188EC:
	// mulli r11,r29,40
	ctx.r11.s64 = ctx.r29.s64 * 40;
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r4,76(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,36(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwzx r3,r3,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r10.u32);
	// bl 0x82312530
	ctx.lr = 0x82318920;
	sub_82312530(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// bl 0x82a39588
	ctx.lr = 0x8231892C;
	sub_82A39588(ctx, base);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// stw r3,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r3.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
loc_8231893C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82318944"))) PPC_WEAK_FUNC(sub_82318944);
PPC_FUNC_IMPL(__imp__sub_82318944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82318948"))) PPC_WEAK_FUNC(sub_82318948);
PPC_FUNC_IMPL(__imp__sub_82318948) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82318950;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,21056
	ctx.r11.s64 = ctx.r11.s64 + 21056;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82318970
	if (!cr6.eq) goto loc_82318970;
loc_82318968:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82318a50
	goto loc_82318A50;
loc_82318970:
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r11.s32, xer);
	// bge cr6,0x82318968
	if (!cr6.lt) goto loc_82318968;
	// mulli r11,r3,40
	ctx.r11.s64 = ctx.r3.s64 * 40;
	// add r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r29,-1
	ctx.r29.s64 = -1;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823189c0
	if (cr6.eq) goto loc_823189C0;
	// bl 0x82a10550
	ctx.lr = 0x8231899C;
	sub_82A10550(ctx, base);
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823189ac
	if (cr6.eq) goto loc_823189AC;
	// bl 0x82a10550
	ctx.lr = 0x823189AC;
	sub_82A10550(ctx, base);
loc_823189AC:
	// stw r29,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r29.u32);
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
loc_823189C0:
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// li r11,496
	ctx.r11.s64 = 496;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,496
	ctx.r3.s64 = 496;
	// stw r11,-32368(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32368, ctx.r11.u32);
	// bl 0x82a10568
	ctx.lr = 0x823189D8;
	sub_82A10568(ctx, base);
	// stw r3,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r3.u32);
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,496
	ctx.r3.s64 = 496;
	// bl 0x82a10568
	ctx.lr = 0x823189E8;
	sub_82A10568(ctx, base);
	// stw r3,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r3.u32);
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82318a14
	if (!cr6.eq) goto loc_82318A14;
	// stw r29,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r29.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// b 0x82318a50
	goto loc_82318A50;
loc_82318A14:
	// li r10,124
	ctx.r10.s64 = 124;
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// lis r9,-31885
	ctx.r9.s64 = -2089615360;
	// stw r8,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r8.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82318A34:
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// stwx r11,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r11.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bdnz 0x82318a34
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82318A34;
	// stw r11,-32372(r9)
	PPC_STORE_U32(ctx.r9.u32 + -32372, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82318A50:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82318A58"))) PPC_WEAK_FUNC(sub_82318A58);
PPC_FUNC_IMPL(__imp__sub_82318A58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,21056
	ctx.r11.s64 = ctx.r11.s64 + 21056;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82318a74
	if (!cr6.eq) goto loc_82318A74;
loc_82318A6C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82318A74:
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r11.s32, xer);
	// bge cr6,0x82318a6c
	if (!cr6.lt) goto loc_82318A6C;
	// mulli r11,r3,40
	ctx.r11.s64 = ctx.r3.s64 * 40;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmpw cr6,r4,r10
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82318a6c
	if (cr6.gt) goto loc_82318A6C;
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// stw r4,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r4.u32);
	// li r9,-1
	ctx.r9.s64 = -1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r9.u32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// stw r10,32472(r8)
	PPC_STORE_U32(ctx.r8.u32 + 32472, ctx.r10.u32);
	// ble cr6,0x82318ae4
	if (!cr6.gt) goto loc_82318AE4;
	// mtctr r4
	ctr.u64 = ctx.r4.u64;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_82318ACC:
	// lwz r7,32(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// stwx r10,r9,r7
	PPC_STORE_U32(ctx.r9.u32 + ctx.r7.u32, ctx.r10.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82318acc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82318ACC;
	// stw r10,32472(r8)
	PPC_STORE_U32(ctx.r8.u32 + 32472, ctx.r10.u32);
loc_82318AE4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82318AEC"))) PPC_WEAK_FUNC(sub_82318AEC);
PPC_FUNC_IMPL(__imp__sub_82318AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82318AF0"))) PPC_WEAK_FUNC(sub_82318AF0);
PPC_FUNC_IMPL(__imp__sub_82318AF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,21056
	ctx.r11.s64 = ctx.r11.s64 + 21056;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82318b0c
	if (!cr6.eq) goto loc_82318B0C;
loc_82318B04:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82318B0C:
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r11.s32, xer);
	// bge cr6,0x82318b04
	if (!cr6.lt) goto loc_82318B04;
	// mulli r11,r3,40
	ctx.r11.s64 = ctx.r3.s64 * 40;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82318b04
	if (cr6.eq) goto loc_82318B04;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r11.s32, xer);
	// bge cr6,0x82318b04
	if (!cr6.lt) goto loc_82318B04;
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,1
	ctx.r3.s64 = 1;
	// stwx r5,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82318B48"))) PPC_WEAK_FUNC(sub_82318B48);
PPC_FUNC_IMPL(__imp__sub_82318B48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82318B50;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt cr6,0x82318b70
	if (cr6.gt) goto loc_82318B70;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82318c14
	goto loc_82318C14;
loc_82318B70:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// bne cr6,0x82318b84
	if (!cr6.eq) goto loc_82318B84;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// b 0x82318c0c
	goto loc_82318C0C;
loc_82318B84:
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// lis r26,-31885
	ctx.r26.s64 = -2089615360;
loc_82318B8C:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// ble cr6,0x82318bf0
	if (!cr6.gt) goto loc_82318BF0;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// addi r31,r29,-1
	ctx.r31.s64 = ctx.r29.s64 + -1;
loc_82318B9C:
	// lwz r11,-32688(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82318BB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// bl 0x82a39588
	ctx.lr = 0x82318BBC;
	sub_82A39588(ctx, base);
	// add r10,r3,r24
	ctx.r10.u64 = ctx.r3.u64 + ctx.r24.u64;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// divwu r9,r10,r29
	ctx.r9.u32 = PPCDivide(ctx.r10.u32, ctx.r29.u32);
	// twllei r29,0
	// mullw r9,r9,r29
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r29.s32);
	// stw r11,-30244(r26)
	PPC_STORE_U32(ctx.r26.u32 + -30244, ctx.r11.u32);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r28
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r28.u32);
	// stwu r9,4(r30)
	ea = 4 + ctx.r30.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r30.u32 = ea;
	// stwx r11,r10,r28
	PPC_STORE_U32(ctx.r10.u32 + ctx.r28.u32, ctx.r11.u32);
	// bne 0x82318b9c
	if (!cr0.eq) goto loc_82318B9C;
loc_82318BF0:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x82318b8c
	if (cr6.eq) goto loc_82318B8C;
	// rlwinm r11,r29,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lwz r11,-4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
loc_82318C0C:
	// stw r11,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82318C14:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82318C1C"))) PPC_WEAK_FUNC(sub_82318C1C);
PPC_FUNC_IMPL(__imp__sub_82318C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82318C20"))) PPC_WEAK_FUNC(sub_82318C20);
PPC_FUNC_IMPL(__imp__sub_82318C20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82318C28;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r30,r11,-2696
	ctx.r30.s64 = ctx.r11.s64 + -2696;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r29,r30,4
	ctx.r29.s64 = ctx.r30.s64 + 4;
	// addi r28,r11,-17812
	ctx.r28.s64 = ctx.r11.s64 + -17812;
loc_82318C44:
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x821b0158
	ctx.lr = 0x82318C4C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82318c64
	if (cr0.eq) goto loc_82318C64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82309030
	ctx.lr = 0x82318C5C;
	sub_82309030(ctx, base);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// b 0x82318c68
	goto loc_82318C68;
loc_82318C64:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82318C68:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,32(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// bl 0x823091a0
	ctx.lr = 0x82318C74;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82309570
	ctx.lr = 0x82318C7C;
	sub_82309570(ctx, base);
	// srawi r11,r3,11
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7FF) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 11;
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r10,r3,11
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7FF) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 11;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,11,0,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 11) & 0xFFFFF800;
	// subf. r10,r10,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82318ca0
	if (cr0.eq) goto loc_82318CA0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82318CA0:
	// rlwinm r11,r11,11,0,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0xFFFFF800;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// stw r11,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r11.u32);
	// beq cr6,0x82318cc8
	if (cr6.eq) goto loc_82318CC8;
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
	ctx.lr = 0x82318CC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82318CC8:
	// addi r29,r29,40
	ctx.r29.s64 = ctx.r29.s64 + 40;
	// addi r11,r30,2004
	ctx.r11.s64 = ctx.r30.s64 + 2004;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82318c44
	if (cr6.lt) goto loc_82318C44;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r27,0
	ctx.r27.s64 = 0;
	// b 0x82318da0
	goto loc_82318DA0;
loc_82318CE4:
	// addi r9,r30,28
	ctx.r9.s64 = ctx.r30.s64 + 28;
	// addi r8,r30,24
	ctx.r8.s64 = ctx.r30.s64 + 24;
	// addi r10,r30,8
	ctx.r10.s64 = ctx.r30.s64 + 8;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwzx r8,r11,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
loc_82318D04:
	// lwz r11,24(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82318d30
	if (cr6.lt) goto loc_82318D30;
	// bne cr6,0x82318d3c
	if (!cr6.eq) goto loc_82318D3C;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// stw r7,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r7.u32);
	// bge cr6,0x82318d3c
	if (!cr6.lt) goto loc_82318D3C;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// b 0x82318d3c
	goto loc_82318D3C;
loc_82318D30:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r29,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r29.u32);
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_82318D3C:
	// addi r10,r10,40
	ctx.r10.s64 = ctx.r10.s64 + 40;
	// addi r11,r30,2008
	ctx.r11.s64 = ctx.r30.s64 + 2008;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82318d5c
	if (!cr6.lt) goto loc_82318D5C;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// beq cr6,0x82318d04
	if (cr6.eq) goto loc_82318D04;
loc_82318D5C:
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x82318d70
	if (!cr6.eq) goto loc_82318D70;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82315950
	ctx.lr = 0x82318D6C;
	sub_82315950(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
loc_82318D70:
	// cmpw cr6,r28,r31
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r31.s32, xer);
	// bge cr6,0x82318d98
	if (!cr6.lt) goto loc_82318D98;
	// mulli r11,r28,40
	ctx.r11.s64 = ctx.r28.s64 * 40;
	// subf r10,r28,r31
	ctx.r10.s64 = ctx.r31.s64 - ctx.r28.s64;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r11,r11,-40
	ctx.r11.s64 = ctx.r11.s64 + -40;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82318D8C:
	// stw r29,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r29.u32);
	// stwu r26,40(r11)
	ea = 40 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r26.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82318d8c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82318D8C;
loc_82318D98:
	// cmpwi cr6,r31,50
	cr6.compare<int32_t>(ctx.r31.s32, 50, xer);
	// bge cr6,0x82318db4
	if (!cr6.lt) goto loc_82318DB4;
loc_82318DA0:
	// addi r10,r30,20
	ctx.r10.s64 = ctx.r30.s64 + 20;
	// mulli r11,r31,40
	ctx.r11.s64 = ctx.r31.s64 * 40;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpw cr6,r27,r10
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r10.s32, xer);
	// beq cr6,0x82318ce4
	if (cr6.eq) goto loc_82318CE4;
loc_82318DB4:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r31,50
	cr6.compare<int32_t>(ctx.r31.s32, 50, xer);
	// blt cr6,0x82318da0
	if (cr6.lt) goto loc_82318DA0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82318DC8"))) PPC_WEAK_FUNC(sub_82318DC8);
PPC_FUNC_IMPL(__imp__sub_82318DC8) {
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
	ctx.lr = 0x82318DD0;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r31,r11,-32629
	ctx.r31.s64 = ctx.r11.s64 + -32629;
	// lwz r3,133(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 133);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x823191a4
	if (cr6.eq) goto loc_823191A4;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82318f6c
	if (cr6.eq) goto loc_82318F6C;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// beq cr6,0x82318ed0
	if (cr6.eq) goto loc_82318ED0;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x82318e10
	if (cr6.eq) goto loc_82318E10;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82319324
	if (!cr6.eq) goto loc_82319324;
loc_82318E08:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82319320
	goto loc_82319320;
loc_82318E10:
	// lis r10,-31951
	ctx.r10.s64 = -2093940736;
	// lwz r11,117(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 117);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r10,r10,-3224
	ctx.r10.s64 = ctx.r10.s64 + -3224;
	// mulli r8,r11,176
	ctx.r8.s64 = ctx.r11.s64 * 176;
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// lwzx r9,r8,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x82318eb0
	if (!cr6.gt) goto loc_82318EB0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r7,-32332(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32332);
loc_82318E44:
	// add r11,r5,r8
	ctx.r11.u64 = ctx.r5.u64 + ctx.r8.u64;
	// addi r30,r10,32
	ctx.r30.s64 = ctx.r10.s64 + 32;
	// lwzx r30,r11,r30
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(ctx.r30.s32, 8, xer);
	// bne cr6,0x82318ea0
	if (!cr6.eq) goto loc_82318EA0;
	// addi r30,r10,16
	ctx.r30.s64 = ctx.r10.s64 + 16;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// beq cr6,0x82318e8c
	if (cr6.eq) goto loc_82318E8C;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82318e8c
	if (cr6.eq) goto loc_82318E8C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x82318e90
	if (!cr6.eq) goto loc_82318E90;
loc_82318E8C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82318E90:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82318ea0
	if (!cr6.eq) goto loc_82318EA0;
	// addi r4,r4,-1
	ctx.r4.s64 = ctx.r4.s64 + -1;
loc_82318EA0:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r5,r5,28
	ctx.r5.s64 = ctx.r5.s64 + 28;
	// cmpw cr6,r6,r9
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r9.s32, xer);
	// blt cr6,0x82318e44
	if (cr6.lt) goto loc_82318E44;
loc_82318EB0:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82318e08
	if (cr6.eq) goto loc_82318E08;
	// lwz r11,129(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 129);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,129(r31)
	PPC_STORE_U32(ctx.r31.u32 + 129, ctx.r11.u32);
	// cmpwi cr6,r11,18000
	cr6.compare<int32_t>(ctx.r11.s32, 18000, xer);
	// ble cr6,0x82319324
	if (!cr6.gt) goto loc_82319324;
	// b 0x82318e08
	goto loc_82318E08;
loc_82318ED0:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lwz r10,-12388(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12388);
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// addi r9,r11,-7
	ctx.r9.s64 = ctx.r11.s64 + -7;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82319324
	if (!cr6.eq) goto loc_82319324;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82318f00
	if (!cr6.eq) goto loc_82318F00;
loc_82318EF8:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82318f14
	goto loc_82318F14;
loc_82318F00:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82318ef8
	if (cr6.eq) goto loc_82318EF8;
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// addic r9,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82318F14:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82319324
	if (!cr0.eq) goto loc_82319324;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82318F34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,121(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 121);
	// lwz r10,113(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 113);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,121(r31)
	PPC_STORE_U32(ctx.r31.u32 + 121, ctx.r11.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82318f64
	if (!cr6.eq) goto loc_82318F64;
	// bl 0x82319330
	ctx.lr = 0x82318F50;
	sub_82319330(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,129(r31)
	PPC_STORE_U32(ctx.r31.u32 + 129, ctx.r11.u32);
loc_82318F58:
	// lwz r11,133(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 133);
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x82319320
	goto loc_82319320;
loc_82318F64:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82319320
	goto loc_82319320;
loc_82318F6C:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// lis r10,-31951
	ctx.r10.s64 = -2093940736;
	// addi r30,r10,-3224
	ctx.r30.s64 = ctx.r10.s64 + -3224;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82318fb8
	if (!cr6.eq) goto loc_82318FB8;
	// lwz r11,117(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 117);
	// addi r8,r30,16
	ctx.r8.s64 = ctx.r30.s64 + 16;
	// lwz r10,121(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 121);
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// mulli r9,r11,176
	ctx.r9.s64 = ctx.r11.s64 * 176;
	// lwz r11,-32332(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + -32332);
	// mulli r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 * 28;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// b 0x82318fbc
	goto loc_82318FBC;
loc_82318FB8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82318FBC:
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// stw r11,-17484(r10)
	PPC_STORE_U32(ctx.r10.u32 + -17484, ctx.r11.u32);
	// bne cr6,0x82318ff4
	if (!cr6.eq) goto loc_82318FF4;
loc_82318FCC:
	// lwz r11,129(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 129);
	// li r10,18000
	ctx.r10.s64 = 18000;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// xoris r9,r11,32768
	ctx.r9.u64 = ctx.r11.u64 ^ 2147483648;
	// stw r11,129(r31)
	PPC_STORE_U32(ctx.r31.u32 + 129, ctx.r11.u32);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// addc r11,r11,r9
	temp.u8 = ctx.r11.u32 + ctx.r9.u32 < ctx.r11.u32;
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	xer.ca = temp.u8;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 & ctx.r3.u64;
	// b 0x82319320
	goto loc_82319320;
loc_82318FF4:
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x821b0158
	ctx.lr = 0x82318FFC;
	sub_821B0158(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82319020
	if (cr0.eq) goto loc_82319020;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82309030
	ctx.lr = 0x8231900C;
	sub_82309030(ctx, base);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r10,r10,-17812
	ctx.r10.s64 = ctx.r10.s64 + -17812;
	// stw r10,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
	// b 0x82319024
	goto loc_82319024;
loc_82319020:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82319024:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lwz r10,121(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 121);
	// addi r8,r30,12
	ctx.r8.s64 = ctx.r30.s64 + 12;
	// addi r28,r11,-12388
	ctx.r28.s64 = ctx.r11.s64 + -12388;
	// stw r3,-12388(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12388, ctx.r3.u32);
	// lwz r11,117(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 117);
	// mulli r9,r11,176
	ctx.r9.s64 = ctx.r11.s64 * 176;
	// mulli r11,r10,28
	ctx.r11.s64 = ctx.r10.s64 * 28;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lwzx r4,r11,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// bl 0x823091a0
	ctx.lr = 0x82319050;
	sub_823091A0(ctx, base);
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// bl 0x82309570
	ctx.lr = 0x82319060;
	sub_82309570(ctx, base);
	// srawi r9,r3,11
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7FF) != 0);
	ctx.r9.s64 = ctx.r3.s32 >> 11;
	// lwz r11,117(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 117);
	// lis r8,-31885
	ctx.r8.s64 = -2089615360;
	// lwz r10,121(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 121);
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// srawi r6,r3,11
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7FF) != 0);
	ctx.r6.s64 = ctx.r3.s32 >> 11;
	// mulli r7,r11,176
	ctx.r7.s64 = ctx.r11.s64 * 176;
	// stw r9,-17488(r8)
	PPC_STORE_U32(ctx.r8.u32 + -17488, ctx.r9.u32);
	// mulli r11,r10,28
	ctx.r11.s64 = ctx.r10.s64 * 28;
	// addze r6,r6
	temp.s64 = ctx.r6.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r6.u32;
	ctx.r6.s64 = temp.s64;
	// add r10,r7,r11
	ctx.r10.u64 = ctx.r7.u64 + ctx.r11.u64;
	// rlwinm r11,r6,11,0,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 11) & 0xFFFFF800;
	// lis r5,-31885
	ctx.r5.s64 = -2089615360;
	// addi r4,r30,28
	ctx.r4.s64 = ctx.r30.s64 + 28;
	// subf. r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lis r6,-31885
	ctx.r6.s64 = -2089615360;
	// stw r11,-17492(r5)
	PPC_STORE_U32(ctx.r5.u32 + -17492, ctx.r11.u32);
	// stwx r3,r10,r4
	PPC_STORE_U32(ctx.r10.u32 + ctx.r4.u32, ctx.r3.u32);
	// beq 0x823190b8
	if (cr0.eq) goto loc_823190B8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r9,-17488(r8)
	PPC_STORE_U32(ctx.r8.u32 + -17488, ctx.r9.u32);
loc_823190B8:
	// addi r8,r30,24
	ctx.r8.s64 = ctx.r30.s64 + 24;
	// addi r7,r30,32
	ctx.r7.s64 = ctx.r30.s64 + 32;
	// rlwinm r11,r9,11,0,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 11) & 0xFFFFF800;
	// stw r11,-17496(r6)
	PPC_STORE_U32(ctx.r6.u32 + -17496, ctx.r11.u32);
	// addi r6,r30,12
	ctx.r6.s64 = ctx.r30.s64 + 12;
	// stwx r11,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r11.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwzx r11,r10,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// lwzx r6,r10,r6
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r11,r11,-2696
	ctx.r11.s64 = ctx.r11.s64 + -2696;
	// addi r9,r11,36
	ctx.r9.s64 = ctx.r11.s64 + 36;
	// bne cr6,0x82319118
	if (!cr6.eq) goto loc_82319118;
loc_823190F4:
	// lwz r5,0(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// beq cr6,0x8231913c
	if (cr6.eq) goto loc_8231913C;
	// addi r9,r9,40
	ctx.r9.s64 = ctx.r9.s64 + 40;
	// addi r5,r11,2036
	ctx.r5.s64 = ctx.r11.s64 + 2036;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmpw cr6,r9,r5
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r5.s32, xer);
	// blt cr6,0x823190f4
	if (cr6.lt) goto loc_823190F4;
	// b 0x82319150
	goto loc_82319150;
loc_82319118:
	// lwz r5,0(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// beq cr6,0x8231913c
	if (cr6.eq) goto loc_8231913C;
	// addi r9,r9,40
	ctx.r9.s64 = ctx.r9.s64 + 40;
	// addi r5,r11,2036
	ctx.r5.s64 = ctx.r11.s64 + 2036;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmpw cr6,r9,r5
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r5.s32, xer);
	// blt cr6,0x82319118
	if (cr6.lt) goto loc_82319118;
	// b 0x82319150
	goto loc_82319150;
loc_8231913C:
	// mulli r8,r8,40
	ctx.r8.s64 = ctx.r8.s64 * 40;
	// lwzx r9,r8,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// lwzx r11,r8,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// add r7,r11,r9
	ctx.r7.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_82319150:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r7,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r7.u32);
	// rotlwi r11,r7,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// stw r10,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r10.u32);
	// stw r11,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r11.u32);
	// bl 0x823092b0
	ctx.lr = 0x82319174;
	sub_823092B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82318f58
	if (!cr0.eq) goto loc_82318F58;
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231919c
	if (cr6.eq) goto loc_8231919C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231919C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8231919C:
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x82319320
	goto loc_82319320;
loc_823191A4:
	// lbz r11,302(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 302);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82319324
	if (cr0.eq) goto loc_82319324;
	// lwz r11,117(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 117);
	// lis r9,-31951
	ctx.r9.s64 = -2093940736;
	// lwz r10,121(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 121);
	// addi r5,r31,325
	ctx.r5.s64 = ctx.r31.s64 + 325;
	// mulli r11,r11,176
	ctx.r11.s64 = ctx.r11.s64 * 176;
	// mulli r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 * 28;
	// addi r30,r9,-3224
	ctx.r30.s64 = ctx.r9.s64 + -3224;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r10,r30,16
	ctx.r10.s64 = ctx.r30.s64 + 16;
	// addi r9,r30,32
	ctx.r9.s64 = ctx.r30.s64 + 32;
	// lis r26,-31885
	ctx.r26.s64 = -2089615360;
	// lis r29,-31885
	ctx.r29.s64 = -2089615360;
	// lis r23,-31885
	ctx.r23.s64 = -2089615360;
	// lwzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lis r27,-31885
	ctx.r27.s64 = -2089615360;
	// lwzx r6,r11,r9
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lis r9,-31885
	ctx.r9.s64 = -2089615360;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r7,3
	ctx.r7.s64 = 3;
	// stw r8,-32376(r26)
	PPC_STORE_U32(ctx.r26.u32 + -32376, ctx.r8.u32);
	// stw r11,-17500(r29)
	PPC_STORE_U32(ctx.r29.u32 + -17500, ctx.r11.u32);
	// lwzx r10,r10,r5
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r5.u32);
	// stw r7,-17504(r23)
	PPC_STORE_U32(ctx.r23.u32 + -17504, ctx.r7.u32);
	// addic r5,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r5.s64 = ctx.r10.s64 + -1;
	// stw r6,-17508(r27)
	PPC_STORE_U32(ctx.r27.u32 + -17508, ctx.r6.u32);
	// subfe r10,r5,r10
	temp.u8 = (~ctx.r5.u32 + ctx.r10.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r5.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r10,-17512(r9)
	PPC_STORE_U32(ctx.r9.u32 + -17512, ctx.r10.u32);
	// bne 0x82318fcc
	if (!cr0.eq) goto loc_82318FCC;
	// cmpwi cr6,r6,9
	cr6.compare<int32_t>(ctx.r6.s32, 9, xer);
	// beq cr6,0x82319314
	if (cr6.eq) goto loc_82319314;
	// lis r24,-31885
	ctx.r24.s64 = -2089615360;
	// li r5,0
	ctx.r5.s64 = 0;
	// lis r25,-31885
	ctx.r25.s64 = -2089615360;
	// stw r5,-17516(r24)
	PPC_STORE_U32(ctx.r24.u32 + -17516, ctx.r5.u32);
loc_82319240:
	// mulli r9,r5,176
	ctx.r9.s64 = ctx.r5.s64 * 176;
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,-17520(r25)
	PPC_STORE_U32(ctx.r25.u32 + -17520, ctx.r10.u32);
	// lwzx r4,r9,r4
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82319300
	if (!cr6.gt) goto loc_82319300;
loc_8231925C:
	// mulli r7,r10,28
	ctx.r7.s64 = ctx.r10.s64 * 28;
	// add r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 + ctx.r9.u64;
	// addi r4,r30,32
	ctx.r4.s64 = ctx.r30.s64 + 32;
	// lwzx r28,r7,r4
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	// cmpw cr6,r28,r6
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r6.s32, xer);
	// bne cr6,0x823192e4
	if (!cr6.eq) goto loc_823192E4;
	// addi r4,r30,16
	ctx.r4.s64 = ctx.r30.s64 + 16;
	// lwzx r3,r7,r4
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	// cmpw cr6,r3,r8
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r8.s32, xer);
	// bne cr6,0x823192e4
	if (!cr6.eq) goto loc_823192E4;
	// addi r4,r30,8
	ctx.r4.s64 = ctx.r30.s64 + 8;
	// lwzx r22,r7,r4
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x823192e4
	if (cr6.eq) goto loc_823192E4;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// beq cr6,0x823192d4
	if (cr6.eq) goto loc_823192D4;
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(ctx.r28.s32, 1, xer);
	// beq cr6,0x823192d4
	if (cr6.eq) goto loc_823192D4;
	// cmpwi cr6,r28,8
	cr6.compare<int32_t>(ctx.r28.s32, 8, xer);
	// bne cr6,0x823192e4
	if (!cr6.eq) goto loc_823192E4;
	// bl 0x82318100
	ctx.lr = 0x823192B0;
	sub_82318100(ctx, base);
	// lwz r5,-17516(r24)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r24.u32 + -17516);
	// lwz r10,-17520(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + -17520);
	// addi r4,r30,8
	ctx.r4.s64 = ctx.r30.s64 + 8;
	// mulli r9,r5,176
	ctx.r9.s64 = ctx.r5.s64 * 176;
	// lwz r11,-17500(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -17500);
	// lwz r6,-17508(r27)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r27.u32 + -17508);
	// lwz r8,-32376(r26)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r26.u32 + -32376);
	// mulli r7,r10,28
	ctx.r7.s64 = ctx.r10.s64 * 28;
	// add r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 + ctx.r9.u64;
loc_823192D4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,-17500(r29)
	PPC_STORE_U32(ctx.r29.u32 + -17500, ctx.r11.u32);
	// stwx r3,r7,r4
	PPC_STORE_U32(ctx.r7.u32 + ctx.r4.u32, ctx.r3.u32);
loc_823192E4:
	// addi r7,r30,4
	ctx.r7.s64 = ctx.r30.s64 + 4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,-17520(r25)
	PPC_STORE_U32(ctx.r25.u32 + -17520, ctx.r10.u32);
	// lwzx r7,r9,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// cmpw cr6,r10,r7
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, xer);
	// blt cr6,0x8231925c
	if (cr6.lt) goto loc_8231925C;
	// lwz r7,-17504(r23)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r23.u32 + -17504);
loc_82319300:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// stw r5,-17516(r24)
	PPC_STORE_U32(ctx.r24.u32 + -17516, ctx.r5.u32);
	// cmpw cr6,r5,r7
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r7.s32, xer);
	// blt cr6,0x82319240
	if (cr6.lt) goto loc_82319240;
	// lwz r3,133(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 133);
loc_82319314:
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// stw r11,129(r31)
	PPC_STORE_U32(ctx.r31.u32 + 129, ctx.r11.u32);
loc_82319320:
	// stw r3,133(r31)
	PPC_STORE_U32(ctx.r31.u32 + 133, ctx.r3.u32);
loc_82319324:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231932C"))) PPC_WEAK_FUNC(sub_8231932C);
PPC_FUNC_IMPL(__imp__sub_8231932C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82319330"))) PPC_WEAK_FUNC(sub_82319330);
PPC_FUNC_IMPL(__imp__sub_82319330) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82319338;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// lis r29,-31885
	ctx.r29.s64 = -2089615360;
	// addi r31,r11,-3224
	ctx.r31.s64 = ctx.r11.s64 + -3224;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,-32512(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32512);
	// addi r28,r31,4
	ctx.r28.s64 = ctx.r31.s64 + 4;
	// mulli r30,r10,176
	ctx.r30.s64 = ctx.r10.s64 * 176;
	// stw r11,-31528(r29)
	PPC_STORE_U32(ctx.r29.u32 + -31528, ctx.r11.u32);
	// lwzx r10,r30,r28
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r28.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x823193d4
	if (!cr6.gt) goto loc_823193D4;
loc_8231936C:
	// mulli r10,r11,28
	ctx.r10.s64 = ctx.r11.s64 * 28;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// addi r9,r31,32
	ctx.r9.s64 = ctx.r31.s64 + 32;
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,8
	cr6.compare<int32_t>(ctx.r9.s32, 8, xer);
	// bne cr6,0x823193c0
	if (!cr6.eq) goto loc_823193C0;
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// addi r9,r31,28
	ctx.r9.s64 = ctx.r31.s64 + 28;
	// addi r8,r31,8
	ctx.r8.s64 = ctx.r31.s64 + 8;
	// lwzx r27,r10,r11
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r26,r10,r9
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwzx r25,r10,r8
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// bl 0x8231a678
	ctx.lr = 0x823193A4;
	sub_8231A678(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8231a760
	ctx.lr = 0x823193B4;
	sub_8231A760(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8231a868
	ctx.lr = 0x823193BC;
	sub_8231A868(ctx, base);
	// lwz r11,-31528(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -31528);
loc_823193C0:
	// lwzx r10,r30,r28
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r28.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-31528(r29)
	PPC_STORE_U32(ctx.r29.u32 + -31528, ctx.r11.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x8231936c
	if (cr6.lt) goto loc_8231936C;
loc_823193D4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823193DC"))) PPC_WEAK_FUNC(sub_823193DC);
PPC_FUNC_IMPL(__imp__sub_823193DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823193E0"))) PPC_WEAK_FUNC(sub_823193E0);
PPC_FUNC_IMPL(__imp__sub_823193E0) {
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
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-7184
	ctx.r11.s64 = ctx.r11.s64 + -7184;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x822dc6e8
	ctx.lr = 0x8231940C;
	sub_822DC6E8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8231941c
	if (cr0.eq) goto loc_8231941C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8231941C;
	sub_82A10550(ctx, base);
loc_8231941C:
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

__attribute__((alias("__imp__sub_82319438"))) PPC_WEAK_FUNC(sub_82319438);
PPC_FUNC_IMPL(__imp__sub_82319438) {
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
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-7176
	ctx.r11.s64 = ctx.r11.s64 + -7176;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x822dc6e8
	ctx.lr = 0x82319464;
	sub_822DC6E8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82319474
	if (cr0.eq) goto loc_82319474;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82319474;
	sub_82A10550(ctx, base);
loc_82319474:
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

__attribute__((alias("__imp__sub_82319490"))) PPC_WEAK_FUNC(sub_82319490);
PPC_FUNC_IMPL(__imp__sub_82319490) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x823194dc
	if (cr6.lt) goto loc_823194DC;
	// cmpwi cr6,r3,15
	cr6.compare<int32_t>(ctx.r3.s32, 15, xer);
	// bgt cr6,0x823194dc
	if (cr6.gt) goto loc_823194DC;
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lis r10,-31951
	ctx.r10.s64 = -2093940736;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// addi r11,r10,-3368
	ctx.r11.s64 = ctx.r10.s64 + -3368;
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,44(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfd f13,656(r11)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r11.u32 + 656);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmul f0,f0,f13
	ctx.f0.f64 = ctx.f0.f64 * ctx.f13.f64;
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// blr 
	return;
loc_823194DC:
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// addi r11,r11,-3368
	ctx.r11.s64 = ctx.r11.s64 + -3368;
	// lfs f1,44(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823194EC"))) PPC_WEAK_FUNC(sub_823194EC);
PPC_FUNC_IMPL(__imp__sub_823194EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823194F0"))) PPC_WEAK_FUNC(sub_823194F0);
PPC_FUNC_IMPL(__imp__sub_823194F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823194F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r30,r11,-32629
	ctx.r30.s64 = ctx.r11.s64 + -32629;
	// li r28,1
	ctx.r28.s64 = 1;
	// lwz r11,-32324(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32324);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82319538
	if (!cr6.eq) goto loc_82319538;
	// lbz r11,301(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 301);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82319538
	if (!cr6.eq) goto loc_82319538;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// beq cr6,0x8231953c
	if (cr6.eq) goto loc_8231953C;
loc_82319538:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8231953C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823195cc
	if (cr0.eq) goto loc_823195CC;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r31,r11,32080
	ctx.r31.s64 = ctx.r11.s64 + 32080;
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82319564
	if (cr0.eq) goto loc_82319564;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539bc
	ctx.lr = 0x82319560;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
loc_82319564:
	// lwz r9,309(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 309);
	// cmpwi cr6,r9,256
	cr6.compare<int32_t>(ctx.r9.s32, 256, xer);
	// blt cr6,0x82319578
	if (cr6.lt) goto loc_82319578;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x823195c0
	goto loc_823195C0;
loc_82319578:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// rlwinm r10,r9,7,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0xFFFFFF80;
	// li r8,11
	ctx.r8.s64 = 11;
	// extsb r7,r29
	ctx.r7.s64 = ctx.r29.s8;
	// lwz r11,-32336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32336);
	// cmpwi cr6,r7,1
	cr6.compare<int32_t>(ctx.r7.s32, 1, xer);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r8,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r8.u32);
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// bne cr6,0x823195a8
	if (!cr6.eq) goto loc_823195A8;
	// stw r28,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r28.u32);
	// b 0x823195b0
	goto loc_823195B0;
loc_823195A8:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
loc_823195B0:
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// stw r10,309(r30)
	PPC_STORE_U32(ctx.r30.u32 + 309, ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
loc_823195C0:
	// beq 0x823195cc
	if (cr0.eq) goto loc_823195CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x823195CC;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_823195CC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823195D4"))) PPC_WEAK_FUNC(sub_823195D4);
PPC_FUNC_IMPL(__imp__sub_823195D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823195D8"))) PPC_WEAK_FUNC(sub_823195D8);
PPC_FUNC_IMPL(__imp__sub_823195D8) {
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
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// ori r10,r10,8
	ctx.r10.u64 = ctx.r10.u64 | 8;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82319718
	if (cr6.gt) goto loc_82319718;
	// beq cr6,0x823196a0
	if (cr6.eq) goto loc_823196A0;
	// lis r10,8704
	ctx.r10.s64 = 570425344;
	// ori r10,r10,41
	ctx.r10.u64 = ctx.r10.u64 | 41;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x823197c4
	if (cr6.eq) goto loc_823197C4;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// subf. r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82319758
	if (cr0.eq) goto loc_82319758;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82319748
	if (cr6.eq) goto loc_82319748;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82319668
	if (cr6.eq) goto loc_82319668;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x82319654
	if (cr6.eq) goto loc_82319654;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x823197e0
	if (!cr6.eq) goto loc_823197E0;
	// bl 0x82319490
	ctx.lr = 0x82319644;
	sub_82319490(ctx, base);
	// lis r11,-31953
	ctx.r11.s64 = -2094071808;
	// addi r11,r11,-12836
	ctx.r11.s64 = ctx.r11.s64 + -12836;
	// stfs f1,784(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 784, temp.u32);
	// b 0x823197e0
	goto loc_823197E0;
loc_82319654:
	// bl 0x82319490
	ctx.lr = 0x82319658;
	sub_82319490(ctx, base);
	// lis r11,-31953
	ctx.r11.s64 = -2094071808;
	// stfs f1,-12836(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + -12836, temp.u32);
	// bl 0x8231abf0
	ctx.lr = 0x82319664;
	sub_8231ABF0(ctx, base);
	// b 0x823197e0
	goto loc_823197E0;
loc_82319668:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r10,30696(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30696);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x823197e0
	if (cr6.eq) goto loc_823197E0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r31,1
	ctx.r31.s64 = 1;
	// stw r10,30696(r11)
	PPC_STORE_U32(ctx.r11.u32 + 30696, ctx.r10.u32);
loc_82319684:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82318030
	ctx.lr = 0x82319690;
	sub_82318030(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(ctx.r31.s32, 6, xer);
	// blt cr6,0x82319684
	if (cr6.lt) goto loc_82319684;
	// b 0x823197e0
	goto loc_823197E0;
loc_823196A0:
	// lis r10,-31951
	ctx.r10.s64 = -2093940736;
	// clrlwi. r11,r3,11
	ctx.r11.u64 = ctx.r3.u32 & 0x1FFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r10,r10,-696
	ctx.r10.s64 = ctx.r10.s64 + -696;
	// blt 0x823196c8
	if (cr0.lt) goto loc_823196C8;
	// cmpwi cr6,r11,779
	cr6.compare<int32_t>(ctx.r11.s32, 779, xer);
	// bge cr6,0x823196c8
	if (!cr6.lt) goto loc_823196C8;
	// mulli r9,r11,12
	ctx.r9.s64 = ctx.r11.s64 * 12;
	// addi r8,r10,4
	ctx.r8.s64 = ctx.r10.s64 + 4;
	// lwzx r31,r9,r8
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// b 0x823196cc
	goto loc_823196CC;
loc_823196C8:
	// li r31,-1
	ctx.r31.s64 = -1;
loc_823196CC:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x823196e8
	if (cr6.lt) goto loc_823196E8;
	// cmpwi cr6,r11,779
	cr6.compare<int32_t>(ctx.r11.s32, 779, xer);
	// bge cr6,0x823196e8
	if (!cr6.lt) goto loc_823196E8;
	// mulli r9,r11,12
	ctx.r9.s64 = ctx.r11.s64 * 12;
	// lwzx r3,r9,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// b 0x823196ec
	goto loc_823196EC;
loc_823196E8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823196EC:
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(ctx.r31.s32, -1, xer);
	// beq cr6,0x823197e0
	if (cr6.eq) goto loc_823197E0;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82319704
	if (!cr6.eq) goto loc_82319704;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x823197e0
	if (!cr6.eq) goto loc_823197E0;
loc_82319704:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82317e78
	ctx.lr = 0x8231970C;
	sub_82317E78(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82317f40
	ctx.lr = 0x82319714;
	sub_82317F40(ctx, base);
	// b 0x823197e0
	goto loc_823197E0;
loc_82319718:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// ori r10,r10,279
	ctx.r10.u64 = ctx.r10.u64 | 279;
	// subf. r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823197c4
	if (cr0.eq) goto loc_823197C4;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x823197a4
	if (cr6.eq) goto loc_823197A4;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x82319770
	if (cr6.eq) goto loc_82319770;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82319758
	if (cr6.eq) goto loc_82319758;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x823197e0
	if (!cr6.eq) goto loc_823197E0;
loc_82319748:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823194f0
	ctx.lr = 0x82319750;
	sub_823194F0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82319764
	goto loc_82319764;
loc_82319758:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x823194f0
	ctx.lr = 0x82319760;
	sub_823194F0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
loc_82319764:
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// stw r11,30696(r10)
	PPC_STORE_U32(ctx.r10.u32 + 30696, ctx.r11.u32);
	// b 0x823197e0
	goto loc_823197E0;
loc_82319770:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82318030
	ctx.lr = 0x8231977C;
	sub_82318030(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82318030
	ctx.lr = 0x82319788;
	sub_82318030(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82318030
	ctx.lr = 0x82319794;
	sub_82318030(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82318030
	ctx.lr = 0x823197A0;
	sub_82318030(ctx, base);
	// b 0x823197e0
	goto loc_823197E0;
loc_823197A4:
	// li r31,1
	ctx.r31.s64 = 1;
loc_823197A8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82318030
	ctx.lr = 0x823197B4;
	sub_82318030(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(ctx.r31.s32, 6, xer);
	// blt cr6,0x823197a8
	if (cr6.lt) goto loc_823197A8;
	// b 0x823197e0
	goto loc_823197E0;
loc_823197C4:
	// li r31,1
	ctx.r31.s64 = 1;
loc_823197C8:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82318030
	ctx.lr = 0x823197D4;
	sub_82318030(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(ctx.r31.s32, 6, xer);
	// blt cr6,0x823197c8
	if (cr6.lt) goto loc_823197C8;
loc_823197E0:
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

__attribute__((alias("__imp__sub_823197F4"))) PPC_WEAK_FUNC(sub_823197F4);
PPC_FUNC_IMPL(__imp__sub_823197F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823197F8"))) PPC_WEAK_FUNC(sub_823197F8);
PPC_FUNC_IMPL(__imp__sub_823197F8) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r5,r3,11
	ctx.r5.u64 = ctx.r3.u32 & 0x1FFFFF;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// cmpwi cr6,r5,-1
	cr6.compare<int32_t>(ctx.r5.s32, -1, xer);
	// beq cr6,0x823198cc
	if (cr6.eq) goto loc_823198CC;
	// li r9,6
	ctx.r9.s64 = 6;
	// addi r11,r1,88
	ctx.r11.s64 = ctx.r1.s64 + 88;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8231982C:
	// stdu r10,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U64(ea, ctx.r10.u64);
	ctx.r11.u32 = ea;
	// bdnz 0x8231982c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8231982C;
	// lis r9,-31951
	ctx.r9.s64 = -2093940736;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// addi r11,r9,-696
	ctx.r11.s64 = ctx.r9.s64 + -696;
	// blt cr6,0x8231985c
	if (cr6.lt) goto loc_8231985C;
	// cmpwi cr6,r5,779
	cr6.compare<int32_t>(ctx.r5.s32, 779, xer);
	// bge cr6,0x8231985c
	if (!cr6.lt) goto loc_8231985C;
	// mulli r10,r5,12
	ctx.r10.s64 = ctx.r5.s64 * 12;
	// lwzx r30,r10,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x82319860
	goto loc_82319860;
loc_8231985C:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82319860:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82319880
	if (cr6.lt) goto loc_82319880;
	// cmpwi cr6,r5,779
	cr6.compare<int32_t>(ctx.r5.s32, 779, xer);
	// bge cr6,0x82319880
	if (!cr6.lt) goto loc_82319880;
	// mulli r10,r5,12
	ctx.r10.s64 = ctx.r5.s64 * 12;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwzx r31,r10,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x82319884
	goto loc_82319884;
loc_82319880:
	// li r31,-1
	ctx.r31.s64 = -1;
loc_82319884:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x823198cc
	if (cr6.eq) goto loc_823198CC;
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(ctx.r31.s32, -1, xer);
	// beq cr6,0x823198cc
	if (cr6.eq) goto loc_823198CC;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82317230
	ctx.lr = 0x823198A0;
	sub_82317230(ctx, base);
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// ld r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ld r6,104(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// ld r7,112(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// ld r8,120(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// ld r9,128(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// ld r10,136(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 136);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8231a958
	ctx.lr = 0x823198CC;
	sub_8231A958(ctx, base);
loc_823198CC:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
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

__attribute__((alias("__imp__sub_823198E4"))) PPC_WEAK_FUNC(sub_823198E4);
PPC_FUNC_IMPL(__imp__sub_823198E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823198E8"))) PPC_WEAK_FUNC(sub_823198E8);
PPC_FUNC_IMPL(__imp__sub_823198E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823198F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x821b0158
	ctx.lr = 0x823198FC;
	sub_821B0158(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82319938
	if (cr0.eq) goto loc_82319938;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822dc600
	ctx.lr = 0x8231990C;
	sub_822DC600(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r10,-7160
	ctx.r10.s64 = ctx.r10.s64 + -7160;
	// addi r31,r11,21148
	ctx.r31.s64 = ctx.r11.s64 + 21148;
	// stw r30,88(r29)
	PPC_STORE_U32(ctx.r29.u32 + 88, ctx.r30.u32);
	// stw r10,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
	// stb r30,80(r29)
	PPC_STORE_U8(ctx.r29.u32 + 80, ctx.r30.u8);
	// stw r30,84(r29)
	PPC_STORE_U32(ctx.r29.u32 + 84, ctx.r30.u32);
	// stw r29,21148(r11)
	PPC_STORE_U32(ctx.r11.u32 + 21148, ctx.r29.u32);
	// b 0x8231994c
	goto loc_8231994C;
loc_82319938:
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r10,21148
	ctx.r31.s64 = ctx.r10.s64 + 21148;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,21148(r10)
	PPC_STORE_U32(ctx.r10.u32 + 21148, ctx.r30.u32);
loc_8231994C:
	// li r3,64
	ctx.r3.s64 = 64;
	// bl 0x821b0158
	ctx.lr = 0x82319954;
	sub_821B0158(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x8231997c
	if (cr0.eq) goto loc_8231997C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822dc600
	ctx.lr = 0x82319964;
	sub_822DC600(ctx, base);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stb r30,60(r29)
	PPC_STORE_U8(ctx.r29.u32 + 60, ctx.r30.u8);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// addi r10,r10,-7168
	ctx.r10.s64 = ctx.r10.s64 + -7168;
	// stw r10,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
	// b 0x82319980
	goto loc_82319980;
loc_8231997C:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82319980:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r3,32
	ctx.r3.s64 = 32;
	// stw r11,88(r10)
	PPC_STORE_U32(ctx.r10.u32 + 88, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x82319990;
	sub_821B0158(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x823199b8
	if (cr0.eq) goto loc_823199B8;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r11,r11,-7188
	ctx.r11.s64 = ctx.r11.s64 + -7188;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// bl 0x822dcad8
	ctx.lr = 0x823199A8;
	sub_822DCAD8(ctx, base);
	// std r3,8(r29)
	PPC_STORE_U64(ctx.r29.u32 + 8, ctx.r3.u64);
	// std r30,16(r29)
	PPC_STORE_U64(ctx.r29.u32 + 16, ctx.r30.u64);
	// stw r30,24(r29)
	PPC_STORE_U32(ctx.r29.u32 + 24, ctx.r30.u32);
	// b 0x823199bc
	goto loc_823199BC;
loc_823199B8:
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_823199BC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r29,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r29.u32);
	// bl 0x822dcad8
	ctx.lr = 0x823199C8;
	sub_822DCAD8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r10,16667
	ctx.r10.s64 = 16667;
	// std r3,8(r29)
	PPC_STORE_U64(ctx.r29.u32 + 8, ctx.r3.u64);
	// li r4,126
	ctx.r4.s64 = 126;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// std r10,72(r11)
	PPC_STORE_U64(ctx.r11.u32 + 72, ctx.r10.u64);
	// bl 0x822dc9f0
	ctx.lr = 0x823199E4;
	sub_822DC9F0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,126
	ctx.r4.s64 = 126;
	// lwz r3,88(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// bl 0x822dc9f0
	ctx.lr = 0x823199F4;
	sub_822DC9F0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r29,16
	ctx.r29.s64 = 16;
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stw r30,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r30.u32);
	// stw r30,56(r10)
	PPC_STORE_U32(ctx.r10.u32 + 56, ctx.r30.u32);
	// lwz r3,40(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82319a24
	if (cr6.eq) goto loc_82319A24;
	// li r4,16
	ctx.r4.s64 = 16;
	// bl 0x822dc508
	ctx.lr = 0x82319A1C;
	sub_822DC508(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82319a28
	goto loc_82319A28;
loc_82319A24:
	// stw r29,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r29.u32);
loc_82319A28:
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// lwz r3,40(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82319a48
	if (cr6.eq) goto loc_82319A48;
	// li r4,16
	ctx.r4.s64 = 16;
	// bl 0x822dc508
	ctx.lr = 0x82319A40;
	sub_822DC508(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82319a4c
	goto loc_82319A4C;
loc_82319A48:
	// stw r29,44(r10)
	PPC_STORE_U32(ctx.r10.u32 + 44, ctx.r29.u32);
loc_82319A4C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x822dc750
	ctx.lr = 0x82319A58;
	sub_822DC750(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,88(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// bl 0x822dc750
	ctx.lr = 0x82319A68;
	sub_822DC750(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82319A70"))) PPC_WEAK_FUNC(sub_82319A70);
PPC_FUNC_IMPL(__imp__sub_82319A70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82319A78;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82319ad4
	goto loc_82319AD4;
loc_82319A84:
	// bl 0x8231acf8
	ctx.lr = 0x82319A88;
	sub_8231ACF8(ctx, base);
	// lbz r11,60(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 60);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82319ad4
	if (!cr0.eq) goto loc_82319AD4;
	// lbz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 36);
	// addi r31,r30,8
	ctx.r31.s64 = ctx.r30.s64 + 8;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82319aac
	if (cr0.eq) goto loc_82319AAC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539bc
	ctx.lr = 0x82319AAC;
	__imp__RtlEnterCriticalSection(ctx, base);
loc_82319AAC:
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// lwz r29,40(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82319ac4
	if (cr0.eq) goto loc_82319AC4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x82319AC4;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_82319AC4:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82319ad4
	if (cr6.eq) goto loc_82319AD4;
	// lwz r3,16(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// bl 0x82a0bbb8
	ctx.lr = 0x82319AD4;
	sub_82A0BBB8(ctx, base);
loc_82319AD4:
	// lbz r11,60(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 60);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82319a84
	if (cr0.eq) goto loc_82319A84;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82319AEC"))) PPC_WEAK_FUNC(sub_82319AEC);
PPC_FUNC_IMPL(__imp__sub_82319AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82319AF0"))) PPC_WEAK_FUNC(sub_82319AF0);
PPC_FUNC_IMPL(__imp__sub_82319AF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82319AF8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// std r28,64(r3)
	PPC_STORE_U64(ctx.r3.u32 + 64, ctx.r28.u64);
	// b 0x82319ba8
	goto loc_82319BA8;
loc_82319B0C:
	// lwz r30,60(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// bl 0x822dcad8
	ctx.lr = 0x82319B14;
	sub_822DCAD8(ctx, base);
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82319b28
	if (cr6.eq) goto loc_82319B28;
	// ld r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 16);
	// b 0x82319b2c
	goto loc_82319B2C;
loc_82319B28:
	// ld r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
loc_82319B2C:
	// ld r10,64(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 64);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// lwz r30,60(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// std r11,64(r31)
	PPC_STORE_U64(ctx.r31.u32 + 64, ctx.r11.u64);
	// bl 0x822dcad8
	ctx.lr = 0x82319B44;
	sub_822DCAD8(ctx, base);
	// std r3,8(r30)
	PPC_STORE_U64(ctx.r30.u32 + 8, ctx.r3.u64);
	// ld r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 64);
	// ld r10,72(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 72);
	// cmpld cr6,r11,r10
	cr6.compare<uint64_t>(ctx.r11.u64, ctx.r10.u64, xer);
	// ble cr6,0x82319ba0
	if (!cr6.gt) goto loc_82319BA0;
	// lwz r29,88(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// std r28,64(r31)
	PPC_STORE_U64(ctx.r31.u32 + 64, ctx.r28.u64);
	// addi r30,r29,8
	ctx.r30.s64 = ctx.r29.s64 + 8;
	// lbz r11,36(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 36);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82319b78
	if (cr0.eq) goto loc_82319B78;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539bc
	ctx.lr = 0x82319B78;
	__imp__RtlEnterCriticalSection(ctx, base);
loc_82319B78:
	// lbz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 28);
	// lwz r29,40(r29)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82319b90
	if (cr0.eq) goto loc_82319B90;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539ac
	ctx.lr = 0x82319B90;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_82319B90:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82319ba0
	if (cr6.eq) goto loc_82319BA0;
	// lwz r3,16(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// bl 0x82a38640
	ctx.lr = 0x82319BA0;
	sub_82A38640(ctx, base);
loc_82319BA0:
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82a38568
	ctx.lr = 0x82319BA8;
	sub_82A38568(ctx, base);
loc_82319BA8:
	// lbz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82319b0c
	if (cr0.eq) goto loc_82319B0C;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82319BC0"))) PPC_WEAK_FUNC(sub_82319BC0);
PPC_FUNC_IMPL(__imp__sub_82319BC0) {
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
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-7188
	ctx.r11.s64 = ctx.r11.s64 + -7188;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x82319bec
	if (cr0.eq) goto loc_82319BEC;
	// bl 0x82a10550
	ctx.lr = 0x82319BEC;
	sub_82A10550(ctx, base);
loc_82319BEC:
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

__attribute__((alias("__imp__sub_82319C04"))) PPC_WEAK_FUNC(sub_82319C04);
PPC_FUNC_IMPL(__imp__sub_82319C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82319C08"))) PPC_WEAK_FUNC(sub_82319C08);
PPC_FUNC_IMPL(__imp__sub_82319C08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,5
	cr6.compare<int32_t>(ctx.r4.s32, 5, xer);
	// bne cr6,0x82319c18
	if (!cr6.eq) goto loc_82319C18;
	// li r3,57
	ctx.r3.s64 = 57;
	// blr 
	return;
loc_82319C18:
	// cmpwi cr6,r4,6
	cr6.compare<int32_t>(ctx.r4.s32, 6, xer);
	// bne cr6,0x82319c28
	if (!cr6.eq) goto loc_82319C28;
	// li r3,34
	ctx.r3.s64 = 34;
	// blr 
	return;
loc_82319C28:
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// lis r8,-31885
	ctx.r8.s64 = -2089615360;
	// addi r9,r11,-5832
	ctx.r9.s64 = ctx.r11.s64 + -5832;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// stw r11,-32380(r8)
	PPC_STORE_U32(ctx.r8.u32 + -32380, ctx.r11.u32);
loc_82319C40:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r7,r3
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r3.u32, xer);
	// beq cr6,0x82319c6c
	if (cr6.eq) goto loc_82319C6C;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r7,r9,1192
	ctx.r7.s64 = ctx.r9.s64 + 1192;
	// stw r11,-32380(r8)
	PPC_STORE_U32(ctx.r8.u32 + -32380, ctx.r11.u32);
	// cmpw cr6,r10,r7
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, xer);
	// blt cr6,0x82319c40
	if (cr6.lt) goto loc_82319C40;
	// li r3,61
	ctx.r3.s64 = 61;
	// blr 
	return;
loc_82319C6C:
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r9,4
	ctx.r10.s64 = ctx.r9.s64 + 4;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82319C7C"))) PPC_WEAK_FUNC(sub_82319C7C);
PPC_FUNC_IMPL(__imp__sub_82319C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82319C80"))) PPC_WEAK_FUNC(sub_82319C80);
PPC_FUNC_IMPL(__imp__sub_82319C80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82319C88;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r27,-31885
	ctx.r27.s64 = -2089615360;
	// addi r11,r11,-21544
	ctx.r11.s64 = ctx.r11.s64 + -21544;
	// addi r7,r27,-25392
	ctx.r7.s64 = ctx.r27.s64 + -25392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82319CB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-25392(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -25392);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82319d20
	if (cr6.eq) goto loc_82319D20;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// rlwinm r11,r31,7,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 7) & 0xF;
	// addi r9,r10,21160
	ctx.r9.s64 = ctx.r10.s64 + 21160;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stw r31,21160(r10)
	PPC_STORE_U32(ctx.r10.u32 + 21160, ctx.r31.u32);
	// stw r30,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r30.u32);
	// stw r29,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r29.u32);
	// stw r28,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r28.u32);
	// beq cr6,0x82319d14
	if (cr6.eq) goto loc_82319D14;
	// ble cr6,0x82319d20
	if (!cr6.gt) goto loc_82319D20;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// ble cr6,0x82319d04
	if (!cr6.gt) goto loc_82319D04;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// ble cr6,0x82319d20
	if (!cr6.gt) goto loc_82319D20;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x82319d20
	if (cr6.gt) goto loc_82319D20;
loc_82319D04:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823197f8
	ctx.lr = 0x82319D10;
	sub_823197F8(ctx, base);
	// b 0x82319d20
	goto loc_82319D20;
loc_82319D14:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823195d8
	ctx.lr = 0x82319D20;
	sub_823195D8(ctx, base);
loc_82319D20:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82319D28"))) PPC_WEAK_FUNC(sub_82319D28);
PPC_FUNC_IMPL(__imp__sub_82319D28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82319D30;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r27,-31885
	ctx.r27.s64 = -2089615360;
	// addi r11,r11,-21544
	ctx.r11.s64 = ctx.r11.s64 + -21544;
	// addi r7,r27,-25396
	ctx.r7.s64 = ctx.r27.s64 + -25396;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82319D60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-25396(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -25396);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82319dd4
	if (cr6.eq) goto loc_82319DD4;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// rlwinm r11,r31,7,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 7) & 0xF;
	// addi r9,r10,21160
	ctx.r9.s64 = ctx.r10.s64 + 21160;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stw r31,21160(r10)
	PPC_STORE_U32(ctx.r10.u32 + 21160, ctx.r31.u32);
	// stw r30,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r30.u32);
	// stw r29,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r29.u32);
	// stw r28,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r28.u32);
	// beq cr6,0x82319dbc
	if (cr6.eq) goto loc_82319DBC;
	// ble cr6,0x82319dc8
	if (!cr6.gt) goto loc_82319DC8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// ble cr6,0x82319dac
	if (!cr6.gt) goto loc_82319DAC;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// ble cr6,0x82319dc8
	if (!cr6.gt) goto loc_82319DC8;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x82319dc8
	if (cr6.gt) goto loc_82319DC8;
loc_82319DAC:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823197f8
	ctx.lr = 0x82319DB8;
	sub_823197F8(ctx, base);
	// b 0x82319dc8
	goto loc_82319DC8;
loc_82319DBC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823195d8
	ctx.lr = 0x82319DC8;
	sub_823195D8(ctx, base);
loc_82319DC8:
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-25400(r10)
	PPC_STORE_U32(ctx.r10.u32 + -25400, ctx.r11.u32);
loc_82319DD4:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82319DE0"))) PPC_WEAK_FUNC(sub_82319DE0);
PPC_FUNC_IMPL(__imp__sub_82319DE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82319DE8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32206
	ctx.r11.s64 = -2110652416;
	// addi r3,r11,-20856
	ctx.r3.s64 = ctx.r11.s64 + -20856;
	// bl 0x82f68cf0
	ctx.lr = 0x82319DF8;
	sub_82F68CF0(ctx, base);
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,32768
	ctx.r3.u64 = ctx.r3.u64 | 32768;
	// bl 0x82315950
	ctx.lr = 0x82319E04;
	sub_82315950(ctx, base);
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,-32336(r28)
	PPC_STORE_U32(ctx.r28.u32 + -32336, ctx.r3.u32);
	// bne 0x82319e1c
	if (!cr0.eq) goto loc_82319E1C;
loc_82319E14:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82319f14
	goto loc_82319F14;
loc_82319E1C:
	// lis r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,32768
	ctx.r5.u64 = ctx.r5.u64 | 32768;
	// bl 0x82a0fbe0
	ctx.lr = 0x82319E2C;
	sub_82A0FBE0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r3,0
	ctx.r3.s64 = 0;
	// addi r30,r10,-32328
	ctx.r30.s64 = ctx.r10.s64 + -32328;
	// li r29,0
	ctx.r29.s64 = 0;
	// ori r3,r3,48128
	ctx.r3.u64 = ctx.r3.u64 | 48128;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stw r29,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r29.u32);
	// bl 0x82315950
	ctx.lr = 0x82319E4C;
	sub_82315950(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// stw r31,-32356(r11)
	PPC_STORE_U32(ctx.r11.u32 + -32356, ctx.r31.u32);
	// beq 0x82319e14
	if (cr0.eq) goto loc_82319E14;
	// lis r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,48128
	ctx.r5.u64 = ctx.r5.u64 | 48128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82319E70;
	sub_82A0FBE0(ctx, base);
	// li r10,256
	ctx.r10.s64 = 256;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// stw r29,-16(r30)
	PPC_STORE_U32(ctx.r30.u32 + -16, ctx.r29.u32);
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82319E84:
	// addi r10,r11,172
	ctx.r10.s64 = ctx.r11.s64 + 172;
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// addi r9,r11,-204
	ctx.r9.s64 = ctx.r11.s64 + -204;
	// li r8,-1
	ctx.r8.s64 = -1;
	// stw r10,164(r11)
	PPC_STORE_U32(ctx.r11.u32 + 164, ctx.r10.u32);
	// stw r9,168(r11)
	PPC_STORE_U32(ctx.r11.u32 + 168, ctx.r9.u32);
	// stw r8,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r8.u32);
	// addi r11,r11,188
	ctx.r11.s64 = ctx.r11.s64 + 188;
	// bdnz 0x82319e84
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82319E84;
	// lis r11,0
	ctx.r11.s64 = 0;
	// stw r29,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r29.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// ori r11,r11,48120
	ctx.r11.u64 = ctx.r11.u64 | 48120;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lis r3,48
	ctx.r3.s64 = 3145728;
	// stw r31,-32352(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32352, ctx.r31.u32);
	// stwx r29,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r29.u32);
	// stw r29,-32348(r9)
	PPC_STORE_U32(ctx.r9.u32 + -32348, ctx.r29.u32);
	// bl 0x82315950
	ctx.lr = 0x82319ED0;
	sub_82315950(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r5,48
	ctx.r5.s64 = 3145728;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,-32312(r11)
	PPC_STORE_U32(ctx.r11.u32 + -32312, ctx.r3.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82319EE4;
	sub_82A0FBE0(ctx, base);
	// bl 0x82f69e30
	ctx.lr = 0x82319EE8;
	sub_82F69E30(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r10,-32336(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + -32336);
	// li r8,14
	ctx.r8.s64 = 14;
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r9,r11,7,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0xFFFFFF80;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r8,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r8.u32);
loc_82319F14:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82319F1C"))) PPC_WEAK_FUNC(sub_82319F1C);
PPC_FUNC_IMPL(__imp__sub_82319F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82319F20"))) PPC_WEAK_FUNC(sub_82319F20);
PPC_FUNC_IMPL(__imp__sub_82319F20) {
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
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-7120
	ctx.r11.s64 = ctx.r11.s64 + -7120;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x82319f4c
	if (cr0.eq) goto loc_82319F4C;
	// bl 0x82a10550
	ctx.lr = 0x82319F4C;
	sub_82A10550(ctx, base);
loc_82319F4C:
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

__attribute__((alias("__imp__sub_82319F64"))) PPC_WEAK_FUNC(sub_82319F64);
PPC_FUNC_IMPL(__imp__sub_82319F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82319F68"))) PPC_WEAK_FUNC(sub_82319F68);
PPC_FUNC_IMPL(__imp__sub_82319F68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r8,r11,-32280
	ctx.r8.s64 = ctx.r11.s64 + -32280;
loc_82319F80:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82319f80
	if (!cr0.eq) goto loc_82319F80;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82319ff8
	if (!cr6.eq) goto loc_82319FF8;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32272(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32272);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82319fd0
	if (cr6.eq) goto loc_82319FD0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82319FC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-32272(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32272, ctx.r11.u32);
loc_82319FD0:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32276);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82319ff8
	if (cr6.eq) goto loc_82319FF8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82319FF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-32276(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32276, ctx.r11.u32);
loc_82319FF8:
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

__attribute__((alias("__imp__sub_8231A00C"))) PPC_WEAK_FUNC(sub_8231A00C);
PPC_FUNC_IMPL(__imp__sub_8231A00C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8231A010"))) PPC_WEAK_FUNC(sub_8231A010);
PPC_FUNC_IMPL(__imp__sub_8231A010) {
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
	ctx.lr = 0x8231A018;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-32280(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32280);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8231a034
	if (!cr6.eq) goto loc_8231A034;
loc_8231A02C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8231a278
	goto loc_8231A278;
loc_8231A034:
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,14400
	ctx.r3.u64 = ctx.r3.u64 | 14400;
	// bl 0x821b0158
	ctx.lr = 0x8231A040;
	sub_821B0158(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ori r28,r11,14360
	ctx.r28.u64 = ctx.r11.u64 | 14360;
	// ori r29,r10,14388
	ctx.r29.u64 = ctx.r10.u64 | 14388;
	// ori r27,r9,14392
	ctx.r27.u64 = ctx.r9.u64 | 14392;
	// li r30,0
	ctx.r30.s64 = 0;
	// beq 0x8231a0d8
	if (cr0.eq) goto loc_8231A0D8;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// li r5,6144
	ctx.r5.s64 = 6144;
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// addi r11,r11,-7092
	ctx.r11.s64 = ctx.r11.s64 + -7092;
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// addi r3,r31,20
	ctx.r3.s64 = ctx.r31.s64 + 20;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x8231A090;
	sub_82A0FBE0(ctx, base);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,8192
	ctx.r5.u64 = ctx.r5.u64 | 8192;
	// addi r3,r31,6164
	ctx.r3.s64 = ctx.r31.s64 + 6164;
	// bl 0x82a0fbe0
	ctx.lr = 0x8231A0A4;
	sub_82A0FBE0(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// li r5,28
	ctx.r5.s64 = 28;
	// ori r11,r11,14356
	ctx.r11.u64 = ctx.r11.u64 | 14356;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r3,r31,r28
	ctx.r3.u64 = ctx.r31.u64 + ctx.r28.u64;
	// stwx r30,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x8231A0C0;
	sub_82A0FBE0(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// stwx r30,r31,r29
	PPC_STORE_U32(ctx.r31.u32 + ctx.r29.u32, ctx.r30.u32);
	// stwx r30,r31,r27
	PPC_STORE_U32(ctx.r31.u32 + ctx.r27.u32, ctx.r30.u32);
	// ori r11,r11,14396
	ctx.r11.u64 = ctx.r11.u64 | 14396;
	// stwx r30,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u32);
	// b 0x8231a0dc
	goto loc_8231A0DC;
loc_8231A0D8:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_8231A0DC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8231a02c
	if (cr6.eq) goto loc_8231A02C;
	// add r3,r31,r28
	ctx.r3.u64 = ctx.r31.u64 + ctx.r28.u64;
	// bl 0x83253a4c
	ctx.lr = 0x8231A0EC;
	__imp__RtlInitializeCriticalSection(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r10,1
	ctx.r10.s64 = 1;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// stwx r10,r31,r29
	PPC_STORE_U32(ctx.r31.u32 + ctx.r29.u32, ctx.r10.u32);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r8,17
	ctx.r8.s64 = 1114112;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// li r7,18
	ctx.r7.s64 = 18;
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// ori r8,r8,37888
	ctx.r8.u64 = ctx.r8.u64 | 37888;
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// li r6,3
	ctx.r6.s64 = 3;
	// stw r30,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
	// sth r30,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r30.u16);
	// ori r11,r10,48000
	ctx.r11.u64 = ctx.r10.u64 | 48000;
	// lwz r3,-32276(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -32276);
	// li r5,6
	ctx.r5.s64 = 6;
	// li r9,32
	ctx.r9.s64 = 32;
	// sth r7,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r7.u16);
	// li r10,24
	ctx.r10.s64 = 24;
	// sth r6,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r6.u16);
	// sth r5,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r5.u16);
	// lis r7,-32240
	ctx.r7.s64 = -2112880640;
	// sth r9,94(r1)
	PPC_STORE_U16(ctx.r1.u32 + 94, ctx.r9.u16);
	// addi r29,r31,16
	ctx.r29.s64 = ctx.r31.s64 + 16;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// sth r10,92(r1)
	PPC_STORE_U16(ctx.r1.u32 + 92, ctx.r10.u16);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lfs f1,-6068(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -6068);
	ctx.f1.f64 = double(temp.f32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231A188;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x8231a1a8
	if (!cr0.lt) goto loc_8231A1A8;
loc_8231A190:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231A1A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8231a02c
	goto loc_8231A02C;
loc_8231A1A8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r11,r11,-32268
	ctx.r11.s64 = ctx.r11.s64 + -32268;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8231a1ec
	if (!cr6.eq) goto loc_8231A1EC;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r7,r10,28320
	ctx.r7.s64 = ctx.r10.s64 + 28320;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,6
	ctx.r5.s64 = 6;
	// lwz r4,-32272(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32272);
	// lwz r11,64(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231A1EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8231A1EC:
	// lis r11,-32206
	ctx.r11.s64 = -2110652416;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,4
	ctx.r7.s64 = 4;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r5,r11,-23936
	ctx.r5.s64 = ctx.r11.s64 + -23936;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a39888
	ctx.lr = 0x8231A20C;
	sub_82A39888(ctx, base);
	// add r30,r31,r27
	ctx.r30.u64 = ctx.r31.u64 + ctx.r27.u64;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stwx r3,r31,r27
	PPC_STORE_U32(ctx.r31.u32 + ctx.r27.u32, ctx.r3.u32);
	// bne 0x8231a234
	if (!cr0.eq) goto loc_8231A234;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231A230;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8231a190
	goto loc_8231A190;
loc_8231A234:
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82a0bab8
	ctx.lr = 0x8231A23C;
	sub_82A0BAB8(ctx, base);
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82a0bc88
	ctx.lr = 0x8231A248;
	sub_82A0BC88(ctx, base);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82a38640
	ctx.lr = 0x8231A250;
	sub_82A38640(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8231a500
	ctx.lr = 0x8231A258;
	sub_8231A500(ctx, base);
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231A274;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8231A278:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231A280"))) PPC_WEAK_FUNC(sub_8231A280);
PPC_FUNC_IMPL(__imp__sub_8231A280) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8231A288;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r29,r3,1
	ctx.r29.s64 = ctx.r3.s64 + 65536;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r29,r29,14396
	ctx.r29.s64 = ctx.r29.s64 + 14396;
	// b 0x8231a2e0
	goto loc_8231A2E0;
loc_8231A29C:
	// lwz r3,16(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231A2B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x8231a2d8
	if (!cr6.lt) goto loc_8231A2D8;
	// subfic r31,r11,3
	xer.ca = ctx.r11.u32 <= 3;
	ctx.r31.s64 = 3 - ctx.r11.s64;
loc_8231A2C8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8231a500
	ctx.lr = 0x8231A2D0;
	sub_8231A500(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x8231a2c8
	if (!cr0.eq) goto loc_8231A2C8;
loc_8231A2D8:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82a38568
	ctx.lr = 0x8231A2E0;
	sub_82A38568(ctx, base);
loc_8231A2E0:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8231a29c
	if (cr6.eq) goto loc_8231A29C;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231A2F8"))) PPC_WEAK_FUNC(sub_8231A2F8);
PPC_FUNC_IMPL(__imp__sub_8231A2F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8231A300;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r30,r3,1
	ctx.r30.s64 = ctx.r3.s64 + 65536;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r30,14392
	ctx.r30.s64 = ctx.r30.s64 + 14392;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231a344
	if (cr6.eq) goto loc_8231A344;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,14396
	ctx.r11.u64 = ctx.r11.u64 | 14396;
	// li r4,-1
	ctx.r4.s64 = -1;
	// stwx r10,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
	// bl 0x82a0c148
	ctx.lr = 0x8231A338;
	sub_82A0C148(ctx, base);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82a38570
	ctx.lr = 0x8231A340;
	sub_82A38570(ctx, base);
	// stw r29,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r29.u32);
loc_8231A344:
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231a390
	if (cr6.eq) goto loc_8231A390;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231A368;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231A37C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231A390;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8231A390:
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// addi r11,r11,14388
	ctx.r11.s64 = ctx.r11.s64 + 14388;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x8231a3a8
	if (cr6.eq) goto loc_8231A3A8;
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
loc_8231A3A8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231A3C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231A3C8"))) PPC_WEAK_FUNC(sub_8231A3C8);
PPC_FUNC_IMPL(__imp__sub_8231A3C8) {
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
	// addis r30,r3,1
	ctx.r30.s64 = ctx.r3.s64 + 65536;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r30,14360
	ctx.r30.s64 = ctx.r30.s64 + 14360;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539bc
	ctx.lr = 0x8231A3F0;
	__imp__RtlEnterCriticalSection(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x832539ac
	ctx.lr = 0x8231A400;
	__imp__RtlLeaveCriticalSection(ctx, base);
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

__attribute__((alias("__imp__sub_8231A418"))) PPC_WEAK_FUNC(sub_8231A418);
PPC_FUNC_IMPL(__imp__sub_8231A418) {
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
	// addis r30,r3,1
	ctx.r30.s64 = ctx.r3.s64 + 65536;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r30,14360
	ctx.r30.s64 = ctx.r30.s64 + 14360;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539bc
	ctx.lr = 0x8231A440;
	__imp__RtlEnterCriticalSection(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x832539ac
	ctx.lr = 0x8231A450;
	__imp__RtlLeaveCriticalSection(ctx, base);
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

__attribute__((alias("__imp__sub_8231A468"))) PPC_WEAK_FUNC(sub_8231A468);
PPC_FUNC_IMPL(__imp__sub_8231A468) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8231A470;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r28,r3,1
	ctx.r28.s64 = ctx.r3.s64 + 65536;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r28,r28,14360
	ctx.r28.s64 = ctx.r28.s64 + 14360;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x832539bc
	ctx.lr = 0x8231A490;
	__imp__RtlEnterCriticalSection(ctx, base);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x832539ac
	ctx.lr = 0x8231A4A0;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231A4A8"))) PPC_WEAK_FUNC(sub_8231A4A8);
PPC_FUNC_IMPL(__imp__sub_8231A4A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// clrldi r11,r4,32
	ctx.r11.u64 = ctx.r4.u64 & 0xFFFFFFFF;
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,648(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 648);
	ctx.f0.f64 = double(temp.f32);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231A4F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8231A500"))) PPC_WEAK_FUNC(sub_8231A500);
PPC_FUNC_IMPL(__imp__sub_8231A500) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8231A508;
	__savegprlr_26(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r26,r3,1
	ctx.r26.s64 = ctx.r3.s64 + 65536;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r26,r26,14360
	ctx.r26.s64 = ctx.r26.s64 + 14360;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x832539bc
	ctx.lr = 0x8231A520;
	__imp__RtlEnterCriticalSection(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,20
	ctx.r3.s64 = ctx.r31.s64 + 20;
	// addi r9,r10,-4
	ctx.r9.s64 = ctx.r10.s64 + -4;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8231A538:
	// stwu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
	// addi r10,r10,1024
	ctx.r10.s64 = ctx.r10.s64 + 1024;
	// bdnz 0x8231a538
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8231A538;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8231a57c
	if (cr6.eq) goto loc_8231A57C;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x8231a57c
	if (!cr6.eq) goto loc_8231A57C;
	// li r6,256
	ctx.r6.s64 = 256;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r4,6
	ctx.r4.s64 = 6;
	// bctrl 
	ctx.lr = 0x8231A574;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x8231a58c
	goto loc_8231A58C;
loc_8231A57C:
	// li r5,6144
	ctx.r5.s64 = 6144;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x8231A588;
	sub_82A0FBE0(ctx, base);
	// li r30,256
	ctx.r30.s64 = 256;
loc_8231A58C:
	// addis r28,r31,1
	ctx.r28.s64 = ctx.r31.s64 + 65536;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r28,r28,14356
	ctx.r28.s64 = ctx.r28.s64 + 14356;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mulli r11,r11,24576
	ctx.r11.s64 = ctx.r11.s64 * 24576;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r29,r11,6164
	ctx.r29.s64 = ctx.r11.s64 + 6164;
	// beq cr6,0x8231a650
	if (cr6.eq) goto loc_8231A650;
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// addi r5,r11,-19880
	ctx.r5.s64 = ctx.r11.s64 + -19880;
loc_8231A5C0:
	// li r9,6
	ctx.r9.s64 = 6;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r5,-4
	ctx.r10.s64 = ctx.r5.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8231A5D4:
	// lwzu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// add r3,r6,r11
	ctx.r3.u64 = ctx.r6.u64 + ctx.r11.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwzx r9,r9,r4
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	// lfsx f0,r9,r7
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfsx f0,r3,r29
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + ctx.r29.u32, temp.u32);
	// bdnz 0x8231a5d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8231A5D4;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r6,r6,6
	ctx.r6.s64 = ctx.r6.s64 + 6;
	// cmplw cr6,r8,r30
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r30.u32, xer);
	// blt cr6,0x8231a5c0
	if (cr6.lt) goto loc_8231A5C0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8231a650
	if (cr6.eq) goto loc_8231A650;
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r27,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r27.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82a0fbe0
	ctx.lr = 0x8231A628;
	sub_82A0FBE0(ctx, base);
	// mulli r11,r30,24
	ctx.r11.s64 = ctx.r30.s64 * 24;
	// stw r29,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r29.u32);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231A650;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8231A650:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8231a668
	if (cr6.lt) goto loc_8231A668;
	// stw r27,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r27.u32);
loc_8231A668:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x832539ac
	ctx.lr = 0x8231A670;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231A678"))) PPC_WEAK_FUNC(sub_8231A678);
PPC_FUNC_IMPL(__imp__sub_8231A678) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8231A680;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r30,r11,-32629
	ctx.r30.s64 = ctx.r11.s64 + -32629;
	// lwz r11,-32324(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32324);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8231a6bc
	if (!cr6.eq) goto loc_8231A6BC;
	// lbz r11,301(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 301);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8231a6bc
	if (!cr6.eq) goto loc_8231A6BC;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8231a6c0
	if (cr6.eq) goto loc_8231A6C0;
loc_8231A6BC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8231A6C0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8231a754
	if (cr0.eq) goto loc_8231A754;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r31,r11,32080
	ctx.r31.s64 = ctx.r11.s64 + 32080;
	// lbz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8231a6e8
	if (cr0.eq) goto loc_8231A6E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539bc
	ctx.lr = 0x8231A6E4;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lbz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
loc_8231A6E8:
	// cmpwi cr6,r29,6
	cr6.compare<int32_t>(ctx.r29.s32, 6, xer);
	// bge cr6,0x8231a744
	if (!cr6.lt) goto loc_8231A744;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// blt cr6,0x8231a744
	if (cr6.lt) goto loc_8231A744;
	// lwz r11,309(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 309);
	// cmpwi cr6,r11,256
	cr6.compare<int32_t>(ctx.r11.s32, 256, xer);
	// bge cr6,0x8231a744
	if (!cr6.lt) goto loc_8231A744;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r11,7,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0xFFFFFF80;
	// li r7,8
	ctx.r7.s64 = 8;
	// stw r10,309(r30)
	PPC_STORE_U32(ctx.r30.u32 + 309, ctx.r10.u32);
	// lwz r11,-32336(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -32336);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r7,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r7.u32);
	// stw r29,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r29.u32);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8231a73c
	if (cr0.eq) goto loc_8231A73C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x8231A73C;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_8231A73C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8231a758
	goto loc_8231A758;
loc_8231A744:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8231a754
	if (cr0.eq) goto loc_8231A754;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x8231A754;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_8231A754:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8231A758:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231A760"))) PPC_WEAK_FUNC(sub_8231A760);
PPC_FUNC_IMPL(__imp__sub_8231A760) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8231A768;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r30,r11,-32629
	ctx.r30.s64 = ctx.r11.s64 + -32629;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lwz r11,-32324(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32324);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8231a7ac
	if (!cr6.eq) goto loc_8231A7AC;
	// lbz r11,301(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 301);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8231a7ac
	if (!cr6.eq) goto loc_8231A7AC;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8231a7b0
	if (cr6.eq) goto loc_8231A7B0;
loc_8231A7AC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8231A7B0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8231a85c
	if (cr0.eq) goto loc_8231A85C;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r31,r11,32080
	ctx.r31.s64 = ctx.r11.s64 + 32080;
	// lbz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8231a7d8
	if (cr0.eq) goto loc_8231A7D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539bc
	ctx.lr = 0x8231A7D4;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lbz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
loc_8231A7D8:
	// cmpwi cr6,r29,6
	cr6.compare<int32_t>(ctx.r29.s32, 6, xer);
	// bge cr6,0x8231a84c
	if (!cr6.lt) goto loc_8231A84C;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// blt cr6,0x8231a84c
	if (cr6.lt) goto loc_8231A84C;
	// lwz r11,309(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 309);
	// cmpwi cr6,r11,256
	cr6.compare<int32_t>(ctx.r11.s32, 256, xer);
	// bge cr6,0x8231a84c
	if (!cr6.lt) goto loc_8231A84C;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x8231a84c
	if (cr6.eq) goto loc_8231A84C;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r11,7,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0xFFFFFF80;
	// li r7,9
	ctx.r7.s64 = 9;
	// stw r10,309(r30)
	PPC_STORE_U32(ctx.r30.u32 + 309, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,-32336(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -32336);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r7,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r7.u32);
	// stw r29,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r29.u32);
	// stw r28,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r28.u32);
	// stw r27,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r27.u32);
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8231a844
	if (cr0.eq) goto loc_8231A844;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x8231A844;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_8231A844:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8231a860
	goto loc_8231A860;
loc_8231A84C:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8231a85c
	if (cr0.eq) goto loc_8231A85C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x8231A85C;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_8231A85C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8231A860:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231A868"))) PPC_WEAK_FUNC(sub_8231A868);
PPC_FUNC_IMPL(__imp__sub_8231A868) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8231A870;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r30,r11,-32629
	ctx.r30.s64 = ctx.r11.s64 + -32629;
	// lwz r11,-32324(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32324);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8231a8ac
	if (!cr6.eq) goto loc_8231A8AC;
	// lbz r11,301(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 301);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8231a8ac
	if (!cr6.eq) goto loc_8231A8AC;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8231a8b0
	if (cr6.eq) goto loc_8231A8B0;
loc_8231A8AC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8231A8B0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8231a94c
	if (cr0.eq) goto loc_8231A94C;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r31,r11,32080
	ctx.r31.s64 = ctx.r11.s64 + 32080;
	// lbz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8231a8d8
	if (cr0.eq) goto loc_8231A8D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539bc
	ctx.lr = 0x8231A8D4;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lbz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
loc_8231A8D8:
	// cmpwi cr6,r29,6
	cr6.compare<int32_t>(ctx.r29.s32, 6, xer);
	// bge cr6,0x8231a93c
	if (!cr6.lt) goto loc_8231A93C;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// blt cr6,0x8231a93c
	if (cr6.lt) goto loc_8231A93C;
	// lwz r11,309(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 309);
	// cmpwi cr6,r11,256
	cr6.compare<int32_t>(ctx.r11.s32, 256, xer);
	// bge cr6,0x8231a93c
	if (!cr6.lt) goto loc_8231A93C;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r11,7,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0xFFFFFF80;
	// li r7,10
	ctx.r7.s64 = 10;
	// stw r10,309(r30)
	PPC_STORE_U32(ctx.r30.u32 + 309, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,-32336(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -32336);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r7,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r7.u32);
	// stw r29,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r29.u32);
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8231a934
	if (cr0.eq) goto loc_8231A934;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x8231A934;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_8231A934:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8231a950
	goto loc_8231A950;
loc_8231A93C:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8231a94c
	if (cr0.eq) goto loc_8231A94C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x8231A94C;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_8231A94C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8231A950:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231A958"))) PPC_WEAK_FUNC(sub_8231A958);
PPC_FUNC_IMPL(__imp__sub_8231A958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8231A960;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// std r5,160(r1)
	PPC_STORE_U64(ctx.r1.u32 + 160, ctx.r5.u64);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// std r6,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.r6.u64);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// std r7,176(r1)
	PPC_STORE_U64(ctx.r1.u32 + 176, ctx.r7.u64);
	// addi r28,r11,-32629
	ctx.r28.s64 = ctx.r11.s64 + -32629;
	// std r8,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.r8.u64);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// std r9,192(r1)
	PPC_STORE_U64(ctx.r1.u32 + 192, ctx.r9.u64);
	// std r10,200(r1)
	PPC_STORE_U64(ctx.r1.u32 + 200, ctx.r10.u64);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,-32324(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32324);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8231a9b8
	if (!cr6.eq) goto loc_8231A9B8;
	// lbz r11,301(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 301);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8231a9b8
	if (!cr6.eq) goto loc_8231A9B8;
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8231a9bc
	if (cr6.eq) goto loc_8231A9BC;
loc_8231A9B8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8231A9BC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8231abe4
	if (cr0.eq) goto loc_8231ABE4;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r29,r11,32080
	ctx.r29.s64 = ctx.r11.s64 + 32080;
	// lbz r9,28(r29)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r29.u32 + 28);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x8231a9e4
	if (cr0.eq) goto loc_8231A9E4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539bc
	ctx.lr = 0x8231A9E0;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lbz r9,28(r29)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r29.u32 + 28);
loc_8231A9E4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8231abd4
	if (cr6.eq) goto loc_8231ABD4;
	// lwz r11,313(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 313);
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// bge cr6,0x8231abd4
	if (!cr6.lt) goto loc_8231ABD4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// rlwinm r10,r31,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,-32332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32332);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8231abd4
	if (cr6.eq) goto loc_8231ABD4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8231abd4
	if (cr6.eq) goto loc_8231ABD4;
	// lwz r7,309(r28)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r28.u32 + 309);
	// cmpwi cr6,r7,256
	cr6.compare<int32_t>(ctx.r7.s32, 256, xer);
	// bge cr6,0x8231abd4
	if (!cr6.lt) goto loc_8231ABD4;
	// lwz r11,168(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// lwz r6,164(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// rlwinm r10,r7,7,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0xFFFFFF80;
	// lwz r5,160(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// lwz r4,172(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	// lwz r3,176(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lwz r11,-32336(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -32336);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lis r9,-31951
	ctx.r9.s64 = -2093940736;
	// lfs f0,26804(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 26804);
	ctx.f0.f64 = double(temp.f32);
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r10,r9,-7236
	ctx.r10.s64 = ctx.r9.s64 + -7236;
	// rlwinm r9,r6,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r8,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r8.u32);
	// addi r8,r10,32
	ctx.r8.s64 = ctx.r10.s64 + 32;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r30,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r30.u32);
	// stw r5,64(r11)
	PPC_STORE_U32(ctx.r11.u32 + 64, ctx.r5.u32);
	// stw r4,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r4.u32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stw r3,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r3.u32);
	// lfsx f11,r9,r8
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,-14348(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -14348);
	ctx.f13.f64 = double(temp.f32);
	// stfs f11,80(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 80, temp.u32);
	// stfs f12,76(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 76, temp.u32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// ble cr6,0x8231aab8
	if (!cr6.gt) goto loc_8231AAB8;
	// stfs f13,76(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 76, temp.u32);
loc_8231AAB8:
	// lwz r9,180(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8231aad4
	if (cr6.eq) goto loc_8231AAD4;
	// addi r8,r10,-32
	ctx.r8.s64 = ctx.r10.s64 + -32;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// stw r9,96(r11)
	PPC_STORE_U32(ctx.r11.u32 + 96, ctx.r9.u32);
loc_8231AAD4:
	// lwz r9,184(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8231aafc
	if (cr6.eq) goto loc_8231AAFC;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r10,-32
	ctx.r8.s64 = ctx.r10.s64 + -32;
	// addi r6,r10,16
	ctx.r6.s64 = ctx.r10.s64 + 16;
	// lwzx r8,r9,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// stw r8,96(r11)
	PPC_STORE_U32(ctx.r11.u32 + 96, ctx.r8.u32);
	// lfsx f13,r9,r6
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,84(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 84, temp.u32);
loc_8231AAFC:
	// lwz r9,188(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8231ab18
	if (cr6.eq) goto loc_8231AB18;
	// addi r8,r10,-16
	ctx.r8.s64 = ctx.r10.s64 + -16;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// stw r9,100(r11)
	PPC_STORE_U32(ctx.r11.u32 + 100, ctx.r9.u32);
loc_8231AB18:
	// lwz r8,196(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// addi r9,r9,-19548
	ctx.r9.s64 = ctx.r9.s64 + -19548;
	// beq cr6,0x8231ab54
	if (cr6.eq) goto loc_8231AB54;
	// lwa r6,204(r1)
	ctx.r6.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 204));
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lwzx r8,r8,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// stw r8,108(r11)
	PPC_STORE_U32(ctx.r11.u32 + 108, ctx.r8.u32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,88(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 88, temp.u32);
loc_8231AB54:
	// lwz r8,200(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 200);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8231ab88
	if (cr6.eq) goto loc_8231AB88;
	// lwa r6,208(r1)
	ctx.r6.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 208));
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lwzx r9,r8,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// stw r9,112(r11)
	PPC_STORE_U32(ctx.r11.u32 + 112, ctx.r9.u32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f0,92(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 92, temp.u32);
loc_8231AB88:
	// lwz r9,192(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8231abb0
	if (cr6.eq) goto loc_8231ABB0;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lwzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// lfs f0,9988(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r10,104(r11)
	PPC_STORE_U32(ctx.r11.u32 + 104, ctx.r10.u32);
	// stw r9,116(r11)
	PPC_STORE_U32(ctx.r11.u32 + 116, ctx.r9.u32);
	// stfs f0,76(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 76, temp.u32);
loc_8231ABB0:
	// lbz r11,28(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 28);
	// addi r10,r7,1
	ctx.r10.s64 = ctx.r7.s64 + 1;
	// stw r10,309(r28)
	PPC_STORE_U32(ctx.r28.u32 + 309, ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8231abcc
	if (cr0.eq) goto loc_8231ABCC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539ac
	ctx.lr = 0x8231ABCC;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_8231ABCC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8231abe8
	goto loc_8231ABE8;
loc_8231ABD4:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8231abe4
	if (cr0.eq) goto loc_8231ABE4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539ac
	ctx.lr = 0x8231ABE4;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_8231ABE4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8231ABE8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231ABF0"))) PPC_WEAK_FUNC(sub_8231ABF0);
PPC_FUNC_IMPL(__imp__sub_8231ABF0) {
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
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r30,r11,-32629
	ctx.r30.s64 = ctx.r11.s64 + -32629;
	// lwz r11,-32324(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32324);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8231ac40
	if (!cr6.eq) goto loc_8231AC40;
	// lbz r11,301(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 301);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8231ac40
	if (!cr6.eq) goto loc_8231AC40;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8231ac44
	if (cr6.eq) goto loc_8231AC44;
loc_8231AC40:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8231AC44:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8231ac54
	if (!cr0.eq) goto loc_8231AC54;
loc_8231AC4C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8231acd8
	goto loc_8231ACD8;
loc_8231AC54:
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r31,r11,32080
	ctx.r31.s64 = ctx.r11.s64 + 32080;
	// lbz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8231ac74
	if (cr0.eq) goto loc_8231AC74;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539bc
	ctx.lr = 0x8231AC70;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lbz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
loc_8231AC74:
	// lwz r11,309(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 309);
	// cmpwi cr6,r11,256
	cr6.compare<int32_t>(ctx.r11.s32, 256, xer);
	// blt cr6,0x8231ac94
	if (cr6.lt) goto loc_8231AC94;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8231ac4c
	if (cr0.eq) goto loc_8231AC4C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x8231AC90;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// b 0x8231ac4c
	goto loc_8231AC4C;
loc_8231AC94:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r11,7,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0xFFFFFF80;
	// li r7,12
	ctx.r7.s64 = 12;
	// stw r10,309(r30)
	PPC_STORE_U32(ctx.r30.u32 + 309, ctx.r10.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r11,-32336(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -32336);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r7,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r7.u32);
	// stfs f31,28(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 28, temp.u32);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8231acd4
	if (cr0.eq) goto loc_8231ACD4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x8231ACD4;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_8231ACD4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8231ACD8:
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

__attribute__((alias("__imp__sub_8231ACF4"))) PPC_WEAK_FUNC(sub_8231ACF4);
PPC_FUNC_IMPL(__imp__sub_8231ACF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8231ACF8"))) PPC_WEAK_FUNC(sub_8231ACF8);
PPC_FUNC_IMPL(__imp__sub_8231ACF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8231AD00;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r30,r11,-32308
	ctx.r30.s64 = ctx.r11.s64 + -32308;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lbz r11,-321(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -321);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8231ad30
	if (!cr6.eq) goto loc_8231AD30;
	// lwz r11,-32332(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -32332);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82f45238
	ctx.lr = 0x8231AD30;
	sub_82F45238(ctx, base);
loc_8231AD30:
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r27,r11,32080
	ctx.r27.s64 = ctx.r11.s64 + 32080;
	// lbz r11,28(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8231ad4c
	if (cr0.eq) goto loc_8231AD4C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539bc
	ctx.lr = 0x8231AD4C;
	__imp__RtlEnterCriticalSection(ctx, base);
loc_8231AD4C:
	// lbz r11,-20(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8231ad64
	if (!cr6.eq) goto loc_8231AD64;
	// bl 0x8231ca48
	ctx.lr = 0x8231AD5C;
	sub_8231CA48(ctx, base);
	// bl 0x8231c610
	ctx.lr = 0x8231AD60;
	sub_8231C610(ctx, base);
	// lbz r11,-20(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -20);
loc_8231AD64:
	// lbz r10,-321(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + -321);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8231ade0
	if (!cr6.eq) goto loc_8231ADE0;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8231ade0
	if (!cr6.eq) goto loc_8231ADE0;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r31,-32348(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32348);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x8231ade0
	if (cr0.eq) goto loc_8231ADE0;
loc_8231AD8C:
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231ADA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8231adb8
	if (cr0.eq) goto loc_8231ADB8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bne cr6,0x8231add4
	if (!cr6.eq) goto loc_8231ADD4;
loc_8231ADB8:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8231cb88
	ctx.lr = 0x8231ADC4;
	sub_8231CB88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8231cb08
	ctx.lr = 0x8231ADCC;
	sub_8231CB08(ctx, base);
	// lwz r31,-32348(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32348);
	// b 0x8231add8
	goto loc_8231ADD8;
loc_8231ADD4:
	// lwz r31,180(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
loc_8231ADD8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x8231ad8c
	if (!cr6.eq) goto loc_8231AD8C;
loc_8231ADE0:
	// lwz r11,-8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x8231ae64
	if (!cr6.gt) goto loc_8231AE64;
loc_8231ADF0:
	// lbz r11,-321(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -321);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8231ae54
	if (!cr6.eq) goto loc_8231AE54;
	// lwz r11,-32332(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -32332);
	// rlwinm r10,r31,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8231ae54
	if (cr6.eq) goto loc_8231AE54;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231AE2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r30,4
	ctx.r11.s64 = ctx.r30.s64 + 4;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// stwx r3,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r3.u32);
	// bne cr6,0x8231ae48
	if (!cr6.eq) goto loc_8231AE48;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x8231ae50
	goto loc_8231AE50;
loc_8231AE48:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
loc_8231AE50:
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_8231AE54:
	// lwz r11,-8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x8231adf0
	if (cr6.lt) goto loc_8231ADF0;
loc_8231AE64:
	// lbz r11,28(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8231ae78
	if (cr0.eq) goto loc_8231AE78;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539ac
	ctx.lr = 0x8231AE78;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_8231AE78:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231AE84"))) PPC_WEAK_FUNC(sub_8231AE84);
PPC_FUNC_IMPL(__imp__sub_8231AE84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8231AE88"))) PPC_WEAK_FUNC(sub_8231AE88);
PPC_FUNC_IMPL(__imp__sub_8231AE88) {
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
	// bl 0x82f68ef0
	ctx.lr = 0x8231AE98;
	sub_82F68EF0(ctx, base);
	// lis r11,-31953
	ctx.r11.s64 = -2094071808;
	// stw r3,-18708(r11)
	PPC_STORE_U32(ctx.r11.u32 + -18708, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8231AEB0"))) PPC_WEAK_FUNC(sub_8231AEB0);
PPC_FUNC_IMPL(__imp__sub_8231AEB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231AEE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_8231AEFC"))) PPC_WEAK_FUNC(sub_8231AEFC);
PPC_FUNC_IMPL(__imp__sub_8231AEFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8231AF00"))) PPC_WEAK_FUNC(sub_8231AF00);
PPC_FUNC_IMPL(__imp__sub_8231AF00) {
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
	ctx.lr = 0x8231AF08;
	__savegprlr_25(ctx, base);
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r6,-31919
	ctx.r6.s64 = -2091843584;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r8,-32348(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + -32348);
	// mr r25,r8
	ctx.r25.u64 = ctx.r8.u64;
	// blt cr6,0x8231afec
	if (cr6.lt) goto loc_8231AFEC;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8231afec
	if (cr6.eq) goto loc_8231AFEC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8231afec
	if (cr6.eq) goto loc_8231AFEC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r26,r11,-32308
	ctx.r26.s64 = ctx.r11.s64 + -32308;
	// lwz r7,-36(r26)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r26.u32 + -36);
	// cmplwi cr6,r7,256
	cr6.compare<uint32_t>(ctx.r7.u32, 256, xer);
	// bge cr6,0x8231afec
	if (!cr6.lt) goto loc_8231AFEC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x8231af80
	if (!cr6.eq) goto loc_8231AF80;
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8231afec
	if (cr6.eq) goto loc_8231AFEC;
loc_8231AF80:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lwz r30,-32352(r9)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + -32352);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8231afec
	if (cr6.eq) goto loc_8231AFEC;
	// addi r11,r30,180
	ctx.r11.s64 = ctx.r30.s64 + 180;
	// lwz r10,180(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 180);
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// rotlwi r11,r8,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// stw r10,-32352(r9)
	PPC_STORE_U32(ctx.r9.u32 + -32352, ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8231afb0
	if (cr6.eq) goto loc_8231AFB0;
	// stw r30,184(r8)
	PPC_STORE_U32(ctx.r8.u32 + 184, ctx.r30.u32);
loc_8231AFB0:
	// addi r11,r7,1
	ctx.r11.s64 = ctx.r7.s64 + 1;
	// stw r30,-32348(r6)
	PPC_STORE_U32(ctx.r6.u32 + -32348, ctx.r30.u32);
	// li r28,0
	ctx.r28.s64 = 0;
	// stw r11,-36(r26)
	PPC_STORE_U32(ctx.r26.u32 + -36, ctx.r11.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r28,184(r30)
	PPC_STORE_U32(ctx.r30.u32 + 184, ctx.r28.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8231bbe8
	ctx.lr = 0x8231AFD0;
	sub_8231BBE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8231affc
	if (!cr0.eq) goto loc_8231AFFC;
	// li r4,0
	ctx.r4.s64 = 0;
loc_8231AFDC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8231cb88
	ctx.lr = 0x8231AFE4;
	sub_8231CB88(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8231cb08
	ctx.lr = 0x8231AFEC;
	sub_8231CB08(ctx, base);
loc_8231AFEC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8231AFF0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_8231AFFC:
	// lwz r10,120(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// stw r10,116(r30)
	PPC_STORE_U32(ctx.r30.u32 + 116, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82f3faf8
	ctx.lr = 0x8231B020;
	sub_82F3FAF8(ctx, base);
	// stw r3,176(r30)
	PPC_STORE_U32(ctx.r30.u32 + 176, ctx.r3.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8231b04c
	if (cr6.eq) goto loc_8231B04C;
loc_8231B044:
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x8231afdc
	goto loc_8231AFDC;
loc_8231B04C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231b044
	if (cr6.eq) goto loc_8231B044;
	// lwz r4,16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8231b0f4
	if (cr6.eq) goto loc_8231B0F4;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
loc_8231B068:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B070;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,-32332(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// rlwinm r9,r11,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x8231b044
	if (!cr6.eq) goto loc_8231B044;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r28,28(r30)
	PPC_STORE_U8(ctx.r30.u32 + 28, ctx.r28.u8);
	// bl 0x8231cc78
	ctx.lr = 0x8231B09C;
	sub_8231CC78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8231b044
	if (cr0.eq) goto loc_8231B044;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lwz r3,176(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 176);
	// addi r28,r9,28296
	ctx.r28.s64 = ctx.r9.s64 + 28296;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r27,r10,-22060
	ctx.r27.s64 = ctx.r10.s64 + -22060;
	// lfs f31,22892(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 22892);
	ctx.f31.f64 = double(temp.f32);
	// beq cr6,0x8231b100
	if (cr6.eq) goto loc_8231B100;
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// lis r9,-31956
	ctx.r9.s64 = -2094268416;
	// lfs f0,4976(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 4976);
	ctx.f0.f64 = double(temp.f32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// lfs f13,3060(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 3060);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,76(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 76);
	// fmuls f1,f0,f13
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// b 0x8231b114
	goto loc_8231B114;
loc_8231B0F4:
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// b 0x8231b068
	goto loc_8231B068;
loc_8231B100:
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
loc_8231B114:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B11C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// li r11,85
	ctx.r11.s64 = 85;
	// subfc r9,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	// eqv r11,r11,r10
	ctx.r11.u64 = ~(ctx.r11.u64 ^ ctx.r10.u64);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8231b044
	if (cr0.eq) goto loc_8231B044;
	// lwz r3,176(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 176);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r11,48(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B164;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x8231b044
	if (!cr6.eq) goto loc_8231B044;
	// lwz r10,72(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8231b218
	if (cr6.eq) goto loc_8231B218;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x8231b218
	if (cr6.eq) goto loc_8231B218;
	// lfs f13,31172(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 31172);
	ctx.f13.f64 = double(temp.f32);
	// li r9,2
	ctx.r9.s64 = 2;
	// lfs f12,0(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
loc_8231B1A0:
	// lbz r10,92(r25)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r25.u32 + 92);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8231b20c
	if (!cr6.eq) goto loc_8231B20C;
	// lfs f0,88(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bne cr6,0x8231b1dc
	if (!cr6.eq) goto loc_8231B1DC;
	// lwz r10,72(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8231b1dc
	if (cr0.eq) goto loc_8231B1DC;
	// lwz r10,100(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8231b1dc
	if (cr6.eq) goto loc_8231B1DC;
	// stfs f12,56(r25)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r25.u32 + 56, temp.u32);
	// stw r10,104(r25)
	PPC_STORE_U32(ctx.r25.u32 + 104, ctx.r10.u32);
	// stb r9,92(r25)
	PPC_STORE_U8(ctx.r25.u32 + 92, ctx.r9.u8);
loc_8231B1DC:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bne cr6,0x8231b20c
	if (!cr6.eq) goto loc_8231B20C;
	// lwz r10,72(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// rlwinm. r10,r10,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8231b20c
	if (cr0.eq) goto loc_8231B20C;
	// lwz r10,96(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8231b20c
	if (cr6.eq) goto loc_8231B20C;
	// stw r10,100(r25)
	PPC_STORE_U32(ctx.r25.u32 + 100, ctx.r10.u32);
	// lfs f0,84(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,60(r25)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r25.u32 + 60, temp.u32);
	// stb r9,92(r25)
	PPC_STORE_U8(ctx.r25.u32 + 92, ctx.r9.u8);
loc_8231B20C:
	// lwz r25,180(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 180);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// bne cr6,0x8231b1a0
	if (!cr6.eq) goto loc_8231B1A0;
loc_8231B218:
	// lwz r10,96(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8231b230
	if (!cr6.eq) goto loc_8231B230;
	// lwz r10,100(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8231b250
	if (cr6.eq) goto loc_8231B250;
loc_8231B230:
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,92(r30)
	PPC_STORE_U8(ctx.r30.u32 + 92, ctx.r10.u8);
	// lwz r10,68(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,88(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 88, temp.u32);
loc_8231B250:
	// lwz r9,64(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8231b2bc
	if (cr6.eq) goto loc_8231B2BC;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x8231b27c
	if (!cr6.eq) goto loc_8231B27C;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f1,76(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	ctx.f1.f64 = double(temp.f32);
	// addi r6,r11,24
	ctx.r6.s64 = ctx.r11.s64 + 24;
	// lwzx r4,r10,r27
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r27.u32);
	// b 0x8231b2a4
	goto loc_8231B2A4;
loc_8231B27C:
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x8231b28c
	if (cr6.eq) goto loc_8231B28C;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x8231b2bc
	if (!cr6.eq) goto loc_8231B2BC;
loc_8231B28C:
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lfs f1,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// lwzx r4,r9,r27
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r27.u32);
loc_8231B2A4:
	// lwz r3,176(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 176);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B2B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
loc_8231B2BC:
	// lwz r10,104(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8231b320
	if (cr6.eq) goto loc_8231B320;
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// beq cr6,0x8231b2dc
	if (cr6.eq) goto loc_8231B2DC;
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// bne cr6,0x8231b320
	if (!cr6.eq) goto loc_8231B320;
loc_8231B2DC:
	// stw r10,108(r30)
	PPC_STORE_U32(ctx.r30.u32 + 108, ctx.r10.u32);
	// lwz r3,176(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 176);
	// lwz r4,108(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 108);
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// stw r10,112(r30)
	PPC_STORE_U32(ctx.r30.u32 + 112, ctx.r10.u32);
	// lfs f0,76(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,52(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 52, temp.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f1,76(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	ctx.f1.f64 = double(temp.f32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,140(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 140);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8231B31C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
loc_8231B320:
	// lwz r4,108(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8231b358
	if (cr6.eq) goto loc_8231B358;
	// lwz r3,176(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 176);
	// lfs f1,88(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	ctx.f1.f64 = double(temp.f32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// lwz r11,140(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B354;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
loc_8231B358:
	// lwz r4,112(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8231b390
	if (cr6.eq) goto loc_8231B390;
	// lwz r3,176(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 176);
	// lfs f1,92(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	ctx.f1.f64 = double(temp.f32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// lwz r11,140(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B38C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
loc_8231B390:
	// lwz r3,176(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 176);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r11,52(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B3B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8231b044
	if (!cr6.eq) goto loc_8231B044;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8231aff0
	goto loc_8231AFF0;
}

__attribute__((alias("__imp__sub_8231B3D8"))) PPC_WEAK_FUNC(sub_8231B3D8);
PPC_FUNC_IMPL(__imp__sub_8231B3D8) {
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
	ctx.lr = 0x8231B3E0;
	__savegprlr_27(ctx, base);
	// stfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8231b4bc
	if (cr6.eq) goto loc_8231B4BC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8231b4bc
	if (cr6.eq) goto loc_8231B4BC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r27,r11,-32308
	ctx.r27.s64 = ctx.r11.s64 + -32308;
	// lwz r6,-36(r27)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r27.u32 + -36);
	// cmplwi cr6,r6,256
	cr6.compare<uint32_t>(ctx.r6.u32, 256, xer);
	// bge cr6,0x8231b4bc
	if (!cr6.lt) goto loc_8231B4BC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x8231b448
	if (!cr6.eq) goto loc_8231B448;
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8231b4bc
	if (cr6.eq) goto loc_8231B4BC;
loc_8231B448:
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// lwz r31,-32352(r7)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r7.u32 + -32352);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8231b4bc
	if (cr6.eq) goto loc_8231B4BC;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r8,180(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// addi r11,r31,180
	ctx.r11.s64 = ctx.r31.s64 + 180;
	// lwz r9,-32348(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32348);
	// stw r8,-32352(r7)
	PPC_STORE_U32(ctx.r7.u32 + -32352, ctx.r8.u32);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8231b480
	if (cr6.eq) goto loc_8231B480;
	// stw r31,184(r9)
	PPC_STORE_U32(ctx.r9.u32 + 184, ctx.r31.u32);
loc_8231B480:
	// addi r11,r6,1
	ctx.r11.s64 = ctx.r6.s64 + 1;
	// stw r31,-32348(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32348, ctx.r31.u32);
	// li r28,0
	ctx.r28.s64 = 0;
	// stw r11,-36(r27)
	PPC_STORE_U32(ctx.r27.u32 + -36, ctx.r11.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r28,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8231bbe8
	ctx.lr = 0x8231B4A0;
	sub_8231BBE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8231b4d0
	if (!cr0.eq) goto loc_8231B4D0;
	// li r4,0
	ctx.r4.s64 = 0;
loc_8231B4AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8231cb88
	ctx.lr = 0x8231B4B4;
	sub_8231CB88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8231cb08
	ctx.lr = 0x8231B4BC;
	sub_8231CB08(ctx, base);
loc_8231B4BC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8231B4C0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_8231B4D0:
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// lwz r10,32(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// stw r10,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r10.u32);
	// lwz r10,40(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// stw r10,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r10.u32);
	// lwz r10,44(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// stw r10,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r10.u32);
	// lfs f0,36(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,36(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stb r9,28(r31)
	PPC_STORE_U8(ctx.r31.u32 + 28, ctx.r9.u8);
	// stw r28,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r28.u32);
	// lfs f0,24(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,20(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82f3faf8
	ctx.lr = 0x8231B528;
	sub_82F3FAF8(ctx, base);
	// stw r3,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r3.u32);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8231b554
	if (cr6.eq) goto loc_8231B554;
loc_8231B54C:
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x8231b4ac
	goto loc_8231B4AC;
loc_8231B554:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,16(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B568;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8231b5bc
	if (cr6.eq) goto loc_8231B5BC;
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B5A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8231b54c
	if (!cr6.eq) goto loc_8231B54C;
loc_8231B5BC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8231cc78
	ctx.lr = 0x8231B5C4;
	sub_8231CC78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8231b54c
	if (cr0.eq) goto loc_8231B54C;
	// lwa r10,32(r31)
	ctx.r10.s64 = int32_t(PPC_LOAD_U32(ctx.r31.u32 + 32));
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lfs f31,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// lwz r8,4(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// rlwinm r10,r8,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// lwz r11,124(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 124);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B614;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lfs f30,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f30.f64 = double(temp.f32);
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// lwz r11,128(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 128);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B64C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8231b6a0
	if (cr6.eq) goto loc_8231B6A0;
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lwz r10,-32332(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lfs f13,36(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// lis r8,-31956
	ctx.r8.s64 = -2094268416;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f0,-17084(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -17084);
	ctx.f0.f64 = double(temp.f32);
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f0,3060(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 3060);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,132(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 132);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bctrl 
	ctx.lr = 0x8231B69C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8231b6bc
	goto loc_8231B6BC;
loc_8231B6A0:
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B6BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8231B6BC:
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// addi r4,r31,144
	ctx.r4.s64 = ctx.r31.s64 + 144;
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// lwz r11,112(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 112);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B6E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// li r11,85
	ctx.r11.s64 = 85;
	// subfc r9,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	// eqv r11,r11,r10
	ctx.r11.u64 = ~(ctx.r11.u64 ^ ctx.r10.u64);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8231b54c
	if (cr0.eq) goto loc_8231B54C;
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r11,48(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B730;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8231b54c
	if (!cr6.eq) goto loc_8231B54C;
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B764;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8231b54c
	if (!cr6.eq) goto loc_8231B54C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8231b4c0
	goto loc_8231B4C0;
}

__attribute__((alias("__imp__sub_8231B788"))) PPC_WEAK_FUNC(sub_8231B788);
PPC_FUNC_IMPL(__imp__sub_8231B788) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8231B790;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// lwz r9,-32316(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + -32316);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// ble cr6,0x8231b814
	if (!cr6.gt) goto loc_8231B814;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// li r30,16
	ctx.r30.s64 = 16;
	// lwz r10,-32332(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
loc_8231B7B8:
	// lwzx r8,r30,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// add r11,r30,r10
	ctx.r11.u64 = ctx.r30.u64 + ctx.r10.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x8231b804
	if (cr6.eq) goto loc_8231B804;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// lwz r4,16(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B7E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,-32332(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x8231b820
	if (cr6.eq) goto loc_8231B820;
	// lwz r9,-32316(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + -32316);
loc_8231B804:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// cmpw cr6,r28,r9
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r9.s32, xer);
	// blt cr6,0x8231b7b8
	if (cr6.lt) goto loc_8231B7B8;
loc_8231B814:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8231B818:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_8231B820:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8231b818
	goto loc_8231B818;
}

__attribute__((alias("__imp__sub_8231B828"))) PPC_WEAK_FUNC(sub_8231B828);
PPC_FUNC_IMPL(__imp__sub_8231B828) {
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
	ctx.lr = 0x8231B830;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lfs f0,28(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r31,-32348(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32348);
	// stfs f0,-17084(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + -17084, temp.u32);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x8231b920
	if (cr0.eq) goto loc_8231B920;
	// lis r11,-31956
	ctx.r11.s64 = -2094268416;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lfs f31,3060(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3060);
	ctx.f31.f64 = double(temp.f32);
loc_8231B864:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8231b914
	if (cr6.eq) goto loc_8231B914;
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B898;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x8231b930
	if (cr6.eq) goto loc_8231B930;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// beq cr6,0x8231b8d0
	if (cr6.eq) goto loc_8231B8D0;
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// beq cr6,0x8231b8d0
	if (cr6.eq) goto loc_8231B8D0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bne cr6,0x8231b914
	if (!cr6.eq) goto loc_8231B914;
loc_8231B8D0:
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lfs f0,28(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f1,f0,f31
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B8EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r11,52(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B914;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8231B914:
	// lwz r31,180(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x8231b864
	if (!cr6.eq) goto loc_8231B864;
loc_8231B920:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8231B924:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_8231B930:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8231b924
	goto loc_8231B924;
}

__attribute__((alias("__imp__sub_8231B938"))) PPC_WEAK_FUNC(sub_8231B938);
PPC_FUNC_IMPL(__imp__sub_8231B938) {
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
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r9,12(r10)
	PPC_STORE_U8(ctx.r10.u32 + 12, ctx.r9.u8);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8231b9ac
	if (cr6.eq) goto loc_8231B9AC;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231B9A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
loc_8231B9AC:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r3,21188(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 21188);
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// bl 0x82f485e0
	ctx.lr = 0x8231B9C8;
	sub_82F485E0(ctx, base);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r3,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r3.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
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

__attribute__((alias("__imp__sub_8231BA10"))) PPC_WEAK_FUNC(sub_8231BA10);
PPC_FUNC_IMPL(__imp__sub_8231BA10) {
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
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r10,-32332(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8231ba50
	if (!cr6.eq) goto loc_8231BA50;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8231baa0
	goto loc_8231BAA0;
loc_8231BA50:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r6,60(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r5,56(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// lwz r4,20(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r7,r11,8
	ctx.r7.s64 = ctx.r11.s64 + 8;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231BA80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_8231BAA0:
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

__attribute__((alias("__imp__sub_8231BAB8"))) PPC_WEAK_FUNC(sub_8231BAB8);
PPC_FUNC_IMPL(__imp__sub_8231BAB8) {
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
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8231baf8
	if (!cr6.eq) goto loc_8231BAF8;
loc_8231BAF0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8231bbd0
	goto loc_8231BBD0;
loc_8231BAF8:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8231bb30
	if (cr6.eq) goto loc_8231BB30;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231BB2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
loc_8231BB30:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// lis r8,-31936
	ctx.r8.s64 = -2092957696;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r5,r7,-7140
	ctx.r5.s64 = ctx.r7.s64 + -7140;
	// lwz r4,21180(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 21180);
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// lwz r3,21188(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 21188);
	// bl 0x82f457f0
	ctx.lr = 0x8231BB5C;
	sub_82F457F0(ctx, base);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// stwx r3,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r3.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x8231baf0
	if (cr6.eq) goto loc_8231BAF0;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231BBB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_8231BBD0:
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

__attribute__((alias("__imp__sub_8231BBE8"))) PPC_WEAK_FUNC(sub_8231BBE8);
PPC_FUNC_IMPL(__imp__sub_8231BBE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8231BBF0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r4,20(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// bne cr6,0x8231bc70
	if (!cr6.eq) goto loc_8231BC70;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231BC40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r3.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x8231bd10
	if (!cr6.eq) goto loc_8231BD10;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r11.u32);
	// b 0x8231bd14
	goto loc_8231BD14;
loc_8231BC70:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231BC98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r3.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// bne cr6,0x8231bccc
	if (!cr6.eq) goto loc_8231BCCC;
loc_8231BCBC:
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// b 0x8231bd14
	goto loc_8231BD14;
loc_8231BCCC:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231BCF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r3.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x8231bcbc
	if (cr6.eq) goto loc_8231BCBC;
loc_8231BD10:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8231BD14:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231BD1C"))) PPC_WEAK_FUNC(sub_8231BD1C);
PPC_FUNC_IMPL(__imp__sub_8231BD1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8231BD20"))) PPC_WEAK_FUNC(sub_8231BD20);
PPC_FUNC_IMPL(__imp__sub_8231BD20) {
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
	// lwz r3,56(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// bl 0x823159a8
	ctx.lr = 0x8231BD34;
	sub_823159A8(ctx, base);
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

__attribute__((alias("__imp__sub_8231BD48"))) PPC_WEAK_FUNC(sub_8231BD48);
PPC_FUNC_IMPL(__imp__sub_8231BD48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r4,48
	ctx.r4.s64 = 3145728;
	// lwz r3,-32312(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32312);
	// bl 0x82f69bd0
	ctx.lr = 0x8231BD6C;
	sub_82F69BD0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// li r9,128
	ctx.r9.s64 = 128;
	// li r8,2
	ctx.r8.s64 = 2;
	// li r7,100
	ctx.r7.s64 = 100;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r3,21188(r10)
	PPC_STORE_U32(ctx.r10.u32 + 21188, ctx.r3.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f0,652(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 652);
	ctx.f0.f64 = double(temp.f32);
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stw r7,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r7.u32);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r31,r11,21176
	ctx.r31.s64 = ctx.r11.s64 + 21176;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82f43cd0
	ctx.lr = 0x8231BDB0;
	sub_82F43CD0(ctx, base);
	// lis r30,-31936
	ctx.r30.s64 = -2092957696;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,21180(r30)
	PPC_STORE_U32(ctx.r30.u32 + 21180, ctx.r3.u32);
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231BDD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r8,r11,-32280
	ctx.r8.s64 = ctx.r11.s64 + -32280;
loc_8231BDD8:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x8231bdd8
	if (!cr0.eq) goto loc_8231BDD8;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x8231be84
	if (!cr6.eq) goto loc_8231BE84;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r5,48
	ctx.r5.s64 = 48;
	// addi r31,r11,-32276
	ctx.r31.s64 = ctx.r11.s64 + -32276;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c41648
	ctx.lr = 0x8231BE18;
	sub_82C41648(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x8231be28
	if (!cr0.lt) goto loc_8231BE28;
loc_8231BE20:
	// bl 0x82319f68
	ctx.lr = 0x8231BE24;
	sub_82319F68(ctx, base);
	// b 0x8231be84
	goto loc_8231BE84;
loc_8231BE28:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r6,0
	ctx.r6.s64 = 0;
	// addi r31,r11,-32272
	ctx.r31.s64 = ctx.r11.s64 + -32272;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// ori r6,r6,48000
	ctx.r6.u64 = ctx.r6.u64 | 48000;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231BE60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x8231be20
	if (cr0.lt) goto loc_8231BE20;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r4,r11,-32268
	ctx.r4.s64 = ctx.r11.s64 + -32268;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231BE84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8231BE84:
	// bl 0x8231a010
	ctx.lr = 0x8231BE88;
	sub_8231A010(ctx, base);
	// lis r31,-31936
	ctx.r31.s64 = -2092957696;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,21184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 21184, ctx.r3.u32);
	// bne 0x8231bea0
	if (!cr0.eq) goto loc_8231BEA0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8231bed4
	goto loc_8231BED4;
loc_8231BEA0:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,-32206
	ctx.r10.s64 = -2110652416;
	// lwz r5,21180(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 21180);
	// addi r4,r10,-20816
	ctx.r4.s64 = ctx.r10.s64 + -20816;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231BEBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,21184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 21184);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231BED0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_8231BED4:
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

__attribute__((alias("__imp__sub_8231BEEC"))) PPC_WEAK_FUNC(sub_8231BEEC);
PPC_FUNC_IMPL(__imp__sub_8231BEEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8231BEF0"))) PPC_WEAK_FUNC(sub_8231BEF0);
PPC_FUNC_IMPL(__imp__sub_8231BEF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8231BEF8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x8231bfc4
	if (!cr6.gt) goto loc_8231BFC4;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bgt cr6,0x8231bfc4
	if (cr6.gt) goto loc_8231BFC4;
	// lis r25,-31919
	ctx.r25.s64 = -2091843584;
	// lwz r3,-32332(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -32332);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231bf28
	if (cr6.eq) goto loc_8231BF28;
	// bl 0x823159a8
	ctx.lr = 0x8231BF28;
	sub_823159A8(ctx, base);
loc_8231BF28:
	// lwz r10,56(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 56);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r31,r9,-32326
	ctx.r31.s64 = ctx.r9.s64 + -32326;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r10,-32332(r25)
	PPC_STORE_U32(ctx.r25.u32 + -32332, ctx.r10.u32);
	// ble cr6,0x8231bf90
	if (!cr6.gt) goto loc_8231BF90;
	// addi r11,r31,22
	ctx.r11.s64 = ctx.r31.s64 + 22;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// addi r27,r11,-4
	ctx.r27.s64 = ctx.r11.s64 + -4;
	// b 0x8231bf60
	goto loc_8231BF60;
loc_8231BF5C:
	// lwz r10,-32332(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + -32332);
loc_8231BF60:
	// add r11,r30,r10
	ctx.r11.u64 = ctx.r30.u64 + ctx.r10.u64;
	// stwx r29,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r29.u32);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// stw r29,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r29.u32);
	// stb r29,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r29.u8);
	// bl 0x82f713d0
	ctx.lr = 0x8231BF78;
	sub_82F713D0(ctx, base);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// stwu r29,4(r27)
	ea = 4 + ctx.r27.u32;
	PPC_STORE_U32(ea, ctx.r29.u32);
	ctx.r27.u32 = ea;
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// blt cr6,0x8231bf5c
	if (cr6.lt) goto loc_8231BF5C;
loc_8231BF90:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// stw r11,10(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10, ctx.r11.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r29,18(r31)
	PPC_STORE_U32(ctx.r31.u32 + 18, ctx.r29.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r29,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r29.u8);
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stb r9,-1(r31)
	PPC_STORE_U8(ctx.r31.u32 + -1, ctx.r9.u8);
	// stb r10,-303(r31)
	PPC_STORE_U8(ctx.r31.u32 + -303, ctx.r10.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r29,-32324(r8)
	PPC_STORE_U32(ctx.r8.u32 + -32324, ctx.r29.u32);
	// b 0x8231bfc8
	goto loc_8231BFC8;
loc_8231BFC4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8231BFC8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231BFD0"))) PPC_WEAK_FUNC(sub_8231BFD0);
PPC_FUNC_IMPL(__imp__sub_8231BFD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8231BFD8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// addi r31,r11,-32326
	ctx.r31.s64 = ctx.r11.s64 + -32326;
	// lis r6,-31919
	ctx.r6.s64 = -2091843584;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stb r28,-1(r31)
	PPC_STORE_U8(ctx.r31.u32 + -1, ctx.r28.u8);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// stb r28,-2(r31)
	PPC_STORE_U8(ctx.r31.u32 + -2, ctx.r28.u8);
	// lwz r3,-32356(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32356);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// stb r28,-303(r31)
	PPC_STORE_U8(ctx.r31.u32 + -303, ctx.r28.u8);
	// stw r28,-32352(r7)
	PPC_STORE_U32(ctx.r7.u32 + -32352, ctx.r28.u32);
	// stw r28,-32348(r6)
	PPC_STORE_U32(ctx.r6.u32 + -32348, ctx.r28.u32);
	// bl 0x823159a8
	ctx.lr = 0x8231C020;
	sub_823159A8(ctx, base);
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// lwz r3,-32336(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -32336);
	// bl 0x823159a8
	ctx.lr = 0x8231C02C;
	sub_823159A8(ctx, base);
	// lwz r9,10(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,-32336(r27)
	PPC_STORE_U32(ctx.r27.u32 + -32336, ctx.r28.u32);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// stw r28,-32356(r29)
	PPC_STORE_U32(ctx.r29.u32 + -32356, ctx.r28.u32);
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x8231c104
	if (!cr6.gt) goto loc_8231C104;
	// addi r11,r31,22
	ctx.r11.s64 = ctx.r31.s64 + 22;
	// lwz r10,-32332(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// addi r26,r11,-4
	ctx.r26.s64 = ctx.r11.s64 + -4;
loc_8231C060:
	// lwzx r9,r29,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r10.u32);
	// add r11,r29,r10
	ctx.r11.u64 = ctx.r29.u64 + ctx.r10.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8231c0b4
	if (cr6.eq) goto loc_8231C0B4;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C088;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C0A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,-32332(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// add r11,r29,r10
	ctx.r11.u64 = ctx.r29.u64 + ctx.r10.u64;
	// stwx r28,r29,r10
	PPC_STORE_U32(ctx.r29.u32 + ctx.r10.u32, ctx.r28.u32);
loc_8231C0B4:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8231c0e4
	if (cr6.eq) goto loc_8231C0E4;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C0D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,-32332(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// add r11,r29,r10
	ctx.r11.u64 = ctx.r29.u64 + ctx.r10.u64;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
loc_8231C0E4:
	// lwz r9,10(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10);
	// li r8,2
	ctx.r8.s64 = 2;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// stwu r28,4(r26)
	ea = 4 + ctx.r26.u32;
	PPC_STORE_U32(ea, ctx.r28.u32);
	ctx.r26.u32 = ea;
	// stb r8,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r8.u8);
	// addi r29,r29,16
	ctx.r29.s64 = ctx.r29.s64 + 16;
	// cmpw cr6,r27,r9
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r9.s32, xer);
	// blt cr6,0x8231c060
	if (cr6.lt) goto loc_8231C060;
loc_8231C104:
	// lis r29,-31936
	ctx.r29.s64 = -2092957696;
	// stw r28,18(r31)
	PPC_STORE_U32(ctx.r31.u32 + 18, ctx.r28.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// lwz r3,21192(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 21192);
	// addi r4,r3,64
	ctx.r4.s64 = ctx.r3.s64 + 64;
	// stb r10,60(r3)
	PPC_STORE_U8(ctx.r3.u32 + 60, ctx.r10.u8);
	// bl 0x822dc948
	ctx.lr = 0x8231C124;
	sub_822DC948(ctx, base);
	// lwz r3,21192(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 21192);
	// lwz r11,64(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8231c138
	if (!cr6.eq) goto loc_8231C138;
	// bl 0x821b0628
	ctx.lr = 0x8231C138;
	sub_821B0628(ctx, base);
loc_8231C138:
	// lis r29,-31936
	ctx.r29.s64 = -2092957696;
	// lwz r3,21184(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 21184);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C150;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,21184(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 21184);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C16C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// addi r27,r10,21176
	ctx.r27.s64 = ctx.r10.s64 + 21176;
	// lwz r3,21180(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 21180);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C190;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,21184(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 21184);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C1A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f71460
	ctx.lr = 0x8231C1AC;
	sub_82F71460(ctx, base);
	// lis r29,-31936
	ctx.r29.s64 = -2092957696;
	// lwz r3,21188(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 21188);
	// bl 0x82f69cb0
	ctx.lr = 0x8231C1B8;
	sub_82F69CB0(ctx, base);
	// lwz r3,-32332(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,21188(r29)
	PPC_STORE_U32(ctx.r29.u32 + 21188, ctx.r28.u32);
	// bl 0x823159a8
	ctx.lr = 0x8231C1C8;
	sub_823159A8(ctx, base);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r3,-32312(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32312);
	// bl 0x823159a8
	ctx.lr = 0x8231C1D4;
	sub_823159A8(ctx, base);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r28,-32332(r30)
	PPC_STORE_U32(ctx.r30.u32 + -32332, ctx.r28.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,-32312(r29)
	PPC_STORE_U32(ctx.r29.u32 + -32312, ctx.r28.u32);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// stb r9,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r9.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231C1F8"))) PPC_WEAK_FUNC(sub_8231C1F8);
PPC_FUNC_IMPL(__imp__sub_8231C1F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8231C200;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r31,-32348(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32348);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x8231c2a8
	if (cr0.eq) goto loc_8231C2A8;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
loc_8231C21C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x8231c29c
	if (!cr6.eq) goto loc_8231C29C;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x8231c29c
	if (!cr6.eq) goto loc_8231C29C;
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C260;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// beq cr6,0x8231c270
	if (cr6.eq) goto loc_8231C270;
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// bne cr6,0x8231c29c
	if (!cr6.eq) goto loc_8231C29C;
loc_8231C270:
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// lwz r11,56(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C29C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8231C29C:
	// lwz r31,180(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x8231c21c
	if (!cr6.eq) goto loc_8231C21C;
loc_8231C2A8:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231C2B4"))) PPC_WEAK_FUNC(sub_8231C2B4);
PPC_FUNC_IMPL(__imp__sub_8231C2B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8231C2B8"))) PPC_WEAK_FUNC(sub_8231C2B8);
PPC_FUNC_IMPL(__imp__sub_8231C2B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8231C2C0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// lwz r31,-32348(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32348);
	// bne cr6,0x8231c338
	if (!cr6.eq) goto loc_8231C338;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r10,-32316(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32316);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x8231c3b4
	if (!cr6.gt) goto loc_8231C3B4;
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
loc_8231C2F4:
	// lwz r11,-32332(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -32332);
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8231c324
	if (cr6.eq) goto loc_8231C324;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C320;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,-32316(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32316);
loc_8231C324:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// cmpw cr6,r30,r10
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r10.s32, xer);
	// blt cr6,0x8231c2f4
	if (cr6.lt) goto loc_8231C2F4;
	// b 0x8231c3b4
	goto loc_8231C3B4;
loc_8231C338:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8231c3b4
	if (cr6.eq) goto loc_8231C3B4;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
loc_8231C344:
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C36C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// beq cr6,0x8231c37c
	if (cr6.eq) goto loc_8231C37C;
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// bne cr6,0x8231c3a8
	if (!cr6.eq) goto loc_8231C3A8;
loc_8231C37C:
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// lwz r11,56(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C3A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8231C3A8:
	// lwz r31,180(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x8231c344
	if (!cr6.eq) goto loc_8231C344;
loc_8231C3B4:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231C3C0"))) PPC_WEAK_FUNC(sub_8231C3C0);
PPC_FUNC_IMPL(__imp__sub_8231C3C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8231C3C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// lwz r31,-32348(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32348);
	// bne cr6,0x8231c434
	if (!cr6.eq) goto loc_8231C434;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,-32332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32332);
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8231c408
	if (!cr6.eq) goto loc_8231C408;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8231c4c0
	goto loc_8231C4C0;
loc_8231C408:
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C430;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8231c4bc
	goto loc_8231C4BC;
loc_8231C434:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8231c4bc
	if (cr6.eq) goto loc_8231C4BC;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
loc_8231C440:
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x8231c4b0
	if (!cr6.eq) goto loc_8231C4B0;
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C474;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// beq cr6,0x8231c484
	if (cr6.eq) goto loc_8231C484;
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// bne cr6,0x8231c4b0
	if (!cr6.eq) goto loc_8231C4B0;
loc_8231C484:
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// lwz r11,56(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C4B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8231C4B0:
	// lwz r31,180(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x8231c440
	if (!cr6.eq) goto loc_8231C440;
loc_8231C4BC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8231C4C0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231C4C8"))) PPC_WEAK_FUNC(sub_8231C4C8);
PPC_FUNC_IMPL(__imp__sub_8231C4C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8231C4D0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r30,-32332(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8231c560
	if (cr6.eq) goto loc_8231C560;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C524;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C550;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r30,-32332(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// stwx r28,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r28.u32);
loc_8231C560:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8231c5ec
	if (cr6.eq) goto loc_8231C5EC;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C59C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,-32332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C5C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r30,-32332(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32332);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8231c5ec
	if (!cr6.eq) goto loc_8231C5EC;
	// lwz r3,56(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// bl 0x823159a8
	ctx.lr = 0x8231C5EC;
	sub_823159A8(ctx, base);
loc_8231C5EC:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r3,1
	ctx.r3.s64 = 1;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stb r10,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r10.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231C60C"))) PPC_WEAK_FUNC(sub_8231C60C);
PPC_FUNC_IMPL(__imp__sub_8231C60C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8231C610"))) PPC_WEAK_FUNC(sub_8231C610);
PPC_FUNC_IMPL(__imp__sub_8231C610) {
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
	ctx.lr = 0x8231C618;
	__savegprlr_27(ctx, base);
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82a158c0
	ctx.lr = 0x8231C620;
	__savefpr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r31,-32348(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32348);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x8231ca38
	if (cr0.eq) goto loc_8231CA38;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r9,r11,-14348
	ctx.r9.s64 = ctx.r11.s64 + -14348;
	// addi r6,r10,-5728
	ctx.r6.s64 = ctx.r10.s64 + -5728;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// lis r7,-31947
	ctx.r7.s64 = -2093678592;
	// lfs f31,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f31.f64 = double(temp.f32);
	// lis r5,-32240
	ctx.r5.s64 = -2112880640;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lfs f26,8280(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8280);
	ctx.f26.f64 = double(temp.f32);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lfs f28,644(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 644);
	ctx.f28.f64 = double(temp.f32);
	// lfs f27,28440(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 28440);
	ctx.f27.f64 = double(temp.f32);
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// lfs f29,-15388(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -15388);
	ctx.f29.f64 = double(temp.f32);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lfs f30,9988(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 9988);
	ctx.f30.f64 = double(temp.f32);
	// addi r29,r11,-17832
	ctx.r29.s64 = ctx.r11.s64 + -17832;
	// addi r28,r10,-7132
	ctx.r28.s64 = ctx.r10.s64 + -7132;
loc_8231C680:
	// lbz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 92);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8231c764
	if (!cr6.eq) goto loc_8231C764;
	// lfs f0,88(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f26
	cr6.compare(ctx.f0.f64, ctx.f26.f64);
	// bne cr6,0x8231c764
	if (!cr6.eq) goto loc_8231C764;
	// lfs f0,72(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x8231c6e8
	if (cr6.lt) goto loc_8231C6E8;
	// li r11,0
	ctx.r11.s64 = 0;
	// stfs f30,56(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// stfs f30,64(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// stb r11,92(r31)
	PPC_STORE_U8(ctx.r31.u32 + 92, ctx.r11.u8);
	// stfs f30,72(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,56(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8231C6E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8231c764
	goto loc_8231C764;
loc_8231C6E8:
	// lfs f0,64(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x8231c704
	if (!cr6.lt) goto loc_8231C704;
	// lfs f13,56(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,64(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// b 0x8231c708
	goto loc_8231C708;
loc_8231C704:
	// stfs f31,64(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
loc_8231C708:
	// lfs f1,64(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f1.f64 = double(temp.f32);
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// stfs f1,72(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r4,104(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,140(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 140);
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8231C73C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r11,52(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C764;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8231C764:
	// lbz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 92);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8231c888
	if (!cr6.eq) goto loc_8231C888;
	// lfs f0,88(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bne cr6,0x8231c888
	if (!cr6.eq) goto loc_8231C888;
	// lfs f0,76(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x8231c7fc
	if (cr6.lt) goto loc_8231C7FC;
	// li r11,1
	ctx.r11.s64 = 1;
	// stfs f30,68(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// stfs f30,60(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stb r11,92(r31)
	PPC_STORE_U8(ctx.r31.u32 + 92, ctx.r11.u8);
	// stfs f31,76(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C7CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r11,52(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C7F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stfs f30,76(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// b 0x8231c888
	goto loc_8231C888;
loc_8231C7FC:
	// lfs f0,68(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x8231c818
	if (!cr6.lt) goto loc_8231C818;
	// lfs f13,60(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,68(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// b 0x8231c81c
	goto loc_8231C81C;
loc_8231C818:
	// stfs f31,68(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
loc_8231C81C:
	// lfs f0,68(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,76(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x8231c830
	if (cr6.lt) goto loc_8231C830;
	// stfs f31,76(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
loc_8231C830:
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lfs f1,76(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	ctx.f1.f64 = double(temp.f32);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// lwz r11,140(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C860;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r11,52(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C888;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8231C888:
	// lfs f0,88(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bne cr6,0x8231c904
	if (!cr6.eq) goto loc_8231C904;
	// lfs f0,84(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f0,f28
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f28.f64));
	// stfs f0,84(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x8231c8ac
	if (cr6.lt) goto loc_8231C8AC;
	// stfs f30,84(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
loc_8231C8AC:
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lfs f1,84(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// lwz r11,140(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C8DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r11,52(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C904;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8231C904:
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8231c940
	if (cr6.eq) goto loc_8231C940;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8231c990
	if (!cr6.eq) goto loc_8231C990;
	// lfs f0,132(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f29.f64));
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// fcmpu cr6,f0,f30
	cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// bgt cr6,0x8231c938
	if (cr6.gt) goto loc_8231C938;
	// li r11,0
	ctx.r11.s64 = 0;
	// stfs f30,132(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// stw r11,-32340(r27)
	PPC_STORE_U32(ctx.r27.u32 + -32340, ctx.r11.u32);
loc_8231C938:
	// lfs f1,132(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// b 0x8231c964
	goto loc_8231C964;
loc_8231C940:
	// lfs f0,124(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f29.f64));
	// stfs f0,124(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 124, temp.u32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x8231c960
	if (cr6.lt) goto loc_8231C960;
	// li r11,0
	ctx.r11.s64 = 0;
	// stfs f31,124(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 124, temp.u32);
	// stw r11,-32340(r27)
	PPC_STORE_U32(ctx.r27.u32 + -32340, ctx.r11.u32);
loc_8231C960:
	// lfs f1,124(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	ctx.f1.f64 = double(temp.f32);
loc_8231C964:
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,-32332(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// lwz r11,140(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C990;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8231C990:
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,-32332(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r11,52(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231C9B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,-32332(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8231ca2c
	if (cr6.eq) goto loc_8231CA2C;
	// lfs f1,52(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f1.f64 = double(temp.f32);
	// fcmpu cr6,f1,f27
	cr6.compare(ctx.f1.f64, ctx.f27.f64);
	// beq cr6,0x8231ca2c
	if (cr6.eq) goto loc_8231CA2C;
	// lwz r4,108(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8231ca2c
	if (cr6.eq) goto loc_8231CA2C;
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231CA04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,-32332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r11,52(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231CA2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8231CA2C:
	// lwz r31,180(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x8231c680
	if (!cr6.eq) goto loc_8231C680;
loc_8231CA38:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82a1590c
	ctx.lr = 0x8231CA44;
	__restfpr_26(ctx, base);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231CA48"))) PPC_WEAK_FUNC(sub_8231CA48);
PPC_FUNC_IMPL(__imp__sub_8231CA48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8231CA50;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r31,r11,-32328
	ctx.r31.s64 = ctx.r11.s64 + -32328;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8231caf8
	if (cr6.eq) goto loc_8231CAF8;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r3,-32336(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32336);
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// blt cr6,0x8231ca84
	if (cr6.lt) goto loc_8231CA84;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8231cafc
	goto loc_8231CAFC;
loc_8231CA84:
	// lis r10,-31951
	ctx.r10.s64 = -2093940736;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-5976
	ctx.r10.s64 = ctx.r10.s64 + -5976;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231CA9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// addi r30,r10,-1
	ctx.r30.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// bne cr6,0x8231caf8
	if (!cr6.eq) goto loc_8231CAF8;
	// lwz r28,-32336(r29)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32336);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble cr6,0x8231cae4
	if (!cr6.gt) goto loc_8231CAE4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_8231CAC8:
	// addi r29,r3,128
	ctx.r29.s64 = ctx.r3.s64 + 128;
	// li r5,128
	ctx.r5.s64 = 128;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8231CAD8;
	sub_82A12C20(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bne 0x8231cac8
	if (!cr0.eq) goto loc_8231CAC8;
loc_8231CAE4:
	// rlwinm r11,r30,7,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 7) & 0xFFFFFF80;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r3,r11,r28
	ctx.r3.u64 = ctx.r11.u64 + ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8231CAF8;
	sub_82A0FBE0(ctx, base);
loc_8231CAF8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8231CAFC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231CB04"))) PPC_WEAK_FUNC(sub_8231CB04);
PPC_FUNC_IMPL(__imp__sub_8231CB04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8231CB08"))) PPC_WEAK_FUNC(sub_8231CB08);
PPC_FUNC_IMPL(__imp__sub_8231CB08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,184(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8231cb38
	if (cr6.eq) goto loc_8231CB38;
	// lwz r10,180(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 180);
	// stw r10,180(r11)
	PPC_STORE_U32(ctx.r11.u32 + 180, ctx.r10.u32);
	// lwz r11,180(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 180);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8231cb54
	if (cr6.eq) goto loc_8231CB54;
	// lwz r10,184(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	// stw r10,184(r11)
	PPC_STORE_U32(ctx.r11.u32 + 184, ctx.r10.u32);
	// b 0x8231cb54
	goto loc_8231CB54;
loc_8231CB38:
	// lwz r11,180(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 180);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8231cb48
	if (cr6.eq) goto loc_8231CB48;
	// stw r9,184(r11)
	PPC_STORE_U32(ctx.r11.u32 + 184, ctx.r9.u32);
loc_8231CB48:
	// lwz r11,180(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 180);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stw r11,-32348(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32348, ctx.r11.u32);
loc_8231CB54:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stw r9,184(r3)
	PPC_STORE_U32(ctx.r3.u32 + 184, ctx.r9.u32);
	// lwz r11,-32352(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32352);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r11,180(r3)
	PPC_STORE_U32(ctx.r3.u32 + 180, ctx.r11.u32);
	// beq cr6,0x8231cb70
	if (cr6.eq) goto loc_8231CB70;
	// stw r3,184(r11)
	PPC_STORE_U32(ctx.r11.u32 + 184, ctx.r3.u32);
loc_8231CB70:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// stw r3,-32352(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32352, ctx.r3.u32);
	// lwz r11,-32344(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -32344);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,-32344(r9)
	PPC_STORE_U32(ctx.r9.u32 + -32344, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8231CB88"))) PPC_WEAK_FUNC(sub_8231CB88);
PPC_FUNC_IMPL(__imp__sub_8231CB88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8231CB90;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// stb r11,28(r3)
	PPC_STORE_U8(ctx.r3.u32 + 28, ctx.r11.u8);
	// li r30,-1
	ctx.r30.s64 = -1;
	// li r5,32
	ctx.r5.s64 = 32;
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f13,28440(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 28440);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r3,144
	ctx.r3.s64 = ctx.r3.s64 + 144;
	// stfs f0,88(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// stfs f13,52(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stfs f0,72(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stfs f0,76(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
	// stfs f0,56(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// stfs f0,60(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stfs f0,64(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// stfs f0,68(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// stfs f0,80(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// stb r11,92(r31)
	PPC_STORE_U8(ctx.r31.u32 + 92, ctx.r11.u8);
	// stfs f0,84(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// stfs f0,124(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 124, temp.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stfs f0,128(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 128, temp.u32);
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x8231CC28;
	sub_82A0FBE0(ctx, base);
	// extsb r11,r29
	ctx.r11.s64 = ctx.r29.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8231cc68
	if (!cr6.eq) goto loc_8231CC68;
	// lwz r3,176(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231cc68
	if (cr6.eq) goto loc_8231CC68;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,-32332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32332);
	// lwz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8231CC68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8231CC68:
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231CC74"))) PPC_WEAK_FUNC(sub_8231CC74);
PPC_FUNC_IMPL(__imp__sub_8231CC74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8231CC78"))) PPC_WEAK_FUNC(sub_8231CC78);
PPC_FUNC_IMPL(__imp__sub_8231CC78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8231CC80;
	__savegprlr_29(ctx, base);
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r1,76
	ctx.r10.s64 = ctx.r1.s64 + 76;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lis r9,16256
	ctx.r9.s64 = 1065353216;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8231CCA0:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8231cca0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8231CCA0;
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r1,108
	ctx.r10.s64 = ctx.r1.s64 + 108;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8231CCB8:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8231ccb8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8231CCB8;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,176(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 176);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r11,-32336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32336);
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,-32332(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,108(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 108);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8231CCFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-32336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32336);
	// lwz r10,-32332(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8231cd28
	if (cr6.eq) goto loc_8231CD28;
loc_8231CD20:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8231cdf4
	goto loc_8231CDF4;
loc_8231CD28:
	// lwz r3,176(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 176);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f30,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f30.f64 = double(temp.f32);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// lwz r11,84(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 84);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231CD48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-32336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32336);
	// lwz r10,-32332(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r7,r11,8
	ctx.r7.s64 = ctx.r11.s64 + 8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8231cd20
	if (!cr6.eq) goto loc_8231CD20;
	// lwz r3,176(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 176);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r4,0
	ctx.r4.s64 = 0;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f31,-14348(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f31.f64 = double(temp.f32);
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lwz r11,116(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 116);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231CD94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-32336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32336);
	// lwz r10,-32332(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8231cd20
	if (!cr6.eq) goto loc_8231CD20;
	// lwz r3,176(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 176);
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8231CDD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-32336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32336);
	// lwz r10,-32332(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32332);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_8231CDF4:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231CE04"))) PPC_WEAK_FUNC(sub_8231CE04);
PPC_FUNC_IMPL(__imp__sub_8231CE04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8231CE08"))) PPC_WEAK_FUNC(sub_8231CE08);
PPC_FUNC_IMPL(__imp__sub_8231CE08) {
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
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,28100
	ctx.r3.s64 = ctx.r11.s64 + 28100;
	// bl 0x822ae9d0
	ctx.lr = 0x8231CE24;
	sub_822AE9D0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r9,28108
	ctx.r3.s64 = ctx.r9.s64 + 28108;
	// stw r11,-32252(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32252, ctx.r11.u32);
	// bl 0x822ae9d0
	ctx.lr = 0x8231CE40;
	sub_822AE9D0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r9,28120
	ctx.r3.s64 = ctx.r9.s64 + 28120;
	// stw r11,-32248(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32248, ctx.r11.u32);
	// bl 0x822ae9d0
	ctx.lr = 0x8231CE5C;
	sub_822AE9D0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r9,28132
	ctx.r3.s64 = ctx.r9.s64 + 28132;
	// stw r11,-32244(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32244, ctx.r11.u32);
	// bl 0x822ae9d0
	ctx.lr = 0x8231CE78;
	sub_822AE9D0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r9,28148
	ctx.r3.s64 = ctx.r9.s64 + 28148;
	// stw r11,-32240(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32240, ctx.r11.u32);
	// bl 0x822ae9d0
	ctx.lr = 0x8231CE94;
	sub_822AE9D0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r9,28160
	ctx.r3.s64 = ctx.r9.s64 + 28160;
	// stw r11,-32236(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32236, ctx.r11.u32);
	// bl 0x822ae9d0
	ctx.lr = 0x8231CEB0;
	sub_822AE9D0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r9,28176
	ctx.r3.s64 = ctx.r9.s64 + 28176;
	// stw r11,-32232(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32232, ctx.r11.u32);
	// bl 0x822ae9d0
	ctx.lr = 0x8231CECC;
	sub_822AE9D0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r9,28192
	ctx.r3.s64 = ctx.r9.s64 + 28192;
	// stw r11,-32228(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32228, ctx.r11.u32);
	// bl 0x822ae9d0
	ctx.lr = 0x8231CEE8;
	sub_822AE9D0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r9,28212
	ctx.r3.s64 = ctx.r9.s64 + 28212;
	// stw r11,-32224(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32224, ctx.r11.u32);
	// bl 0x822ae9d0
	ctx.lr = 0x8231CF04;
	sub_822AE9D0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r9,28220
	ctx.r3.s64 = ctx.r9.s64 + 28220;
	// stw r11,-32220(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32220, ctx.r11.u32);
	// bl 0x822ae9d0
	ctx.lr = 0x8231CF20;
	sub_822AE9D0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r9,28232
	ctx.r3.s64 = ctx.r9.s64 + 28232;
	// stw r11,-32216(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32216, ctx.r11.u32);
	// bl 0x822ae9d0
	ctx.lr = 0x8231CF3C;
	sub_822AE9D0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r9,28248
	ctx.r3.s64 = ctx.r9.s64 + 28248;
	// stw r11,-32212(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32212, ctx.r11.u32);
	// bl 0x822ae9d0
	ctx.lr = 0x8231CF58;
	sub_822AE9D0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r9,28260
	ctx.r3.s64 = ctx.r9.s64 + 28260;
	// stw r11,-32208(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32208, ctx.r11.u32);
	// bl 0x822ae9d0
	ctx.lr = 0x8231CF74;
	sub_822AE9D0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r9,28276
	ctx.r3.s64 = ctx.r9.s64 + 28276;
	// stw r11,-32204(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32204, ctx.r11.u32);
	// bl 0x822ae9d0
	ctx.lr = 0x8231CF90;
	sub_822AE9D0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r9,28292
	ctx.r3.s64 = ctx.r9.s64 + 28292;
	// stw r11,-32200(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32200, ctx.r11.u32);
	// bl 0x822ae9d0
	ctx.lr = 0x8231CFAC;
	sub_822AE9D0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r9,28308
	ctx.r3.s64 = ctx.r9.s64 + 28308;
	// stw r11,-32196(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32196, ctx.r11.u32);
	// bl 0x822ae9d0
	ctx.lr = 0x8231CFC8;
	sub_822AE9D0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,-32192(r11)
	PPC_STORE_U32(ctx.r11.u32 + -32192, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8231CFE0"))) PPC_WEAK_FUNC(sub_8231CFE0);
PPC_FUNC_IMPL(__imp__sub_8231CFE0) {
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
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32252);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231d00c
	if (cr6.eq) goto loc_8231D00C;
	// bl 0x821b0628
	ctx.lr = 0x8231D004;
	sub_821B0628(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-32252(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32252, ctx.r11.u32);
loc_8231D00C:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32248(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32248);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231d028
	if (cr6.eq) goto loc_8231D028;
	// bl 0x821b0628
	ctx.lr = 0x8231D020;
	sub_821B0628(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-32248(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32248, ctx.r11.u32);
loc_8231D028:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32244(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32244);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231d044
	if (cr6.eq) goto loc_8231D044;
	// bl 0x821b0628
	ctx.lr = 0x8231D03C;
	sub_821B0628(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-32244(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32244, ctx.r11.u32);
loc_8231D044:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32240(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32240);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231d060
	if (cr6.eq) goto loc_8231D060;
	// bl 0x821b0628
	ctx.lr = 0x8231D058;
	sub_821B0628(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-32240(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32240, ctx.r11.u32);
loc_8231D060:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32236(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32236);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231d07c
	if (cr6.eq) goto loc_8231D07C;
	// bl 0x821b0628
	ctx.lr = 0x8231D074;
	sub_821B0628(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-32236(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32236, ctx.r11.u32);
loc_8231D07C:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32232);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231d098
	if (cr6.eq) goto loc_8231D098;
	// bl 0x821b0628
	ctx.lr = 0x8231D090;
	sub_821B0628(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-32232(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32232, ctx.r11.u32);
loc_8231D098:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32228(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32228);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231d0b4
	if (cr6.eq) goto loc_8231D0B4;
	// bl 0x821b0628
	ctx.lr = 0x8231D0AC;
	sub_821B0628(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-32228(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32228, ctx.r11.u32);
loc_8231D0B4:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32224(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32224);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231d0d0
	if (cr6.eq) goto loc_8231D0D0;
	// bl 0x821b0628
	ctx.lr = 0x8231D0C8;
	sub_821B0628(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-32224(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32224, ctx.r11.u32);
loc_8231D0D0:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32220(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32220);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231d0ec
	if (cr6.eq) goto loc_8231D0EC;
	// bl 0x821b0628
	ctx.lr = 0x8231D0E4;
	sub_821B0628(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-32220(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32220, ctx.r11.u32);
loc_8231D0EC:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32216(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32216);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231d108
	if (cr6.eq) goto loc_8231D108;
	// bl 0x821b0628
	ctx.lr = 0x8231D100;
	sub_821B0628(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-32216(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32216, ctx.r11.u32);
loc_8231D108:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32212(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32212);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231d124
	if (cr6.eq) goto loc_8231D124;
	// bl 0x821b0628
	ctx.lr = 0x8231D11C;
	sub_821B0628(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-32212(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32212, ctx.r11.u32);
loc_8231D124:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32208(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32208);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231d140
	if (cr6.eq) goto loc_8231D140;
	// bl 0x821b0628
	ctx.lr = 0x8231D138;
	sub_821B0628(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-32208(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32208, ctx.r11.u32);
loc_8231D140:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32204(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32204);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231d15c
	if (cr6.eq) goto loc_8231D15C;
	// bl 0x821b0628
	ctx.lr = 0x8231D154;
	sub_821B0628(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-32204(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32204, ctx.r11.u32);
loc_8231D15C:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32200(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32200);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231d178
	if (cr6.eq) goto loc_8231D178;
	// bl 0x821b0628
	ctx.lr = 0x8231D170;
	sub_821B0628(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-32200(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32200, ctx.r11.u32);
loc_8231D178:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32196(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32196);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231d194
	if (cr6.eq) goto loc_8231D194;
	// bl 0x821b0628
	ctx.lr = 0x8231D18C;
	sub_821B0628(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-32196(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32196, ctx.r11.u32);
loc_8231D194:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-32192(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32192);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8231d1b0
	if (cr6.eq) goto loc_8231D1B0;
	// bl 0x821b0628
	ctx.lr = 0x8231D1A8;
	sub_821B0628(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-32192(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32192, ctx.r11.u32);
loc_8231D1B0:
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

__attribute__((alias("__imp__sub_8231D1C4"))) PPC_WEAK_FUNC(sub_8231D1C4);
PPC_FUNC_IMPL(__imp__sub_8231D1C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8231D1C8"))) PPC_WEAK_FUNC(sub_8231D1C8);
PPC_FUNC_IMPL(__imp__sub_8231D1C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-32188(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32188);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// b 0x8231d458
	sub_8231D458(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8231D1DC"))) PPC_WEAK_FUNC(sub_8231D1DC);
PPC_FUNC_IMPL(__imp__sub_8231D1DC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

