#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_824757F8"))) PPC_WEAK_FUNC(sub_824757F8);
PPC_FUNC_IMPL(__imp__sub_824757F8) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,2
	ctx.r11.s64 = 2;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// bl 0x82305bc8
	ctx.lr = 0x8247581C;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lwz r9,84(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r10,-19716
	ctx.r30.s64 = ctx.r10.s64 + -19716;
	// lis r7,-32235
	ctx.r7.s64 = -2112552960;
	// lis r6,514
	ctx.r6.s64 = 33685504;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// lwzx r8,r8,r30
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r30.u32);
	// ori r6,r6,21
	ctx.r6.u64 = ctx.r6.u64 | 21;
	// addi r7,r7,-13460
	ctx.r7.s64 = ctx.r7.s64 + -13460;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// mullw r9,r8,r9
	ctx.r9.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// stw r6,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r9,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r9.u32);
	// bl 0x82305bc8
	ctx.lr = 0x82475870;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,32448(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32448);
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// beq cr6,0x82475898
	if (cr6.eq) goto loc_82475898;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82475898;
	sub_821B14C8(ctx, base);
loc_82475898:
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

__attribute__((alias("__imp__sub_824758B0"))) PPC_WEAK_FUNC(sub_824758B0);
PPC_FUNC_IMPL(__imp__sub_824758B0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82475958
	if (cr6.eq) goto loc_82475958;
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// bne 0x82475958
	if (!cr0.eq) goto loc_82475958;
	// lis r9,514
	ctx.r9.s64 = 33685504;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// ori r9,r9,21
	ctx.r9.u64 = ctx.r9.u64 | 21;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// bl 0x82305bc8
	ctx.lr = 0x82475914;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,32448(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32448);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// beq cr6,0x82475944
	if (cr6.eq) goto loc_82475944;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82475944;
	sub_821B14C8(ctx, base);
loc_82475944:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82475958;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82475958:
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

__attribute__((alias("__imp__sub_8247596C"))) PPC_WEAK_FUNC(sub_8247596C);
PPC_FUNC_IMPL(__imp__sub_8247596C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82475970"))) PPC_WEAK_FUNC(sub_82475970);
PPC_FUNC_IMPL(__imp__sub_82475970) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82475978;
	__savegprlr_28(ctx, base);
	// stwu r1,-1632(r1)
	ea = -1632 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82475ac0
	if (cr6.eq) goto loc_82475AC0;
	// li r3,10604
	ctx.r3.s64 = 10604;
	// bl 0x821b0158
	ctx.lr = 0x82475990;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x824759dc
	if (cr0.eq) goto loc_824759DC;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246da38
	ctx.lr = 0x824759A4;
	sub_8246DA38(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r11,r11,14040
	ctx.r11.s64 = ctx.r11.s64 + 14040;
	// addi r10,r10,14240
	ctx.r10.s64 = ctx.r10.s64 + 14240;
	// stw r29,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r29.u32);
	// addi r9,r9,13976
	ctx.r9.s64 = ctx.r9.s64 + 13976;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stb r29,10600(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10600, ctx.r29.u8);
	// b 0x824759e4
	goto loc_824759E4;
loc_824759DC:
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
loc_824759E4:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82475ac0
	if (cr6.eq) goto loc_82475AC0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x824759F8;
	sub_821B1B88(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82475aa0
	if (cr0.eq) goto loc_82475AA0;
	// addis r30,r11,6
	ctx.r30.s64 = ctx.r11.s64 + 393216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r30,r30,7992
	ctx.r30.s64 = ctx.r30.s64 + 7992;
	// li r5,1508
	ctx.r5.s64 = 1508;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82475A20;
	sub_82A12C20(ctx, base);
	// bl 0x8227a2d0
	ctx.lr = 0x82475A24;
	sub_8227A2D0(ctx, base);
	// li r10,3
	ctx.r10.s64 = 3;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r4,2(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// lhz r3,2(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// bl 0x82297120
	ctx.lr = 0x82475A54;
	sub_82297120(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82475a60
	if (cr0.eq) goto loc_82475A60;
	// lwz r31,4(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
loc_82475A60:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bge cr6,0x82475a8c
	if (!cr6.lt) goto loc_82475A8C;
	// stw r11,16(r5)
	PPC_STORE_U32(ctx.r5.u32 + 16, ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,20(r5)
	PPC_STORE_U32(ctx.r5.u32 + 20, ctx.r11.u32);
	// ble cr6,0x82475a8c
	if (!cr6.gt) goto loc_82475A8C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bgt cr6,0x82475a8c
	if (cr6.gt) goto loc_82475A8C;
	// stw r29,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r29.u32);
	// stw r29,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r29.u32);
loc_82475A8C:
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,1587(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1587, ctx.r11.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822741a0
	ctx.lr = 0x82475AA0;
	sub_822741A0(ctx, base);
loc_82475AA0:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82475AB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82475AB8:
	// addi r1,r1,1632
	ctx.r1.s64 = ctx.r1.s64 + 1632;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82475AC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82475ab8
	goto loc_82475AB8;
}

__attribute__((alias("__imp__sub_82475AC8"))) PPC_WEAK_FUNC(sub_82475AC8);
PPC_FUNC_IMPL(__imp__sub_82475AC8) {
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
	// lwz r3,10596(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10596);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82475aec
	if (cr6.eq) goto loc_82475AEC;
	// bl 0x824758b0
	ctx.lr = 0x82475AEC;
	sub_824758B0(ctx, base);
loc_82475AEC:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(ctx.r11.s32, 18, xer);
	// beq cr6,0x82475b00
	if (cr6.eq) goto loc_82475B00;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246eac0
	ctx.lr = 0x82475B00;
	sub_8246EAC0(ctx, base);
loc_82475B00:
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

__attribute__((alias("__imp__sub_82475B14"))) PPC_WEAK_FUNC(sub_82475B14);
PPC_FUNC_IMPL(__imp__sub_82475B14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82475B18"))) PPC_WEAK_FUNC(sub_82475B18);
PPC_FUNC_IMPL(__imp__sub_82475B18) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82475ba8
	if (cr6.eq) goto loc_82475BA8;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-12
	xer.ca = ctx.r11.u32 > 11;
	ctx.r11.s64 = ctx.r11.s64 + -12;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82475b90
	if (cr0.eq) goto loc_82475B90;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82475b84
	if (cr6.eq) goto loc_82475B84;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bne cr6,0x82475bec
	if (!cr6.eq) goto loc_82475BEC;
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82475b6c
	if (cr6.eq) goto loc_82475B6C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// stb r10,2560(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2560, ctx.r10.u8);
	// b 0x82475ba0
	goto loc_82475BA0;
loc_82475B6C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
loc_82475B74:
	// li r5,0
	ctx.r5.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82475B80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82475ba0
	goto loc_82475BA0;
loc_82475B84:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// b 0x82475b74
	goto loc_82475B74;
loc_82475B90:
	// lwz r3,10596(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10596);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82475ba0
	if (cr6.eq) goto loc_82475BA0;
	// bl 0x824757f8
	ctx.lr = 0x82475BA0;
	sub_824757F8(ctx, base);
loc_82475BA0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82475bf0
	goto loc_82475BF0;
loc_82475BA8:
	// lwz r11,10596(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10596);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82475bd8
	if (cr6.eq) goto loc_82475BD8;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82475bd0
	goto loc_82475BD0;
loc_82475BC0:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r9,r3
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r3.u32, xer);
	// beq cr6,0x82475c00
	if (cr6.eq) goto loc_82475C00;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82475BD0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82475bc0
	if (!cr6.eq) goto loc_82475BC0;
loc_82475BD8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82475BDC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82475bec
	if (!cr0.eq) goto loc_82475BEC;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,10596(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10596, ctx.r11.u32);
loc_82475BEC:
	// bl 0x824711e8
	ctx.lr = 0x82475BF0;
	sub_824711E8(ctx, base);
loc_82475BF0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82475C00:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82475bdc
	goto loc_82475BDC;
}

__attribute__((alias("__imp__sub_82475C08"))) PPC_WEAK_FUNC(sub_82475C08);
PPC_FUNC_IMPL(__imp__sub_82475C08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82475c34
	if (cr0.eq) goto loc_82475C34;
	// lbz r10,10600(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10600);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82475c34
	if (!cr0.eq) goto loc_82475C34;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// ori r10,r10,9499
	ctx.r10.u64 = ctx.r10.u64 | 9499;
	// lbzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
loc_82475C34:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82475C3C"))) PPC_WEAK_FUNC(sub_82475C3C);
PPC_FUNC_IMPL(__imp__sub_82475C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82475C40"))) PPC_WEAK_FUNC(sub_82475C40);
PPC_FUNC_IMPL(__imp__sub_82475C40) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r4,32468(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82475d68
	if (cr0.eq) goto loc_82475D68;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r5,r10,9464
	ctx.r5.u64 = ctx.r10.u64 | 9464;
	// li r8,0
	ctx.r8.s64 = 0;
	// add r7,r4,r5
	ctx.r7.u64 = ctx.r4.u64 + ctx.r5.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82475C84:
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// lbzx r9,r9,r7
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r7.u32);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// blt cr6,0x82475ca0
	if (cr6.lt) goto loc_82475CA0;
	// bne cr6,0x82475ca8
	if (!cr6.eq) goto loc_82475CA8;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// b 0x82475ca4
	goto loc_82475CA4;
loc_82475CA0:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82475CA4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82475CA8:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// blt cr6,0x82475c84
	if (cr6.lt) goto loc_82475C84;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82475cf0
	if (!cr6.eq) goto loc_82475CF0;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82475CC0:
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lbz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 8);
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// bne cr6,0x82475ce4
	if (!cr6.eq) goto loc_82475CE4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// blt cr6,0x82475cc0
	if (cr6.lt) goto loc_82475CC0;
	// b 0x82475cf0
	goto loc_82475CF0;
loc_82475CE4:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
loc_82475CF0:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,-25802(r10)
	PPC_STORE_U8(ctx.r10.u32 + -25802, ctx.r11.u8);
	// bne cr6,0x82475d18
	if (!cr6.eq) goto loc_82475D18;
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x82475d1c
	if (cr6.eq) goto loc_82475D1C;
loc_82475D18:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82475D1C:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stb r11,-31983(r10)
	PPC_STORE_U8(ctx.r10.u32 + -31983, ctx.r11.u8);
	// beq 0x82475d68
	if (cr0.eq) goto loc_82475D68;
	// add r4,r4,r5
	ctx.r4.u64 = ctx.r4.u64 + ctx.r5.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,12
	ctx.r5.s64 = 12;
	// bl 0x82a12c20
	ctx.lr = 0x82475D3C;
	sub_82A12C20(ctx, base);
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,-15852
	ctx.r9.s64 = ctx.r10.s64 + -15852;
loc_82475D48:
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// lbzx r8,r11,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// stbx r8,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u8);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// blt cr6,0x82475d48
	if (cr6.lt) goto loc_82475D48;
loc_82475D68:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31348(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82475da0
	if (!cr6.eq) goto loc_82475DA0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b7a98
	ctx.lr = 0x82475D80;
	sub_821B7A98(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82475da0
	if (cr0.eq) goto loc_82475DA0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b8258
	ctx.lr = 0x82475D94;
	sub_821B8258(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b8258
	ctx.lr = 0x82475DA0;
	sub_821B8258(ctx, base);
loc_82475DA0:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,196(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 196);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82475DB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_82475DCC"))) PPC_WEAK_FUNC(sub_82475DCC);
PPC_FUNC_IMPL(__imp__sub_82475DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82475DD0"))) PPC_WEAK_FUNC(sub_82475DD0);
PPC_FUNC_IMPL(__imp__sub_82475DD0) {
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
	// bl 0x82473ac8
	ctx.lr = 0x82475DEC;
	sub_82473AC8(ctx, base);
	// lwz r11,10596(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 10596);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82475e58
	if (!cr6.eq) goto loc_82475E58;
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x821b0158
	ctx.lr = 0x82475E00;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82475e3c
	if (cr0.eq) goto loc_82475E3C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82475E18;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r11,14012
	ctx.r11.s64 = ctx.r11.s64 + 14012;
	// addi r10,r10,13992
	ctx.r10.s64 = ctx.r10.s64 + 13992;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// b 0x82475e40
	goto loc_82475E40;
loc_82475E3C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82475E40:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82475e54
	if (cr6.eq) goto loc_82475E54;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82475E54;
	sub_821B1B88(ctx, base);
loc_82475E54:
	// stw r31,10596(r30)
	PPC_STORE_U32(ctx.r30.u32 + 10596, ctx.r31.u32);
loc_82475E58:
	// lwz r3,10596(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 10596);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82475e6c
	if (cr6.eq) goto loc_82475E6C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8246b908
	ctx.lr = 0x82475E6C;
	sub_8246B908(ctx, base);
loc_82475E6C:
	// lwz r11,224(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 224);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82475e84
	if (!cr6.eq) goto loc_82475E84;
	// lwz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r10,820(r11)
	PPC_STORE_U32(ctx.r11.u32 + 820, ctx.r10.u32);
loc_82475E84:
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

__attribute__((alias("__imp__sub_82475E9C"))) PPC_WEAK_FUNC(sub_82475E9C);
PPC_FUNC_IMPL(__imp__sub_82475E9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82475EA0"))) PPC_WEAK_FUNC(sub_82475EA0);
PPC_FUNC_IMPL(__imp__sub_82475EA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82475EA8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x821b1c50
	ctx.lr = 0x82475EC8;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r29,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r29.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r28,88(r31)
	PPC_STORE_U8(ctx.r31.u32 + 88, ctx.r28.u8);
	// addi r11,r11,14264
	ctx.r11.s64 = ctx.r11.s64 + 14264;
	// addi r10,r10,14248
	ctx.r10.s64 = ctx.r10.s64 + 14248;
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// li r9,6
	ctx.r9.s64 = 6;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// addi r29,r31,172
	ctx.r29.s64 = ctx.r31.s64 + 172;
	// stw r9,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r9.u32);
	// addi r26,r31,108
	ctx.r26.s64 = ctx.r31.s64 + 108;
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// li r25,2
	ctx.r25.s64 = 2;
	// sth r30,10372(r31)
	PPC_STORE_U16(ctx.r31.u32 + 10372, ctx.r30.u16);
	// stw r30,10376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10376, ctx.r30.u32);
loc_82475F14:
	// li r10,32
	ctx.r10.s64 = 32;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82475F20:
	// stbx r30,r26,r11
	PPC_STORE_U8(ctx.r26.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82475f20
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82475F20;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828da990
	ctx.lr = 0x82475F34;
	sub_828DA990(ctx, base);
	// addi r27,r29,3304
	ctx.r27.s64 = ctx.r29.s64 + 3304;
	// li r28,32
	ctx.r28.s64 = 32;
loc_82475F3C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x828d44d8
	ctx.lr = 0x82475F44;
	sub_828D44D8(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r27,r27,56
	ctx.r27.s64 = ctx.r27.s64 + 56;
	// bne 0x82475f3c
	if (!cr0.eq) goto loc_82475F3C;
	// stw r30,5096(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5096, ctx.r30.u32);
	// addic. r25,r25,-1
	xer.ca = ctx.r25.u32 > 0;
	ctx.r25.s64 = ctx.r25.s64 + -1;
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// addi r26,r26,32
	ctx.r26.s64 = ctx.r26.s64 + 32;
	// addi r29,r29,5100
	ctx.r29.s64 = ctx.r29.s64 + 5100;
	// bne 0x82475f14
	if (!cr0.eq) goto loc_82475F14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82475F70"))) PPC_WEAK_FUNC(sub_82475F70);
PPC_FUNC_IMPL(__imp__sub_82475F70) {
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
	// bl 0x82475fc8
	ctx.lr = 0x82475F90;
	sub_82475FC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82475fa8
	if (cr0.eq) goto loc_82475FA8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82475fa8
	if (cr6.eq) goto loc_82475FA8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82475FA8;
	sub_82A10550(ctx, base);
loc_82475FA8:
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

__attribute__((alias("__imp__sub_82475FC4"))) PPC_WEAK_FUNC(sub_82475FC4);
PPC_FUNC_IMPL(__imp__sub_82475FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82475FC8"))) PPC_WEAK_FUNC(sub_82475FC8);
PPC_FUNC_IMPL(__imp__sub_82475FC8) {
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
	// lwz r3,100(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,14264
	ctx.r11.s64 = ctx.r11.s64 + 14264;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82476000
	if (cr6.eq) goto loc_82476000;
	// bl 0x82476020
	ctx.lr = 0x82475FF8;
	sub_82476020(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
loc_82476000:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82476008;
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

__attribute__((alias("__imp__sub_8247601C"))) PPC_WEAK_FUNC(sub_8247601C);
PPC_FUNC_IMPL(__imp__sub_8247601C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82476020"))) PPC_WEAK_FUNC(sub_82476020);
PPC_FUNC_IMPL(__imp__sub_82476020) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82476028;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x824683a0
	ctx.lr = 0x82476034;
	sub_824683A0(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r31,8696(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8696);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82476068
	if (cr6.eq) goto loc_82476068;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82476054
	if (cr6.eq) goto loc_82476054;
	// bl 0x82a10550
	ctx.lr = 0x82476054;
	sub_82A10550(ctx, base);
loc_82476054:
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// bl 0x82a10550
	ctx.lr = 0x82476068;
	sub_82A10550(ctx, base);
loc_82476068:
	// lwz r31,8700(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8700);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82476098
	if (cr6.eq) goto loc_82476098;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82476084
	if (cr6.eq) goto loc_82476084;
	// bl 0x82a10550
	ctx.lr = 0x82476084;
	sub_82A10550(ctx, base);
loc_82476084:
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// bl 0x82a10550
	ctx.lr = 0x82476098;
	sub_82A10550(ctx, base);
loc_82476098:
	// lwz r31,8704(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8704);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x824760c8
	if (cr6.eq) goto loc_824760C8;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824760b4
	if (cr6.eq) goto loc_824760B4;
	// bl 0x82a10550
	ctx.lr = 0x824760B4;
	sub_82A10550(ctx, base);
loc_824760B4:
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// bl 0x82a10550
	ctx.lr = 0x824760C8;
	sub_82A10550(ctx, base);
loc_824760C8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x824760D0;
	sub_82A10550(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824760DC"))) PPC_WEAK_FUNC(sub_824760DC);
PPC_FUNC_IMPL(__imp__sub_824760DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824760E0"))) PPC_WEAK_FUNC(sub_824760E0);
PPC_FUNC_IMPL(__imp__sub_824760E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x824760E8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// ori r10,r10,44
	ctx.r10.u64 = ctx.r10.u64 | 44;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x824761fc
	if (cr6.gt) goto loc_824761FC;
	// beq cr6,0x824761f4
	if (cr6.eq) goto loc_824761F4;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x824761a4
	if (cr6.eq) goto loc_824761A4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8247615c
	if (cr6.eq) goto loc_8247615C;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,27
	ctx.r10.u64 = ctx.r10.u64 | 27;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82476154
	if (cr6.eq) goto loc_82476154;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,63
	ctx.r10.u64 = ctx.r10.u64 | 63;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82476154
	if (cr6.eq) goto loc_82476154;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,39
	ctx.r10.u64 = ctx.r10.u64 | 39;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82476250
	if (!cr6.gt) goto loc_82476250;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,43
	ctx.r10.u64 = ctx.r10.u64 | 43;
	// b 0x82476238
	goto loc_82476238;
loc_82476154:
	// lwz r3,96(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// b 0x82476244
	goto loc_82476244;
loc_8247615C:
	// lwz r11,84(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 84);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82476198
	if (cr6.eq) goto loc_82476198;
	// lwz r11,96(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// addi r29,r28,172
	ctx.r29.s64 = ctx.r28.s64 + 172;
	// li r31,2
	ctx.r31.s64 = 2;
	// addi r30,r11,320
	ctx.r30.s64 = ctx.r11.s64 + 320;
loc_82476178:
	// li r5,5100
	ctx.r5.s64 = 5100;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82476188;
	sub_82A12C20(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,5100
	ctx.r30.s64 = ctx.r30.s64 + 5100;
	// addi r29,r29,5100
	ctx.r29.s64 = ctx.r29.s64 + 5100;
	// bne 0x82476178
	if (!cr0.eq) goto loc_82476178;
loc_82476198:
	// li r11,5
	ctx.r11.s64 = 5;
loc_8247619C:
	// stw r11,92(r28)
	PPC_STORE_U32(ctx.r28.u32 + 92, ctx.r11.u32);
	// b 0x82476250
	goto loc_82476250;
loc_824761A4:
	// lwz r11,96(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824761d4
	if (cr6.eq) goto loc_824761D4;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x824761cc
	goto loc_824761CC;
loc_824761BC:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r9,r28
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r28.u32, xer);
	// beq cr6,0x824761ec
	if (cr6.eq) goto loc_824761EC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_824761CC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x824761bc
	if (!cr6.eq) goto loc_824761BC;
loc_824761D4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824761D8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82476250
	if (!cr0.eq) goto loc_82476250;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,96(r28)
	PPC_STORE_U32(ctx.r28.u32 + 96, ctx.r11.u32);
	// b 0x82476250
	goto loc_82476250;
loc_824761EC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824761d8
	goto loc_824761D8;
loc_824761F4:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x8247619c
	goto loc_8247619C;
loc_824761FC:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,45
	ctx.r10.u64 = ctx.r10.u64 | 45;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82476264
	if (cr6.eq) goto loc_82476264;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,47
	ctx.r10.u64 = ctx.r10.u64 | 47;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82476240
	if (cr6.eq) goto loc_82476240;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,48
	ctx.r10.u64 = ctx.r10.u64 | 48;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82476258
	if (cr6.eq) goto loc_82476258;
	// ble cr6,0x82476250
	if (!cr6.gt) goto loc_82476250;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,51
	ctx.r10.u64 = ctx.r10.u64 | 51;
loc_82476238:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82476250
	if (cr6.gt) goto loc_82476250;
loc_82476240:
	// lwz r3,32(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32);
loc_82476244:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82476250
	if (cr6.eq) goto loc_82476250;
	// bl 0x821b14c8
	ctx.lr = 0x82476250;
	sub_821B14C8(ctx, base);
loc_82476250:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82476268
	goto loc_82476268;
loc_82476258:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b1558
	ctx.lr = 0x82476260;
	sub_821B1558(ctx, base);
	// b 0x82476250
	goto loc_82476250;
loc_82476264:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82476268:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82476270"))) PPC_WEAK_FUNC(sub_82476270);
PPC_FUNC_IMPL(__imp__sub_82476270) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8247631c
	if (cr6.eq) goto loc_8247631C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8247632c
	if (cr6.eq) goto loc_8247632C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x824762b0
	if (cr6.eq) goto loc_824762B0;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82476394
	if (!cr6.eq) goto loc_82476394;
	// bl 0x824764b8
	ctx.lr = 0x824762AC;
	sub_824764B8(ctx, base);
	// b 0x82476394
	goto loc_82476394;
loc_824762B0:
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
	ctx.lr = 0x824762CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82476394
	if (!cr0.eq) goto loc_82476394;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r11,10376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10376);
	// lis r9,1024
	ctx.r9.s64 = 67108864;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,44
	ctx.r9.u64 = ctx.r9.u64 | 44;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r8,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// stb r10,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r10.u8);
	// beq cr6,0x8247638c
	if (cr6.eq) goto loc_8247638C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x82476318;
	sub_821B14C8(ctx, base);
	// b 0x8247638c
	goto loc_8247638C;
loc_8247631C:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// sth r11,10372(r31)
	PPC_STORE_U16(ctx.r31.u32 + 10372, ctx.r11.u16);
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
loc_8247632C:
	// lhz r11,10372(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 10372);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,10372(r31)
	PPC_STORE_U16(ctx.r31.u32 + 10372, ctx.r11.u16);
	// bl 0x82305bc8
	ctx.lr = 0x8247633C;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lhz r9,10372(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 10372);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// addi r8,r8,-5728
	ctx.r8.s64 = ctx.r8.s64 + -5728;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lfd f0,1920(r8)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r8.u32 + 1920);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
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
	// lhz r11,86(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// blt cr6,0x82476394
	if (cr6.lt) goto loc_82476394;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824763a8
	ctx.lr = 0x8247638C;
	sub_824763A8(ctx, base);
loc_8247638C:
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_82476394:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824763A8"))) PPC_WEAK_FUNC(sub_824763A8);
PPC_FUNC_IMPL(__imp__sub_824763A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x824763B0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,10272
	ctx.r3.s64 = 10272;
	// bl 0x821b0158
	ctx.lr = 0x824763C0;
	sub_821B0158(ctx, base);
	// lwz r11,104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// li r10,5
	ctx.r10.s64 = 5;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stw r10,10264(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10264, ctx.r10.u32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r29,r31,172
	ctx.r29.s64 = ctx.r31.s64 + 172;
	// stb r11,10268(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10268, ctx.r11.u8);
	// li r30,2
	ctx.r30.s64 = 2;
	// lbz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 88);
	// stb r11,10269(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10269, ctx.r11.u8);
loc_824763E8:
	// li r5,5100
	ctx.r5.s64 = 5100;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x824763F8;
	sub_82A12C20(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,5100
	ctx.r29.s64 = ctx.r29.s64 + 5100;
	// addi r28,r28,5100
	ctx.r28.s64 = ctx.r28.s64 + 5100;
	// bne 0x824763e8
	if (!cr0.eq) goto loc_824763E8;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r27,10200
	ctx.r7.s64 = ctx.r27.s64 + 10200;
loc_82476410:
	// li r9,32
	ctx.r9.s64 = 32;
	// li r11,0
	ctx.r11.s64 = 0;
	// add r8,r7,r10
	ctx.r8.u64 = ctx.r7.u64 + ctx.r10.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82476420:
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + ctx.r31.u64;
	// lbz r9,108(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 108);
	// stbx r9,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82476420
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82476420;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// cmpwi cr6,r10,64
	cr6.compare<int32_t>(ctx.r10.s32, 64, xer);
	// blt cr6,0x82476410
	if (cr6.lt) goto loc_82476410;
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// beq cr6,0x82476468
	if (cr6.eq) goto loc_82476468;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824764a8
	if (!cr6.eq) goto loc_824764A8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// b 0x82476478
	goto loc_82476478;
loc_82476468:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824764a8
	if (!cr6.eq) goto loc_824764A8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
loc_82476478:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x82476488;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r4.u32);
	// beq 0x8247649c
	if (cr0.eq) goto loc_8247649C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8247649C;
	sub_821B1B88(ctx, base);
loc_8247649C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x8246b908
	ctx.lr = 0x824764A8;
	sub_8246B908(ctx, base);
loc_824764A8:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a10550
	ctx.lr = 0x824764B0;
	sub_82A10550(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824764B8"))) PPC_WEAK_FUNC(sub_824764B8);
PPC_FUNC_IMPL(__imp__sub_824764B8) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82476578
	if (cr6.eq) goto loc_82476578;
	// lwz r3,100(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824764f4
	if (cr6.eq) goto loc_824764F4;
	// bl 0x82476020
	ctx.lr = 0x824764F0;
	sub_82476020(ctx, base);
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
loc_824764F4:
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82476508;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// lis r10,2560
	ctx.r10.s64 = 167772160;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// li r9,1
	ctx.r9.s64 = 1;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// beq cr6,0x82476554
	if (cr6.eq) goto loc_82476554;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// beq cr6,0x82476578
	if (cr6.eq) goto loc_82476578;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// b 0x82476574
	goto loc_82476574;
loc_82476554:
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stb r9,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r9.u8);
	// beq cr6,0x82476578
	if (cr6.eq) goto loc_82476578;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82476574:
	// bl 0x821b14c8
	ctx.lr = 0x82476578;
	sub_821B14C8(ctx, base);
loc_82476578:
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

__attribute__((alias("__imp__sub_82476590"))) PPC_WEAK_FUNC(sub_82476590);
PPC_FUNC_IMPL(__imp__sub_82476590) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,10768
	ctx.r3.s64 = 10768;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r30,100(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// bl 0x821b0158
	ctx.lr = 0x824765B8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824765d4
	if (cr0.eq) goto loc_824765D4;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82988960
	ctx.lr = 0x824765D0;
	sub_82988960(ctx, base);
	// b 0x824765d8
	goto loc_824765D8;
loc_824765D4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824765D8:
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

__attribute__((alias("__imp__sub_824765F0"))) PPC_WEAK_FUNC(sub_824765F0);
PPC_FUNC_IMPL(__imp__sub_824765F0) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,10768
	ctx.r3.s64 = 10768;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r30,100(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// bl 0x821b0158
	ctx.lr = 0x82476618;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82476634
	if (cr0.eq) goto loc_82476634;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82988960
	ctx.lr = 0x82476630;
	sub_82988960(ctx, base);
	// b 0x82476638
	goto loc_82476638;
loc_82476634:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82476638:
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

__attribute__((alias("__imp__sub_82476650"))) PPC_WEAK_FUNC(sub_82476650);
PPC_FUNC_IMPL(__imp__sub_82476650) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,14316
	ctx.r11.s64 = ctx.r11.s64 + 14316;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x8247667C;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247668c
	if (cr0.eq) goto loc_8247668C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8247668C;
	sub_82A10550(ctx, base);
loc_8247668C:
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

__attribute__((alias("__imp__sub_824766A8"))) PPC_WEAK_FUNC(sub_824766A8);
PPC_FUNC_IMPL(__imp__sub_824766A8) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8247670c
	if (cr6.eq) goto loc_8247670C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82476790
	if (cr6.eq) goto loc_82476790;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x824766f4
	if (cr6.eq) goto loc_824766F4;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82476790
	if (!cr6.eq) goto loc_82476790;
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82476790
	if (cr6.eq) goto loc_82476790;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82476704
	goto loc_82476704;
loc_824766F4:
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82476790
	if (cr6.eq) goto loc_82476790;
	// li r11,3
	ctx.r11.s64 = 3;
loc_82476704:
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// b 0x82476790
	goto loc_82476790;
loc_8247670C:
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82476788
	if (cr6.eq) goto loc_82476788;
	// lwz r10,84(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// bne cr6,0x82476760
	if (!cr6.eq) goto loc_82476760;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// ori r11,r9,83
	ctx.r11.u64 = ctx.r9.u64 | 83;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// beq cr6,0x82476788
	if (cr6.eq) goto loc_82476788;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// b 0x82476784
	goto loc_82476784;
loc_82476760:
	// lis r9,1024
	ctx.r9.s64 = 67108864;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// stb r11,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// ori r11,r9,53
	ctx.r11.u64 = ctx.r9.u64 | 53;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// beq cr6,0x82476788
	if (cr6.eq) goto loc_82476788;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82476784:
	// bl 0x821b14c8
	ctx.lr = 0x82476788;
	sub_821B14C8(ctx, base);
loc_82476788:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
loc_82476790:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_824767A8"))) PPC_WEAK_FUNC(sub_824767A8);
PPC_FUNC_IMPL(__imp__sub_824767A8) {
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
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82476830
	if (cr6.eq) goto loc_82476830;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8247681c
	if (cr6.eq) goto loc_8247681C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82476840
	if (!cr6.eq) goto loc_82476840;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,89
	ctx.r9.u64 = ctx.r9.u64 | 89;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// beq cr6,0x82476840
	if (cr6.eq) goto loc_82476840;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82476818;
	sub_821B14C8(ctx, base);
	// b 0x82476840
	goto loc_82476840;
loc_8247681C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82476858
	ctx.lr = 0x82476824;
	sub_82476858(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// b 0x82476840
	goto loc_82476840;
loc_82476830:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// sth r11,96(r31)
	PPC_STORE_U16(ctx.r31.u32 + 96, ctx.r11.u16);
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
loc_82476840:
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

__attribute__((alias("__imp__sub_82476854"))) PPC_WEAK_FUNC(sub_82476854);
PPC_FUNC_IMPL(__imp__sub_82476854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82476858"))) PPC_WEAK_FUNC(sub_82476858);
PPC_FUNC_IMPL(__imp__sub_82476858) {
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
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824768f8
	if (!cr6.eq) goto loc_824768F8;
	// li r3,104
	ctx.r3.s64 = 104;
	// bl 0x821b0158
	ctx.lr = 0x82476884;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x824768d4
	if (cr0.eq) goto loc_824768D4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8236dbc0
	ctx.lr = 0x8247689C;
	sub_8236DBC0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r9,8
	ctx.r9.s64 = 8;
	// addi r10,r10,13100
	ctx.r10.s64 = ctx.r10.s64 + 13100;
	// stw r9,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r9.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addic. r11,r11,-10612
	xer.ca = ctx.r11.u32 > 10611;
	ctx.r11.s64 = ctx.r11.s64 + -10612;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824768cc
	if (cr0.eq) goto loc_824768CC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
loc_824768CC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// b 0x824768d8
	goto loc_824768D8;
loc_824768D4:
	// li r4,0
	ctx.r4.s64 = 0;
loc_824768D8:
	// stw r4,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x824768ec
	if (cr0.eq) goto loc_824768EC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x824768EC;
	sub_821B1B88(ctx, base);
loc_824768EC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,92(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// bl 0x8246b908
	ctx.lr = 0x824768F8;
	sub_8246B908(ctx, base);
loc_824768F8:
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

__attribute__((alias("__imp__sub_82476910"))) PPC_WEAK_FUNC(sub_82476910);
PPC_FUNC_IMPL(__imp__sub_82476910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r9,92(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82476924
	if (!cr6.eq) goto loc_82476924;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82476924:
	// lwz r10,36(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82476958
	if (cr6.eq) goto loc_82476958;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82476950
	if (cr6.eq) goto loc_82476950;
loc_8247693C:
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82476958
	if (cr6.eq) goto loc_82476958;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x8247693c
	if (!cr6.eq) goto loc_8247693C;
loc_82476950:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8247695c
	goto loc_8247695C;
loc_82476958:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8247695C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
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

__attribute__((alias("__imp__sub_82476970"))) PPC_WEAK_FUNC(sub_82476970);
PPC_FUNC_IMPL(__imp__sub_82476970) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,14360
	ctx.r11.s64 = ctx.r11.s64 + 14360;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x8247699C;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824769ac
	if (cr0.eq) goto loc_824769AC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x824769AC;
	sub_82A10550(ctx, base);
loc_824769AC:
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

__attribute__((alias("__imp__sub_824769C8"))) PPC_WEAK_FUNC(sub_824769C8);
PPC_FUNC_IMPL(__imp__sub_824769C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82476a18
	if (cr6.eq) goto loc_82476A18;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82476a34
	if (cr6.eq) goto loc_82476A34;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82476a00
	if (cr6.eq) goto loc_82476A00;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82476a34
	if (!cr6.eq) goto loc_82476A34;
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82476a34
	if (cr6.eq) goto loc_82476A34;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82476a10
	goto loc_82476A10;
loc_82476A00:
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82476a34
	if (cr6.eq) goto loc_82476A34;
	// li r11,3
	ctx.r11.s64 = 3;
loc_82476A10:
	// stw r11,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// b 0x82476a34
	goto loc_82476A34;
loc_82476A18:
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82476a34
	if (cr6.eq) goto loc_82476A34;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// stw r10,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r10.u32);
loc_82476A34:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82476A3C"))) PPC_WEAK_FUNC(sub_82476A3C);
PPC_FUNC_IMPL(__imp__sub_82476A3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82476A40"))) PPC_WEAK_FUNC(sub_82476A40);
PPC_FUNC_IMPL(__imp__sub_82476A40) {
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
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82476a8c
	if (cr6.eq) goto loc_82476A8C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82476a78
	if (cr6.eq) goto loc_82476A78;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82476a9c
	if (!cr6.eq) goto loc_82476A9C;
	// bl 0x82476b60
	ctx.lr = 0x82476A74;
	sub_82476B60(ctx, base);
	// b 0x82476a9c
	goto loc_82476A9C;
loc_82476A78:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82476ab0
	ctx.lr = 0x82476A80;
	sub_82476AB0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// b 0x82476a9c
	goto loc_82476A9C;
loc_82476A8C:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// sth r11,96(r31)
	PPC_STORE_U16(ctx.r31.u32 + 96, ctx.r11.u16);
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
loc_82476A9C:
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

__attribute__((alias("__imp__sub_82476AB0"))) PPC_WEAK_FUNC(sub_82476AB0);
PPC_FUNC_IMPL(__imp__sub_82476AB0) {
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
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82476b48
	if (!cr6.eq) goto loc_82476B48;
	// li r3,328
	ctx.r3.s64 = 328;
	// bl 0x821b0158
	ctx.lr = 0x82476ADC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82476b24
	if (cr0.eq) goto loc_82476B24;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421468
	ctx.lr = 0x82476AEC;
	sub_82421468(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,13144
	ctx.r10.s64 = ctx.r10.s64 + 13144;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,324(r31)
	PPC_STORE_U8(ctx.r31.u32 + 324, ctx.r11.u8);
	// ori r4,r4,1013
	ctx.r4.u64 = ctx.r4.u64 | 1013;
	// bl 0x82416b58
	ctx.lr = 0x82476B14;
	sub_82416B58(ctx, base);
	// bl 0x82415548
	ctx.lr = 0x82476B18;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x82476B1C;
	sub_824155E0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// b 0x82476b28
	goto loc_82476B28;
loc_82476B24:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82476B28:
	// stw r4,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82476b3c
	if (cr0.eq) goto loc_82476B3C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82476B3C;
	sub_821B1B88(ctx, base);
loc_82476B3C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,92(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// bl 0x8246b908
	ctx.lr = 0x82476B48;
	sub_8246B908(ctx, base);
loc_82476B48:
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

__attribute__((alias("__imp__sub_82476B60"))) PPC_WEAK_FUNC(sub_82476B60);
PPC_FUNC_IMPL(__imp__sub_82476B60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82476B68;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82476bbc
	if (!cr6.eq) goto loc_82476BBC;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r10,r10,83
	ctx.r10.u64 = ctx.r10.u64 | 83;
	// addi r31,r11,-13460
	ctx.r31.s64 = ctx.r11.s64 + -13460;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// beq cr6,0x82476bb4
	if (cr6.eq) goto loc_82476BB4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82476BB4;
	sub_821B14C8(ctx, base);
loc_82476BB4:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// b 0x82476c34
	goto loc_82476C34;
loc_82476BBC:
	// li r4,1000
	ctx.r4.s64 = 1000;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x824806a8
	ctx.lr = 0x82476BC8;
	sub_824806A8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lfs f1,28416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28416);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82476BEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82476c68
	if (!cr6.eq) goto loc_82476C68;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r10,r10,40
	ctx.r10.u64 = ctx.r10.u64 | 40;
	// addi r31,r11,-13460
	ctx.r31.s64 = ctx.r11.s64 + -13460;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// stb r30,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r30.u8);
	// beq cr6,0x82476c30
	if (cr6.eq) goto loc_82476C30;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x82476C30;
	sub_821B14C8(ctx, base);
loc_82476C30:
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
loc_82476C34:
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// lwz r3,32(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// ori r11,r11,87
	ctx.r11.u64 = ctx.r11.u64 | 87;
	// stw r30,88(r29)
	PPC_STORE_U32(ctx.r29.u32 + 88, ctx.r30.u32);
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// stb r10,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r10.u8);
	// beq cr6,0x82476c68
	if (cr6.eq) goto loc_82476C68;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x821b14c8
	ctx.lr = 0x82476C68;
	sub_821B14C8(ctx, base);
loc_82476C68:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82476C70"))) PPC_WEAK_FUNC(sub_82476C70);
PPC_FUNC_IMPL(__imp__sub_82476C70) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,14404
	ctx.r11.s64 = ctx.r11.s64 + 14404;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82476C9C;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82476cac
	if (cr0.eq) goto loc_82476CAC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82476CAC;
	sub_82A10550(ctx, base);
loc_82476CAC:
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

__attribute__((alias("__imp__sub_82476CC8"))) PPC_WEAK_FUNC(sub_82476CC8);
PPC_FUNC_IMPL(__imp__sub_82476CC8) {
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
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r10,r10,47
	ctx.r10.u64 = ctx.r10.u64 | 47;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82476e24
	if (cr6.gt) goto loc_82476E24;
	// beq cr6,0x82476d24
	if (cr6.eq) goto loc_82476D24;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82476dd0
	if (cr6.eq) goto loc_82476DD0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82476d84
	if (cr6.eq) goto loc_82476D84;
	// addis r11,r11,-1024
	ctx.r11.s64 = ctx.r11.s64 + -67108864;
	// addic. r11,r11,-23
	xer.ca = ctx.r11.u32 > 22;
	ctx.r11.s64 = ctx.r11.s64 + -23;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82476d24
	if (cr0.eq) goto loc_82476D24;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// beq cr6,0x82476d24
	if (cr6.eq) goto loc_82476D24;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bne cr6,0x82476d68
	if (!cr6.eq) goto loc_82476D68;
loc_82476D24:
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82476d68
	if (cr6.eq) goto loc_82476D68;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82476d40
	if (cr6.eq) goto loc_82476D40;
	// bl 0x821b14c8
	ctx.lr = 0x82476D40;
	sub_821B14C8(ctx, base);
loc_82476D40:
	// lwz r3,92(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82476d64
	if (cr6.eq) goto loc_82476D64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82476D60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
loc_82476D64:
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
loc_82476D68:
	// li r3,0
	ctx.r3.s64 = 0;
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
loc_82476D84:
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82476db8
	if (cr6.eq) goto loc_82476DB8;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82476db0
	goto loc_82476DB0;
loc_82476DA0:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r9,r31
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r31.u32, xer);
	// beq cr6,0x82476dc8
	if (cr6.eq) goto loc_82476DC8;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82476DB0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82476da0
	if (!cr6.eq) goto loc_82476DA0;
loc_82476DB8:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82476DBC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82476d68
	if (!cr0.eq) goto loc_82476D68;
	// b 0x82476d64
	goto loc_82476D64;
loc_82476DC8:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82476dbc
	goto loc_82476DBC;
loc_82476DD0:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r10,r10,91
	ctx.r10.u64 = ctx.r10.u64 | 91;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// beq cr6,0x82476e08
	if (cr6.eq) goto loc_82476E08;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82476E08;
	sub_821B14C8(ctx, base);
loc_82476E08:
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82476e18
	if (cr6.eq) goto loc_82476E18;
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
loc_82476E18:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// b 0x82476d68
	goto loc_82476D68;
loc_82476E24:
	// addis r11,r11,-1024
	ctx.r11.s64 = ctx.r11.s64 + -67108864;
	// addic. r11,r11,-52
	xer.ca = ctx.r11.u32 > 51;
	ctx.r11.s64 = ctx.r11.s64 + -52;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82476d24
	if (cr0.eq) goto loc_82476D24;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82476d24
	if (cr6.eq) goto loc_82476D24;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82476d24
	if (cr6.eq) goto loc_82476D24;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82476e50
	if (cr6.eq) goto loc_82476E50;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82476d68
	if (!cr6.eq) goto loc_82476D68;
loc_82476E50:
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82476d68
	if (cr6.eq) goto loc_82476D68;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82476d68
	if (cr6.eq) goto loc_82476D68;
	// bl 0x821b14c8
	ctx.lr = 0x82476E6C;
	sub_821B14C8(ctx, base);
	// b 0x82476d68
	goto loc_82476D68;
}

__attribute__((alias("__imp__sub_82476E70"))) PPC_WEAK_FUNC(sub_82476E70);
PPC_FUNC_IMPL(__imp__sub_82476E70) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82476ef8
	if (cr6.eq) goto loc_82476EF8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82476ee4
	if (cr6.eq) goto loc_82476EE4;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82476f08
	if (!cr6.eq) goto loc_82476F08;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,91
	ctx.r9.u64 = ctx.r9.u64 | 91;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// beq cr6,0x82476f08
	if (cr6.eq) goto loc_82476F08;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82476EE0;
	sub_821B14C8(ctx, base);
	// b 0x82476f08
	goto loc_82476F08;
loc_82476EE4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82476f20
	ctx.lr = 0x82476EEC;
	sub_82476F20(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// b 0x82476f08
	goto loc_82476F08;
loc_82476EF8:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// sth r11,96(r31)
	PPC_STORE_U16(ctx.r31.u32 + 96, ctx.r11.u16);
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
loc_82476F08:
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

__attribute__((alias("__imp__sub_82476F1C"))) PPC_WEAK_FUNC(sub_82476F1C);
PPC_FUNC_IMPL(__imp__sub_82476F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82476F20"))) PPC_WEAK_FUNC(sub_82476F20);
PPC_FUNC_IMPL(__imp__sub_82476F20) {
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
	ctx.lr = 0x82476F28;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82477050
	if (cr0.eq) goto loc_82477050;
	// addis r10,r11,6
	ctx.r10.s64 = ctx.r11.s64 + 393216;
	// addic. r10,r10,-10612
	xer.ca = ctx.r10.u32 > 10611;
	ctx.r10.s64 = ctx.r10.s64 + -10612;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82477050
	if (cr0.eq) goto loc_82477050;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82477050
	if (!cr6.eq) goto loc_82477050;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// cmplwi cr6,r9,11
	cr6.compare<uint32_t>(ctx.r9.u32, 11, xer);
	// bgt cr6,0x82476fa4
	if (cr6.gt) goto loc_82476FA4;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-15056
	ctx.r12.s64 = ctx.r12.s64 + -15056;
	// lbzx r0,r12,r9
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r9.u32);
	// lis r12,-32185
	ctx.r12.s64 = -2109276160;
	// nop 
	// addi r12,r12,28568
	ctx.r12.s64 = ctx.r12.s64 + 28568;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r9.u32) {
	case 0:
		goto loc_82476F98;
	case 1:
		goto loc_82476FA0;
	case 2:
		goto loc_82476FA0;
	case 3:
		goto loc_82476F98;
	case 4:
		goto loc_82476FA0;
	case 5:
		goto loc_82476F98;
	case 6:
		goto loc_82476F98;
	case 7:
		goto loc_82476FA0;
	case 8:
		goto loc_82476F98;
	case 9:
		goto loc_82476F98;
	case 10:
		goto loc_82476F98;
	case 11:
		goto loc_82476FA0;
	default:
		return;
	}
loc_82476F98:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82476fa4
	goto loc_82476FA4;
loc_82476FA0:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82476FA4:
	// srawi r9,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 31;
	// lbz r30,88(r27)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r27.u32 + 88);
	// subfc r10,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r3,276
	ctx.r3.s64 = 276;
	// adde r29,r11,r9
	temp.u8 = (ctx.r11.u32 + ctx.r9.u32 < ctx.r11.u32) | (ctx.r11.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r29.u64 = ctx.r11.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x821b0158
	ctx.lr = 0x82476FC0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8247702c
	if (cr0.eq) goto loc_8247702C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82415c28
	ctx.lr = 0x82476FD0;
	sub_82415C28(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,15
	ctx.r10.s64 = 15;
	// stb r29,264(r31)
	PPC_STORE_U8(ctx.r31.u32 + 264, ctx.r29.u8);
	// addi r11,r11,13432
	ctx.r11.s64 = ctx.r11.s64 + 13432;
	// stb r30,270(r31)
	PPC_STORE_U8(ctx.r31.u32 + 270, ctx.r30.u8);
	// stw r28,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r28.u32);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,256(r31)
	PPC_STORE_U8(ctx.r31.u32 + 256, ctx.r10.u8);
	// ori r4,r4,12
	ctx.r4.u64 = ctx.r4.u64 | 12;
	// stw r28,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r28.u32);
	// stw r28,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r28.u32);
	// bl 0x82416b58
	ctx.lr = 0x82477008;
	sub_82416B58(ctx, base);
	// li r10,5
	ctx.r10.s64 = 5;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// addi r9,r31,265
	ctx.r9.s64 = ctx.r31.s64 + 265;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82477018:
	// stbx r28,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r28.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82477018
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82477018;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// b 0x82477030
	goto loc_82477030;
loc_8247702C:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_82477030:
	// stw r4,92(r27)
	PPC_STORE_U32(ctx.r27.u32 + 92, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82477044
	if (cr0.eq) goto loc_82477044;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82477044;
	sub_821B1B88(ctx, base);
loc_82477044:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r3,92(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// bl 0x8246b908
	ctx.lr = 0x82477050;
	sub_8246B908(ctx, base);
loc_82477050:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82477058"))) PPC_WEAK_FUNC(sub_82477058);
PPC_FUNC_IMPL(__imp__sub_82477058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r6,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r6.u32);
	// stw r7,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r7.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// li r6,3
	ctx.r6.s64 = 3;
	// stw r5,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r5.u32);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r10,13
	ctx.r10.s64 = 13;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// addi r31,r3,28
	ctx.r31.s64 = ctx.r3.s64 + 28;
	// stb r6,28(r3)
	PPC_STORE_U8(ctx.r3.u32 + 28, ctx.r6.u8);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// stb r7,29(r3)
	PPC_STORE_U8(ctx.r3.u32 + 29, ctx.r7.u8);
	// stb r10,30(r3)
	PPC_STORE_U8(ctx.r3.u32 + 30, ctx.r10.u8);
	// stb r11,31(r3)
	PPC_STORE_U8(ctx.r3.u32 + 31, ctx.r11.u8);
	// stw r9,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r9.u32);
	// beq cr6,0x82477164
	if (cr6.eq) goto loc_82477164;
	// lis r7,-31920
	ctx.r7.s64 = -2091909120;
	// lwz r9,31284(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 31284);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x824770c8
	if (!cr6.eq) goto loc_824770C8;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// b 0x824770e8
	goto loc_824770E8;
loc_824770C8:
	// lwz r10,12(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// cmpwi cr6,r10,14
	cr6.compare<int32_t>(ctx.r10.s32, 14, xer);
	// beq cr6,0x824770e4
	if (cr6.eq) goto loc_824770E4;
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// beq cr6,0x824770e4
	if (cr6.eq) goto loc_824770E4;
	// lbz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// b 0x824770e8
	goto loc_824770E8;
loc_824770E4:
	// lbz r10,2(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 2);
loc_824770E8:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82477164
	if (cr6.eq) goto loc_82477164;
	// lwz r9,12(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// cmpwi cr6,r9,14
	cr6.compare<int32_t>(ctx.r9.s32, 14, xer);
	// beq cr6,0x8247710c
	if (cr6.eq) goto loc_8247710C;
	// cmpwi cr6,r9,15
	cr6.compare<int32_t>(ctx.r9.s32, 15, xer);
	// beq cr6,0x8247710c
	if (cr6.eq) goto loc_8247710C;
	// stb r10,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r10.u8);
	// b 0x82477110
	goto loc_82477110;
loc_8247710C:
	// stb r10,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r10.u8);
loc_82477110:
	// lwz r9,31284(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 31284);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82477164
	if (cr6.eq) goto loc_82477164;
	// lwz r11,12(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82477138
	if (cr6.eq) goto loc_82477138;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x82477138
	if (cr6.eq) goto loc_82477138;
	// lbz r11,1(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 1);
	// b 0x8247713c
	goto loc_8247713C;
loc_82477138:
	// lbz r11,3(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 3);
loc_8247713C:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82477164
	if (cr6.eq) goto loc_82477164;
	// lwz r10,12(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// cmpwi cr6,r10,14
	cr6.compare<int32_t>(ctx.r10.s32, 14, xer);
	// beq cr6,0x82477160
	if (cr6.eq) goto loc_82477160;
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// beq cr6,0x82477160
	if (cr6.eq) goto loc_82477160;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// b 0x82477164
	goto loc_82477164;
loc_82477160:
	// stb r11,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r11.u8);
loc_82477164:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247716C"))) PPC_WEAK_FUNC(sub_8247716C);
PPC_FUNC_IMPL(__imp__sub_8247716C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82477170"))) PPC_WEAK_FUNC(sub_82477170);
PPC_FUNC_IMPL(__imp__sub_82477170) {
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
	// li r4,13
	ctx.r4.s64 = 13;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8246da38
	ctx.lr = 0x8247718C;
	sub_8246DA38(ctx, base);
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r6,r9,14456
	ctx.r6.s64 = ctx.r9.s64 + 14456;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r8,14652
	ctx.r8.s64 = ctx.r8.s64 + 14652;
	// stw r6,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r6.u32);
	// addi r7,r7,14432
	ctx.r7.s64 = ctx.r7.s64 + 14432;
	// stw r11,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r11.u32);
	// li r5,2
	ctx.r5.s64 = 2;
	// stw r11,10648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10648, ctx.r11.u32);
	// addi r9,r31,10600
	ctx.r9.s64 = ctx.r31.s64 + 10600;
	// stb r11,10652(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10652, ctx.r11.u8);
	// stb r11,10653(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10653, ctx.r11.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r11,10656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10656, ctx.r11.u32);
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// stw r11,10660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10660, ctx.r11.u32);
	// stw r11,10668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10668, ctx.r11.u32);
	// stb r11,10672(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10672, ctx.r11.u8);
	// stb r11,10673(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10673, ctx.r11.u8);
	// stb r11,10674(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10674, ctx.r11.u8);
	// stb r11,10675(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10675, ctx.r11.u8);
	// stb r11,10676(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10676, ctx.r11.u8);
	// stw r8,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r8.u32);
	// stw r7,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r7.u32);
	// stw r5,10664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10664, ctx.r5.u32);
loc_824771FC:
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x824771fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824771FC;
	// li r9,9
	ctx.r9.s64 = 9;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addi r8,r31,10636
	ctx.r8.s64 = ctx.r31.s64 + 10636;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82477214:
	// stbx r11,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82477214
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82477214;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r10,32468(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82477244
	if (cr0.eq) goto loc_82477244;
	// addis r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 393216;
	// addic. r10,r10,-10612
	xer.ca = ctx.r10.u32 > 10611;
	ctx.r10.s64 = ctx.r10.s64 + -10612;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82477244
	if (cr0.eq) goto loc_82477244;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
loc_82477244:
	// li r4,2000
	ctx.r4.s64 = 2000;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x824806a8
	ctx.lr = 0x82477250;
	sub_824806A8(ctx, base);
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

__attribute__((alias("__imp__sub_82477268"))) PPC_WEAK_FUNC(sub_82477268);
PPC_FUNC_IMPL(__imp__sub_82477268) {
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
	// bl 0x824772c0
	ctx.lr = 0x82477288;
	sub_824772C0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824772a0
	if (cr0.eq) goto loc_824772A0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x824772a0
	if (cr6.eq) goto loc_824772A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x824772A0;
	sub_82A10550(ctx, base);
loc_824772A0:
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

__attribute__((alias("__imp__sub_824772BC"))) PPC_WEAK_FUNC(sub_824772BC);
PPC_FUNC_IMPL(__imp__sub_824772BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824772C0"))) PPC_WEAK_FUNC(sub_824772C0);
PPC_FUNC_IMPL(__imp__sub_824772C0) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r11,14456
	ctx.r11.s64 = ctx.r11.s64 + 14456;
	// addi r10,r10,14652
	ctx.r10.s64 = ctx.r10.s64 + 14652;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r10.u32);
	// li r4,2000
	ctx.r4.s64 = 2000;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x824806a8
	ctx.lr = 0x824772F8;
	sub_824806A8(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r8,r11,12552
	ctx.r8.s64 = ctx.r11.s64 + 12552;
	// addi r9,r9,-11392
	ctx.r9.s64 = ctx.r9.s64 + -11392;
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r9.u32);
	// lwz r11,-30688(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30688);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,-30688(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30688, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82477328;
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

__attribute__((alias("__imp__sub_8247733C"))) PPC_WEAK_FUNC(sub_8247733C);
PPC_FUNC_IMPL(__imp__sub_8247733C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82477340"))) PPC_WEAK_FUNC(sub_82477340);
PPC_FUNC_IMPL(__imp__sub_82477340) {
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
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,31348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31348);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8247738c
	if (!cr6.eq) goto loc_8247738C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b7a98
	ctx.lr = 0x82477370;
	sub_821B7A98(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x824773a0
	if (cr0.eq) goto loc_824773A0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b8258
	ctx.lr = 0x82477384;
	sub_821B8258(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82477398
	goto loc_82477398;
loc_8247738C:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821b8258
	ctx.lr = 0x82477394;
	sub_821B8258(ctx, base);
	// lwz r3,31348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31348);
loc_82477398:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821b8258
	ctx.lr = 0x824773A0;
	sub_821B8258(ctx, base);
loc_824773A0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82473a70
	ctx.lr = 0x824773A8;
	sub_82473A70(ctx, base);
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

__attribute__((alias("__imp__sub_824773C0"))) PPC_WEAK_FUNC(sub_824773C0);
PPC_FUNC_IMPL(__imp__sub_824773C0) {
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
	// bl 0x8246ea28
	ctx.lr = 0x824773D8;
	sub_8246EA28(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246e968
	ctx.lr = 0x824773E0;
	sub_8246E968(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824773F4;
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

__attribute__((alias("__imp__sub_82477408"))) PPC_WEAK_FUNC(sub_82477408);
PPC_FUNC_IMPL(__imp__sub_82477408) {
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
	ctx.lr = 0x82477410;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,43
	cr6.compare<int32_t>(ctx.r11.s32, 43, xer);
	// bgt cr6,0x824775bc
	if (cr6.gt) goto loc_824775BC;
	// beq cr6,0x82477574
	if (cr6.eq) goto loc_82477574;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82477574
	if (cr6.eq) goto loc_82477574;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82477518
	if (cr6.eq) goto loc_82477518;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x824775ec
	if (cr6.eq) goto loc_824775EC;
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(ctx.r11.s32, 40, xer);
	// beq cr6,0x824774f4
	if (cr6.eq) goto loc_824774F4;
	// cmpwi cr6,r11,41
	cr6.compare<int32_t>(ctx.r11.s32, 41, xer);
	// beq cr6,0x824774dc
	if (cr6.eq) goto loc_824774DC;
	// cmpwi cr6,r11,42
	cr6.compare<int32_t>(ctx.r11.s32, 42, xer);
	// bne cr6,0x824775ec
	if (!cr6.eq) goto loc_824775EC;
	// bl 0x8246eac0
	ctx.lr = 0x82477460;
	sub_8246EAC0(ctx, base);
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82477480
	if (cr6.eq) goto loc_82477480;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r11,344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 344);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82477480;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82477480:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,43
	ctx.r4.s64 = 43;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82477498;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// lwz r10,10648(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10648);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// ori r11,r11,89
	ctx.r11.u64 = ctx.r11.u64 | 89;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x824774b4
	if (!cr6.eq) goto loc_824774B4;
	// li r4,1
	ctx.r4.s64 = 1;
loc_824774B4:
	// lwz r11,188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824777c8
	if (!cr6.eq) goto loc_824777C8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,132(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 132);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824774D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r3.u32);
	// b 0x824777c0
	goto loc_824777C0;
loc_824774DC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246eac0
	ctx.lr = 0x824774E4;
	sub_8246EAC0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8247bab0
	ctx.lr = 0x824774EC;
	sub_8247BAB0(ctx, base);
	// li r4,42
	ctx.r4.s64 = 42;
	// b 0x82477500
	goto loc_82477500;
loc_824774F4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246eac0
	ctx.lr = 0x824774FC;
	sub_8246EAC0(ctx, base);
	// li r4,41
	ctx.r4.s64 = 41;
loc_82477500:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82477514;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x824777c8
	goto loc_824777C8;
loc_82477518:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246eac0
	ctx.lr = 0x82477520;
	sub_8246EAC0(ctx, base);
	// li r4,7
	ctx.r4.s64 = 7;
loc_82477524:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-30668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x82477530;
	sub_82480740(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82477550
	if (!cr6.eq) goto loc_82477550;
	// li r4,2000
	ctx.r4.s64 = 2000;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x824806a8
	ctx.lr = 0x82477550;
	sub_824806A8(ctx, base);
loc_82477550:
	// lbz r11,10676(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10676);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x824777c8
	if (cr6.eq) goto loc_824777C8;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,340
	ctx.r3.u64 = ctx.r3.u64 | 340;
	// bl 0x82311448
	ctx.lr = 0x82477568;
	sub_82311448(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,10676(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10676, ctx.r11.u8);
	// b 0x824777c8
	goto loc_824777C8;
loc_82477574:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246eac0
	ctx.lr = 0x8247757C;
	sub_8246EAC0(ctx, base);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,-30668(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x8247758C;
	sub_82480740(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824777c8
	if (!cr0.eq) goto loc_824777C8;
	// lis r4,512
	ctx.r4.s64 = 33554432;
	// lwz r3,-30668(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30668);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,7
	ctx.r5.s64 = 7;
	// ori r4,r4,103
	ctx.r4.u64 = ctx.r4.u64 | 103;
	// bl 0x824805d8
	ctx.lr = 0x824775B8;
	sub_824805D8(ctx, base);
	// b 0x824777c8
	goto loc_824777C8;
loc_824775BC:
	// cmpwi cr6,r11,44
	cr6.compare<int32_t>(ctx.r11.s32, 44, xer);
	// beq cr6,0x82477774
	if (cr6.eq) goto loc_82477774;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(ctx.r11.s32, 45, xer);
	// beq cr6,0x824775ec
	if (cr6.eq) goto loc_824775EC;
	// cmpwi cr6,r11,46
	cr6.compare<int32_t>(ctx.r11.s32, 46, xer);
	// beq cr6,0x82477700
	if (cr6.eq) goto loc_82477700;
	// cmpwi cr6,r11,47
	cr6.compare<int32_t>(ctx.r11.s32, 47, xer);
	// beq cr6,0x82477678
	if (cr6.eq) goto loc_82477678;
	// cmpwi cr6,r11,49
	cr6.compare<int32_t>(ctx.r11.s32, 49, xer);
	// beq cr6,0x824775ec
	if (cr6.eq) goto loc_824775EC;
	// cmpwi cr6,r11,50
	cr6.compare<int32_t>(ctx.r11.s32, 50, xer);
	// beq cr6,0x824775f8
	if (cr6.eq) goto loc_824775F8;
loc_824775EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246eac0
	ctx.lr = 0x824775F4;
	sub_8246EAC0(ctx, base);
	// b 0x824777c8
	goto loc_824777C8;
loc_824775F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246eac0
	ctx.lr = 0x82477600;
	sub_8246EAC0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,-30668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x82477610;
	sub_82480740(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x824777c8
	if (cr6.eq) goto loc_824777C8;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// ori r10,r10,40
	ctx.r10.u64 = ctx.r10.u64 | 40;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247765C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82477670;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// b 0x824777c8
	goto loc_824777C8;
loc_82477678:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246eac0
	ctx.lr = 0x82477680;
	sub_8246EAC0(ctx, base);
	// lbz r11,10675(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10675);
	// li r4,7
	ctx.r4.s64 = 7;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82477524
	if (!cr0.eq) goto loc_82477524;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r3,-30668(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x8247769C;
	sub_82480740(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824776c8
	if (!cr0.eq) goto loc_824776C8;
	// lis r4,512
	ctx.r4.s64 = 33554432;
	// lwz r3,-30668(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30668);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,7
	ctx.r5.s64 = 7;
	// ori r4,r4,103
	ctx.r4.u64 = ctx.r4.u64 | 103;
	// bl 0x824805d8
	ctx.lr = 0x824776C8;
	sub_824805D8(ctx, base);
loc_824776C8:
	// lbz r11,10676(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10676);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824777c8
	if (!cr6.eq) goto loc_824777C8;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,340
	ctx.r3.u64 = ctx.r3.u64 | 340;
	// bl 0x82311620
	ctx.lr = 0x824776E0;
	sub_82311620(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,335
	ctx.r3.u64 = ctx.r3.u64 | 335;
	// bl 0x82311620
	ctx.lr = 0x824776EC;
	sub_82311620(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,337
	ctx.r3.u64 = ctx.r3.u64 | 337;
	// bl 0x82311620
	ctx.lr = 0x824776F8;
	sub_82311620(ctx, base);
	// stb r29,10676(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10676, ctx.r29.u8);
	// b 0x824777c8
	goto loc_824777C8;
loc_82477700:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246eac0
	ctx.lr = 0x82477708;
	sub_8246EAC0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,47
	ctx.r4.s64 = 47;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82477720;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,184(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 184);
	// lbz r4,10673(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10673);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82477750
	if (!cr6.eq) goto loc_82477750;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82477744;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r3.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x82477750;
	sub_8246B908(ctx, base);
loc_82477750:
	// lbz r11,10673(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10673);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82477764
	if (!cr6.eq) goto loc_82477764;
	// stb r29,10675(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10675, ctx.r29.u8);
	// b 0x8247776c
	goto loc_8247776C;
loc_82477764:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,10675(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10675, ctx.r11.u8);
loc_8247776C:
	// stb r29,10673(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10673, ctx.r29.u8);
	// b 0x824777c8
	goto loc_824777C8;
loc_82477774:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246eac0
	ctx.lr = 0x8247777C;
	sub_8246EAC0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8247bab0
	ctx.lr = 0x82477784;
	sub_8247BAB0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,45
	ctx.r4.s64 = 45;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247779C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,192(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 192);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824777c8
	if (!cr6.eq) goto loc_824777C8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824777BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r3.u32);
loc_824777C0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x824777C8;
	sub_8246B908(ctx, base);
loc_824777C8:
	// lwz r3,10596(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10596);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824777f8
	if (cr6.eq) goto loc_824777F8;
	// lwz r11,10668(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10668);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x824777f0
	if (cr6.eq) goto loc_824777F0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x824777f8
	if (!cr6.eq) goto loc_824777F8;
	// bl 0x828bf5f8
	ctx.lr = 0x824777EC;
	sub_828BF5F8(ctx, base);
	// b 0x824777f8
	goto loc_824777F8;
loc_824777F0:
	// bl 0x828bf740
	ctx.lr = 0x824777F4;
	sub_828BF740(ctx, base);
	// stw r29,10668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10668, ctx.r29.u32);
loc_824777F8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82477800"))) PPC_WEAK_FUNC(sub_82477800);
PPC_FUNC_IMPL(__imp__sub_82477800) {
	PPC_FUNC_PROLOGUE();
	// b 0x82473530
	sub_82473530(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82477804"))) PPC_WEAK_FUNC(sub_82477804);
PPC_FUNC_IMPL(__imp__sub_82477804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82477808"))) PPC_WEAK_FUNC(sub_82477808);
PPC_FUNC_IMPL(__imp__sub_82477808) {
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
	ctx.lr = 0x82477810;
	__savegprlr_23(ctx, base);
	// stwu r1,-512(r1)
	ea = -512 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// mr r23,r28
	ctx.r23.u64 = ctx.r28.u64;
	// bne cr6,0x82477834
	if (!cr6.eq) goto loc_82477834;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82478ba8
	goto loc_82478BA8;
loc_82477834:
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// ori r24,r10,95
	ctx.r24.u64 = ctx.r10.u64 | 95;
	// cmplw cr6,r11,r24
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r24.u32, xer);
	// bgt cr6,0x82478680
	if (cr6.gt) goto loc_82478680;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// beq cr6,0x82478654
	if (cr6.eq) goto loc_82478654;
	// ori r31,r10,85
	ctx.r31.u64 = ctx.r10.u64 | 85;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bgt cr6,0x82477e24
	if (cr6.gt) goto loc_82477E24;
	// beq cr6,0x82477d40
	if (cr6.eq) goto loc_82477D40;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,81
	ctx.r10.u64 = ctx.r10.u64 | 81;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82477a38
	if (cr6.gt) goto loc_82477A38;
	// beq cr6,0x82477a18
	if (cr6.eq) goto loc_82477A18;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x824779fc
	if (cr6.eq) goto loc_824779FC;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-23
	xer.ca = ctx.r11.u32 > 22;
	ctx.r11.s64 = ctx.r11.s64 + -23;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247793c
	if (cr0.eq) goto loc_8247793C;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x824778fc
	if (cr6.eq) goto loc_824778FC;
	// cmplwi cr6,r11,25
	cr6.compare<uint32_t>(ctx.r11.u32, 25, xer);
	// bne cr6,0x82478ae8
	if (!cr6.eq) goto loc_82478AE8;
	// lbz r11,10672(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 10672);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82478ae8
	if (!cr6.eq) goto loc_82478AE8;
	// lbz r11,10673(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 10673);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82478aec
	if (cr6.eq) goto loc_82478AEC;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// stw r28,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r28.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stb r28,268(r1)
	PPC_STORE_U8(ctx.r1.u32 + 268, ctx.r28.u8);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stb r28,278(r1)
	PPC_STORE_U8(ctx.r1.u32 + 278, ctx.r28.u8);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r28,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r28.u32);
	// ori r9,r9,48
	ctx.r9.u64 = ctx.r9.u64 | 48;
	// stb r28,276(r1)
	PPC_STORE_U8(ctx.r1.u32 + 276, ctx.r28.u8);
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r10,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r10.u32);
	// stfs f0,280(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// stw r9,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r9.u32);
	// stb r28,277(r1)
	PPC_STORE_U8(ctx.r1.u32 + 277, ctx.r28.u8);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// stb r28,284(r1)
	PPC_STORE_U8(ctx.r1.u32 + 284, ctx.r28.u8);
	// b 0x82478af0
	goto loc_82478AF0;
loc_824778FC:
	// lwz r11,124(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 124);
	// stb r28,10674(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10674, ctx.r28.u8);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x8247791c
	if (cr6.eq) goto loc_8247791C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// stb r28,2560(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2560, ctx.r28.u8);
	// b 0x82477d38
	goto loc_82477D38;
loc_8247791C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82477938;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82477d38
	goto loc_82477D38;
loc_8247793C:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824711e8
	ctx.lr = 0x82477948;
	sub_824711E8(ctx, base);
	// lwz r11,124(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 124);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,47
	cr6.compare<int32_t>(ctx.r11.s32, 47, xer);
	// bne cr6,0x824779d8
	if (!cr6.eq) goto loc_824779D8;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,9
	ctx.r11.s64 = 9;
	// addi r10,r10,-1300
	ctx.r10.s64 = ctx.r10.s64 + -1300;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82477970:
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82477970
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82477970;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824779bc
	if (cr0.eq) goto loc_824779BC;
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addic. r11,r11,-10612
	xer.ca = ctx.r11.u32 > 10611;
	ctx.r11.s64 = ctx.r11.s64 + -10612;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824779bc
	if (cr0.eq) goto loc_824779BC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824779bc
	if (cr6.lt) goto loc_824779BC;
	// beq cr6,0x824779bc
	if (cr6.eq) goto loc_824779BC;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x824779b4
	if (cr6.eq) goto loc_824779B4;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x824779bc
	if (!cr6.eq) goto loc_824779BC;
loc_824779B4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8247a968
	ctx.lr = 0x824779BC;
	sub_8247A968(ctx, base);
loc_824779BC:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r28,10672(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10672, ctx.r28.u8);
	// li r4,46
	ctx.r4.s64 = 46;
	// stb r11,10673(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10673, ctx.r11.u8);
	// lwz r11,76(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 76);
	// b 0x82478810
	goto loc_82478810;
loc_824779D8:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r31.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r28,424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 424, ctx.r28.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r10,428(r1)
	PPC_STORE_U8(ctx.r1.u32 + 428, ctx.r10.u8);
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// stw r11,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r11.u32);
	// b 0x824783f8
	goto loc_824783F8;
loc_824779FC:
	// lwz r11,124(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 124);
	// cmpwi cr6,r11,49
	cr6.compare<int32_t>(ctx.r11.s32, 49, xer);
	// bne cr6,0x82477a10
	if (!cr6.eq) goto loc_82477A10;
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x82478468
	goto loc_82478468;
loc_82477A10:
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// b 0x82478ae8
	goto loc_82478AE8;
loc_82477A18:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// b 0x82478a9c
	goto loc_82478A9C;
loc_82477A38:
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-82
	xer.ca = ctx.r11.u32 > 81;
	ctx.r11.s64 = ctx.r11.s64 + -82;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82477cd0
	if (cr0.eq) goto loc_82477CD0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82477cc0
	if (cr6.eq) goto loc_82477CC0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82478ae8
	if (!cr6.eq) goto loc_82478AE8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stb r28,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r28.u8);
	// li r31,1
	ctx.r31.s64 = 1;
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,13
	ctx.r9.s64 = 13;
	// stb r31,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r31.u8);
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// li r26,8
	ctx.r26.s64 = 8;
	// lwz r27,32468(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// stb r9,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r9.u8);
	// li r25,-1
	ctx.r25.s64 = -1;
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq 0x82477b28
	if (cr0.eq) goto loc_82477B28;
	// addis r3,r27,6
	ctx.r3.s64 = ctx.r27.s64 + 393216;
	// addic. r3,r3,-10612
	xer.ca = ctx.r3.u32 > 10611;
	ctx.r3.s64 = ctx.r3.s64 + -10612;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82477b08
	if (cr0.eq) goto loc_82477B08;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82477ad8
	if (cr6.lt) goto loc_82477AD8;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bge cr6,0x82477ad8
	if (!cr6.lt) goto loc_82477AD8;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82477ad8
	if (cr6.lt) goto loc_82477AD8;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bge cr6,0x82477ad8
	if (!cr6.lt) goto loc_82477AD8;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// b 0x82477adc
	goto loc_82477ADC;
loc_82477AD8:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82477ADC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82477af0
	if (cr6.eq) goto loc_82477AF0;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_82477AF0:
	// lwz r26,0(r3)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r29,4(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82295658
	ctx.lr = 0x82477B04;
	sub_82295658(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
loc_82477B08:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8247acb0
	ctx.lr = 0x82477B18;
	sub_8247ACB0(ctx, base);
	// lwz r11,52(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 52);
	// cmplwi cr6,r26,11
	cr6.compare<uint32_t>(ctx.r26.u32, 11, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bgt cr6,0x82477b50
	if (cr6.gt) goto loc_82477B50;
loc_82477B28:
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-15072
	ctx.r12.s64 = ctx.r12.s64 + -15072;
	// lbzx r0,r12,r26
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r26.u32);
	// lis r12,-32185
	ctx.r12.s64 = -2109276160;
	// nop 
	// addi r12,r12,31568
	ctx.r12.s64 = ctx.r12.s64 + 31568;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r26.u32) {
	case 0:
		goto loc_82477B50;
	case 1:
		goto loc_82477B50;
	case 2:
		goto loc_82477B50;
	case 3:
		goto loc_82477B50;
	case 4:
		goto loc_82477B50;
	case 5:
		goto loc_82477B50;
	case 6:
		goto loc_82477B50;
	case 7:
		goto loc_82477B50;
	case 8:
		goto loc_82477B50;
	case 9:
		goto loc_82477B50;
	case 10:
		goto loc_82477B50;
	case 11:
		goto loc_82477B50;
	default:
		return;
	}
loc_82477B50:
	// lwz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82477bc4
	if (cr6.eq) goto loc_82477BC4;
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
loc_82477B60:
	// lwz r3,120(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,328(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 328);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82477B7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r27,4
	cr6.compare<int32_t>(ctx.r27.s32, 4, xer);
	// blt cr6,0x82477b60
	if (cr6.lt) goto loc_82477B60;
	// lwz r3,120(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,320(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82477BA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,120(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,312(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 312);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82477BB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// stb r31,2552(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2552, ctx.r31.u8);
loc_82477BC4:
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// li r9,4
	ctx.r9.s64 = 4;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// ori r4,r4,41
	ctx.r4.u64 = ctx.r4.u64 | 41;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82477058
	ctx.lr = 0x82477BE8;
	sub_82477058(ctx, base);
	// li r4,36
	ctx.r4.s64 = 36;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8287b6d8
	ctx.lr = 0x82477BF4;
	sub_8287B6D8(ctx, base);
	// bl 0x82478cf0
	ctx.lr = 0x82477BF8;
	sub_82478CF0(ctx, base);
	// stb r31,10672(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10672, ctx.r31.u8);
	// stb r28,10673(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10673, ctx.r28.u8);
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82477C18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// ori r10,r10,20
	ctx.r10.u64 = ctx.r10.u64 | 20;
	// stb r28,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r28.u8);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r11,16
	ctx.r11.s64 = 16;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// addi r3,r10,26200
	ctx.r3.s64 = ctx.r10.s64 + 26200;
	// stb r28,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r28.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r28,129(r1)
	PPC_STORE_U8(ctx.r1.u32 + 129, ctx.r28.u8);
	// lwz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// stw r26,116(r11)
	PPC_STORE_U32(ctx.r11.u32 + 116, ctx.r26.u32);
	// stw r29,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r29.u32);
	// bl 0x8287b660
	ctx.lr = 0x82477C7C;
	sub_8287B660(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// stb r28,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r28.u8);
	// addi r3,r9,26008
	ctx.r3.s64 = ctx.r9.s64 + 26008;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r28,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r28.u32);
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// bl 0x8287b5d8
	ctx.lr = 0x82477CBC;
	sub_8287B5D8(ctx, base);
	// b 0x82478ba4
	goto loc_82478BA4;
loc_82477CC0:
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// ori r11,r11,83
	ctx.r11.u64 = ctx.r11.u64 | 83;
loc_82477CC8:
	// stw r11,10648(r30)
	PPC_STORE_U32(ctx.r30.u32 + 10648, ctx.r11.u32);
	// b 0x82478ba4
	goto loc_82478BA4;
loc_82477CD0:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,49
	ctx.r4.s64 = 49;
	// lwz r31,16(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// lwz r30,20(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// lwz r29,24(r29)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82477CF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r30,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r29,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r29.u32);
	// ori r10,r10,9
	ctx.r10.u64 = ctx.r10.u64 | 9;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r9,60
	ctx.r9.s64 = 60;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r9,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// bl 0x8247bbe8
	ctx.lr = 0x82477D38;
	sub_8247BBE8(ctx, base);
loc_82477D38:
	// mr r23,r28
	ctx.r23.u64 = ctx.r28.u64;
	// b 0x82478ba4
	goto loc_82478BA4;
loc_82477D40:
	// lwz r9,120(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// stb r28,10672(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10672, ctx.r28.u8);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stb r28,10673(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10673, ctx.r28.u8);
	// beq cr6,0x82477da4
	if (cr6.eq) goto loc_82477DA4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r3,12
	ctx.r3.s64 = 12;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82477d80
	if (cr0.eq) goto loc_82477D80;
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addic. r11,r11,-10612
	xer.ca = ctx.r11.u32 > 10611;
	ctx.r11.s64 = ctx.r11.s64 + -10612;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82477d80
	if (cr0.eq) goto loc_82477D80;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_82477D80:
	// lwz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// bl 0x828f8340
	ctx.lr = 0x82477D88;
	sub_828F8340(ctx, base);
	// lwz r11,344(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 344);
	// mulli r10,r3,1000
	ctx.r10.s64 = ctx.r3.s64 * 1000;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r11,10
	ctx.r11.s64 = 10;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// divw r4,r10,r11
	ctx.r4.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// bctrl 
	ctx.lr = 0x82477DA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82477DA4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82478e98
	ctx.lr = 0x82477DAC;
	sub_82478E98(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r28,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r28.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,92
	ctx.r10.u64 = ctx.r10.u64 | 92;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r11.u32);
	// stw r10,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r10.u32);
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// stb r9,300(r1)
	PPC_STORE_U8(ctx.r1.u32 + 300, ctx.r9.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82477DDC;
	sub_821B14C8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r28,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r28.u32);
	// ori r10,r10,9
	ctx.r10.u64 = ctx.r10.u64 | 9;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
loc_82477E04:
	// li r9,61
	ctx.r9.s64 = 61;
	// stb r28,120(r1)
	PPC_STORE_U8(ctx.r1.u32 + 120, ctx.r28.u8);
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r9,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// bl 0x829c1e18
	ctx.lr = 0x82477E20;
	sub_829C1E18(ctx, base);
	// b 0x82478ba4
	goto loc_82478BA4;
loc_82477E24:
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-87
	xer.ca = ctx.r11.u32 > 86;
	ctx.r11.s64 = ctx.r11.s64 + -87;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247856c
	if (cr0.eq) goto loc_8247856C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82478480
	if (cr6.eq) goto loc_82478480;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82478404
	if (cr6.eq) goto loc_82478404;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x8247809c
	if (cr6.eq) goto loc_8247809C;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82478090
	if (cr6.eq) goto loc_82478090;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x82477ebc
	if (cr6.eq) goto loc_82477EBC;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82478ae8
	if (!cr6.eq) goto loc_82478AE8;
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r11,r30,10600
	ctx.r11.s64 = ctx.r30.s64 + 10600;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82477E6C:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82477e8c
	if (cr6.eq) goto loc_82477E8C;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// ori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 1;
	// stw r9,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r9.u32);
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
loc_82477E8C:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82477e6c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82477E6C;
	// li r10,9
	ctx.r10.s64 = 9;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// addi r9,r30,10636
	ctx.r9.s64 = ctx.r30.s64 + 10636;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82477EA4:
	// stbx r28,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r28.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82477ea4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82477EA4;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,10668(r30)
	PPC_STORE_U32(ctx.r30.u32 + 10668, ctx.r11.u32);
	// b 0x82478ba4
	goto loc_82478BA4;
loc_82477EBC:
	// lis r26,-31920
	ctx.r26.s64 = -2091909120;
	// lbz r7,16(r29)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r29.u32 + 16);
	// lis r11,5
	ctx.r11.s64 = 327680;
	// li r10,12
	ctx.r10.s64 = 12;
	// ori r25,r11,54924
	ctx.r25.u64 = ctx.r11.u64 | 54924;
	// li r8,4
	ctx.r8.s64 = 4;
	// lwz r9,32468(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32468);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82477ef4
	if (cr0.eq) goto loc_82477EF4;
	// add. r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82477ef4
	if (cr0.eq) goto loc_82477EF4;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_82477EF4:
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x82477f0c
	if (cr6.lt) goto loc_82477F0C;
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// blt cr6,0x82477f2c
	if (cr6.lt) goto loc_82477F2C;
	// cmplwi cr6,r10,12
	cr6.compare<uint32_t>(ctx.r10.u32, 12, xer);
	// bge cr6,0x8247804c
	if (!cr6.lt) goto loc_8247804C;
loc_82477F0C:
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82477f20
	if (cr0.eq) goto loc_82477F20;
loc_82477F14:
	// lbz r11,10673(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 10673);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82478048
	if (!cr6.eq) goto loc_82478048;
loc_82477F20:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82478e98
	ctx.lr = 0x82477F28;
	sub_82478E98(ctx, base);
	// b 0x8247804c
	goto loc_8247804C;
loc_82477F2C:
	// li r10,9
	ctx.r10.s64 = 9;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r9,r10,-1300
	ctx.r9.s64 = ctx.r10.s64 + -1300;
loc_82477F40:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82477f5c
	if (cr6.lt) goto loc_82477F5C;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bge cr6,0x82477f5c
	if (!cr6.lt) goto loc_82477F5C;
	// add r10,r11,r29
	ctx.r10.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lbz r10,41(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 41);
	// b 0x82477f60
	goto loc_82477F60;
loc_82477F5C:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_82477F60:
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addic r6,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r6.s64 = ctx.r10.s64 + -1;
	// subfe r10,r6,r10
	temp.u8 = (~ctx.r6.u32 + ctx.r10.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r6.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// blt cr6,0x82477f80
	if (cr6.lt) goto loc_82477F80;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bge cr6,0x82477f80
	if (!cr6.lt) goto loc_82477F80;
	// stbx r10,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
loc_82477F80:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82477f40
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82477F40;
	// lbz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 40);
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// li r27,3
	ctx.r27.s64 = 3;
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// beq cr6,0x82477fb4
	if (cr6.eq) goto loc_82477FB4;
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// beq cr6,0x82477fac
	if (cr6.eq) goto loc_82477FAC;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x82477fb8
	goto loc_82477FB8;
loc_82477FAC:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82477fb8
	goto loc_82477FB8;
loc_82477FB4:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82477FB8:
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x82477fc4
	if (!cr6.lt) goto loc_82477FC4;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82477FC4:
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82477f14
	if (!cr0.eq) goto loc_82477F14;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r10,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// ori r31,r10,9
	ctx.r31.u64 = ctx.r10.u64 | 9;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r10,56
	ctx.r10.s64 = 56;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stb r11,120(r1)
	PPC_STORE_U8(ctx.r1.u32 + 120, ctx.r11.u8);
	// bl 0x8247bd00
	ctx.lr = 0x8247800C;
	sub_8247BD00(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,57
	ctx.r10.s64 = 57;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// stb r28,120(r1)
	PPC_STORE_U8(ctx.r1.u32 + 120, ctx.r28.u8);
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// lwz r11,36(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// bl 0x8247bd00
	ctx.lr = 0x82478044;
	sub_8247BD00(ctx, base);
	// b 0x8247804c
	goto loc_8247804C;
loc_82478048:
	// bl 0x82478cf0
	ctx.lr = 0x8247804C;
	sub_82478CF0(ctx, base);
loc_8247804C:
	// lwz r10,32468(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32468);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82478ba4
	if (cr0.eq) goto loc_82478BA4;
	// add. r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82478ba4
	if (cr0.eq) goto loc_82478BA4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82478ba4
	if (cr6.lt) goto loc_82478BA4;
	// beq cr6,0x82478ba4
	if (cr6.eq) goto loc_82478BA4;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82478084
	if (cr6.eq) goto loc_82478084;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82478ba4
	if (!cr6.eq) goto loc_82478BA4;
loc_82478084:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8247a968
	ctx.lr = 0x8247808C;
	sub_8247A968(ctx, base);
	// b 0x82478ba4
	goto loc_82478BA4;
loc_82478090:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82479240
	ctx.lr = 0x82478098;
	sub_82479240(ctx, base);
	// b 0x82478ba4
	goto loc_82478BA4;
loc_8247809C:
	// lwz r3,184(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 184);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824780bc
	if (cr6.eq) goto loc_824780BC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824780B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,184(r30)
	PPC_STORE_U32(ctx.r30.u32 + 184, ctx.r28.u32);
loc_824780BC:
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,10648(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 10648);
	// mr r23,r28
	ctx.r23.u64 = ctx.r28.u64;
	// ori r10,r10,83
	ctx.r10.u64 = ctx.r10.u64 | 83;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8247838c
	if (cr6.eq) goto loc_8247838C;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r29,r10,23
	ctx.r29.u64 = ctx.r10.u64 | 23;
	// subf. r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247833c
	if (cr0.eq) goto loc_8247833C;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// beq cr6,0x824781bc
	if (cr6.eq) goto loc_824781BC;
	// cmplwi cr6,r11,29
	cr6.compare<uint32_t>(ctx.r11.u32, 29, xer);
	// beq cr6,0x82478198
	if (cr6.eq) goto loc_82478198;
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(ctx.r11.u32, 30, xer);
	// beq cr6,0x82478138
	if (cr6.eq) goto loc_82478138;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// beq cr6,0x8247838c
	if (cr6.eq) goto loc_8247838C;
	// lwz r11,156(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247811c
	if (cr6.eq) goto loc_8247811C;
	// li r31,1
	ctx.r31.s64 = 1;
	// stb r31,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r31.u8);
	// stb r31,165(r11)
	PPC_STORE_U8(ctx.r11.u32 + 165, ctx.r31.u8);
loc_8247811C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,50
	ctx.r4.s64 = 50;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82478134;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82478918
	goto loc_82478918;
loc_82478138:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,41
	ctx.r4.s64 = 41;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82478150;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82478170
	if (cr0.eq) goto loc_82478170;
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addic. r11,r11,-10612
	xer.ca = ctx.r11.u32 > 10611;
	ctx.r11.s64 = ctx.r11.s64 + -10612;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82478170
	if (cr0.eq) goto loc_82478170;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
loc_82478170:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,53
	ctx.r10.u64 = ctx.r10.u64 | 53;
loc_82478178:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// b 0x82478a9c
	goto loc_82478A9C;
loc_82478198:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,44
	ctx.r4.s64 = 44;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824781B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,52
	ctx.r10.u64 = ctx.r10.u64 | 52;
	// b 0x82478178
	goto loc_82478178;
loc_824781BC:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82478e98
	ctx.lr = 0x824781C4;
	sub_82478E98(ctx, base);
	// lwz r11,156(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 156);
	// li r31,1
	ctx.r31.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824781dc
	if (cr6.eq) goto loc_824781DC;
	// stb r31,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r31.u8);
	// stb r31,165(r11)
	PPC_STORE_U8(ctx.r11.u32 + 165, ctx.r31.u8);
loc_824781DC:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r28,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r28.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r31,252(r1)
	PPC_STORE_U8(ctx.r1.u32 + 252, ctx.r31.u8);
	// addi r29,r11,-13460
	ctx.r29.s64 = ctx.r11.s64 + -13460;
	// ori r11,r10,97
	ctx.r11.u64 = ctx.r10.u64 | 97;
	// stw r29,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r29.u32);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// stw r11,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82478208;
	sub_821B14C8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r29,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r29.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,13
	ctx.r9.s64 = 13;
	// stb r31,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r31.u8);
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// li r27,8
	ctx.r27.s64 = 8;
	// stb r9,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r9.u8);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// stb r28,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r28.u8);
	// li r26,-1
	ctx.r26.s64 = -1;
	// lwz r29,32468(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x824782d4
	if (cr0.eq) goto loc_824782D4;
	// addis r3,r29,6
	ctx.r3.s64 = ctx.r29.s64 + 393216;
	// addic. r3,r3,-10612
	xer.ca = ctx.r3.u32 > 10611;
	ctx.r3.s64 = ctx.r3.s64 + -10612;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x824782b4
	if (cr0.eq) goto loc_824782B4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82478288
	if (cr6.lt) goto loc_82478288;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bge cr6,0x82478288
	if (!cr6.lt) goto loc_82478288;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82478288
	if (cr6.lt) goto loc_82478288;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bge cr6,0x82478288
	if (!cr6.lt) goto loc_82478288;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r28,r11,12
	ctx.r28.s64 = ctx.r11.s64 + 12;
loc_82478288:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x8247829c
	if (cr6.eq) goto loc_8247829C;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
loc_8247829C:
	// lwz r27,0(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r31,4(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82295658
	ctx.lr = 0x824782B0;
	sub_82295658(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
loc_824782B4:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8247acb0
	ctx.lr = 0x824782C4;
	sub_8247ACB0(ctx, base);
	// lwz r11,52(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 52);
	// cmplwi cr6,r27,11
	cr6.compare<uint32_t>(ctx.r27.u32, 11, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bgt cr6,0x824782fc
	if (cr6.gt) goto loc_824782FC;
loc_824782D4:
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-15088
	ctx.r12.s64 = ctx.r12.s64 + -15088;
	// lbzx r0,r12,r27
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r27.u32);
	// lis r12,-32184
	ctx.r12.s64 = -2109210624;
	// nop 
	// addi r12,r12,-32004
	ctx.r12.s64 = ctx.r12.s64 + -32004;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r27.u32) {
	case 0:
		goto loc_824782FC;
	case 1:
		goto loc_824782FC;
	case 2:
		goto loc_824782FC;
	case 3:
		goto loc_824782FC;
	case 4:
		goto loc_824782FC;
	case 5:
		goto loc_824782FC;
	case 6:
		goto loc_824782FC;
	case 7:
		goto loc_824782FC;
	case 8:
		goto loc_824782FC;
	case 9:
		goto loc_824782FC;
	case 10:
		goto loc_824782FC;
	case 11:
		goto loc_824782FC;
	default:
		return;
	}
loc_824782FC:
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// li r9,4
	ctx.r9.s64 = 4;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// ori r4,r4,41
	ctx.r4.u64 = ctx.r4.u64 | 41;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82477058
	ctx.lr = 0x82478320;
	sub_82477058(ctx, base);
	// li r4,36
	ctx.r4.s64 = 36;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8287b6d8
	ctx.lr = 0x8247832C;
	sub_8287B6D8(ctx, base);
	// li r4,2000
	ctx.r4.s64 = 2000;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x824806a8
	ctx.lr = 0x82478338;
	sub_824806A8(ctx, base);
	// b 0x82478804
	goto loc_82478804;
loc_8247833C:
	// lwz r3,120(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8247835c
	if (cr6.eq) goto loc_8247835C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,312(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 312);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247835C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8247835C:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r29,372(r1)
	PPC_STORE_U32(ctx.r1.u32 + 372, ctx.r29.u32);
	// li r31,1
	ctx.r31.s64 = 1;
	// stw r28,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r28.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r31,10672(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10672, ctx.r31.u8);
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// stb r31,10673(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10673, ctx.r31.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,368(r1)
	PPC_STORE_U32(ctx.r1.u32 + 368, ctx.r11.u32);
	// stb r31,380(r1)
	PPC_STORE_U8(ctx.r1.u32 + 380, ctx.r31.u8);
	// b 0x82478af0
	goto loc_82478AF0;
loc_8247838C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82478e98
	ctx.lr = 0x82478394;
	sub_82478E98(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r28,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r28.u32);
	// addi r29,r11,-13460
	ctx.r29.s64 = ctx.r11.s64 + -13460;
	// ori r11,r10,97
	ctx.r11.u64 = ctx.r10.u64 | 97;
	// li r31,1
	ctx.r31.s64 = 1;
	// stw r29,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r29.u32);
	// stw r11,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r11.u32);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// stb r31,236(r1)
	PPC_STORE_U8(ctx.r1.u32 + 236, ctx.r31.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b14c8
	ctx.lr = 0x824783C4;
	sub_821B14C8(ctx, base);
	// lwz r11,156(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 156);
	// stw r29,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824783dc
	if (cr6.eq) goto loc_824783DC;
	// stb r31,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r31.u8);
	// stb r31,165(r11)
	PPC_STORE_U8(ctx.r11.u32 + 165, ctx.r31.u8);
loc_824783DC:
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// stw r29,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r29.u32);
	// stw r28,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r28.u32);
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// ori r11,r11,84
	ctx.r11.u64 = ctx.r11.u64 | 84;
	// stb r31,348(r1)
	PPC_STORE_U8(ctx.r1.u32 + 348, ctx.r31.u8);
	// stw r11,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r11.u32);
loc_824783F8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_824783FC:
	// bl 0x821b14c8
	ctx.lr = 0x82478400;
	sub_821B14C8(ctx, base);
	// b 0x82478ba4
	goto loc_82478BA4;
loc_82478404:
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// ori r11,r11,90
	ctx.r11.u64 = ctx.r11.u64 | 90;
	// stw r11,10648(r30)
	PPC_STORE_U32(ctx.r30.u32 + 10648, ctx.r11.u32);
	// lwz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bge cr6,0x82478440
	if (!cr6.lt) goto loc_82478440;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82478440
	if (cr0.eq) goto loc_82478440;
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addic. r11,r11,-10612
	xer.ca = ctx.r11.u32 > 10611;
	ctx.r11.s64 = ctx.r11.s64 + -10612;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82478440
	if (cr0.eq) goto loc_82478440;
	// lwz r10,24(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
loc_82478440:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8247b678
	ctx.lr = 0x82478448;
	sub_8247B678(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82478e98
	ctx.lr = 0x82478450;
	sub_82478E98(ctx, base);
	// li r4,2000
	ctx.r4.s64 = 2000;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x824806a8
	ctx.lr = 0x8247845C;
	sub_824806A8(ctx, base);
	// stb r28,10673(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10673, ctx.r28.u8);
	// stb r28,10674(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10674, ctx.r28.u8);
	// li r4,46
	ctx.r4.s64 = 46;
loc_82478468:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247847C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82477d38
	goto loc_82477D38;
loc_82478480:
	// lwz r3,192(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 192);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824784a0
	if (cr6.eq) goto loc_824784A0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247849C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,192(r30)
	PPC_STORE_U32(ctx.r30.u32 + 192, ctx.r28.u32);
loc_824784A0:
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// lwz r10,10648(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 10648);
	// mr r23,r28
	ctx.r23.u64 = ctx.r28.u64;
	// ori r11,r11,83
	ctx.r11.u64 = ctx.r11.u64 | 83;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// beq cr6,0x824784fc
	if (cr6.eq) goto loc_824784FC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,42
	ctx.r4.s64 = 42;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824784D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824784f0
	if (cr0.eq) goto loc_824784F0;
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addic. r11,r11,-10612
	xer.ca = ctx.r11.u32 > 10611;
	ctx.r11.s64 = ctx.r11.s64 + -10612;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824784f0
	if (cr0.eq) goto loc_824784F0;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
loc_824784F0:
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// ori r11,r11,89
	ctx.r11.u64 = ctx.r11.u64 | 89;
	// b 0x82477cc8
	goto loc_82477CC8;
loc_824784FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82478e98
	ctx.lr = 0x82478504;
	sub_82478E98(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r28,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r28.u32);
	// addi r29,r11,-13460
	ctx.r29.s64 = ctx.r11.s64 + -13460;
	// ori r11,r10,97
	ctx.r11.u64 = ctx.r10.u64 | 97;
	// li r31,1
	ctx.r31.s64 = 1;
	// stw r29,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r29.u32);
	// stw r11,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r11.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// stb r31,188(r1)
	PPC_STORE_U8(ctx.r1.u32 + 188, ctx.r31.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82478534;
	sub_821B14C8(ctx, base);
	// lwz r11,156(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 156);
	// stw r29,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247854c
	if (cr6.eq) goto loc_8247854C;
	// stb r31,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r31.u8);
	// stb r31,165(r11)
	PPC_STORE_U8(ctx.r11.u32 + 165, ctx.r31.u8);
loc_8247854C:
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// stw r29,400(r1)
	PPC_STORE_U32(ctx.r1.u32 + 400, ctx.r29.u32);
	// stw r28,408(r1)
	PPC_STORE_U32(ctx.r1.u32 + 408, ctx.r28.u32);
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// ori r11,r11,84
	ctx.r11.u64 = ctx.r11.u64 | 84;
	// stb r31,412(r1)
	PPC_STORE_U8(ctx.r1.u32 + 412, ctx.r31.u8);
	// stw r11,404(r1)
	PPC_STORE_U32(ctx.r1.u32 + 404, ctx.r11.u32);
	// b 0x824783f8
	goto loc_824783F8;
loc_8247856C:
	// lwz r3,188(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 188);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247858c
	if (cr6.eq) goto loc_8247858C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82478588;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,188(r30)
	PPC_STORE_U32(ctx.r30.u32 + 188, ctx.r28.u32);
loc_8247858C:
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// lwz r10,10648(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 10648);
	// mr r23,r28
	ctx.r23.u64 = ctx.r28.u64;
	// stb r28,10674(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10674, ctx.r28.u8);
	// ori r11,r11,83
	ctx.r11.u64 = ctx.r11.u64 | 83;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// beq cr6,0x824785e4
	if (cr6.eq) goto loc_824785E4;
	// lwz r11,156(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824785c0
	if (cr6.eq) goto loc_824785C0;
	// li r31,1
	ctx.r31.s64 = 1;
	// stb r31,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r31.u8);
	// stb r31,165(r11)
	PPC_STORE_U8(ctx.r11.u32 + 165, ctx.r31.u8);
loc_824785C0:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,50
	ctx.r4.s64 = 50;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824785D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82478e98
	ctx.lr = 0x824785E0;
	sub_82478E98(ctx, base);
	// b 0x82478918
	goto loc_82478918;
loc_824785E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82478e98
	ctx.lr = 0x824785EC;
	sub_82478E98(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r28,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r28.u32);
	// addi r29,r11,-13460
	ctx.r29.s64 = ctx.r11.s64 + -13460;
	// ori r11,r10,97
	ctx.r11.u64 = ctx.r10.u64 | 97;
	// li r31,1
	ctx.r31.s64 = 1;
	// stw r29,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r29.u32);
	// stw r11,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r11.u32);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// stb r31,220(r1)
	PPC_STORE_U8(ctx.r1.u32 + 220, ctx.r31.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b14c8
	ctx.lr = 0x8247861C;
	sub_821B14C8(ctx, base);
	// lwz r11,156(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 156);
	// stw r29,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82478634
	if (cr6.eq) goto loc_82478634;
	// stb r31,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r31.u8);
	// stb r31,165(r11)
	PPC_STORE_U8(ctx.r11.u32 + 165, ctx.r31.u8);
loc_82478634:
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// stw r29,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r29.u32);
	// stw r28,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r28.u32);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// ori r11,r11,84
	ctx.r11.u64 = ctx.r11.u64 | 84;
	// stb r31,316(r1)
	PPC_STORE_U8(ctx.r1.u32 + 316, ctx.r31.u8);
	// stw r11,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r11.u32);
	// b 0x824783f8
	goto loc_824783F8;
loc_82478654:
	// ori r10,r10,9
	ctx.r10.u64 = ctx.r10.u64 | 9;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// li r31,1
	ctx.r31.s64 = 1;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r31,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r31.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r31,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r31.u32);
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// b 0x82477e04
	goto loc_82477E04;
loc_82478680:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,35
	ctx.r10.u64 = ctx.r10.u64 | 35;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82478aa8
	if (cr6.gt) goto loc_82478AA8;
	// beq cr6,0x824789d0
	if (cr6.eq) goto loc_824789D0;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-96
	xer.ca = ctx.r11.u32 > 95;
	ctx.r11.s64 = ctx.r11.s64 + -96;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82478944
	if (cr0.eq) goto loc_82478944;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8247893c
	if (cr6.eq) goto loc_8247893C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82478934
	if (cr6.eq) goto loc_82478934;
	// addis r11,r11,-256
	ctx.r11.s64 = ctx.r11.s64 + -16777216;
	// addic. r11,r11,73
	xer.ca = ctx.r11.u32 > 4294967222;
	ctx.r11.s64 = ctx.r11.s64 + 73;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82478928
	if (cr0.eq) goto loc_82478928;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x824788a8
	if (cr6.eq) goto loc_824788A8;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// beq cr6,0x82478820
	if (cr6.eq) goto loc_82478820;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bne cr6,0x82478ae8
	if (!cr6.eq) goto loc_82478AE8;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r28,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r28.u32);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// addi r27,r11,-13460
	ctx.r27.s64 = ctx.r11.s64 + -13460;
	// ori r29,r10,34
	ctx.r29.u64 = ctx.r10.u64 | 34;
	// ori r11,r9,97
	ctx.r11.u64 = ctx.r9.u64 | 97;
	// stw r27,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r27.u32);
	// li r31,1
	ctx.r31.s64 = 1;
	// stw r29,10648(r30)
	PPC_STORE_U32(ctx.r30.u32 + 10648, ctx.r29.u32);
	// stw r11,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// stb r31,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r31.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82478710;
	sub_821B14C8(ctx, base);
	// stw r27,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r27.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82478e98
	ctx.lr = 0x8247871C;
	sub_82478E98(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,3
	ctx.r10.s64 = 3;
	// stb r31,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r31.u8);
	// li r9,13
	ctx.r9.s64 = 13;
	// stb r28,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r28.u8);
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// li r4,8
	ctx.r4.s64 = 8;
	// stb r9,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r9.u8);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824787cc
	if (cr0.eq) goto loc_824787CC;
	// lwz r10,52(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addic. r11,r11,-10612
	xer.ca = ctx.r11.u32 > 10611;
	ctx.r11.s64 = ctx.r11.s64 + -10612;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// beq 0x824787cc
	if (cr0.eq) goto loc_824787CC;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x824787a0
	if (cr6.lt) goto loc_824787A0;
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// bge cr6,0x824787a0
	if (!cr6.lt) goto loc_824787A0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blt cr6,0x824787a0
	if (cr6.lt) goto loc_824787A0;
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// bge cr6,0x824787a0
	if (!cr6.lt) goto loc_824787A0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r28,r10,12
	ctx.r28.s64 = ctx.r10.s64 + 12;
loc_824787A0:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x824787b4
	if (cr6.eq) goto loc_824787B4;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
loc_824787B4:
	// lwz r6,4(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// bl 0x82295658
	ctx.lr = 0x824787C8;
	sub_82295658(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
loc_824787CC:
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r9,4
	ctx.r9.s64 = 4;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82477058
	ctx.lr = 0x824787E4;
	sub_82477058(ctx, base);
	// li r4,36
	ctx.r4.s64 = 36;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8287b6d8
	ctx.lr = 0x824787F0;
	sub_8287B6D8(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82478804;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82478804:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
loc_82478810:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247881C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82478ba4
	goto loc_82478BA4;
loc_82478820:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r28,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r28.u32);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// addi r29,r11,-13460
	ctx.r29.s64 = ctx.r11.s64 + -13460;
	// li r31,1
	ctx.r31.s64 = 1;
	// ori r10,r10,34
	ctx.r10.u64 = ctx.r10.u64 | 34;
	// stw r29,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r29.u32);
	// ori r11,r9,97
	ctx.r11.u64 = ctx.r9.u64 | 97;
	// stb r31,10674(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10674, ctx.r31.u8);
	// stw r10,10648(r30)
	PPC_STORE_U32(ctx.r30.u32 + 10648, ctx.r10.u32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// stw r11,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r31,172(r1)
	PPC_STORE_U8(ctx.r1.u32 + 172, ctx.r31.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82478860;
	sub_821B14C8(ctx, base);
	// stw r29,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r29.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82478e98
	ctx.lr = 0x8247886C;
	sub_82478E98(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82478880;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8247b678
	ctx.lr = 0x82478888;
	sub_8247B678(ctx, base);
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// stw r29,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r29.u32);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// ori r11,r11,84
	ctx.r11.u64 = ctx.r11.u64 | 84;
	// stw r28,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r28.u32);
	// stb r31,332(r1)
	PPC_STORE_U8(ctx.r1.u32 + 332, ctx.r31.u8);
	// stw r11,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r11.u32);
	// b 0x824783f8
	goto loc_824783F8;
loc_824788A8:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824788BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,50
	ctx.r4.s64 = 50;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824788D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82478e98
	ctx.lr = 0x824788DC;
	sub_82478E98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8247b678
	ctx.lr = 0x824788E4;
	sub_8247B678(ctx, base);
	// lbz r11,10676(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 10676);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82478918
	if (!cr6.eq) goto loc_82478918;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,340
	ctx.r3.u64 = ctx.r3.u64 | 340;
	// bl 0x82311620
	ctx.lr = 0x824788FC;
	sub_82311620(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,335
	ctx.r3.u64 = ctx.r3.u64 | 335;
	// bl 0x82311620
	ctx.lr = 0x82478908;
	sub_82311620(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,337
	ctx.r3.u64 = ctx.r3.u64 | 337;
	// bl 0x82311620
	ctx.lr = 0x82478914;
	sub_82311620(ctx, base);
	// stb r28,10676(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10676, ctx.r28.u8);
loc_82478918:
	// li r4,2000
	ctx.r4.s64 = 2000;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x824806a8
	ctx.lr = 0x82478924;
	sub_824806A8(ctx, base);
	// b 0x82478ba4
	goto loc_82478BA4;
loc_82478928:
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// ori r11,r11,23
	ctx.r11.u64 = ctx.r11.u64 | 23;
	// b 0x82477cc8
	goto loc_82477CC8;
loc_82478934:
	// bl 0x828f8bf0
	ctx.lr = 0x82478938;
	sub_828F8BF0(ctx, base);
	// b 0x82478ba4
	goto loc_82478BA4;
loc_8247893C:
	// bl 0x828f8b20
	ctx.lr = 0x82478940;
	sub_828F8B20(ctx, base);
	// b 0x82478ba4
	goto loc_82478BA4;
loc_82478944:
	// lbz r11,10672(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 10672);
	// lbz r7,16(r29)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r29.u32 + 16);
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// lwz r11,24(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// lbz r8,17(r29)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r29.u32 + 17);
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// lwz r9,20(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 & ctx.r7.u64;
	// bne cr6,0x82478988
	if (!cr6.eq) goto loc_82478988;
	// cmpwi cr6,r9,20
	cr6.compare<int32_t>(ctx.r9.s32, 20, xer);
	// beq cr6,0x82478988
	if (cr6.eq) goto loc_82478988;
	// addi r9,r9,-21
	ctx.r9.s64 = ctx.r9.s64 + -21;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
loc_82478988:
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// stb r10,120(r1)
	PPC_STORE_U8(ctx.r1.u32 + 120, ctx.r10.u8);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// addi r11,r9,-13460
	ctx.r11.s64 = ctx.r9.s64 + -13460;
	// stb r8,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r8.u8);
	// ori r10,r10,9
	ctx.r10.u64 = ctx.r10.u64 | 9;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r9,64
	ctx.r9.s64 = 64;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r9,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// bl 0x8247be10
	ctx.lr = 0x824789CC;
	sub_8247BE10(ctx, base);
	// b 0x82478ba4
	goto loc_82478BA4;
loc_824789D0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8247b678
	ctx.lr = 0x824789D8;
	sub_8247B678(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824789EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,10676(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 10676);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82478a20
	if (!cr6.eq) goto loc_82478A20;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,340
	ctx.r3.u64 = ctx.r3.u64 | 340;
	// bl 0x82311620
	ctx.lr = 0x82478A04;
	sub_82311620(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,335
	ctx.r3.u64 = ctx.r3.u64 | 335;
	// bl 0x82311620
	ctx.lr = 0x82478A10;
	sub_82311620(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,337
	ctx.r3.u64 = ctx.r3.u64 | 337;
	// bl 0x82311620
	ctx.lr = 0x82478A1C;
	sub_82311620(ctx, base);
	// stb r28,10676(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10676, ctx.r28.u8);
loc_82478A20:
	// li r4,2000
	ctx.r4.s64 = 2000;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x824806a8
	ctx.lr = 0x82478A2C;
	sub_824806A8(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,41
	ctx.r4.s64 = 41;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82478A44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82478a64
	if (cr0.eq) goto loc_82478A64;
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addic. r11,r11,-10612
	xer.ca = ctx.r11.u32 > 10611;
	ctx.r11.s64 = ctx.r11.s64 + -10612;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82478a64
	if (cr0.eq) goto loc_82478A64;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
loc_82478A64:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,152(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// stw r28,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r28.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r28,204(r1)
	PPC_STORE_U8(ctx.r1.u32 + 204, ctx.r28.u8);
	// ori r10,r10,53
	ctx.r10.u64 = ctx.r10.u64 | 53;
	// stw r11,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r10.u32);
	// beq cr6,0x82478a98
	if (cr6.eq) goto loc_82478A98;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// bl 0x821b14c8
	ctx.lr = 0x82478A98;
	sub_821B14C8(ctx, base);
loc_82478A98:
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
loc_82478A9C:
	// li r4,16
	ctx.r4.s64 = 16;
	// bl 0x8287b6d8
	ctx.lr = 0x82478AA4;
	sub_8287B6D8(ctx, base);
	// b 0x82478ba4
	goto loc_82478BA4;
loc_82478AA8:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,40
	ctx.r10.u64 = ctx.r10.u64 | 40;
	// subf. r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82478ba0
	if (cr0.eq) goto loc_82478BA0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82478b94
	if (cr6.eq) goto loc_82478B94;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// beq cr6,0x82478b54
	if (cr6.eq) goto loc_82478B54;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// beq cr6,0x82478b1c
	if (cr6.eq) goto loc_82478B1C;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// beq cr6,0x82478b10
	if (cr6.eq) goto loc_82478B10;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x82478b04
	if (cr6.eq) goto loc_82478B04;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// beq cr6,0x82478afc
	if (cr6.eq) goto loc_82478AFC;
loc_82478AE8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82478AEC:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82478AF0:
	// bl 0x824711e8
	ctx.lr = 0x82478AF4;
	sub_824711E8(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// b 0x82478ba4
	goto loc_82478BA4;
loc_82478AFC:
	// stb r28,10675(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10675, ctx.r28.u8);
	// b 0x82478ba4
	goto loc_82478BA4;
loc_82478B04:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,10675(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10675, ctx.r11.u8);
	// b 0x82478ba4
	goto loc_82478BA4;
loc_82478B10:
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// ori r11,r11,54
	ctx.r11.u64 = ctx.r11.u64 | 54;
	// b 0x82477cc8
	goto loc_82477CC8;
loc_82478B1C:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,152(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// stw r28,360(r1)
	PPC_STORE_U32(ctx.r1.u32 + 360, ctx.r28.u32);
	// addi r9,r11,-13460
	ctx.r9.s64 = ctx.r11.s64 + -13460;
	// stb r28,364(r1)
	PPC_STORE_U8(ctx.r1.u32 + 364, ctx.r28.u8);
	// ori r11,r10,53
	ctx.r11.u64 = ctx.r10.u64 | 53;
	// stw r9,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,10648(r30)
	PPC_STORE_U32(ctx.r30.u32 + 10648, ctx.r11.u32);
	// stw r11,356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 356, ctx.r11.u32);
	// beq cr6,0x82478ba4
	if (cr6.eq) goto loc_82478BA4;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// b 0x824783fc
	goto loc_824783FC;
loc_82478B54:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,152(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// stw r28,392(r1)
	PPC_STORE_U32(ctx.r1.u32 + 392, ctx.r28.u32);
	// lis r9,1024
	ctx.r9.s64 = 67108864;
	// stb r28,396(r1)
	PPC_STORE_U8(ctx.r1.u32 + 396, ctx.r28.u8);
	// ori r10,r10,52
	ctx.r10.u64 = ctx.r10.u64 | 52;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r9,r9,53
	ctx.r9.u64 = ctx.r9.u64 | 53;
	// stw r10,10648(r30)
	PPC_STORE_U32(ctx.r30.u32 + 10648, ctx.r10.u32);
	// stw r11,384(r1)
	PPC_STORE_U32(ctx.r1.u32 + 384, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r9,388(r1)
	PPC_STORE_U32(ctx.r1.u32 + 388, ctx.r9.u32);
	// beq cr6,0x82478ba4
	if (cr6.eq) goto loc_82478BA4;
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// b 0x824783fc
	goto loc_824783FC;
loc_82478B94:
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// ori r11,r11,41
	ctx.r11.u64 = ctx.r11.u64 | 41;
	// b 0x82477cc8
	goto loc_82477CC8;
loc_82478BA0:
	// stw r10,10648(r30)
	PPC_STORE_U32(ctx.r30.u32 + 10648, ctx.r10.u32);
loc_82478BA4:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
loc_82478BA8:
	// addi r1,r1,512
	ctx.r1.s64 = ctx.r1.s64 + 512;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82478BB0"))) PPC_WEAK_FUNC(sub_82478BB0);
PPC_FUNC_IMPL(__imp__sub_82478BB0) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82478c64
	if (!cr6.eq) goto loc_82478C64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82478be8
	if (!cr6.eq) goto loc_82478BE8;
loc_82478BE0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82478c64
	goto loc_82478C64;
loc_82478BE8:
	// li r3,6144
	ctx.r3.s64 = 6144;
	// bl 0x821b0158
	ctx.lr = 0x82478BF0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82478c04
	if (cr0.eq) goto loc_82478C04;
	// bl 0x828f9ff0
	ctx.lr = 0x82478BFC;
	sub_828F9FF0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82478c08
	goto loc_82478C08;
loc_82478C04:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82478C08:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82478be0
	if (cr6.eq) goto loc_82478BE0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82478C24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82478c48
	if (!cr0.eq) goto loc_82478C48;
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
	ctx.lr = 0x82478C44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82478be0
	goto loc_82478BE0;
loc_82478C48:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82478C54;
	sub_821B1B88(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x82478C60;
	sub_8246B908(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82478C64:
	// stw r3,120(r30)
	PPC_STORE_U32(ctx.r30.u32 + 120, ctx.r3.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82478c7c
	if (cr6.eq) goto loc_82478C7C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8246b908
	ctx.lr = 0x82478C78;
	sub_8246B908(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82478C7C:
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

__attribute__((alias("__imp__sub_82478C94"))) PPC_WEAK_FUNC(sub_82478C94);
PPC_FUNC_IMPL(__imp__sub_82478C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82478C98"))) PPC_WEAK_FUNC(sub_82478C98);
PPC_FUNC_IMPL(__imp__sub_82478C98) {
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
	// lwz r11,184(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82478cd8
	if (!cr6.eq) goto loc_82478CD8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82478CCC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r3.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x82478CD8;
	sub_8246B908(ctx, base);
loc_82478CD8:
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

__attribute__((alias("__imp__sub_82478CEC"))) PPC_WEAK_FUNC(sub_82478CEC);
PPC_FUNC_IMPL(__imp__sub_82478CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82478CF0"))) PPC_WEAK_FUNC(sub_82478CF0);
PPC_FUNC_IMPL(__imp__sub_82478CF0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82478CF8;
	__savegprlr_29(ctx, base);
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
	// ori r30,r10,9
	ctx.r30.u64 = ctx.r10.u64 | 9;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r31,0
	ctx.r31.s64 = 0;
	// li r10,56
	ctx.r10.s64 = 56;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// li r29,3
	ctx.r29.s64 = 3;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stb r9,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r9.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bl 0x8247bd00
	ctx.lr = 0x82478D48;
	sub_8247BD00(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,57
	ctx.r10.s64 = 57;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bl 0x8247bd00
	ctx.lr = 0x82478D7C;
	sub_8247BD00(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,58
	ctx.r10.s64 = 58;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bl 0x8247bd00
	ctx.lr = 0x82478DB0;
	sub_8247BD00(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,59
	ctx.r10.s64 = 59;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bl 0x829c1e18
	ctx.lr = 0x82478DE8;
	sub_829C1E18(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,61
	ctx.r10.s64 = 61;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bl 0x829c1e18
	ctx.lr = 0x82478E20;
	sub_829C1E18(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,62
	ctx.r10.s64 = 62;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bl 0x8247bd00
	ctx.lr = 0x82478E54;
	sub_8247BD00(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,63
	ctx.r10.s64 = 63;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bl 0x829c1e18
	ctx.lr = 0x82478E8C;
	sub_829C1E18(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82478E94"))) PPC_WEAK_FUNC(sub_82478E94);
PPC_FUNC_IMPL(__imp__sub_82478E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82478E98"))) PPC_WEAK_FUNC(sub_82478E98);
PPC_FUNC_IMPL(__imp__sub_82478E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82478EA0;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82479000
	if (!cr0.eq) goto loc_82479000;
loc_82478EAC:
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// ori r30,r10,9
	ctx.r30.u64 = ctx.r10.u64 | 9;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// li r10,56
	ctx.r10.s64 = 56;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// li r29,3
	ctx.r29.s64 = 3;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bl 0x8247bd00
	ctx.lr = 0x82478EF0;
	sub_8247BD00(ctx, base);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
loc_82478EF4:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// li r10,57
	ctx.r10.s64 = 57;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bl 0x8247bd00
	ctx.lr = 0x82478F24;
	sub_8247BD00(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,58
	ctx.r10.s64 = 58;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bl 0x8247bd00
	ctx.lr = 0x82478F58;
	sub_8247BD00(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,59
	ctx.r10.s64 = 59;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bl 0x829c1e18
	ctx.lr = 0x82478F90;
	sub_829C1E18(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,61
	ctx.r10.s64 = 61;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bl 0x829c1e18
	ctx.lr = 0x82478FC8;
	sub_829C1E18(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,62
	ctx.r10.s64 = 62;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bl 0x8247bd00
	ctx.lr = 0x82478FFC;
	sub_8247BD00(ctx, base);
	// b 0x824791fc
	goto loc_824791FC;
loc_82479000:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82478eac
	if (cr0.eq) goto loc_82478EAC;
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addic. r11,r11,-10612
	xer.ca = ctx.r11.u32 > 10611;
	ctx.r11.s64 = ctx.r11.s64 + -10612;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82478eac
	if (cr0.eq) goto loc_82478EAC;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x8247903c
	if (cr6.lt) goto loc_8247903C;
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// blt cr6,0x824790a8
	if (cr6.lt) goto loc_824790A8;
	// cmplwi cr6,r10,12
	cr6.compare<uint32_t>(ctx.r10.u32, 12, xer);
	// bge cr6,0x82478eac
	if (!cr6.lt) goto loc_82478EAC;
loc_8247903C:
	// li r31,0
	ctx.r31.s64 = 0;
	// li r29,3
	ctx.r29.s64 = 3;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bne cr6,0x824790f8
	if (!cr6.eq) goto loc_824790F8;
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, xer);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// ori r30,r10,9
	ctx.r30.u64 = ctx.r10.u64 | 9;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// li r10,58
	ctx.r10.s64 = 58;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// bl 0x8247bd00
	ctx.lr = 0x8247908C;
	sub_8247BD00(ctx, base);
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// b 0x82479100
	goto loc_82479100;
loc_824790A8:
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// ori r30,r10,9
	ctx.r30.u64 = ctx.r10.u64 | 9;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// li r10,56
	ctx.r10.s64 = 56;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// li r28,1
	ctx.r28.s64 = 1;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// li r29,3
	ctx.r29.s64 = 3;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stb r28,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r28.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bl 0x8247bd00
	ctx.lr = 0x824790F0;
	sub_8247BD00(ctx, base);
	// stw r28,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r28.u32);
	// b 0x82478ef4
	goto loc_82478EF4;
loc_824790F8:
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r30,r10,9
	ctx.r30.u64 = ctx.r10.u64 | 9;
loc_82479100:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// li r10,62
	ctx.r10.s64 = 62;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8247bd00
	ctx.lr = 0x8247911C;
	sub_8247BD00(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,61
	ctx.r10.s64 = 61;
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bl 0x829c1e18
	ctx.lr = 0x82479154;
	sub_829C1E18(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,56
	ctx.r10.s64 = 56;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// li r8,-1
	ctx.r8.s64 = -1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r9,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r9.u8);
	// stw r8,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r8.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bl 0x8247bd00
	ctx.lr = 0x82479190;
	sub_8247BD00(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,57
	ctx.r10.s64 = 57;
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// bl 0x8247bd00
	ctx.lr = 0x824791C4;
	sub_8247BD00(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,59
	ctx.r10.s64 = 59;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bl 0x829c1e18
	ctx.lr = 0x824791FC;
	sub_829C1E18(ctx, base);
loc_824791FC:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// li r10,63
	ctx.r10.s64 = 63;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bl 0x829c1e18
	ctx.lr = 0x82479234;
	sub_829C1E18(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247923C"))) PPC_WEAK_FUNC(sub_8247923C);
PPC_FUNC_IMPL(__imp__sub_8247923C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82479240"))) PPC_WEAK_FUNC(sub_82479240);
PPC_FUNC_IMPL(__imp__sub_82479240) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,10596(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10596);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82479394
	if (cr6.eq) goto loc_82479394;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82479394
	if (cr0.eq) goto loc_82479394;
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addic. r11,r11,-10612
	xer.ca = ctx.r11.u32 > 10611;
	ctx.r11.s64 = ctx.r11.s64 + -10612;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82479394
	if (cr0.eq) goto loc_82479394;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x8247938c
	if (cr6.gt) goto loc_8247938C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-15104
	ctx.r12.s64 = ctx.r12.s64 + -15104;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32184
	ctx.r12.s64 = -2109210624;
	// nop 
	// addi r12,r12,-27984
	ctx.r12.s64 = ctx.r12.s64 + -27984;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_824792C4;
	case 1:
		goto loc_82479328;
	case 2:
		goto loc_824792C4;
	case 3:
		goto loc_824792C4;
	case 4:
		goto loc_824792C4;
	case 5:
		goto loc_824792C4;
	case 6:
		goto loc_824792C4;
	case 7:
		goto loc_824792C4;
	case 8:
		goto loc_824792B0;
	case 9:
		goto loc_824792B0;
	case 10:
		goto loc_824792C4;
	case 11:
		goto loc_824792C4;
	default:
		return;
	}
loc_824792B0:
	// li r11,2
	ctx.r11.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,10668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10668, ctx.r11.u32);
	// bl 0x824793a8
	ctx.lr = 0x824792C0;
	sub_824793A8(ctx, base);
	// b 0x82479394
	goto loc_82479394;
loc_824792C4:
	// bl 0x828bf740
	ctx.lr = 0x824792C8;
	sub_828BF740(ctx, base);
	// li r10,9
	ctx.r10.s64 = 9;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r31,10600
	ctx.r11.s64 = ctx.r31.s64 + 10600;
	// stw r9,10668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10668, ctx.r9.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_824792E0:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82479300
	if (cr6.eq) goto loc_82479300;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// ori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 1;
	// stw r9,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r9.u32);
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
loc_82479300:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x824792e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824792E0;
	// li r10,9
	ctx.r10.s64 = 9;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// addi r9,r31,10636
	ctx.r9.s64 = ctx.r31.s64 + 10636;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82479318:
	// stbx r8,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82479318
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82479318;
	// b 0x82479394
	goto loc_82479394;
loc_82479328:
	// bl 0x828bf740
	ctx.lr = 0x8247932C;
	sub_828BF740(ctx, base);
	// li r10,9
	ctx.r10.s64 = 9;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r31,10600
	ctx.r11.s64 = ctx.r31.s64 + 10600;
	// stw r9,10668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10668, ctx.r9.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82479344:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82479364
	if (cr6.eq) goto loc_82479364;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// ori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 1;
	// stw r9,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r9.u32);
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
loc_82479364:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82479344
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82479344;
	// li r10,9
	ctx.r10.s64 = 9;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// addi r9,r31,10636
	ctx.r9.s64 = ctx.r31.s64 + 10636;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8247937C:
	// stbx r8,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8247937c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247937C;
	// b 0x82479394
	goto loc_82479394;
loc_8247938C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,10668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10668, ctx.r11.u32);
loc_82479394:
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

__attribute__((alias("__imp__sub_824793A8"))) PPC_WEAK_FUNC(sub_824793A8);
PPC_FUNC_IMPL(__imp__sub_824793A8) {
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
	ctx.lr = 0x824793B0;
	__savegprlr_15(ctx, base);
	// addi r12,r1,-144
	ctx.r12.s64 = ctx.r1.s64 + -144;
	// bl 0x82a158c4
	ctx.lr = 0x824793B8;
	__savefpr_27(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,10596(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10596);
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247a958
	if (cr6.eq) goto loc_8247A958;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247a958
	if (cr0.eq) goto loc_8247A958;
	// addis r10,r11,6
	ctx.r10.s64 = ctx.r11.s64 + 393216;
	// addic. r10,r10,-10612
	xer.ca = ctx.r10.u32 > 10611;
	ctx.r10.s64 = ctx.r10.s64 + -10612;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8247a958
	if (cr0.eq) goto loc_8247A958;
	// li r11,9
	ctx.r11.s64 = 9;
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// addi r20,r3,10600
	ctx.r20.s64 = ctx.r3.s64 + 10600;
	// li r18,0
	ctx.r18.s64 = 0;
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82479400:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82479420
	if (cr6.eq) goto loc_82479420;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// ori r8,r8,1
	ctx.r8.u64 = ctx.r8.u64 | 1;
	// stw r8,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r8.u32);
	// stw r18,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r18.u32);
loc_82479420:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82479400
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82479400;
	// li r10,9
	ctx.r10.s64 = 9;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// addi r15,r17,10636
	ctx.r15.s64 = ctx.r17.s64 + 10636;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82479438:
	// stbx r18,r15,r11
	PPC_STORE_U8(ctx.r15.u32 + ctx.r11.u32, ctx.r18.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82479438
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82479438;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// blt cr6,0x8247a40c
	if (cr6.lt) goto loc_8247A40C;
	// beq cr6,0x82479d0c
	if (cr6.eq) goto loc_82479D0C;
	// cmplwi cr6,r9,3
	cr6.compare<uint32_t>(ctx.r9.u32, 3, xer);
	// blt cr6,0x82479528
	if (cr6.lt) goto loc_82479528;
	// bne cr6,0x8247a958
	if (!cr6.eq) goto loc_8247A958;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,10596(r17)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r17.u32 + 10596);
	// bl 0x828bf290
	ctx.lr = 0x82479468;
	sub_828BF290(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stw r3,0(r20)
	PPC_STORE_U32(ctx.r20.u32 + 0, ctx.r3.u32);
	// addi r31,r11,-5728
	ctx.r31.s64 = ctx.r11.s64 + -5728;
	// li r16,1
	ctx.r16.s64 = 1;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lfs f31,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,1264(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 1264);
	ctx.f30.f64 = double(temp.f32);
	// beq 0x824794ac
	if (cr0.eq) goto loc_824794AC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// stfs f30,208(r3)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r3.u32 + 208, temp.u32);
	// stfs f31,216(r3)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 216, temp.u32);
	// stb r18,558(r3)
	PPC_STORE_U8(ctx.r3.u32 + 558, ctx.r18.u8);
	// addi r11,r11,28272
	ctx.r11.s64 = ctx.r11.s64 + 28272;
	// stb r16,108(r3)
	PPC_STORE_U8(ctx.r3.u32 + 108, ctx.r16.u8);
	// lfs f0,31196(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 31196);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,212(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 212, temp.u32);
loc_824794AC:
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,10596(r17)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r17.u32 + 10596);
	// bl 0x828bf290
	ctx.lr = 0x824794B8;
	sub_828BF290(ctx, base);
	// stw r3,10604(r17)
	PPC_STORE_U32(ctx.r17.u32 + 10604, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824794dc
	if (cr0.eq) goto loc_824794DC;
	// lfs f0,736(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 736);
	ctx.f0.f64 = double(temp.f32);
	// stb r18,558(r3)
	PPC_STORE_U8(ctx.r3.u32 + 558, ctx.r18.u8);
	// stfs f30,208(r3)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r3.u32 + 208, temp.u32);
	// stb r16,108(r3)
	PPC_STORE_U8(ctx.r3.u32 + 108, ctx.r16.u8);
	// stfs f0,212(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 212, temp.u32);
	// stfs f31,216(r3)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 216, temp.u32);
loc_824794DC:
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,10596(r17)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r17.u32 + 10596);
	// bl 0x828bf290
	ctx.lr = 0x824794E8;
	sub_828BF290(ctx, base);
	// stw r3,10608(r17)
	PPC_STORE_U32(ctx.r17.u32 + 10608, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247950c
	if (cr0.eq) goto loc_8247950C;
	// lfs f0,412(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	ctx.f0.f64 = double(temp.f32);
	// stb r18,558(r3)
	PPC_STORE_U8(ctx.r3.u32 + 558, ctx.r18.u8);
	// stfs f30,208(r3)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r3.u32 + 208, temp.u32);
	// stb r16,108(r3)
	PPC_STORE_U8(ctx.r3.u32 + 108, ctx.r16.u8);
	// stfs f0,212(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 212, temp.u32);
	// stfs f31,216(r3)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 216, temp.u32);
loc_8247950C:
	// li r10,3
	ctx.r10.s64 = 3;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82479518:
	// stbx r16,r15,r11
	PPC_STORE_U8(ctx.r15.u32 + ctx.r11.u32, ctx.r16.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82479518
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82479518;
	// b 0x8247a958
	goto loc_8247A958;
loc_82479528:
	// lwz r28,10596(r17)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r17.u32 + 10596);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r8,0
	ctx.r8.s64 = 0;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r16,1
	ctx.r16.s64 = 1;
	// lbz r7,0(r28)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// lfs f29,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f29.f64 = double(temp.f32);
	// ori r19,r8,57344
	ctx.r19.u64 = ctx.r8.u64 | 57344;
	// addi r22,r11,-22936
	ctx.r22.s64 = ctx.r11.s64 + -22936;
	// addi r23,r10,-22980
	ctx.r23.s64 = ctx.r10.s64 + -22980;
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq 0x824796d0
	if (cr0.eq) goto loc_824796D0;
	// li r3,576
	ctx.r3.s64 = 576;
	// bl 0x821b0158
	ctx.lr = 0x82479564;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247957c
	if (cr0.eq) goto loc_8247957C;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x828bf7b8
	ctx.lr = 0x82479574;
	sub_828BF7B8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// b 0x82479580
	goto loc_82479580;
loc_8247957C:
	// mr r27,r18
	ctx.r27.u64 = ctx.r18.u64;
loc_82479580:
	// mr r24,r18
	ctx.r24.u64 = ctx.r18.u64;
	// bl 0x82305bc8
	ctx.lr = 0x82479588;
	sub_82305BC8(ctx, base);
	// lbz r11,165(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 165);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824795a8
	if (cr0.eq) goto loc_824795A8;
	// bl 0x82305bc8
	ctx.lr = 0x82479598;
	sub_82305BC8(ctx, base);
	// lbz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 164);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824795a8
	if (!cr0.eq) goto loc_824795A8;
	// mr r24,r16
	ctx.r24.u64 = ctx.r16.u64;
loc_824795A8:
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// addi r25,r27,560
	ctx.r25.s64 = ctx.r27.s64 + 560;
	// addi r26,r27,92
	ctx.r26.s64 = ctx.r27.s64 + 92;
loc_824795B4:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x824795c4
	if (cr6.lt) goto loc_824795C4;
	// li r30,3
	ctx.r30.s64 = 3;
	// beq cr6,0x824795c8
	if (cr6.eq) goto loc_824795C8;
loc_824795C4:
	// li r30,2
	ctx.r30.s64 = 2;
loc_824795C8:
	// li r3,352
	ctx.r3.s64 = 352;
	// bl 0x821b0158
	ctx.lr = 0x824795D0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82479614
	if (cr0.eq) goto loc_82479614;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// li r7,2
	ctx.r7.s64 = 2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r11,r28
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// bl 0x82218ac8
	ctx.lr = 0x824795F8;
	sub_82218AC8(ctx, base);
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
	// stw r19,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r19.u32);
	// stfs f29,336(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 336, temp.u32);
	// stfs f29,340(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 340, temp.u32);
	// stfs f29,344(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 344, temp.u32);
	// stfs f29,348(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 348, temp.u32);
	// b 0x82479618
	goto loc_82479618;
loc_82479614:
	// mr r31,r18
	ctx.r31.u64 = ctx.r18.u64;
loc_82479618:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq cr6,0x82479634
	if (cr6.eq) goto loc_82479634;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82479634
	if (!cr0.eq) goto loc_82479634;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82219138
	ctx.lr = 0x82479634;
	sub_82219138(ctx, base);
loc_82479634:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x828a3358
	ctx.lr = 0x82479644;
	sub_828A3358(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x82479658;
	sub_8228D1C0(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// blt cr6,0x824795b4
	if (cr6.lt) goto loc_824795B4;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 1048576;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r30,96(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 96);
	// lhz r29,24(r11)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// bl 0x822b0058
	ctx.lr = 0x82479690;
	sub_822B0058(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x824796c8
	if (cr6.eq) goto loc_824796C8;
	// clrldi r11,r29,48
	ctx.r11.u64 = ctx.r29.u64 & 0xFFFF;
	// std r18,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r18.u64);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
loc_824796A4:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x824796C0;
	sub_822C7858(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x824796a4
	if (!cr6.eq) goto loc_824796A4;
loc_824796C8:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x824796d4
	goto loc_824796D4;
loc_824796D0:
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
loc_824796D4:
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// stw r11,0(r20)
	PPC_STORE_U32(ctx.r20.u32 + 0, ctx.r11.u32);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r9,r9,28272
	ctx.r9.s64 = ctx.r9.s64 + 28272;
	// addi r21,r10,-5728
	ctx.r21.s64 = ctx.r10.s64 + -5728;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lfs f30,31196(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 31196);
	ctx.f30.f64 = double(temp.f32);
	// lfs f27,7332(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 7332);
	ctx.f27.f64 = double(temp.f32);
	// lfs f31,1264(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 1264);
	ctx.f31.f64 = double(temp.f32);
	// beq cr6,0x82479710
	if (cr6.eq) goto loc_82479710;
	// stfs f31,208(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 208, temp.u32);
	// stb r18,558(r11)
	PPC_STORE_U8(ctx.r11.u32 + 558, ctx.r18.u8);
	// stfs f30,212(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 212, temp.u32);
	// stb r16,108(r11)
	PPC_STORE_U8(ctx.r11.u32 + 108, ctx.r16.u8);
	// stfs f27,216(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 216, temp.u32);
loc_82479710:
	// lwz r25,10596(r17)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r17.u32 + 10596);
	// lbz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82479894
	if (cr0.eq) goto loc_82479894;
	// li r3,576
	ctx.r3.s64 = 576;
	// bl 0x821b0158
	ctx.lr = 0x82479728;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82479740
	if (cr0.eq) goto loc_82479740;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x828bf7b8
	ctx.lr = 0x82479738;
	sub_828BF7B8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82479744
	goto loc_82479744;
loc_82479740:
	// mr r28,r18
	ctx.r28.u64 = ctx.r18.u64;
loc_82479744:
	// mr r24,r18
	ctx.r24.u64 = ctx.r18.u64;
	// bl 0x82305bc8
	ctx.lr = 0x8247974C;
	sub_82305BC8(ctx, base);
	// lbz r11,165(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 165);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247976c
	if (cr0.eq) goto loc_8247976C;
	// bl 0x82305bc8
	ctx.lr = 0x8247975C;
	sub_82305BC8(ctx, base);
	// lbz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 164);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8247976c
	if (!cr0.eq) goto loc_8247976C;
	// mr r24,r16
	ctx.r24.u64 = ctx.r16.u64;
loc_8247976C:
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// addi r26,r28,560
	ctx.r26.s64 = ctx.r28.s64 + 560;
	// addi r27,r28,92
	ctx.r27.s64 = ctx.r28.s64 + 92;
loc_82479778:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x82479788
	if (cr6.lt) goto loc_82479788;
	// li r30,3
	ctx.r30.s64 = 3;
	// beq cr6,0x8247978c
	if (cr6.eq) goto loc_8247978C;
loc_82479788:
	// li r30,2
	ctx.r30.s64 = 2;
loc_8247978C:
	// li r3,352
	ctx.r3.s64 = 352;
	// bl 0x821b0158
	ctx.lr = 0x82479794;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x824797d8
	if (cr0.eq) goto loc_824797D8;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// li r7,2
	ctx.r7.s64 = 2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r11,r25
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// bl 0x82218ac8
	ctx.lr = 0x824797BC;
	sub_82218AC8(ctx, base);
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
	// stw r19,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r19.u32);
	// stfs f29,336(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 336, temp.u32);
	// stfs f29,340(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 340, temp.u32);
	// stfs f29,344(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 344, temp.u32);
	// stfs f29,348(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 348, temp.u32);
	// b 0x824797dc
	goto loc_824797DC;
loc_824797D8:
	// mr r31,r18
	ctx.r31.u64 = ctx.r18.u64;
loc_824797DC:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq cr6,0x824797f8
	if (cr6.eq) goto loc_824797F8;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824797f8
	if (!cr0.eq) goto loc_824797F8;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82219138
	ctx.lr = 0x824797F8;
	sub_82219138(ctx, base);
loc_824797F8:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x828a3358
	ctx.lr = 0x82479808;
	sub_828A3358(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x8247981C;
	sub_8228D1C0(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// blt cr6,0x82479778
	if (cr6.lt) goto loc_82479778;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 1048576;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r31,0(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r30,96(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// lwz r11,28(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 28);
	// lhz r29,24(r11)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// bl 0x822b0058
	ctx.lr = 0x82479854;
	sub_822B0058(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x8247988c
	if (cr6.eq) goto loc_8247988C;
	// clrldi r11,r29,48
	ctx.r11.u64 = ctx.r29.u64 & 0xFFFF;
	// std r18,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r18.u64);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
loc_82479868:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x82479884;
	sub_822C7858(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x82479868
	if (!cr6.eq) goto loc_82479868;
loc_8247988C:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x82479898
	goto loc_82479898;
loc_82479894:
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
loc_82479898:
	// stw r11,10604(r17)
	PPC_STORE_U32(ctx.r17.u32 + 10604, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824798b8
	if (cr6.eq) goto loc_824798B8;
	// stfs f31,208(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 208, temp.u32);
	// stb r18,558(r11)
	PPC_STORE_U8(ctx.r11.u32 + 558, ctx.r18.u8);
	// stfs f30,212(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 212, temp.u32);
	// stb r16,108(r11)
	PPC_STORE_U8(ctx.r11.u32 + 108, ctx.r16.u8);
	// stfs f29,216(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 216, temp.u32);
loc_824798B8:
	// lwz r25,10596(r17)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r17.u32 + 10596);
	// lbz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82479a3c
	if (cr0.eq) goto loc_82479A3C;
	// li r3,576
	ctx.r3.s64 = 576;
	// bl 0x821b0158
	ctx.lr = 0x824798D0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824798e8
	if (cr0.eq) goto loc_824798E8;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x828bf7b8
	ctx.lr = 0x824798E0;
	sub_828BF7B8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x824798ec
	goto loc_824798EC;
loc_824798E8:
	// mr r28,r18
	ctx.r28.u64 = ctx.r18.u64;
loc_824798EC:
	// mr r24,r18
	ctx.r24.u64 = ctx.r18.u64;
	// bl 0x82305bc8
	ctx.lr = 0x824798F4;
	sub_82305BC8(ctx, base);
	// lbz r11,165(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 165);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82479914
	if (cr0.eq) goto loc_82479914;
	// bl 0x82305bc8
	ctx.lr = 0x82479904;
	sub_82305BC8(ctx, base);
	// lbz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 164);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82479914
	if (!cr0.eq) goto loc_82479914;
	// mr r24,r16
	ctx.r24.u64 = ctx.r16.u64;
loc_82479914:
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// addi r26,r28,560
	ctx.r26.s64 = ctx.r28.s64 + 560;
	// addi r27,r28,92
	ctx.r27.s64 = ctx.r28.s64 + 92;
loc_82479920:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x82479930
	if (cr6.lt) goto loc_82479930;
	// li r30,3
	ctx.r30.s64 = 3;
	// beq cr6,0x82479934
	if (cr6.eq) goto loc_82479934;
loc_82479930:
	// li r30,2
	ctx.r30.s64 = 2;
loc_82479934:
	// li r3,352
	ctx.r3.s64 = 352;
	// bl 0x821b0158
	ctx.lr = 0x8247993C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82479980
	if (cr0.eq) goto loc_82479980;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// li r7,2
	ctx.r7.s64 = 2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r11,r25
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// bl 0x82218ac8
	ctx.lr = 0x82479964;
	sub_82218AC8(ctx, base);
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
	// stw r19,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r19.u32);
	// stfs f29,336(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 336, temp.u32);
	// stfs f29,340(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 340, temp.u32);
	// stfs f29,344(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 344, temp.u32);
	// stfs f29,348(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 348, temp.u32);
	// b 0x82479984
	goto loc_82479984;
loc_82479980:
	// mr r31,r18
	ctx.r31.u64 = ctx.r18.u64;
loc_82479984:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq cr6,0x824799a0
	if (cr6.eq) goto loc_824799A0;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824799a0
	if (!cr0.eq) goto loc_824799A0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82219138
	ctx.lr = 0x824799A0;
	sub_82219138(ctx, base);
loc_824799A0:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x828a3358
	ctx.lr = 0x824799B0;
	sub_828A3358(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x824799C4;
	sub_8228D1C0(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// blt cr6,0x82479920
	if (cr6.lt) goto loc_82479920;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 1048576;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r31,0(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r11,28(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 28);
	// lwz r30,96(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// lhz r29,24(r11)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// bl 0x822b0058
	ctx.lr = 0x824799FC;
	sub_822B0058(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x82479a34
	if (cr6.eq) goto loc_82479A34;
	// clrldi r11,r29,48
	ctx.r11.u64 = ctx.r29.u64 & 0xFFFF;
	// std r18,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r18.u64);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
loc_82479A10:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x82479A2C;
	sub_822C7858(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x82479a10
	if (!cr6.eq) goto loc_82479A10;
loc_82479A34:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x82479a40
	goto loc_82479A40;
loc_82479A3C:
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
loc_82479A40:
	// lfs f28,1176(r21)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 1176);
	ctx.f28.f64 = double(temp.f32);
	// stw r11,10608(r17)
	PPC_STORE_U32(ctx.r17.u32 + 10608, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82479a64
	if (cr6.eq) goto loc_82479A64;
	// stfs f31,208(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 208, temp.u32);
	// stb r18,558(r11)
	PPC_STORE_U8(ctx.r11.u32 + 558, ctx.r18.u8);
	// stfs f30,212(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 212, temp.u32);
	// stb r16,108(r11)
	PPC_STORE_U8(ctx.r11.u32 + 108, ctx.r16.u8);
	// stfs f28,216(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 216, temp.u32);
loc_82479A64:
	// lwz r25,10596(r17)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r17.u32 + 10596);
	// lbz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82479be8
	if (cr0.eq) goto loc_82479BE8;
	// li r3,576
	ctx.r3.s64 = 576;
	// bl 0x821b0158
	ctx.lr = 0x82479A7C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82479a94
	if (cr0.eq) goto loc_82479A94;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x828bf7b8
	ctx.lr = 0x82479A8C;
	sub_828BF7B8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82479a98
	goto loc_82479A98;
loc_82479A94:
	// mr r28,r18
	ctx.r28.u64 = ctx.r18.u64;
loc_82479A98:
	// mr r24,r18
	ctx.r24.u64 = ctx.r18.u64;
	// bl 0x82305bc8
	ctx.lr = 0x82479AA0;
	sub_82305BC8(ctx, base);
	// lbz r11,165(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 165);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82479ac0
	if (cr0.eq) goto loc_82479AC0;
	// bl 0x82305bc8
	ctx.lr = 0x82479AB0;
	sub_82305BC8(ctx, base);
	// lbz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 164);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82479ac0
	if (!cr0.eq) goto loc_82479AC0;
	// mr r24,r16
	ctx.r24.u64 = ctx.r16.u64;
loc_82479AC0:
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// addi r26,r28,560
	ctx.r26.s64 = ctx.r28.s64 + 560;
	// addi r27,r28,92
	ctx.r27.s64 = ctx.r28.s64 + 92;
loc_82479ACC:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x82479adc
	if (cr6.lt) goto loc_82479ADC;
	// li r30,3
	ctx.r30.s64 = 3;
	// beq cr6,0x82479ae0
	if (cr6.eq) goto loc_82479AE0;
loc_82479ADC:
	// li r30,2
	ctx.r30.s64 = 2;
loc_82479AE0:
	// li r3,352
	ctx.r3.s64 = 352;
	// bl 0x821b0158
	ctx.lr = 0x82479AE8;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82479b2c
	if (cr0.eq) goto loc_82479B2C;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// li r7,2
	ctx.r7.s64 = 2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r11,r25
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// bl 0x82218ac8
	ctx.lr = 0x82479B10;
	sub_82218AC8(ctx, base);
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
	// stw r19,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r19.u32);
	// stfs f29,336(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 336, temp.u32);
	// stfs f29,340(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 340, temp.u32);
	// stfs f29,344(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 344, temp.u32);
	// stfs f29,348(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 348, temp.u32);
	// b 0x82479b30
	goto loc_82479B30;
loc_82479B2C:
	// mr r31,r18
	ctx.r31.u64 = ctx.r18.u64;
loc_82479B30:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq cr6,0x82479b4c
	if (cr6.eq) goto loc_82479B4C;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82479b4c
	if (!cr0.eq) goto loc_82479B4C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82219138
	ctx.lr = 0x82479B4C;
	sub_82219138(ctx, base);
loc_82479B4C:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x828a3358
	ctx.lr = 0x82479B5C;
	sub_828A3358(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x82479B70;
	sub_8228D1C0(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// blt cr6,0x82479acc
	if (cr6.lt) goto loc_82479ACC;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 1048576;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r11,28(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 28);
	// lwz r30,96(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// lwz r31,0(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lhz r29,24(r11)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// bl 0x822b0058
	ctx.lr = 0x82479BA8;
	sub_822B0058(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x82479be0
	if (cr6.eq) goto loc_82479BE0;
	// clrldi r11,r29,48
	ctx.r11.u64 = ctx.r29.u64 & 0xFFFF;
	// std r18,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r18.u64);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
loc_82479BBC:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x82479BD8;
	sub_822C7858(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x82479bbc
	if (!cr6.eq) goto loc_82479BBC;
loc_82479BE0:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x82479bec
	goto loc_82479BEC;
loc_82479BE8:
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
loc_82479BEC:
	// lfs f30,736(r21)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 736);
	ctx.f30.f64 = double(temp.f32);
	// stw r11,10612(r17)
	PPC_STORE_U32(ctx.r17.u32 + 10612, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82479c10
	if (cr6.eq) goto loc_82479C10;
	// stfs f31,208(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 208, temp.u32);
	// stb r18,558(r11)
	PPC_STORE_U8(ctx.r11.u32 + 558, ctx.r18.u8);
	// stfs f30,212(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 212, temp.u32);
	// stb r16,108(r11)
	PPC_STORE_U8(ctx.r11.u32 + 108, ctx.r16.u8);
	// stfs f27,216(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 216, temp.u32);
loc_82479C10:
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,10596(r17)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r17.u32 + 10596);
	// bl 0x828bf290
	ctx.lr = 0x82479C1C;
	sub_828BF290(ctx, base);
	// stw r3,10616(r17)
	PPC_STORE_U32(ctx.r17.u32 + 10616, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82479c3c
	if (cr0.eq) goto loc_82479C3C;
	// stfs f31,208(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 208, temp.u32);
	// stb r18,558(r3)
	PPC_STORE_U8(ctx.r3.u32 + 558, ctx.r18.u8);
	// stfs f30,212(r3)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r3.u32 + 212, temp.u32);
	// stb r16,108(r3)
	PPC_STORE_U8(ctx.r3.u32 + 108, ctx.r16.u8);
	// stfs f29,216(r3)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r3.u32 + 216, temp.u32);
loc_82479C3C:
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,10596(r17)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r17.u32 + 10596);
	// bl 0x828bf290
	ctx.lr = 0x82479C48;
	sub_828BF290(ctx, base);
	// stw r3,10620(r17)
	PPC_STORE_U32(ctx.r17.u32 + 10620, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82479c68
	if (cr0.eq) goto loc_82479C68;
	// stfs f31,208(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 208, temp.u32);
	// stb r18,558(r3)
	PPC_STORE_U8(ctx.r3.u32 + 558, ctx.r18.u8);
	// stfs f30,212(r3)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r3.u32 + 212, temp.u32);
	// stb r16,108(r3)
	PPC_STORE_U8(ctx.r3.u32 + 108, ctx.r16.u8);
	// stfs f28,216(r3)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r3.u32 + 216, temp.u32);
loc_82479C68:
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,10596(r17)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r17.u32 + 10596);
	// bl 0x828bf290
	ctx.lr = 0x82479C74;
	sub_828BF290(ctx, base);
	// lfs f30,412(r21)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 412);
	ctx.f30.f64 = double(temp.f32);
	// stw r3,10624(r17)
	PPC_STORE_U32(ctx.r17.u32 + 10624, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82479c98
	if (cr0.eq) goto loc_82479C98;
	// stfs f31,208(r3)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 208, temp.u32);
	// stb r18,558(r3)
	PPC_STORE_U8(ctx.r3.u32 + 558, ctx.r18.u8);
	// stfs f30,212(r3)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r3.u32 + 212, temp.u32);
	// stb r16,108(r3)
	PPC_STORE_U8(ctx.r3.u32 + 108, ctx.r16.u8);
	// stfs f27,216(r3)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r3.u32 + 216, temp.u32);
loc_82479C98:
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,10596(r17)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r17.u32 + 10596);
	// bl 0x828bf290
	ctx.lr = 0x82479CA4;
	sub_828BF290(ctx, base);
	// stw r3,10628(r17)
	PPC_STORE_U32(ctx.r17.u32 + 10628, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82479cc4
	if (cr0.eq) goto loc_82479CC4;
	// stfs f31,208(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 208, temp.u32);
	// stb r18,558(r3)
	PPC_STORE_U8(ctx.r3.u32 + 558, ctx.r18.u8);
	// stfs f30,212(r3)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r3.u32 + 212, temp.u32);
	// stb r16,108(r3)
	PPC_STORE_U8(ctx.r3.u32 + 108, ctx.r16.u8);
	// stfs f29,216(r3)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r3.u32 + 216, temp.u32);
loc_82479CC4:
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,10596(r17)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r17.u32 + 10596);
	// bl 0x828bf290
	ctx.lr = 0x82479CD0;
	sub_828BF290(ctx, base);
	// stw r3,10632(r17)
	PPC_STORE_U32(ctx.r17.u32 + 10632, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82479cf0
	if (cr0.eq) goto loc_82479CF0;
	// stfs f31,208(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 208, temp.u32);
	// stb r18,558(r3)
	PPC_STORE_U8(ctx.r3.u32 + 558, ctx.r18.u8);
	// stfs f30,212(r3)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r3.u32 + 212, temp.u32);
	// stb r16,108(r3)
	PPC_STORE_U8(ctx.r3.u32 + 108, ctx.r16.u8);
	// stfs f28,216(r3)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r3.u32 + 216, temp.u32);
loc_82479CF0:
	// li r10,9
	ctx.r10.s64 = 9;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82479CFC:
	// stbx r16,r15,r11
	PPC_STORE_U8(ctx.r15.u32 + ctx.r11.u32, ctx.r16.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82479cfc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82479CFC;
	// b 0x8247a958
	goto loc_8247A958;
loc_82479D0C:
	// lwz r28,10596(r17)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r17.u32 + 10596);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r8,0
	ctx.r8.s64 = 0;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r16,1
	ctx.r16.s64 = 1;
	// lbz r7,0(r28)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// lfs f28,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f28.f64 = double(temp.f32);
	// ori r19,r8,57344
	ctx.r19.u64 = ctx.r8.u64 | 57344;
	// addi r22,r11,-22936
	ctx.r22.s64 = ctx.r11.s64 + -22936;
	// addi r23,r10,-22980
	ctx.r23.s64 = ctx.r10.s64 + -22980;
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq 0x82479eb4
	if (cr0.eq) goto loc_82479EB4;
	// li r3,576
	ctx.r3.s64 = 576;
	// bl 0x821b0158
	ctx.lr = 0x82479D48;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82479d60
	if (cr0.eq) goto loc_82479D60;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x828bf7b8
	ctx.lr = 0x82479D58;
	sub_828BF7B8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// b 0x82479d64
	goto loc_82479D64;
loc_82479D60:
	// mr r27,r18
	ctx.r27.u64 = ctx.r18.u64;
loc_82479D64:
	// mr r24,r18
	ctx.r24.u64 = ctx.r18.u64;
	// bl 0x82305bc8
	ctx.lr = 0x82479D6C;
	sub_82305BC8(ctx, base);
	// lbz r11,165(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 165);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82479d8c
	if (cr0.eq) goto loc_82479D8C;
	// bl 0x82305bc8
	ctx.lr = 0x82479D7C;
	sub_82305BC8(ctx, base);
	// lbz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 164);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82479d8c
	if (!cr0.eq) goto loc_82479D8C;
	// mr r24,r16
	ctx.r24.u64 = ctx.r16.u64;
loc_82479D8C:
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// addi r25,r27,560
	ctx.r25.s64 = ctx.r27.s64 + 560;
	// addi r26,r27,92
	ctx.r26.s64 = ctx.r27.s64 + 92;
loc_82479D98:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x82479da8
	if (cr6.lt) goto loc_82479DA8;
	// li r30,5
	ctx.r30.s64 = 5;
	// beq cr6,0x82479dac
	if (cr6.eq) goto loc_82479DAC;
loc_82479DA8:
	// li r30,4
	ctx.r30.s64 = 4;
loc_82479DAC:
	// li r3,352
	ctx.r3.s64 = 352;
	// bl 0x821b0158
	ctx.lr = 0x82479DB4;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82479df8
	if (cr0.eq) goto loc_82479DF8;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// li r7,2
	ctx.r7.s64 = 2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r11,r28
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// bl 0x82218ac8
	ctx.lr = 0x82479DDC;
	sub_82218AC8(ctx, base);
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
	// stw r19,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r19.u32);
	// stfs f28,336(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 336, temp.u32);
	// stfs f28,340(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 340, temp.u32);
	// stfs f28,344(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 344, temp.u32);
	// stfs f28,348(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 348, temp.u32);
	// b 0x82479dfc
	goto loc_82479DFC;
loc_82479DF8:
	// mr r31,r18
	ctx.r31.u64 = ctx.r18.u64;
loc_82479DFC:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq cr6,0x82479e18
	if (cr6.eq) goto loc_82479E18;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82479e18
	if (!cr0.eq) goto loc_82479E18;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82219138
	ctx.lr = 0x82479E18;
	sub_82219138(ctx, base);
loc_82479E18:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x828a3358
	ctx.lr = 0x82479E28;
	sub_828A3358(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x82479E3C;
	sub_8228D1C0(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// blt cr6,0x82479d98
	if (cr6.lt) goto loc_82479D98;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 1048576;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// lwz r30,96(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 96);
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lhz r29,24(r11)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// bl 0x822b0058
	ctx.lr = 0x82479E74;
	sub_822B0058(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x82479eac
	if (cr6.eq) goto loc_82479EAC;
	// clrldi r11,r29,48
	ctx.r11.u64 = ctx.r29.u64 & 0xFFFF;
	// std r18,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r18.u64);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
loc_82479E88:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x82479EA4;
	sub_822C7858(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x82479e88
	if (!cr6.eq) goto loc_82479E88;
loc_82479EAC:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x82479eb8
	goto loc_82479EB8;
loc_82479EB4:
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
loc_82479EB8:
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// stw r11,0(r20)
	PPC_STORE_U32(ctx.r20.u32 + 0, ctx.r11.u32);
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lfs f29,28272(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 28272);
	ctx.f29.f64 = double(temp.f32);
	// lfs f27,7344(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7344);
	ctx.f27.f64 = double(temp.f32);
	// lfs f31,1264(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1264);
	ctx.f31.f64 = double(temp.f32);
	// beq cr6,0x82479ef0
	if (cr6.eq) goto loc_82479EF0;
	// stfs f31,208(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 208, temp.u32);
	// stb r18,558(r11)
	PPC_STORE_U8(ctx.r11.u32 + 558, ctx.r18.u8);
	// stfs f29,212(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 212, temp.u32);
	// stb r16,108(r11)
	PPC_STORE_U8(ctx.r11.u32 + 108, ctx.r16.u8);
	// stfs f27,216(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 216, temp.u32);
loc_82479EF0:
	// lwz r25,10596(r17)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r17.u32 + 10596);
	// lbz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247a074
	if (cr0.eq) goto loc_8247A074;
	// li r3,576
	ctx.r3.s64 = 576;
	// bl 0x821b0158
	ctx.lr = 0x82479F08;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82479f20
	if (cr0.eq) goto loc_82479F20;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x828bf7b8
	ctx.lr = 0x82479F18;
	sub_828BF7B8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82479f24
	goto loc_82479F24;
loc_82479F20:
	// mr r28,r18
	ctx.r28.u64 = ctx.r18.u64;
loc_82479F24:
	// mr r24,r18
	ctx.r24.u64 = ctx.r18.u64;
	// bl 0x82305bc8
	ctx.lr = 0x82479F2C;
	sub_82305BC8(ctx, base);
	// lbz r11,165(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 165);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82479f4c
	if (cr0.eq) goto loc_82479F4C;
	// bl 0x82305bc8
	ctx.lr = 0x82479F3C;
	sub_82305BC8(ctx, base);
	// lbz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 164);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82479f4c
	if (!cr0.eq) goto loc_82479F4C;
	// mr r24,r16
	ctx.r24.u64 = ctx.r16.u64;
loc_82479F4C:
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// addi r26,r28,560
	ctx.r26.s64 = ctx.r28.s64 + 560;
	// addi r27,r28,92
	ctx.r27.s64 = ctx.r28.s64 + 92;
loc_82479F58:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x82479f68
	if (cr6.lt) goto loc_82479F68;
	// li r30,5
	ctx.r30.s64 = 5;
	// beq cr6,0x82479f6c
	if (cr6.eq) goto loc_82479F6C;
loc_82479F68:
	// li r30,4
	ctx.r30.s64 = 4;
loc_82479F6C:
	// li r3,352
	ctx.r3.s64 = 352;
	// bl 0x821b0158
	ctx.lr = 0x82479F74;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82479fb8
	if (cr0.eq) goto loc_82479FB8;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// li r7,2
	ctx.r7.s64 = 2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r11,r25
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// bl 0x82218ac8
	ctx.lr = 0x82479F9C;
	sub_82218AC8(ctx, base);
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
	// stw r19,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r19.u32);
	// stfs f28,336(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 336, temp.u32);
	// stfs f28,340(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 340, temp.u32);
	// stfs f28,344(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 344, temp.u32);
	// stfs f28,348(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 348, temp.u32);
	// b 0x82479fbc
	goto loc_82479FBC;
loc_82479FB8:
	// mr r31,r18
	ctx.r31.u64 = ctx.r18.u64;
loc_82479FBC:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq cr6,0x82479fd8
	if (cr6.eq) goto loc_82479FD8;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82479fd8
	if (!cr0.eq) goto loc_82479FD8;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82219138
	ctx.lr = 0x82479FD8;
	sub_82219138(ctx, base);
loc_82479FD8:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x828a3358
	ctx.lr = 0x82479FE8;
	sub_828A3358(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x82479FFC;
	sub_8228D1C0(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// blt cr6,0x82479f58
	if (cr6.lt) goto loc_82479F58;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 1048576;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r31,0(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r30,96(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// lwz r11,28(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 28);
	// lhz r29,24(r11)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// bl 0x822b0058
	ctx.lr = 0x8247A034;
	sub_822B0058(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x8247a06c
	if (cr6.eq) goto loc_8247A06C;
	// clrldi r11,r29,48
	ctx.r11.u64 = ctx.r29.u64 & 0xFFFF;
	// std r18,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r18.u64);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
loc_8247A048:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x8247A064;
	sub_822C7858(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x8247a048
	if (!cr6.eq) goto loc_8247A048;
loc_8247A06C:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x8247a078
	goto loc_8247A078;
loc_8247A074:
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
loc_8247A078:
	// stw r11,10604(r17)
	PPC_STORE_U32(ctx.r17.u32 + 10604, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247a098
	if (cr6.eq) goto loc_8247A098;
	// stfs f31,208(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 208, temp.u32);
	// stb r18,558(r11)
	PPC_STORE_U8(ctx.r11.u32 + 558, ctx.r18.u8);
	// stfs f29,212(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 212, temp.u32);
	// stb r16,108(r11)
	PPC_STORE_U8(ctx.r11.u32 + 108, ctx.r16.u8);
	// stfs f29,216(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 216, temp.u32);
loc_8247A098:
	// lwz r25,10596(r17)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r17.u32 + 10596);
	// lbz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247a21c
	if (cr0.eq) goto loc_8247A21C;
	// li r3,576
	ctx.r3.s64 = 576;
	// bl 0x821b0158
	ctx.lr = 0x8247A0B0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247a0c8
	if (cr0.eq) goto loc_8247A0C8;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x828bf7b8
	ctx.lr = 0x8247A0C0;
	sub_828BF7B8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x8247a0cc
	goto loc_8247A0CC;
loc_8247A0C8:
	// mr r28,r18
	ctx.r28.u64 = ctx.r18.u64;
loc_8247A0CC:
	// mr r24,r18
	ctx.r24.u64 = ctx.r18.u64;
	// bl 0x82305bc8
	ctx.lr = 0x8247A0D4;
	sub_82305BC8(ctx, base);
	// lbz r11,165(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 165);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247a0f4
	if (cr0.eq) goto loc_8247A0F4;
	// bl 0x82305bc8
	ctx.lr = 0x8247A0E4;
	sub_82305BC8(ctx, base);
	// lbz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 164);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8247a0f4
	if (!cr0.eq) goto loc_8247A0F4;
	// mr r24,r16
	ctx.r24.u64 = ctx.r16.u64;
loc_8247A0F4:
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// addi r26,r28,560
	ctx.r26.s64 = ctx.r28.s64 + 560;
	// addi r27,r28,92
	ctx.r27.s64 = ctx.r28.s64 + 92;
loc_8247A100:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x8247a110
	if (cr6.lt) goto loc_8247A110;
	// li r30,5
	ctx.r30.s64 = 5;
	// beq cr6,0x8247a114
	if (cr6.eq) goto loc_8247A114;
loc_8247A110:
	// li r30,4
	ctx.r30.s64 = 4;
loc_8247A114:
	// li r3,352
	ctx.r3.s64 = 352;
	// bl 0x821b0158
	ctx.lr = 0x8247A11C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8247a160
	if (cr0.eq) goto loc_8247A160;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// li r7,2
	ctx.r7.s64 = 2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r11,r25
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// bl 0x82218ac8
	ctx.lr = 0x8247A144;
	sub_82218AC8(ctx, base);
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
	// stw r19,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r19.u32);
	// stfs f28,336(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 336, temp.u32);
	// stfs f28,340(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 340, temp.u32);
	// stfs f28,344(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 344, temp.u32);
	// stfs f28,348(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 348, temp.u32);
	// b 0x8247a164
	goto loc_8247A164;
loc_8247A160:
	// mr r31,r18
	ctx.r31.u64 = ctx.r18.u64;
loc_8247A164:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq cr6,0x8247a180
	if (cr6.eq) goto loc_8247A180;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247a180
	if (!cr0.eq) goto loc_8247A180;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82219138
	ctx.lr = 0x8247A180;
	sub_82219138(ctx, base);
loc_8247A180:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x828a3358
	ctx.lr = 0x8247A190;
	sub_828A3358(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x8247A1A4;
	sub_8228D1C0(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// blt cr6,0x8247a100
	if (cr6.lt) goto loc_8247A100;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 1048576;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r30,96(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// lwz r11,28(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 28);
	// lwz r31,0(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lhz r29,24(r11)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// bl 0x822b0058
	ctx.lr = 0x8247A1DC;
	sub_822B0058(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x8247a214
	if (cr6.eq) goto loc_8247A214;
	// clrldi r11,r29,48
	ctx.r11.u64 = ctx.r29.u64 & 0xFFFF;
	// std r18,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r18.u64);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
loc_8247A1F0:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x8247A20C;
	sub_822C7858(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x8247a1f0
	if (!cr6.eq) goto loc_8247A1F0;
loc_8247A214:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x8247a220
	goto loc_8247A220;
loc_8247A21C:
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
loc_8247A220:
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// stw r11,10608(r17)
	PPC_STORE_U32(ctx.r17.u32 + 10608, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lfs f30,-15176(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -15176);
	ctx.f30.f64 = double(temp.f32);
	// beq cr6,0x8247a248
	if (cr6.eq) goto loc_8247A248;
	// stfs f31,208(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 208, temp.u32);
	// stb r18,558(r11)
	PPC_STORE_U8(ctx.r11.u32 + 558, ctx.r18.u8);
	// stfs f30,212(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 212, temp.u32);
	// stb r16,108(r11)
	PPC_STORE_U8(ctx.r11.u32 + 108, ctx.r16.u8);
	// stfs f27,216(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 216, temp.u32);
loc_8247A248:
	// lwz r25,10596(r17)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r17.u32 + 10596);
	// lbz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247a3cc
	if (cr0.eq) goto loc_8247A3CC;
	// li r3,576
	ctx.r3.s64 = 576;
	// bl 0x821b0158
	ctx.lr = 0x8247A260;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247a278
	if (cr0.eq) goto loc_8247A278;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x828bf7b8
	ctx.lr = 0x8247A270;
	sub_828BF7B8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x8247a27c
	goto loc_8247A27C;
loc_8247A278:
	// mr r28,r18
	ctx.r28.u64 = ctx.r18.u64;
loc_8247A27C:
	// mr r24,r18
	ctx.r24.u64 = ctx.r18.u64;
	// bl 0x82305bc8
	ctx.lr = 0x8247A284;
	sub_82305BC8(ctx, base);
	// lbz r11,165(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 165);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247a2a4
	if (cr0.eq) goto loc_8247A2A4;
	// bl 0x82305bc8
	ctx.lr = 0x8247A294;
	sub_82305BC8(ctx, base);
	// lbz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 164);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8247a2a4
	if (!cr0.eq) goto loc_8247A2A4;
	// mr r24,r16
	ctx.r24.u64 = ctx.r16.u64;
loc_8247A2A4:
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// addi r26,r28,560
	ctx.r26.s64 = ctx.r28.s64 + 560;
	// addi r27,r28,92
	ctx.r27.s64 = ctx.r28.s64 + 92;
loc_8247A2B0:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x8247a2c0
	if (cr6.lt) goto loc_8247A2C0;
	// li r30,5
	ctx.r30.s64 = 5;
	// beq cr6,0x8247a2c4
	if (cr6.eq) goto loc_8247A2C4;
loc_8247A2C0:
	// li r30,4
	ctx.r30.s64 = 4;
loc_8247A2C4:
	// li r3,352
	ctx.r3.s64 = 352;
	// bl 0x821b0158
	ctx.lr = 0x8247A2CC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8247a310
	if (cr0.eq) goto loc_8247A310;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// li r7,2
	ctx.r7.s64 = 2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r11,r25
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// bl 0x82218ac8
	ctx.lr = 0x8247A2F4;
	sub_82218AC8(ctx, base);
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
	// stw r19,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r19.u32);
	// stfs f28,336(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 336, temp.u32);
	// stfs f28,340(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 340, temp.u32);
	// stfs f28,344(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 344, temp.u32);
	// stfs f28,348(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 348, temp.u32);
	// b 0x8247a314
	goto loc_8247A314;
loc_8247A310:
	// mr r31,r18
	ctx.r31.u64 = ctx.r18.u64;
loc_8247A314:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq cr6,0x8247a330
	if (cr6.eq) goto loc_8247A330;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247a330
	if (!cr0.eq) goto loc_8247A330;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82219138
	ctx.lr = 0x8247A330;
	sub_82219138(ctx, base);
loc_8247A330:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x828a3358
	ctx.lr = 0x8247A340;
	sub_828A3358(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x8247A354;
	sub_8228D1C0(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// blt cr6,0x8247a2b0
	if (cr6.lt) goto loc_8247A2B0;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 1048576;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r30,96(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// lwz r11,28(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 28);
	// lwz r31,0(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lhz r29,24(r11)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// bl 0x822b0058
	ctx.lr = 0x8247A38C;
	sub_822B0058(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x8247a3c4
	if (cr6.eq) goto loc_8247A3C4;
	// clrldi r11,r29,48
	ctx.r11.u64 = ctx.r29.u64 & 0xFFFF;
	// std r18,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r18.u64);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
loc_8247A3A0:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x8247A3BC;
	sub_822C7858(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x8247a3a0
	if (!cr6.eq) goto loc_8247A3A0;
loc_8247A3C4:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x8247a3d0
	goto loc_8247A3D0;
loc_8247A3CC:
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
loc_8247A3D0:
	// stw r11,10612(r17)
	PPC_STORE_U32(ctx.r17.u32 + 10612, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247a3f0
	if (cr6.eq) goto loc_8247A3F0;
	// stfs f31,208(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 208, temp.u32);
	// stb r18,558(r11)
	PPC_STORE_U8(ctx.r11.u32 + 558, ctx.r18.u8);
	// stfs f30,212(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 212, temp.u32);
	// stb r16,108(r11)
	PPC_STORE_U8(ctx.r11.u32 + 108, ctx.r16.u8);
	// stfs f29,216(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 216, temp.u32);
loc_8247A3F0:
	// li r10,4
	ctx.r10.s64 = 4;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8247A3FC:
	// stbx r16,r15,r11
	PPC_STORE_U8(ctx.r15.u32 + ctx.r11.u32, ctx.r16.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8247a3fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247A3FC;
	// b 0x8247a958
	goto loc_8247A958;
loc_8247A40C:
	// lwz r28,10596(r17)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r17.u32 + 10596);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r8,0
	ctx.r8.s64 = 0;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r16,1
	ctx.r16.s64 = 1;
	// lbz r7,0(r28)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// lfs f31,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// ori r19,r8,57344
	ctx.r19.u64 = ctx.r8.u64 | 57344;
	// addi r22,r11,-22936
	ctx.r22.s64 = ctx.r11.s64 + -22936;
	// addi r21,r10,-22980
	ctx.r21.s64 = ctx.r10.s64 + -22980;
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq 0x8247a5b4
	if (cr0.eq) goto loc_8247A5B4;
	// li r3,576
	ctx.r3.s64 = 576;
	// bl 0x821b0158
	ctx.lr = 0x8247A448;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247a460
	if (cr0.eq) goto loc_8247A460;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x828bf7b8
	ctx.lr = 0x8247A458;
	sub_828BF7B8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// b 0x8247a464
	goto loc_8247A464;
loc_8247A460:
	// mr r27,r18
	ctx.r27.u64 = ctx.r18.u64;
loc_8247A464:
	// mr r24,r18
	ctx.r24.u64 = ctx.r18.u64;
	// bl 0x82305bc8
	ctx.lr = 0x8247A46C;
	sub_82305BC8(ctx, base);
	// lbz r11,165(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 165);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247a48c
	if (cr0.eq) goto loc_8247A48C;
	// bl 0x82305bc8
	ctx.lr = 0x8247A47C;
	sub_82305BC8(ctx, base);
	// lbz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 164);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8247a48c
	if (!cr0.eq) goto loc_8247A48C;
	// mr r24,r16
	ctx.r24.u64 = ctx.r16.u64;
loc_8247A48C:
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// addi r25,r27,560
	ctx.r25.s64 = ctx.r27.s64 + 560;
	// addi r26,r27,92
	ctx.r26.s64 = ctx.r27.s64 + 92;
loc_8247A498:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x8247a4a8
	if (cr6.lt) goto loc_8247A4A8;
	// li r30,3
	ctx.r30.s64 = 3;
	// beq cr6,0x8247a4ac
	if (cr6.eq) goto loc_8247A4AC;
loc_8247A4A8:
	// li r30,2
	ctx.r30.s64 = 2;
loc_8247A4AC:
	// li r3,352
	ctx.r3.s64 = 352;
	// bl 0x821b0158
	ctx.lr = 0x8247A4B4;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8247a4f8
	if (cr0.eq) goto loc_8247A4F8;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// li r7,2
	ctx.r7.s64 = 2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r11,r28
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// bl 0x82218ac8
	ctx.lr = 0x8247A4DC;
	sub_82218AC8(ctx, base);
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
	// stw r19,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r19.u32);
	// stfs f31,336(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 336, temp.u32);
	// stfs f31,340(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 340, temp.u32);
	// stfs f31,344(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 344, temp.u32);
	// stfs f31,348(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 348, temp.u32);
	// b 0x8247a4fc
	goto loc_8247A4FC;
loc_8247A4F8:
	// mr r31,r18
	ctx.r31.u64 = ctx.r18.u64;
loc_8247A4FC:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq cr6,0x8247a518
	if (cr6.eq) goto loc_8247A518;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247a518
	if (!cr0.eq) goto loc_8247A518;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82219138
	ctx.lr = 0x8247A518;
	sub_82219138(ctx, base);
loc_8247A518:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x828a3358
	ctx.lr = 0x8247A528;
	sub_828A3358(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x8247A53C;
	sub_8228D1C0(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// blt cr6,0x8247a498
	if (cr6.lt) goto loc_8247A498;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 1048576;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// lwz r30,96(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 96);
	// lhz r29,24(r11)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// bl 0x822b0058
	ctx.lr = 0x8247A574;
	sub_822B0058(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x8247a5ac
	if (cr6.eq) goto loc_8247A5AC;
	// clrldi r11,r29,48
	ctx.r11.u64 = ctx.r29.u64 & 0xFFFF;
	// std r18,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r18.u64);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
loc_8247A588:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x8247A5A4;
	sub_822C7858(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x8247a588
	if (!cr6.eq) goto loc_8247A588;
loc_8247A5AC:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x8247a5b8
	goto loc_8247A5B8;
loc_8247A5B4:
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
loc_8247A5B8:
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// stw r11,0(r20)
	PPC_STORE_U32(ctx.r20.u32 + 0, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r23,r10,-5728
	ctx.r23.s64 = ctx.r10.s64 + -5728;
	// lfs f30,1264(r23)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 1264);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,736(r23)
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 736);
	ctx.f29.f64 = double(temp.f32);
	// beq cr6,0x8247a5ec
	if (cr6.eq) goto loc_8247A5EC;
	// lfs f0,7332(r23)
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 7332);
	ctx.f0.f64 = double(temp.f32);
	// stb r18,558(r11)
	PPC_STORE_U8(ctx.r11.u32 + 558, ctx.r18.u8);
	// stfs f30,208(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 208, temp.u32);
	// stb r16,108(r11)
	PPC_STORE_U8(ctx.r11.u32 + 108, ctx.r16.u8);
	// stfs f29,212(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 212, temp.u32);
	// stfs f0,216(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 216, temp.u32);
loc_8247A5EC:
	// lwz r25,10596(r17)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r17.u32 + 10596);
	// lbz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247a770
	if (cr0.eq) goto loc_8247A770;
	// li r3,576
	ctx.r3.s64 = 576;
	// bl 0x821b0158
	ctx.lr = 0x8247A604;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247a61c
	if (cr0.eq) goto loc_8247A61C;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x828bf7b8
	ctx.lr = 0x8247A614;
	sub_828BF7B8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x8247a620
	goto loc_8247A620;
loc_8247A61C:
	// mr r28,r18
	ctx.r28.u64 = ctx.r18.u64;
loc_8247A620:
	// mr r24,r18
	ctx.r24.u64 = ctx.r18.u64;
	// bl 0x82305bc8
	ctx.lr = 0x8247A628;
	sub_82305BC8(ctx, base);
	// lbz r11,165(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 165);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247a648
	if (cr0.eq) goto loc_8247A648;
	// bl 0x82305bc8
	ctx.lr = 0x8247A638;
	sub_82305BC8(ctx, base);
	// lbz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 164);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8247a648
	if (!cr0.eq) goto loc_8247A648;
	// mr r24,r16
	ctx.r24.u64 = ctx.r16.u64;
loc_8247A648:
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// addi r26,r28,560
	ctx.r26.s64 = ctx.r28.s64 + 560;
	// addi r27,r28,92
	ctx.r27.s64 = ctx.r28.s64 + 92;
loc_8247A654:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x8247a664
	if (cr6.lt) goto loc_8247A664;
	// li r30,3
	ctx.r30.s64 = 3;
	// beq cr6,0x8247a668
	if (cr6.eq) goto loc_8247A668;
loc_8247A664:
	// li r30,2
	ctx.r30.s64 = 2;
loc_8247A668:
	// li r3,352
	ctx.r3.s64 = 352;
	// bl 0x821b0158
	ctx.lr = 0x8247A670;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8247a6b4
	if (cr0.eq) goto loc_8247A6B4;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// li r7,2
	ctx.r7.s64 = 2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r11,r25
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// bl 0x82218ac8
	ctx.lr = 0x8247A698;
	sub_82218AC8(ctx, base);
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
	// stw r19,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r19.u32);
	// stfs f31,336(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 336, temp.u32);
	// stfs f31,340(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 340, temp.u32);
	// stfs f31,344(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 344, temp.u32);
	// stfs f31,348(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 348, temp.u32);
	// b 0x8247a6b8
	goto loc_8247A6B8;
loc_8247A6B4:
	// mr r31,r18
	ctx.r31.u64 = ctx.r18.u64;
loc_8247A6B8:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq cr6,0x8247a6d4
	if (cr6.eq) goto loc_8247A6D4;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247a6d4
	if (!cr0.eq) goto loc_8247A6D4;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82219138
	ctx.lr = 0x8247A6D4;
	sub_82219138(ctx, base);
loc_8247A6D4:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x828a3358
	ctx.lr = 0x8247A6E4;
	sub_828A3358(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x8247A6F8;
	sub_8228D1C0(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// blt cr6,0x8247a654
	if (cr6.lt) goto loc_8247A654;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 1048576;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r11,28(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 28);
	// lwz r31,0(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r30,96(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// lhz r29,24(r11)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// bl 0x822b0058
	ctx.lr = 0x8247A730;
	sub_822B0058(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x8247a768
	if (cr6.eq) goto loc_8247A768;
	// clrldi r11,r29,48
	ctx.r11.u64 = ctx.r29.u64 & 0xFFFF;
	// std r18,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r18.u64);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
loc_8247A744:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x8247A760;
	sub_822C7858(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x8247a744
	if (!cr6.eq) goto loc_8247A744;
loc_8247A768:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x8247a774
	goto loc_8247A774;
loc_8247A770:
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
loc_8247A774:
	// stw r11,10604(r17)
	PPC_STORE_U32(ctx.r17.u32 + 10604, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247a794
	if (cr6.eq) goto loc_8247A794;
	// stfs f30,208(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 208, temp.u32);
	// stb r18,558(r11)
	PPC_STORE_U8(ctx.r11.u32 + 558, ctx.r18.u8);
	// stfs f29,212(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 212, temp.u32);
	// stb r16,108(r11)
	PPC_STORE_U8(ctx.r11.u32 + 108, ctx.r16.u8);
	// stfs f31,216(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 216, temp.u32);
loc_8247A794:
	// lwz r25,10596(r17)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r17.u32 + 10596);
	// lbz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247a918
	if (cr0.eq) goto loc_8247A918;
	// li r3,576
	ctx.r3.s64 = 576;
	// bl 0x821b0158
	ctx.lr = 0x8247A7AC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247a7c4
	if (cr0.eq) goto loc_8247A7C4;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x828bf7b8
	ctx.lr = 0x8247A7BC;
	sub_828BF7B8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x8247a7c8
	goto loc_8247A7C8;
loc_8247A7C4:
	// mr r28,r18
	ctx.r28.u64 = ctx.r18.u64;
loc_8247A7C8:
	// mr r24,r18
	ctx.r24.u64 = ctx.r18.u64;
	// bl 0x82305bc8
	ctx.lr = 0x8247A7D0;
	sub_82305BC8(ctx, base);
	// lbz r11,165(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 165);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247a7f0
	if (cr0.eq) goto loc_8247A7F0;
	// bl 0x82305bc8
	ctx.lr = 0x8247A7E0;
	sub_82305BC8(ctx, base);
	// lbz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 164);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8247a7f0
	if (!cr0.eq) goto loc_8247A7F0;
	// mr r24,r16
	ctx.r24.u64 = ctx.r16.u64;
loc_8247A7F0:
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// addi r26,r28,560
	ctx.r26.s64 = ctx.r28.s64 + 560;
	// addi r27,r28,92
	ctx.r27.s64 = ctx.r28.s64 + 92;
loc_8247A7FC:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x8247a80c
	if (cr6.lt) goto loc_8247A80C;
	// li r30,3
	ctx.r30.s64 = 3;
	// beq cr6,0x8247a810
	if (cr6.eq) goto loc_8247A810;
loc_8247A80C:
	// li r30,2
	ctx.r30.s64 = 2;
loc_8247A810:
	// li r3,352
	ctx.r3.s64 = 352;
	// bl 0x821b0158
	ctx.lr = 0x8247A818;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8247a85c
	if (cr0.eq) goto loc_8247A85C;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// li r7,2
	ctx.r7.s64 = 2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r11,r25
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// bl 0x82218ac8
	ctx.lr = 0x8247A840;
	sub_82218AC8(ctx, base);
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
	// stw r19,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r19.u32);
	// stfs f31,336(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 336, temp.u32);
	// stfs f31,340(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 340, temp.u32);
	// stfs f31,344(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 344, temp.u32);
	// stfs f31,348(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 348, temp.u32);
	// b 0x8247a860
	goto loc_8247A860;
loc_8247A85C:
	// mr r31,r18
	ctx.r31.u64 = ctx.r18.u64;
loc_8247A860:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq cr6,0x8247a87c
	if (cr6.eq) goto loc_8247A87C;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247a87c
	if (!cr0.eq) goto loc_8247A87C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82219138
	ctx.lr = 0x8247A87C;
	sub_82219138(ctx, base);
loc_8247A87C:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x828a3358
	ctx.lr = 0x8247A88C;
	sub_828A3358(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x8247A8A0;
	sub_8228D1C0(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// blt cr6,0x8247a7fc
	if (cr6.lt) goto loc_8247A7FC;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 1048576;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r11,28(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 28);
	// lwz r31,0(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r30,96(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// lhz r29,24(r11)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// bl 0x822b0058
	ctx.lr = 0x8247A8D8;
	sub_822B0058(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x8247a910
	if (cr6.eq) goto loc_8247A910;
	// clrldi r11,r29,48
	ctx.r11.u64 = ctx.r29.u64 & 0xFFFF;
	// std r18,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r18.u64);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
loc_8247A8EC:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x822c7858
	ctx.lr = 0x8247A908;
	sub_822C7858(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x8247a8ec
	if (!cr6.eq) goto loc_8247A8EC;
loc_8247A910:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x8247a91c
	goto loc_8247A91C;
loc_8247A918:
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
loc_8247A91C:
	// stw r11,10608(r17)
	PPC_STORE_U32(ctx.r17.u32 + 10608, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247a940
	if (cr6.eq) goto loc_8247A940;
	// lfs f0,1176(r23)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 1176);
	ctx.f0.f64 = double(temp.f32);
	// stb r18,558(r11)
	PPC_STORE_U8(ctx.r11.u32 + 558, ctx.r18.u8);
	// stfs f30,208(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 208, temp.u32);
	// stb r16,108(r11)
	PPC_STORE_U8(ctx.r11.u32 + 108, ctx.r16.u8);
	// stfs f29,212(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 212, temp.u32);
	// stfs f0,216(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 216, temp.u32);
loc_8247A940:
	// li r10,3
	ctx.r10.s64 = 3;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8247A94C:
	// stbx r16,r15,r11
	PPC_STORE_U8(ctx.r15.u32 + ctx.r11.u32, ctx.r16.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8247a94c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247A94C;
loc_8247A958:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// addi r12,r1,-144
	ctx.r12.s64 = ctx.r1.s64 + -144;
	// bl 0x82a15910
	ctx.lr = 0x8247A964;
	__restfpr_27(ctx, base);
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247A968"))) PPC_WEAK_FUNC(sub_8247A968);
PPC_FUNC_IMPL(__imp__sub_8247A968) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addic. r11,r11,-10612
	xer.ca = ctx.r11.u32 > 10611;
	ctx.r11.s64 = ctx.r11.s64 + -10612;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8247a9a0
	if (cr6.lt) goto loc_8247A9A0;
	// beq cr6,0x8247a9ec
	if (cr6.eq) goto loc_8247A9EC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8247a9e4
	if (cr6.lt) goto loc_8247A9E4;
	// bnelr cr6
	if (!cr6.eq) return;
loc_8247A9A0:
	// li r11,3
	ctx.r11.s64 = 3;
loc_8247A9A4:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r6,r3,10600
	ctx.r6.s64 = ctx.r3.s64 + 10600;
	// addi r7,r11,-1300
	ctx.r7.s64 = ctx.r11.s64 + -1300;
loc_8247A9C0:
	// lwz r8,0(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x8247aa70
	if (cr6.eq) goto loc_8247AA70;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x8247a9f4
	if (cr6.lt) goto loc_8247A9F4;
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// bge cr6,0x8247a9f4
	if (!cr6.lt) goto loc_8247A9F4;
	// lbzx r11,r10,r7
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r7.u32);
	// b 0x8247a9f8
	goto loc_8247A9F8;
loc_8247A9E4:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x8247a9a4
	goto loc_8247A9A4;
loc_8247A9EC:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x8247a9a4
	goto loc_8247A9A4;
loc_8247A9F4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8247A9F8:
	// add r9,r10,r3
	ctx.r9.u64 = ctx.r10.u64 + ctx.r3.u64;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// lbz r11,10636(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 10636);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// beq cr6,0x8247aa70
	if (cr6.eq) goto loc_8247AA70;
	// lbz r5,10672(r3)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10672);
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// bne cr6,0x8247aa48
	if (!cr6.eq) goto loc_8247AA48;
	// lbz r5,10673(r3)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10673);
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// bne cr6,0x8247aa48
	if (!cr6.eq) goto loc_8247AA48;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,4(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// bne cr6,0x8247aa3c
	if (!cr6.eq) goto loc_8247AA3C;
	// rlwinm r8,r8,0,12,10
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFEFFFFF;
	// b 0x8247aa40
	goto loc_8247AA40;
loc_8247AA3C:
	// oris r8,r8,16
	ctx.r8.u64 = ctx.r8.u64 | 1048576;
loc_8247AA40:
	// stw r8,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r8.u32);
	// b 0x8247aa50
	goto loc_8247AA50;
loc_8247AA48:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,556(r8)
	PPC_STORE_U8(ctx.r8.u32 + 556, ctx.r11.u8);
loc_8247AA50:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x8247aa68
	if (cr6.lt) goto loc_8247AA68;
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// bge cr6,0x8247aa68
	if (!cr6.lt) goto loc_8247AA68;
	// lbzx r11,r10,r7
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r7.u32);
	// b 0x8247aa6c
	goto loc_8247AA6C;
loc_8247AA68:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8247AA6C:
	// stb r11,10636(r9)
	PPC_STORE_U8(ctx.r9.u32 + 10636, ctx.r11.u8);
loc_8247AA70:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// bdnz 0x8247a9c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247A9C0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247AA80"))) PPC_WEAK_FUNC(sub_8247AA80);
PPC_FUNC_IMPL(__imp__sub_8247AA80) {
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
	// li r10,9
	ctx.r10.s64 = 9;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r3,10600
	ctx.r11.s64 = ctx.r3.s64 + 10600;
	// li r30,0
	ctx.r30.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8247AAA8:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8247aac8
	if (cr6.eq) goto loc_8247AAC8;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// ori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 1;
	// stw r9,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r9.u32);
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
loc_8247AAC8:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x8247aaa8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247AAA8;
	// li r10,9
	ctx.r10.s64 = 9;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,10636
	ctx.r9.s64 = ctx.r31.s64 + 10636;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8247AAE0:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8247aae0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247AAE0;
	// lwz r3,10596(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10596);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,10668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10668, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247ab08
	if (cr6.eq) goto loc_8247AB08;
	// bl 0x8247ab28
	ctx.lr = 0x8247AB04;
	sub_8247AB28(ctx, base);
	// stw r30,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r30.u32);
loc_8247AB08:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246e3a0
	ctx.lr = 0x8247AB10;
	sub_8246E3A0(ctx, base);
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

__attribute__((alias("__imp__sub_8247AB28"))) PPC_WEAK_FUNC(sub_8247AB28);
PPC_FUNC_IMPL(__imp__sub_8247AB28) {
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
	ctx.lr = 0x8247AB30;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r3,4
	ctx.r31.s64 = ctx.r3.s64 + 4;
	// li r28,6
	ctx.r28.s64 = 6;
	// li r29,0
	ctx.r29.s64 = 0;
loc_8247AB44:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247ab58
	if (cr6.eq) goto loc_8247AB58;
	// bl 0x821b0628
	ctx.lr = 0x8247AB54;
	sub_821B0628(ctx, base);
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
loc_8247AB58:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x8247ab44
	if (!cr0.eq) goto loc_8247AB44;
	// lwz r3,28(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247ab78
	if (cr6.eq) goto loc_8247AB78;
	// bl 0x82243fc8
	ctx.lr = 0x8247AB74;
	sub_82243FC8(ctx, base);
	// stw r29,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r29.u32);
loc_8247AB78:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r8,r10,32416
	ctx.r8.s64 = ctx.r10.s64 + 32416;
	// lis r7,-31920
	ctx.r7.s64 = -2091909120;
	// lwz r11,31480(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// li r4,1
	ctx.r4.s64 = 1;
	// lfs f0,-14348(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// stb r29,160(r11)
	PPC_STORE_U8(ctx.r11.u32 + 160, ctx.r29.u8);
	// stfs f0,32416(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 32416, temp.u32);
	// stfs f0,4(r8)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// lwz r31,31368(r7)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r7.u32 + 31368);
	// stfs f0,8(r8)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 8, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f0,12(r8)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 12, temp.u32);
	// bl 0x821bd2d8
	ctx.lr = 0x8247ABB8;
	sub_821BD2D8(ctx, base);
	// lwz r4,328(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bd2d8
	ctx.lr = 0x8247ABC4;
	sub_821BD2D8(ctx, base);
	// lwz r10,40(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// addi r9,r30,32
	ctx.r9.s64 = ctx.r30.s64 + 32;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8247ABDC:
	// lfsu f0,4(r9)
	ctx.fpscr.disableFlushMode();
	ea = 4 + ctx.r9.u32;
	temp.u32 = PPC_LOAD_U32(ea);
	ctx.f0.f64 = double(temp.f32);
	ctx.r9.u32 = ea;
	// stfsu f0,4(r10)
	ea = 4 + ctx.r10.u32;
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8247abdc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247ABDC;
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247ac0c
	if (cr6.eq) goto loc_8247AC0C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247AC08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,32(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32, ctx.r29.u32);
loc_8247AC0C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x8247AC14;
	sub_82A10550(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247AC20"))) PPC_WEAK_FUNC(sub_8247AC20);
PPC_FUNC_IMPL(__imp__sub_8247AC20) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8246e240
	ctx.lr = 0x8247AC38;
	sub_8246E240(ctx, base);
	// lwz r11,10596(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10596);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247ac7c
	if (cr6.eq) goto loc_8247AC7C;
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r11,r31,10600
	ctx.r11.s64 = ctx.r31.s64 + 10600;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8247AC50:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8247ac74
	if (cr6.eq) goto loc_8247AC74;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r8,12(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// ori r8,r8,1
	ctx.r8.u64 = ctx.r8.u64 | 1;
	// stw r8,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r8.u32);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
loc_8247AC74:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x8247ac50
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247AC50;
loc_8247AC7C:
	// bl 0x8224dff0
	ctx.lr = 0x8247AC80;
	sub_8224DFF0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247ac90
	if (cr0.eq) goto loc_8247AC90;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x8224e1e0
	ctx.lr = 0x8247AC90;
	sub_8224E1E0(ctx, base);
loc_8247AC90:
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

__attribute__((alias("__imp__sub_8247ACA4"))) PPC_WEAK_FUNC(sub_8247ACA4);
PPC_FUNC_IMPL(__imp__sub_8247ACA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247ACA8"))) PPC_WEAK_FUNC(sub_8247ACA8);
PPC_FUNC_IMPL(__imp__sub_8247ACA8) {
	PPC_FUNC_PROLOGUE();
	// b 0x82472678
	sub_82472678(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247ACAC"))) PPC_WEAK_FUNC(sub_8247ACAC);
PPC_FUNC_IMPL(__imp__sub_8247ACAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247ACB0"))) PPC_WEAK_FUNC(sub_8247ACB0);
PPC_FUNC_IMPL(__imp__sub_8247ACB0) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r4,12
	cr6.compare<uint32_t>(ctx.r4.u32, 12, xer);
	// bgt cr6,0x8247aeb0
	if (cr6.gt) goto loc_8247AEB0;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-26808
	ctx.r12.s64 = ctx.r12.s64 + -26808;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32184
	ctx.r12.s64 = -2109210624;
	// nop 
	// addi r12,r12,-21268
	ctx.r12.s64 = ctx.r12.s64 + -21268;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_8247AEAC;
	case 1:
		goto loc_8247ADF8;
	case 2:
		goto loc_8247AE30;
	case 3:
		goto loc_8247AEAC;
	case 4:
		goto loc_8247AE38;
	case 5:
		goto loc_8247AEAC;
	case 6:
		goto loc_8247AEAC;
	case 7:
		goto loc_8247AEAC;
	case 8:
		goto loc_8247ACEC;
	case 9:
		goto loc_8247AD68;
	case 10:
		goto loc_8247ADE0;
	case 11:
		goto loc_8247AEAC;
	case 12:
		goto loc_8247AEB0;
	default:
		return;
	}
loc_8247ACEC:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,27
	ctx.r10.u64 = ctx.r10.u64 | 27;
	// beq cr6,0x8247ad48
	if (cr6.eq) goto loc_8247AD48;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// beq cr6,0x8247ad2c
	if (cr6.eq) goto loc_8247AD2C;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// b 0x8247ad60
	goto loc_8247AD60;
loc_8247AD2C:
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// stb r11,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r11.u8);
	// b 0x8247ad60
	goto loc_8247AD60;
loc_8247AD48:
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r9,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r9.u32);
	// stb r11,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r11.u8);
loc_8247AD60:
	// bl 0x821b14c8
	ctx.lr = 0x8247AD64;
	sub_821B14C8(ctx, base);
	// b 0x8247aeb0
	goto loc_8247AEB0;
loc_8247AD68:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,27
	ctx.r10.u64 = ctx.r10.u64 | 27;
	// beq cr6,0x8247adc4
	if (cr6.eq) goto loc_8247ADC4;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// beq cr6,0x8247ada8
	if (cr6.eq) goto loc_8247ADA8;
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r9,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r9.u32);
	// stb r11,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r11.u8);
	// b 0x8247ad60
	goto loc_8247AD60;
loc_8247ADA8:
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// stw r9,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r9.u32);
	// stb r11,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r11.u8);
	// b 0x8247ad60
	goto loc_8247AD60;
loc_8247ADC4:
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r10.u32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// stw r9,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r9.u32);
	// stb r11,172(r1)
	PPC_STORE_U8(ctx.r1.u32 + 172, ctx.r11.u8);
	// b 0x8247ad60
	goto loc_8247AD60;
loc_8247ADE0:
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// beq cr6,0x8247adf0
	if (cr6.eq) goto loc_8247ADF0;
	// bl 0x8247aec0
	ctx.lr = 0x8247ADEC;
	sub_8247AEC0(ctx, base);
	// b 0x8247aeb0
	goto loc_8247AEB0;
loc_8247ADF0:
	// bl 0x8247b188
	ctx.lr = 0x8247ADF4;
	sub_8247B188(ctx, base);
	// b 0x8247aeb0
	goto loc_8247AEB0;
loc_8247ADF8:
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// beq cr6,0x8247ae28
	if (cr6.eq) goto loc_8247AE28;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// beq cr6,0x8247ae20
	if (cr6.eq) goto loc_8247AE20;
	// cmpwi cr6,r5,3
	cr6.compare<int32_t>(ctx.r5.s32, 3, xer);
	// beq cr6,0x8247ae18
	if (cr6.eq) goto loc_8247AE18;
	// bl 0x8247b510
	ctx.lr = 0x8247AE14;
	sub_8247B510(ctx, base);
	// b 0x8247aeb0
	goto loc_8247AEB0;
loc_8247AE18:
	// bl 0x8247b510
	ctx.lr = 0x8247AE1C;
	sub_8247B510(ctx, base);
	// b 0x8247aeb0
	goto loc_8247AEB0;
loc_8247AE20:
	// bl 0x8247b510
	ctx.lr = 0x8247AE24;
	sub_8247B510(ctx, base);
	// b 0x8247aeb0
	goto loc_8247AEB0;
loc_8247AE28:
	// bl 0x8247b510
	ctx.lr = 0x8247AE2C;
	sub_8247B510(ctx, base);
	// b 0x8247aeb0
	goto loc_8247AEB0;
loc_8247AE30:
	// bl 0x8247b448
	ctx.lr = 0x8247AE34;
	sub_8247B448(ctx, base);
	// b 0x8247aeb0
	goto loc_8247AEB0;
loc_8247AE38:
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// bne cr6,0x8247aeac
	if (!cr6.eq) goto loc_8247AEAC;
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8247aeac
	if (cr6.eq) goto loc_8247AEAC;
	// lwz r11,396(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247aeac
	if (cr6.eq) goto loc_8247AEAC;
	// addic. r11,r11,4756
	xer.ca = ctx.r11.u32 > 4294962539;
	ctx.r11.s64 = ctx.r11.s64 + 4756;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247aeac
	if (cr0.eq) goto loc_8247AEAC;
	// lwz r9,408(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	// li r10,95
	ctx.r10.s64 = 95;
	// rlwinm r9,r9,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// stw r9,10656(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10656, ctx.r9.u32);
	// lhz r9,396(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 396);
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// stw r9,10660(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10660, ctx.r9.u32);
	// lwz r7,352(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 352);
	// lwz r9,340(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 340);
	// lwz r6,396(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// lwz r8,408(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	// rlwimi r8,r10,17,8,14
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 17) & 0xFE0000) | (ctx.r8.u64 & 0xFFFFFFFFFF01FFFF);
	// rlwimi r7,r10,17,8,14
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 17) & 0xFE0000) | (ctx.r7.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r8,408(r11)
	PPC_STORE_U32(ctx.r11.u32 + 408, ctx.r8.u32);
	// oris r6,r6,1
	ctx.r6.u64 = ctx.r6.u64 | 65536;
	// oris r10,r9,1
	ctx.r10.u64 = ctx.r9.u64 | 65536;
	// stw r7,352(r11)
	PPC_STORE_U32(ctx.r11.u32 + 352, ctx.r7.u32);
	// stw r6,396(r11)
	PPC_STORE_U32(ctx.r11.u32 + 396, ctx.r6.u32);
	// stw r10,340(r11)
	PPC_STORE_U32(ctx.r11.u32 + 340, ctx.r10.u32);
loc_8247AEAC:
	// bl 0x8247b5e0
	ctx.lr = 0x8247AEB0;
	sub_8247B5E0(ctx, base);
loc_8247AEB0:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247AEC0"))) PPC_WEAK_FUNC(sub_8247AEC0);
PPC_FUNC_IMPL(__imp__sub_8247AEC0) {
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
	ctx.lr = 0x8247AEC8;
	__savegprlr_27(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r31,32468(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x8247b180
	if (cr0.eq) goto loc_8247B180;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r9,52(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,31284(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31284);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8247af04
	if (!cr6.eq) goto loc_8247AF04;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// b 0x8247af20
	goto loc_8247AF20;
loc_8247AF04:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8247af1c
	if (cr6.eq) goto loc_8247AF1C;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// lbz r11,81(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// bne cr6,0x8247af20
	if (!cr6.eq) goto loc_8247AF20;
loc_8247AF1C:
	// lbz r11,83(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
loc_8247AF20:
	// stb r11,10652(r28)
	PPC_STORE_U8(ctx.r28.u32 + 10652, ctx.r11.u8);
	// li r27,1
	ctx.r27.s64 = 1;
	// lwz r11,31284(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247af54
	if (cr6.eq) goto loc_8247AF54;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8247af50
	if (cr6.eq) goto loc_8247AF50;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x8247af50
	if (cr6.eq) goto loc_8247AF50;
	// stb r27,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r27.u8);
	// b 0x8247af54
	goto loc_8247AF54;
loc_8247AF50:
	// stb r27,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r27.u8);
loc_8247AF54:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// stw r11,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
	// bl 0x82307640
	ctx.lr = 0x8247AF68;
	sub_82307640(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,-1
	ctx.r11.s64 = -1;
	// beq 0x8247af78
	if (cr0.eq) goto loc_8247AF78;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
loc_8247AF78:
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r9,-12976
	ctx.r11.s64 = ctx.r9.s64 + -12976;
	// li r9,4
	ctx.r9.s64 = 4;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lis r8,6
	ctx.r8.s64 = 393216;
	// li r7,32
	ctx.r7.s64 = 32;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// ori r10,r8,15492
	ctx.r10.u64 = ctx.r8.u64 | 15492;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// subfc r9,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// li r5,40
	ctx.r5.s64 = 40;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// subfc r10,r7,r11
	xer.ca = ctx.r11.u32 >= ctx.r7.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r7.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// bl 0x82a12c20
	ctx.lr = 0x8247AFD8;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8247AFF0:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x8247aff0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247AFF0;
	// lwz r7,144(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// stw r29,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r29.u32);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// stw r7,10664(r28)
	PPC_STORE_U32(ctx.r28.u32 + 10664, ctx.r7.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8247B020:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x8247b020
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247B020;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82278330
	ctx.lr = 0x8247B038;
	sub_82278330(ctx, base);
	// addis r11,r31,6
	ctx.r11.s64 = ctx.r31.s64 + 393216;
	// addic. r11,r11,7992
	xer.ca = ctx.r11.u32 > 4294959303;
	ctx.r11.s64 = ctx.r11.s64 + 7992;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247b0b0
	if (cr0.eq) goto loc_8247B0B0;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r11,4
	ctx.r11.s64 = 4;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r9
	temp.u8 = (~ctx.r8.u32 + ctx.r9.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r11,r11,10031
	ctx.r11.s64 = ctx.r11.s64 + 10031;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add. r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247b0b0
	if (cr0.eq) goto loc_8247B0B0;
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r1,124
	ctx.r9.s64 = ctx.r1.s64 + 124;
	// addi r8,r11,-4
	ctx.r8.s64 = ctx.r11.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8247B084:
	// lwzu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	ctx.r10.u64 = PPC_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// stwu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x8247b084
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247B084;
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r29,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r29.u32);
	// addi r9,r1,124
	ctx.r9.s64 = ctx.r1.s64 + 124;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8247B0A4:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8247b0a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247B0A4;
loc_8247B0B0:
	// lwz r31,120(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 120);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8247b154
	if (cr6.eq) goto loc_8247B154;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// lwz r11,444(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 444);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247B0D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// li r5,40
	ctx.r5.s64 = 40;
	// bl 0x82a12c20
	ctx.lr = 0x8247B0E8;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// addi r9,r1,176
	ctx.r9.s64 = ctx.r1.s64 + 176;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8247B100:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x8247b100
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247B100;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r29,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r29.u32);
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8247B128:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x8247b128
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247B128;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// clrlwi r5,r10,24
	ctx.r5.u64 = ctx.r10.u32 & 0xFF;
	// lwz r11,448(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 448);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247B154;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8247B154:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r29,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// stb r27,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r27.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,27
	ctx.r10.u64 = ctx.r10.u64 | 27;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b14c8
	ctx.lr = 0x8247B180;
	sub_821B14C8(ctx, base);
loc_8247B180:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247B188"))) PPC_WEAK_FUNC(sub_8247B188);
PPC_FUNC_IMPL(__imp__sub_8247B188) {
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
	ctx.lr = 0x8247B190;
	__savegprlr_28(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r31,32468(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x8247b440
	if (cr0.eq) goto loc_8247B440;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r9,52(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// lwz r11,31284(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31284);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247b1dc
	if (cr6.eq) goto loc_8247B1DC;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8247b1d8
	if (cr6.eq) goto loc_8247B1D8;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// lbz r11,81(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// bne cr6,0x8247b1dc
	if (!cr6.eq) goto loc_8247B1DC;
loc_8247B1D8:
	// lbz r11,83(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
loc_8247B1DC:
	// stb r11,10652(r28)
	PPC_STORE_U8(ctx.r28.u32 + 10652, ctx.r11.u8);
	// li r29,1
	ctx.r29.s64 = 1;
	// lwz r11,31284(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247b210
	if (cr6.eq) goto loc_8247B210;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8247b20c
	if (cr6.eq) goto loc_8247B20C;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x8247b20c
	if (cr6.eq) goto loc_8247B20C;
	// stb r29,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r29.u8);
	// b 0x8247b210
	goto loc_8247B210;
loc_8247B20C:
	// stb r29,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r29.u8);
loc_8247B210:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// stw r11,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
	// bl 0x82307640
	ctx.lr = 0x8247B224;
	sub_82307640(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,-1
	ctx.r11.s64 = -1;
	// beq 0x8247b234
	if (cr0.eq) goto loc_8247B234;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
loc_8247B234:
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r9,-12976
	ctx.r11.s64 = ctx.r9.s64 + -12976;
	// li r9,4
	ctx.r9.s64 = 4;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lis r8,6
	ctx.r8.s64 = 393216;
	// li r7,32
	ctx.r7.s64 = 32;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// ori r10,r8,15492
	ctx.r10.u64 = ctx.r8.u64 | 15492;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// subfc r9,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// li r5,40
	ctx.r5.s64 = 40;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// subfc r10,r7,r11
	xer.ca = ctx.r11.u32 >= ctx.r7.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r7.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// bl 0x82a12c20
	ctx.lr = 0x8247B294;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8247B2AC:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x8247b2ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247B2AC;
	// lwz r7,144(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// stw r29,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r29.u32);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// stw r7,10664(r28)
	PPC_STORE_U32(ctx.r28.u32 + 10664, ctx.r7.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8247B2DC:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x8247b2dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247B2DC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82278330
	ctx.lr = 0x8247B2F4;
	sub_82278330(ctx, base);
	// addis r11,r31,6
	ctx.r11.s64 = ctx.r31.s64 + 393216;
	// addic. r11,r11,7992
	xer.ca = ctx.r11.u32 > 4294959303;
	ctx.r11.s64 = ctx.r11.s64 + 7992;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247b36c
	if (cr0.eq) goto loc_8247B36C;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r11,4
	ctx.r11.s64 = 4;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r9
	temp.u8 = (~ctx.r8.u32 + ctx.r9.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r11,r11,10031
	ctx.r11.s64 = ctx.r11.s64 + 10031;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add. r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247b36c
	if (cr0.eq) goto loc_8247B36C;
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r1,124
	ctx.r9.s64 = ctx.r1.s64 + 124;
	// addi r8,r11,-4
	ctx.r8.s64 = ctx.r11.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8247B340:
	// lwzu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	ctx.r10.u64 = PPC_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// stwu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x8247b340
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247B340;
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r29,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r29.u32);
	// addi r9,r1,124
	ctx.r9.s64 = ctx.r1.s64 + 124;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8247B360:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8247b360
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247B360;
loc_8247B36C:
	// lwz r31,120(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 120);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8247b410
	if (cr6.eq) goto loc_8247B410;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// lwz r11,444(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 444);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247B394;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// li r5,40
	ctx.r5.s64 = 40;
	// bl 0x82a12c20
	ctx.lr = 0x8247B3A4;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// addi r9,r1,176
	ctx.r9.s64 = ctx.r1.s64 + 176;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8247B3BC:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x8247b3bc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247B3BC;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r29,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r29.u32);
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8247B3E4:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x8247b3e4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247B3E4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// clrlwi r5,r10,24
	ctx.r5.u64 = ctx.r10.u32 & 0xFF;
	// lwz r11,448(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 448);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247B410;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8247B410:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r29,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r29.u8);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,27
	ctx.r10.u64 = ctx.r10.u64 | 27;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b14c8
	ctx.lr = 0x8247B440;
	sub_821B14C8(ctx, base);
loc_8247B440:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247B448"))) PPC_WEAK_FUNC(sub_8247B448);
PPC_FUNC_IMPL(__imp__sub_8247B448) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r8,32468(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x8247b500
	if (cr0.eq) goto loc_8247B500;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r9,52(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 52);
	// lwz r11,31284(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31284);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247b498
	if (cr6.eq) goto loc_8247B498;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8247b494
	if (cr6.eq) goto loc_8247B494;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// lbz r11,81(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// bne cr6,0x8247b498
	if (!cr6.eq) goto loc_8247B498;
loc_8247B494:
	// lbz r11,83(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
loc_8247B498:
	// stb r11,10652(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10652, ctx.r11.u8);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r11,31284(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247b4cc
	if (cr6.eq) goto loc_8247B4CC;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8247b4c8
	if (cr6.eq) goto loc_8247B4C8;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x8247b4c8
	if (cr6.eq) goto loc_8247B4C8;
	// stb r9,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r9.u8);
	// b 0x8247b4cc
	goto loc_8247B4CC;
loc_8247B4C8:
	// stb r9,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r9.u8);
loc_8247B4CC:
	// lis r7,1024
	ctx.r7.s64 = 67108864;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stb r9,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r9.u8);
	// ori r9,r7,27
	ctx.r9.u64 = ctx.r7.u64 | 27;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r11,52(r8)
	PPC_STORE_U32(ctx.r8.u32 + 52, ctx.r11.u32);
	// stw r7,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r7.u32);
	// bl 0x821b14c8
	ctx.lr = 0x8247B500;
	sub_821B14C8(ctx, base);
loc_8247B500:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247B510"))) PPC_WEAK_FUNC(sub_8247B510);
PPC_FUNC_IMPL(__imp__sub_8247B510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r8,32468(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x8247b5d0
	if (cr0.eq) goto loc_8247B5D0;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r7,52(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 52);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31284(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31284);
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8247b550
	if (!cr6.eq) goto loc_8247B550;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8247b56c
	goto loc_8247B56C;
loc_8247B550:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8247b568
	if (cr6.eq) goto loc_8247B568;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// lbz r11,81(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// bne cr6,0x8247b56c
	if (!cr6.eq) goto loc_8247B56C;
loc_8247B568:
	// lbz r11,83(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
loc_8247B56C:
	// stb r11,10652(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10652, ctx.r11.u8);
	// lwz r11,31284(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247b59c
	if (cr6.eq) goto loc_8247B59C;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8247b598
	if (cr6.eq) goto loc_8247B598;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x8247b598
	if (cr6.eq) goto loc_8247B598;
	// stb r9,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r9.u8);
	// b 0x8247b59c
	goto loc_8247B59C;
loc_8247B598:
	// stb r9,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r9.u8);
loc_8247B59C:
	// lis r7,1024
	ctx.r7.s64 = 67108864;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// ori r9,r7,27
	ctx.r9.u64 = ctx.r7.u64 | 27;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r11,52(r8)
	PPC_STORE_U32(ctx.r8.u32 + 52, ctx.r11.u32);
	// stb r7,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r7.u8);
	// bl 0x821b14c8
	ctx.lr = 0x8247B5D0;
	sub_821B14C8(ctx, base);
loc_8247B5D0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247B5E0"))) PPC_WEAK_FUNC(sub_8247B5E0);
PPC_FUNC_IMPL(__imp__sub_8247B5E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,32468(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8247b668
	if (cr0.eq) goto loc_8247B668;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r9,52(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 52);
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247b630
	if (cr6.eq) goto loc_8247B630;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8247b62c
	if (cr6.eq) goto loc_8247B62C;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// lbz r11,81(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// bne cr6,0x8247b630
	if (!cr6.eq) goto loc_8247B630;
loc_8247B62C:
	// lbz r11,83(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
loc_8247B630:
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// stb r11,10652(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10652, ctx.r11.u8);
	// stw r9,52(r10)
	PPC_STORE_U32(ctx.r10.u32 + 52, ctx.r9.u32);
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// addi r10,r8,-13460
	ctx.r10.s64 = ctx.r8.s64 + -13460;
	// ori r11,r11,27
	ctx.r11.u64 = ctx.r11.u64 | 27;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stb r9,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r9.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r10,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// bl 0x821b14c8
	ctx.lr = 0x8247B668;
	sub_821B14C8(ctx, base);
loc_8247B668:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247B678"))) PPC_WEAK_FUNC(sub_8247B678);
PPC_FUNC_IMPL(__imp__sub_8247B678) {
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
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r9,12
	ctx.r9.s64 = 12;
	// li r11,4
	ctx.r11.s64 = 4;
	// lwz r8,32468(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x8247b6b8
	if (cr0.eq) goto loc_8247B6B8;
	// addis r10,r8,6
	ctx.r10.s64 = ctx.r8.s64 + 393216;
	// addic. r10,r10,-10612
	xer.ca = ctx.r10.u32 > 10611;
	ctx.r10.s64 = ctx.r10.s64 + -10612;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8247b6b8
	if (cr0.eq) goto loc_8247B6B8;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r9,12
	cr6.compare<uint32_t>(ctx.r9.u32, 12, xer);
	// bgt cr6,0x8247b774
	if (cr6.gt) goto loc_8247B774;
loc_8247B6B8:
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-26824
	ctx.r12.s64 = ctx.r12.s64 + -26824;
	// lbzx r0,r12,r9
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r9.u32);
	// lis r12,-32184
	ctx.r12.s64 = -2109210624;
	// nop 
	// addi r12,r12,-18720
	ctx.r12.s64 = ctx.r12.s64 + -18720;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r9.u32) {
	case 0:
		goto loc_8247B720;
	case 1:
		goto loc_8247B6F8;
	case 2:
		goto loc_8247B720;
	case 3:
		goto loc_8247B720;
	case 4:
		goto loc_8247B714;
	case 5:
		goto loc_8247B720;
	case 6:
		goto loc_8247B720;
	case 7:
		goto loc_8247B720;
	case 8:
		goto loc_8247B774;
	case 9:
		goto loc_8247B774;
	case 10:
		goto loc_8247B6E0;
	case 11:
		goto loc_8247B720;
	case 12:
		goto loc_8247B774;
	default:
		return;
	}
loc_8247B6E0:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8247b6f0
	if (cr6.eq) goto loc_8247B6F0;
	// bl 0x8247b788
	ctx.lr = 0x8247B6EC;
	sub_8247B788(ctx, base);
	// b 0x8247b774
	goto loc_8247B774;
loc_8247B6F0:
	// bl 0x8247b788
	ctx.lr = 0x8247B6F4;
	sub_8247B788(ctx, base);
	// b 0x8247b774
	goto loc_8247B774;
loc_8247B6F8:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8247b720
	if (cr6.eq) goto loc_8247B720;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x8247b724
	if (cr6.eq) goto loc_8247B724;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// b 0x8247b724
	goto loc_8247B724;
loc_8247B714:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8247b760
	if (cr6.eq) goto loc_8247B760;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
loc_8247B720:
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
loc_8247B724:
	// beq 0x8247b774
	if (cr0.eq) goto loc_8247B774;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r9,52(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 52);
	// lbz r10,10652(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10652);
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247b76c
	if (cr6.eq) goto loc_8247B76C;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8247b768
	if (cr6.eq) goto loc_8247B768;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x8247b768
	if (cr6.eq) goto loc_8247B768;
	// stb r10,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
	// b 0x8247b76c
	goto loc_8247B76C;
loc_8247B760:
	// bl 0x8247b9f8
	ctx.lr = 0x8247B764;
	sub_8247B9F8(ctx, base);
	// b 0x8247b774
	goto loc_8247B774;
loc_8247B768:
	// stb r10,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r10.u8);
loc_8247B76C:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,52(r8)
	PPC_STORE_U32(ctx.r8.u32 + 52, ctx.r11.u32);
loc_8247B774:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247B784"))) PPC_WEAK_FUNC(sub_8247B784);
PPC_FUNC_IMPL(__imp__sub_8247B784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247B788"))) PPC_WEAK_FUNC(sub_8247B788);
PPC_FUNC_IMPL(__imp__sub_8247B788) {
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
	ctx.lr = 0x8247B790;
	__savegprlr_29(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r31,32468(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x8247b9ec
	if (cr0.eq) goto loc_8247B9EC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r9,52(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// lbz r10,10652(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10652);
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247b7e4
	if (cr6.eq) goto loc_8247B7E4;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8247b7e0
	if (cr6.eq) goto loc_8247B7E0;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x8247b7e0
	if (cr6.eq) goto loc_8247B7E0;
	// stb r10,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
	// b 0x8247b7e4
	goto loc_8247B7E4;
loc_8247B7E0:
	// stb r10,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r10.u8);
loc_8247B7E4:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// stw r11,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
	// bl 0x82307640
	ctx.lr = 0x8247B7F8;
	sub_82307640(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,-1
	ctx.r11.s64 = -1;
	// beq 0x8247b808
	if (cr0.eq) goto loc_8247B808;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
loc_8247B808:
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r9,-12976
	ctx.r11.s64 = ctx.r9.s64 + -12976;
	// li r9,4
	ctx.r9.s64 = 4;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lis r8,6
	ctx.r8.s64 = 393216;
	// li r7,32
	ctx.r7.s64 = 32;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// ori r10,r8,15492
	ctx.r10.u64 = ctx.r8.u64 | 15492;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// subfc r9,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// li r5,40
	ctx.r5.s64 = 40;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// subfc r10,r7,r11
	xer.ca = ctx.r11.u32 >= ctx.r7.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r7.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// bl 0x82a12c20
	ctx.lr = 0x8247B868;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8247B880:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x8247b880
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247B880;
	// lwz r7,10664(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10664);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// stw r7,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r7.u32);
loc_8247B8AC:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x8247b8ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247B8AC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82278330
	ctx.lr = 0x8247B8C4;
	sub_82278330(ctx, base);
	// addis r11,r31,6
	ctx.r11.s64 = ctx.r31.s64 + 393216;
	// addic. r11,r11,7992
	xer.ca = ctx.r11.u32 > 4294959303;
	ctx.r11.s64 = ctx.r11.s64 + 7992;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247b944
	if (cr0.eq) goto loc_8247B944;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r11,4
	ctx.r11.s64 = 4;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r9
	temp.u8 = (~ctx.r8.u32 + ctx.r9.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r11,r11,10031
	ctx.r11.s64 = ctx.r11.s64 + 10031;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add. r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247b944
	if (cr0.eq) goto loc_8247B944;
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r1,92
	ctx.r9.s64 = ctx.r1.s64 + 92;
	// addi r8,r11,-4
	ctx.r8.s64 = ctx.r11.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8247B910:
	// lwzu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	ctx.r10.u64 = PPC_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// stwu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x8247b910
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247B910;
	// lwz r7,10664(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10664);
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// addi r8,r11,-4
	ctx.r8.s64 = ctx.r11.s64 + -4;
	// addi r11,r9,-4
	ctx.r11.s64 = ctx.r9.s64 + -4;
	// stw r7,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r7.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8247B938:
	// lwzu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r10.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x8247b938
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247B938;
loc_8247B944:
	// lwz r31,120(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8247b9ec
	if (cr6.eq) goto loc_8247B9EC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// lwz r11,444(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 444);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247B96C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// li r5,40
	ctx.r5.s64 = 40;
	// bl 0x82a12c20
	ctx.lr = 0x8247B97C;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// addi r9,r1,176
	ctx.r9.s64 = ctx.r1.s64 + 176;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8247B994:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x8247b994
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247B994;
	// lwz r7,10664(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10664);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// stw r7,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r7.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8247B9C0:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x8247b9c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247B9C0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// clrlwi r5,r10,24
	ctx.r5.u64 = ctx.r10.u32 & 0xFF;
	// lwz r11,448(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 448);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247B9EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8247B9EC:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247B9F4"))) PPC_WEAK_FUNC(sub_8247B9F4);
PPC_FUNC_IMPL(__imp__sub_8247B9F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247B9F8"))) PPC_WEAK_FUNC(sub_8247B9F8);
PPC_FUNC_IMPL(__imp__sub_8247B9F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r9,32468(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x8247ba4c
	if (cr0.eq) goto loc_8247BA4C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r8,52(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 52);
	// lbz r10,10652(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10652);
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stw r8,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r8.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247ba44
	if (cr6.eq) goto loc_8247BA44;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8247ba40
	if (cr6.eq) goto loc_8247BA40;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x8247ba40
	if (cr6.eq) goto loc_8247BA40;
	// stb r10,-15(r1)
	PPC_STORE_U8(ctx.r1.u32 + -15, ctx.r10.u8);
	// b 0x8247ba44
	goto loc_8247BA44;
loc_8247BA40:
	// stb r10,-13(r1)
	PPC_STORE_U8(ctx.r1.u32 + -13, ctx.r10.u8);
loc_8247BA44:
	// lwz r11,-16(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// stw r11,52(r9)
	PPC_STORE_U32(ctx.r9.u32 + 52, ctx.r11.u32);
loc_8247BA4C:
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,396(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addic. r11,r11,4756
	xer.ca = ctx.r11.u32 > 4294962539;
	ctx.r11.s64 = ctx.r11.s64 + 4756;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r10,10656(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10656);
	// lwz r9,408(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	// lwz r8,352(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 352);
	// rlwimi r9,r10,17,8,14
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 17) & 0xFE0000) | (ctx.r9.u64 & 0xFFFFFFFFFF01FFFF);
	// lwz r10,396(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// lwz r7,340(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 340);
	// stw r9,408(r11)
	PPC_STORE_U32(ctx.r11.u32 + 408, ctx.r9.u32);
	// lwz r9,10656(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10656);
	// rlwimi r8,r9,17,8,14
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 17) & 0xFE0000) | (ctx.r8.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r8,352(r11)
	PPC_STORE_U32(ctx.r11.u32 + 352, ctx.r8.u32);
	// lwz r9,10660(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10660);
	// rlwimi r10,r9,16,15,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 16) & 0x10000) | (ctx.r10.u64 & 0xFFFFFFFFFFFEFFFF);
	// stw r10,396(r11)
	PPC_STORE_U32(ctx.r11.u32 + 396, ctx.r10.u32);
	// lwz r10,10660(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10660);
	// rlwimi r7,r10,16,15,15
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 16) & 0x10000) | (ctx.r7.u64 & 0xFFFFFFFFFFFEFFFF);
	// stw r7,340(r11)
	PPC_STORE_U32(ctx.r11.u32 + 340, ctx.r7.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247BAB0"))) PPC_WEAK_FUNC(sub_8247BAB0);
PPC_FUNC_IMPL(__imp__sub_8247BAB0) {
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
	// lwz r3,156(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247baec
	if (cr6.eq) goto loc_8247BAEC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247BAE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r30.u32);
loc_8247BAEC:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,45
	ctx.r5.s64 = 45;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828c2a98
	ctx.lr = 0x8247BB00;
	sub_828C2A98(ctx, base);
	// stw r3,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247bbcc
	if (cr0.eq) goto loc_8247BBCC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x8247BB14;
	sub_8246B908(ctx, base);
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247bb28
	if (cr6.eq) goto loc_8247BB28;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r10.u8);
loc_8247BB28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82473fa8
	ctx.lr = 0x8247BB30;
	sub_82473FA8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82478e98
	ctx.lr = 0x8247BB38;
	sub_82478E98(ctx, base);
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r11,r31,10600
	ctx.r11.s64 = ctx.r31.s64 + 10600;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8247BB44:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8247bb64
	if (cr6.eq) goto loc_8247BB64;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// ori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 1;
	// stw r9,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r9.u32);
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
loc_8247BB64:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x8247bb44
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247BB44;
	// li r10,9
	ctx.r10.s64 = 9;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,10636
	ctx.r9.s64 = ctx.r31.s64 + 10636;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8247BB7C:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8247bb7c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247BB7C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247bbcc
	if (cr0.eq) goto loc_8247BBCC;
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addic. r11,r11,-10612
	xer.ca = ctx.r11.u32 > 10611;
	ctx.r11.s64 = ctx.r11.s64 + -10612;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247bbcc
	if (cr0.eq) goto loc_8247BBCC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8247bbcc
	if (cr6.lt) goto loc_8247BBCC;
	// beq cr6,0x8247bbcc
	if (cr6.eq) goto loc_8247BBCC;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x8247bbc4
	if (cr6.eq) goto loc_8247BBC4;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x8247bbcc
	if (!cr6.eq) goto loc_8247BBCC;
loc_8247BBC4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8247a968
	ctx.lr = 0x8247BBCC;
	sub_8247A968(ctx, base);
loc_8247BBCC:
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

__attribute__((alias("__imp__sub_8247BBE4"))) PPC_WEAK_FUNC(sub_8247BBE4);
PPC_FUNC_IMPL(__imp__sub_8247BBE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247BBE8"))) PPC_WEAK_FUNC(sub_8247BBE8);
PPC_FUNC_IMPL(__imp__sub_8247BBE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8247BBF0;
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
	// bne cr6,0x8247bcf4
	if (!cr6.eq) goto loc_8247BCF4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20868(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247bcf4
	if (cr0.eq) goto loc_8247BCF4;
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
	// beq 0x8247bcf4
	if (cr0.eq) goto loc_8247BCF4;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r29,r9,-13460
	ctx.r29.s64 = ctx.r9.s64 + -13460;
	// addi r28,r10,-13460
	ctx.r28.s64 = ctx.r10.s64 + -13460;
	// addi r27,r11,-13460
	ctx.r27.s64 = ctx.r11.s64 + -13460;
loc_8247BC54:
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x821b0158
	ctx.lr = 0x8247BC5C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247bcb8
	if (cr0.eq) goto loc_8247BCB8;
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
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// b 0x8247bcbc
	goto loc_8247BCBC;
loc_8247BCB8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8247BCBC:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8247bcd4
	if (cr6.eq) goto loc_8247BCD4;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,36
	ctx.r5.s64 = 36;
	// lwzx r3,r26,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r11.u32);
	// bl 0x827876a8
	ctx.lr = 0x8247BCD4;
	sub_827876A8(ctx, base);
loc_8247BCD4:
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
	// blt cr6,0x8247bc54
	if (cr6.lt) goto loc_8247BC54;
loc_8247BCF4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247BCFC"))) PPC_WEAK_FUNC(sub_8247BCFC);
PPC_FUNC_IMPL(__imp__sub_8247BCFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247BD00"))) PPC_WEAK_FUNC(sub_8247BD00);
PPC_FUNC_IMPL(__imp__sub_8247BD00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8247BD08;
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
	// bne cr6,0x8247be04
	if (!cr6.eq) goto loc_8247BE04;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20868(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247be04
	if (cr0.eq) goto loc_8247BE04;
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
	// beq 0x8247be04
	if (cr0.eq) goto loc_8247BE04;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r29,r9,-13460
	ctx.r29.s64 = ctx.r9.s64 + -13460;
	// addi r28,r10,-13460
	ctx.r28.s64 = ctx.r10.s64 + -13460;
	// addi r27,r11,-13460
	ctx.r27.s64 = ctx.r11.s64 + -13460;
loc_8247BD6C:
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x821b0158
	ctx.lr = 0x8247BD74;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247bdc8
	if (cr0.eq) goto loc_8247BDC8;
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
	// lbz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 24);
	// stb r11,24(r3)
	PPC_STORE_U8(ctx.r3.u32 + 24, ctx.r11.u8);
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// b 0x8247bdcc
	goto loc_8247BDCC;
loc_8247BDC8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8247BDCC:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8247bde4
	if (cr6.eq) goto loc_8247BDE4;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,32
	ctx.r5.s64 = 32;
	// lwzx r3,r26,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r11.u32);
	// bl 0x827876a8
	ctx.lr = 0x8247BDE4;
	sub_827876A8(ctx, base);
loc_8247BDE4:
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
	// blt cr6,0x8247bd6c
	if (cr6.lt) goto loc_8247BD6C;
loc_8247BE04:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247BE0C"))) PPC_WEAK_FUNC(sub_8247BE0C);
PPC_FUNC_IMPL(__imp__sub_8247BE0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247BE10"))) PPC_WEAK_FUNC(sub_8247BE10);
PPC_FUNC_IMPL(__imp__sub_8247BE10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8247BE18;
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
	// bne cr6,0x8247bf1c
	if (!cr6.eq) goto loc_8247BF1C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20868(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247bf1c
	if (cr0.eq) goto loc_8247BF1C;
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
	// beq 0x8247bf1c
	if (cr0.eq) goto loc_8247BF1C;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r29,r9,-13460
	ctx.r29.s64 = ctx.r9.s64 + -13460;
	// addi r28,r10,-13460
	ctx.r28.s64 = ctx.r10.s64 + -13460;
	// addi r27,r11,-13460
	ctx.r27.s64 = ctx.r11.s64 + -13460;
loc_8247BE7C:
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x821b0158
	ctx.lr = 0x8247BE84;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247bee0
	if (cr0.eq) goto loc_8247BEE0;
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
	// lbz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 24);
	// stb r11,24(r3)
	PPC_STORE_U8(ctx.r3.u32 + 24, ctx.r11.u8);
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// lbz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 32);
	// stb r11,32(r3)
	PPC_STORE_U8(ctx.r3.u32 + 32, ctx.r11.u8);
	// b 0x8247bee4
	goto loc_8247BEE4;
loc_8247BEE0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8247BEE4:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8247befc
	if (cr6.eq) goto loc_8247BEFC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,36
	ctx.r5.s64 = 36;
	// lwzx r3,r26,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r11.u32);
	// bl 0x827876a8
	ctx.lr = 0x8247BEFC;
	sub_827876A8(ctx, base);
loc_8247BEFC:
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
	// blt cr6,0x8247be7c
	if (cr6.lt) goto loc_8247BE7C;
loc_8247BF1C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247BF24"))) PPC_WEAK_FUNC(sub_8247BF24);
PPC_FUNC_IMPL(__imp__sub_8247BF24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247BF28"))) PPC_WEAK_FUNC(sub_8247BF28);
PPC_FUNC_IMPL(__imp__sub_8247BF28) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x82477268
	sub_82477268(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247BF30"))) PPC_WEAK_FUNC(sub_8247BF30);
PPC_FUNC_IMPL(__imp__sub_8247BF30) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8247bf68
	if (!cr6.eq) goto loc_8247BF68;
	// bl 0x82a395c0
	ctx.lr = 0x8247BF50;
	sub_82A395C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30684(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30684);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bne cr6,0x8247bf68
	if (!cr6.eq) goto loc_8247BF68;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8247bf80
	goto loc_8247BF80;
loc_8247BF68:
	// bl 0x82a395c0
	ctx.lr = 0x8247BF6C;
	sub_82A395C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30588(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30588);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_8247BF80:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247BF90"))) PPC_WEAK_FUNC(sub_8247BF90);
PPC_FUNC_IMPL(__imp__sub_8247BF90) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8247bfe4
	if (!cr6.eq) goto loc_8247BFE4;
	// bl 0x82a395c0
	ctx.lr = 0x8247BFB0;
	sub_82A395C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30684(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30684);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// beq cr6,0x8247bfd8
	if (cr6.eq) goto loc_8247BFD8;
	// bl 0x82a395c0
	ctx.lr = 0x8247BFC4;
	sub_82A395C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30588(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30588);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x8247bfdc
	if (!cr6.eq) goto loc_8247BFDC;
loc_8247BFD8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8247BFDC:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// b 0x8247bfe8
	goto loc_8247BFE8;
loc_8247BFE4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8247BFE8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247BFF8"))) PPC_WEAK_FUNC(sub_8247BFF8);
PPC_FUNC_IMPL(__imp__sub_8247BFF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247C010"))) PPC_WEAK_FUNC(sub_8247C010);
PPC_FUNC_IMPL(__imp__sub_8247C010) {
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
	// bl 0x82305bc8
	ctx.lr = 0x8247C020;
	sub_82305BC8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,152(r3)
	PPC_STORE_U32(ctx.r3.u32 + 152, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247C038"))) PPC_WEAK_FUNC(sub_8247C038);
PPC_FUNC_IMPL(__imp__sub_8247C038) {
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
	// bl 0x82305bc8
	ctx.lr = 0x8247C048;
	sub_82305BC8(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,152(r3)
	PPC_STORE_U32(ctx.r3.u32 + 152, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247C060"))) PPC_WEAK_FUNC(sub_8247C060);
PPC_FUNC_IMPL(__imp__sub_8247C060) {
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
	// bl 0x82305bc8
	ctx.lr = 0x8247C070;
	sub_82305BC8(ctx, base);
	// lwz r11,152(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8247c084
	if (cr6.lt) goto loc_8247C084;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,152(r3)
	PPC_STORE_U32(ctx.r3.u32 + 152, ctx.r11.u32);
loc_8247C084:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247C094"))) PPC_WEAK_FUNC(sub_8247C094);
PPC_FUNC_IMPL(__imp__sub_8247C094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247C098"))) PPC_WEAK_FUNC(sub_8247C098);
PPC_FUNC_IMPL(__imp__sub_8247C098) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,14660
	ctx.r11.s64 = ctx.r11.s64 + 14660;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821b3e30
	ctx.lr = 0x8247C0C4;
	sub_821B3E30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247c0d4
	if (cr0.eq) goto loc_8247C0D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8247C0D4;
	sub_82A10550(ctx, base);
loc_8247C0D4:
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

__attribute__((alias("__imp__sub_8247C0F0"))) PPC_WEAK_FUNC(sub_8247C0F0);
PPC_FUNC_IMPL(__imp__sub_8247C0F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCRegister reserved{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb3c
	ctx.lr = 0x8247C0F8;
	__savegprlr_17(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r22,-31919
	ctx.r22.s64 = -2091843584;
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// lwz r31,-32692(r22)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32692);
	// bl 0x82a395c0
	ctx.lr = 0x8247C10C;
	sub_82A395C0(ctx, base);
	// stw r3,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
	// bl 0x82a395c0
	ctx.lr = 0x8247C114;
	sub_82A395C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r17,1
	ctx.r17.s64 = 1;
	// addi r25,r11,-30680
	ctx.r25.s64 = ctx.r11.s64 + -30680;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r3,-4(r25)
	PPC_STORE_U32(ctx.r25.u32 + -4, ctx.r3.u32);
loc_8247C128:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r11
	ea = ctx.r11.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r17,0,r11
	ea = ctx.r11.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r17.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x8247c128
	if (!cr0.eq) goto loc_8247C128;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r4,r11,4088
	ctx.r4.s64 = ctx.r11.s64 + 4088;
	// lwz r3,-20780(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20780);
	// bl 0x82879a10
	ctx.lr = 0x8247C154;
	sub_82879A10(ctx, base);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247C170;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8247c17c
	if (!cr0.eq) goto loc_8247C17C;
	// li r3,60
	ctx.r3.s64 = 60;
loc_8247C17C:
	// lis r11,15
	ctx.r11.s64 = 983040;
	// twllei r3,0
	// ori r24,r11,16960
	ctx.r24.u64 = ctx.r11.u64 | 16960;
	// divwu r11,r24,r3
	ctx.r11.u32 = PPCDivide(ctx.r24.u32, ctx.r3.u32);
	// clrldi r30,r11,32
	ctx.r30.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// bl 0x822dcad8
	ctx.lr = 0x8247C194;
	sub_822DCAD8(ctx, base);
	// lbz r10,40(r19)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r19.u32 + 40);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r26,0
	ctx.r26.s64 = 0;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r23,r11,-13460
	ctx.r23.s64 = ctx.r11.s64 + -13460;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8247c3a8
	if (cr0.eq) goto loc_8247C3A8;
	// lis r10,30
	ctx.r10.s64 = 1966080;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r18,-31919
	ctx.r18.s64 = -2091843584;
	// ori r20,r10,33920
	ctx.r20.u64 = ctx.r10.u64 | 33920;
	// addi r21,r11,4024
	ctx.r21.s64 = ctx.r11.s64 + 4024;
loc_8247C1C4:
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247C1DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8247c1e8
	if (!cr0.eq) goto loc_8247C1E8;
	// li r3,60
	ctx.r3.s64 = 60;
loc_8247C1E8:
	// divwu r11,r24,r3
	ctx.r11.u32 = PPCDivide(ctx.r24.u32, ctx.r3.u32);
	// twllei r3,0
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// cmpd cr6,r30,r11
	cr6.compare<int64_t>(ctx.r30.s64, ctx.r11.s64, xer);
	// bge cr6,0x8247c2ec
	if (!cr6.lt) goto loc_8247C2EC;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a38568
	ctx.lr = 0x8247C204;
	sub_82A38568(ctx, base);
	// bl 0x822dcad8
	ctx.lr = 0x8247C208;
	sub_822DCAD8(ctx, base);
	// lwz r10,-20784(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// subf r11,r27,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r27.s64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// add r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lbz r10,867(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 867);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8247c2e4
	if (!cr0.eq) goto loc_8247C2E4;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247C23C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8247c248
	if (!cr0.eq) goto loc_8247C248;
	// li r3,60
	ctx.r3.s64 = 60;
loc_8247C248:
	// cmplwi cr6,r3,60
	cr6.compare<uint32_t>(ctx.r3.u32, 60, xer);
	// bge cr6,0x8247c270
	if (!cr6.lt) goto loc_8247C270;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247C268;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8247c274
	if (!cr0.eq) goto loc_8247C274;
loc_8247C270:
	// li r3,60
	ctx.r3.s64 = 60;
loc_8247C274:
	// divwu r11,r20,r3
	ctx.r11.u32 = PPCDivide(ctx.r20.u32, ctx.r3.u32);
	// twllei r3,0
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// cmpd cr6,r30,r11
	cr6.compare<int64_t>(ctx.r30.s64, ctx.r11.s64, xer);
	// blt cr6,0x8247c2e4
	if (cr6.lt) goto loc_8247C2E4;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247C2A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8247c2ac
	if (!cr0.eq) goto loc_8247C2AC;
	// li r3,60
	ctx.r3.s64 = 60;
loc_8247C2AC:
	// cmplwi cr6,r3,60
	cr6.compare<uint32_t>(ctx.r3.u32, 60, xer);
	// bge cr6,0x8247c2d4
	if (!cr6.lt) goto loc_8247C2D4;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247C2CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8247c2d8
	if (!cr0.eq) goto loc_8247C2D8;
loc_8247C2D4:
	// li r3,60
	ctx.r3.s64 = 60;
loc_8247C2D8:
	// divwu r11,r20,r3
	ctx.r11.u32 = PPCDivide(ctx.r20.u32, ctx.r3.u32);
	// twllei r3,0
	// clrldi r30,r11,32
	ctx.r30.u64 = ctx.r11.u64 & 0xFFFFFFFF;
loc_8247C2E4:
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// b 0x8247c1c4
	goto loc_8247C1C4;
loc_8247C2EC:
	// lwz r3,-20780(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20780);
	// bl 0x82879710
	ctx.lr = 0x8247C2F4;
	sub_82879710(ctx, base);
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,724(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247C30C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-30676(r18)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r18.u32 + -30676);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247c33c
	if (cr6.eq) goto loc_8247C33C;
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// stw r23,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r23.u32);
	// stw r26,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r26.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,6
	ctx.r11.u64 = ctx.r11.u64 | 6;
	// stb r17,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r17.u8);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x8247C338;
	sub_821B14C8(ctx, base);
	// stw r23,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r23.u32);
loc_8247C33C:
	// lwz r3,-20780(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20780);
	// bl 0x828797d8
	ctx.lr = 0x8247C344;
	sub_828797D8(ctx, base);
	// bl 0x827b69a8
	ctx.lr = 0x8247C348;
	sub_827B69A8(ctx, base);
	// bl 0x827b6df0
	ctx.lr = 0x8247C34C;
	sub_827B6DF0(ctx, base);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// lwz r3,-20780(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20780);
	// bl 0x82879a10
	ctx.lr = 0x8247C358;
	sub_82879A10(ctx, base);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247C370;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8247c37c
	if (!cr0.eq) goto loc_8247C37C;
	// li r3,60
	ctx.r3.s64 = 60;
loc_8247C37C:
	// divwu r11,r24,r3
	ctx.r11.u32 = PPCDivide(ctx.r24.u32, ctx.r3.u32);
	// twllei r3,0
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// subf r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// cmpdi cr6,r11,0
	cr6.compare<int64_t>(ctx.r11.s64, 0, xer);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// bgt cr6,0x8247c39c
	if (cr6.gt) goto loc_8247C39C;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
loc_8247C39C:
	// lbz r11,40(r19)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r19.u32 + 40);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8247c1c4
	if (!cr0.eq) goto loc_8247C1C4;
loc_8247C3A8:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r3,-20780(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20780);
	// addi r4,r11,3960
	ctx.r4.s64 = ctx.r11.s64 + 3960;
	// bl 0x82879a10
	ctx.lr = 0x8247C3B8;
	sub_82879A10(ctx, base);
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// stw r23,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r23.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// ori r11,r11,5
	ctx.r11.u64 = ctx.r11.u64 | 5;
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r26.u32);
	// stb r17,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r17.u8);
	// li r5,16
	ctx.r5.s64 = 16;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// addi r3,r10,26200
	ctx.r3.s64 = ctx.r10.s64 + 26200;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x8287b660
	ctx.lr = 0x8247C3E4;
	sub_8287B660(ctx, base);
	// lwz r3,-20780(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20780);
	// bl 0x828797d8
	ctx.lr = 0x8247C3EC;
	sub_828797D8(ctx, base);
	// lwz r11,-32692(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32692);
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// stw r26,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r26.u32);
loc_8247C3F8:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r26,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r26.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x8247c3f8
	if (!cr0.eq) goto loc_8247C3F8;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r26,-4(r25)
	PPC_STORE_U32(ctx.r25.u32 + -4, ctx.r26.u32);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247C420"))) PPC_WEAK_FUNC(sub_8247C420);
PPC_FUNC_IMPL(__imp__sub_8247C420) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8247C428;
	__savegprlr_26(ctx, base);
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x8247C440;
	sub_821B1C50(ctx, base);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,14716
	ctx.r11.s64 = ctx.r11.s64 + 14716;
	// lfs f31,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// li r5,11152
	ctx.r5.s64 = 11152;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lfs f0,-14348(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// stfs f31,1776(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 1776, temp.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stfs f31,1780(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 1780, temp.u32);
	// addi r3,r30,1984
	ctx.r3.s64 = ctx.r30.s64 + 1984;
	// stfs f31,1784(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 1784, temp.u32);
	// stfs f0,1788(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 1788, temp.u32);
	// stfs f31,1824(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 1824, temp.u32);
	// stfs f31,1828(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 1828, temp.u32);
	// stfs f31,1832(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 1832, temp.u32);
	// stfs f0,1836(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 1836, temp.u32);
	// stb r31,1900(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1900, ctx.r31.u8);
	// stb r31,1976(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1976, ctx.r31.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x8247C498;
	sub_82A0FBE0(ctx, base);
	// addi r29,r30,13264
	ctx.r29.s64 = ctx.r30.s64 + 13264;
	// li r26,1
	ctx.r26.s64 = 1;
	// addi r11,r29,16
	ctx.r11.s64 = ctx.r29.s64 + 16;
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// addi r27,r11,48
	ctx.r27.s64 = ctx.r11.s64 + 48;
loc_8247C4AC:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r6,r11,-26200
	ctx.r6.s64 = ctx.r11.s64 + -26200;
	// li r4,240
	ctx.r4.s64 = 240;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0070
	ctx.lr = 0x8247C4C4;
	sub_821B0070(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r27,r27,10144
	ctx.r27.s64 = ctx.r27.s64 + 10144;
	// bge 0x8247c4ac
	if (!cr0.lt) goto loc_8247C4AC;
	// li r5,20304
	ctx.r5.s64 = 20304;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8247C4E0;
	sub_82A0FBE0(ctx, base);
	// addis r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 65536;
	// li r5,2736
	ctx.r5.s64 = 2736;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,-31968
	ctx.r3.s64 = ctx.r3.s64 + -31968;
	// bl 0x82a0fbe0
	ctx.lr = 0x8247C4F4;
	sub_82A0FBE0(ctx, base);
	// addis r29,r30,1
	ctx.r29.s64 = ctx.r30.s64 + 65536;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r29,r29,-29228
	ctx.r29.s64 = ctx.r29.s64 + -29228;
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r9,r11,14812
	ctx.r9.s64 = ctx.r11.s64 + 14812;
	// addi r11,r29,44
	ctx.r11.s64 = ctx.r29.s64 + 44;
	// stw r31,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r31.u32);
	// stw r9,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stb r31,8(r29)
	PPC_STORE_U8(ctx.r29.u32 + 8, ctx.r31.u8);
loc_8247C51C:
	// stw r31,-32(r11)
	PPC_STORE_U32(ctx.r11.u32 + -32, ctx.r31.u32);
	// stwu r31,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8247c51c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247C51C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addis r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 65536;
	// addis r28,r30,1
	ctx.r28.s64 = ctx.r30.s64 + 65536;
	// addi r10,r10,-29020
	ctx.r10.s64 = ctx.r10.s64 + -29020;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// stw r29,-30668(r11)
	PPC_STORE_U32(ctx.r11.u32 + -30668, ctx.r29.u32);
	// addi r28,r28,-29024
	ctx.r28.s64 = ctx.r28.s64 + -29024;
	// stb r31,9(r29)
	PPC_STORE_U8(ctx.r29.u32 + 9, ctx.r31.u8);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// stw r31,84(r29)
	PPC_STORE_U32(ctx.r29.u32 + 84, ctx.r31.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r31,88(r29)
	PPC_STORE_U32(ctx.r29.u32 + 88, ctx.r31.u32);
	// addi r9,r9,14700
	ctx.r9.s64 = ctx.r9.s64 + 14700;
	// stw r31,92(r29)
	PPC_STORE_U32(ctx.r29.u32 + 92, ctx.r31.u32);
	// stw r31,96(r29)
	PPC_STORE_U32(ctx.r29.u32 + 96, ctx.r31.u32);
	// stw r31,100(r29)
	PPC_STORE_U32(ctx.r29.u32 + 100, ctx.r31.u32);
	// stw r31,104(r29)
	PPC_STORE_U32(ctx.r29.u32 + 104, ctx.r31.u32);
	// stw r31,108(r29)
	PPC_STORE_U32(ctx.r29.u32 + 108, ctx.r31.u32);
	// stw r31,112(r29)
	PPC_STORE_U32(ctx.r29.u32 + 112, ctx.r31.u32);
	// stw r31,116(r29)
	PPC_STORE_U32(ctx.r29.u32 + 116, ctx.r31.u32);
	// stw r31,120(r29)
	PPC_STORE_U32(ctx.r29.u32 + 120, ctx.r31.u32);
	// stw r31,124(r29)
	PPC_STORE_U32(ctx.r29.u32 + 124, ctx.r31.u32);
	// stw r31,128(r29)
	PPC_STORE_U32(ctx.r29.u32 + 128, ctx.r31.u32);
	// stw r31,132(r29)
	PPC_STORE_U32(ctx.r29.u32 + 132, ctx.r31.u32);
	// stw r31,136(r29)
	PPC_STORE_U32(ctx.r29.u32 + 136, ctx.r31.u32);
	// stw r31,140(r29)
	PPC_STORE_U32(ctx.r29.u32 + 140, ctx.r31.u32);
	// stfs f31,12(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// stfs f31,16(r10)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// sth r31,4(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4, ctx.r31.u16);
	// sth r31,6(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6, ctx.r31.u16);
	// stb r26,8(r10)
	PPC_STORE_U8(ctx.r10.u32 + 8, ctx.r26.u8);
	// stb r26,9(r10)
	PPC_STORE_U8(ctx.r10.u32 + 9, ctx.r26.u8);
	// stw r31,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, ctx.r31.u32);
	// stw r9,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r9.u32);
	// stw r31,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r31.u32);
	// stw r30,-30676(r11)
	PPC_STORE_U32(ctx.r11.u32 + -30676, ctx.r30.u32);
	// lwz r27,-20868(r8)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20868);
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq 0x8247c5f8
	if (cr0.eq) goto loc_8247C5F8;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x8247C5D0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247c5e8
	if (cr0.eq) goto loc_8247C5E8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x827875e8
	ctx.lr = 0x8247C5E0;
	sub_827875E8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8247c5ec
	goto loc_8247C5EC;
loc_8247C5E8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_8247C5EC:
	// stw r4,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r4.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82787798
	ctx.lr = 0x8247C5F8;
	sub_82787798(ctx, base);
loc_8247C5F8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,-20780(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20780);
	// bl 0x82879128
	ctx.lr = 0x8247C608;
	sub_82879128(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r31,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r31.u32);
	// stw r31,88(r30)
	PPC_STORE_U32(ctx.r30.u32 + 88, ctx.r31.u32);
	// stw r31,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r31.u32);
	// stw r31,96(r30)
	PPC_STORE_U32(ctx.r30.u32 + 96, ctx.r31.u32);
	// stw r31,100(r30)
	PPC_STORE_U32(ctx.r30.u32 + 100, ctx.r31.u32);
	// stw r31,104(r30)
	PPC_STORE_U32(ctx.r30.u32 + 104, ctx.r31.u32);
	// stw r31,108(r30)
	PPC_STORE_U32(ctx.r30.u32 + 108, ctx.r31.u32);
	// bl 0x8247c970
	ctx.lr = 0x8247C62C;
	sub_8247C970(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247C63C"))) PPC_WEAK_FUNC(sub_8247C63C);
PPC_FUNC_IMPL(__imp__sub_8247C63C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247C640"))) PPC_WEAK_FUNC(sub_8247C640);
PPC_FUNC_IMPL(__imp__sub_8247C640) {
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
	// bl 0x8247c698
	ctx.lr = 0x8247C660;
	sub_8247C698(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247c678
	if (cr0.eq) goto loc_8247C678;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8247c678
	if (cr6.eq) goto loc_8247C678;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8247C678;
	sub_82A10550(ctx, base);
loc_8247C678:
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

__attribute__((alias("__imp__sub_8247C694"))) PPC_WEAK_FUNC(sub_8247C694);
PPC_FUNC_IMPL(__imp__sub_8247C694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247C698"))) PPC_WEAK_FUNC(sub_8247C698);
PPC_FUNC_IMPL(__imp__sub_8247C698) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8247C6A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,84(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r11,r11,14716
	ctx.r11.s64 = ctx.r11.s64 + 14716;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x8247c6cc
	if (cr6.eq) goto loc_8247C6CC;
	// bl 0x82a10550
	ctx.lr = 0x8247C6C8;
	sub_82A10550(ctx, base);
	// stw r29,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r29.u32);
loc_8247C6CC:
	// lwz r30,104(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8247c700
	if (cr6.eq) goto loc_8247C700;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r3,12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r29,-30648(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30648, ctx.r29.u32);
	// beq cr6,0x8247c6f4
	if (cr6.eq) goto loc_8247C6F4;
	// bl 0x82a10550
	ctx.lr = 0x8247C6F4;
	sub_82A10550(ctx, base);
loc_8247C6F4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x8247C6FC;
	sub_82A10550(ctx, base);
	// stw r29,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r29.u32);
loc_8247C700:
	// lwz r30,108(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8247c734
	if (cr6.eq) goto loc_8247C734;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r3,12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r29,-30652(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30652, ctx.r29.u32);
	// beq cr6,0x8247c728
	if (cr6.eq) goto loc_8247C728;
	// bl 0x82a10550
	ctx.lr = 0x8247C728;
	sub_82A10550(ctx, base);
loc_8247C728:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x8247C730;
	sub_82A10550(ctx, base);
	// stw r29,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r29.u32);
loc_8247C734:
	// addis r4,r31,1
	ctx.r4.s64 = ctx.r31.s64 + 65536;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r4,r4,-29228
	ctx.r4.s64 = ctx.r4.s64 + -29228;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// addi r9,r9,12804
	ctx.r9.s64 = ctx.r9.s64 + 12804;
	// stw r29,-30668(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30668, ctx.r29.u32);
	// lwz r3,4(r4)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// beq cr6,0x8247c764
	if (cr6.eq) goto loc_8247C764;
	// bl 0x828792a8
	ctx.lr = 0x8247C764;
	sub_828792A8(ctx, base);
loc_8247C764:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x8247C76C;
	sub_821B1D18(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247C774"))) PPC_WEAK_FUNC(sub_8247C774);
PPC_FUNC_IMPL(__imp__sub_8247C774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247C778"))) PPC_WEAK_FUNC(sub_8247C778);
PPC_FUNC_IMPL(__imp__sub_8247C778) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8247C780;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stb r11,28(r3)
	PPC_STORE_U8(ctx.r3.u32 + 28, ctx.r11.u8);
	// addi r3,r3,1984
	ctx.r3.s64 = ctx.r3.s64 + 1984;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x824831c8
	ctx.lr = 0x8247C79C;
	sub_824831C8(ctx, base);
	// cmplwi cr6,r31,14
	cr6.compare<uint32_t>(ctx.r31.u32, 14, xer);
	// bgt cr6,0x8247c960
	if (cr6.gt) goto loc_8247C960;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-16520
	ctx.r12.s64 = ctx.r12.s64 + -16520;
	// lbzx r0,r12,r31
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r31.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32184
	ctx.r12.s64 = -2109210624;
	// nop 
	// addi r12,r12,-14388
	ctx.r12.s64 = ctx.r12.s64 + -14388;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r31.u32) {
	case 0:
		goto loc_8247C7F4;
	case 1:
		goto loc_8247C7F4;
	case 2:
		goto loc_8247C7F4;
	case 3:
		goto loc_8247C7F4;
	case 4:
		goto loc_8247C828;
	case 5:
		goto loc_8247C7F4;
	case 6:
		goto loc_8247C7CC;
	case 7:
		goto loc_8247C960;
	case 8:
		goto loc_8247C960;
	case 9:
		goto loc_8247C7FC;
	case 10:
		goto loc_8247C7F4;
	case 11:
		goto loc_8247C7CC;
	case 12:
		goto loc_8247C7F4;
	case 13:
		goto loc_8247C828;
	case 14:
		goto loc_8247C7F4;
	default:
		return;
	}
loc_8247C7CC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82481828
	ctx.lr = 0x8247C7D4;
	sub_82481828(ctx, base);
	// stw r3,92(r29)
	PPC_STORE_U32(ctx.r29.u32 + 92, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8247c7e8
	if (!cr0.eq) goto loc_8247C7E8;
loc_8247C7E0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8247c964
	goto loc_8247C964;
loc_8247C7E8:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8246b908
	ctx.lr = 0x8247C7F0;
	sub_8246B908(ctx, base);
	// b 0x8247c960
	goto loc_8247C960;
loc_8247C7F4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8247fa60
	ctx.lr = 0x8247C7FC;
	sub_8247FA60(ctx, base);
loc_8247C7FC:
	// bl 0x8227a2d0
	ctx.lr = 0x8247C800;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,70
	cr6.compare<uint32_t>(ctx.r11.u32, 70, xer);
	// beq cr6,0x8247c828
	if (cr6.eq) goto loc_8247C828;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82480dc8
	ctx.lr = 0x8247C814;
	sub_82480DC8(ctx, base);
	// stw r3,100(r29)
	PPC_STORE_U32(ctx.r29.u32 + 100, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247c7e0
	if (cr0.eq) goto loc_8247C7E0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8246b908
	ctx.lr = 0x8247C828;
	sub_8246B908(ctx, base);
loc_8247C828:
	// li r3,124
	ctx.r3.s64 = 124;
	// bl 0x821b0158
	ctx.lr = 0x8247C830;
	sub_821B0158(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247c844
	if (cr0.eq) goto loc_8247C844;
	// bl 0x824893b0
	ctx.lr = 0x8247C840;
	sub_824893B0(ctx, base);
	// b 0x8247c848
	goto loc_8247C848;
loc_8247C844:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_8247C848:
	// stw r3,84(r29)
	PPC_STORE_U32(ctx.r29.u32 + 84, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247c7e0
	if (cr6.eq) goto loc_8247C7E0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82481bc0
	ctx.lr = 0x8247C85C;
	sub_82481BC0(ctx, base);
	// stw r3,88(r29)
	PPC_STORE_U32(ctx.r29.u32 + 88, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247c7e0
	if (cr0.eq) goto loc_8247C7E0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8246b908
	ctx.lr = 0x8247C870;
	sub_8246B908(ctx, base);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r3,-30656(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30656);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8247c8c8
	if (!cr6.eq) goto loc_8247C8C8;
	// li r3,104
	ctx.r3.s64 = 104;
	// bl 0x821b0158
	ctx.lr = 0x8247C888;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247c8a0
	if (cr0.eq) goto loc_8247C8A0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82482c28
	ctx.lr = 0x8247C898;
	sub_82482C28(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x8247c8a4
	goto loc_8247C8A4;
loc_8247C8A0:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_8247C8A4:
	// stw r31,-30656(r30)
	PPC_STORE_U32(ctx.r30.u32 + -30656, ctx.r31.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x8247c8b8
	if (!cr6.eq) goto loc_8247C8B8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x8247c8c8
	goto loc_8247C8C8;
loc_8247C8B8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8247C8C4;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8247C8C8:
	// stw r3,96(r29)
	PPC_STORE_U32(ctx.r29.u32 + 96, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247c7e0
	if (cr6.eq) goto loc_8247C7E0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8246b908
	ctx.lr = 0x8247C8DC;
	sub_8246B908(ctx, base);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r11,-30648(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30648);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8247c940
	if (!cr6.eq) goto loc_8247C940;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x821b0158
	ctx.lr = 0x8247C8F4;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8247c938
	if (cr0.eq) goto loc_8247C938;
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
	// li r11,4096
	ctx.r11.s64 = 4096;
	// li r10,518
	ctx.r10.s64 = 518;
	// stw r28,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r28.u32);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// sth r11,16(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16, ctx.r11.u16);
	// li r3,68
	ctx.r3.s64 = 68;
	// sth r10,18(r31)
	PPC_STORE_U16(ctx.r31.u32 + 18, ctx.r10.u16);
	// bl 0x821b0158
	ctx.lr = 0x8247C920;
	sub_821B0158(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// stb r28,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r28.u8);
	// stw r28,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r28.u32);
	// stw r28,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r28.u32);
	// b 0x8247c93c
	goto loc_8247C93C;
loc_8247C938:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_8247C93C:
	// stw r11,-30648(r30)
	PPC_STORE_U32(ctx.r30.u32 + -30648, ctx.r11.u32);
loc_8247C940:
	// stw r11,104(r29)
	PPC_STORE_U32(ctx.r29.u32 + 104, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247c7e0
	if (cr6.eq) goto loc_8247C7E0;
	// bl 0x82487a38
	ctx.lr = 0x8247C950;
	sub_82487A38(ctx, base);
	// stw r3,108(r29)
	PPC_STORE_U32(ctx.r29.u32 + 108, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x8247c964
	if (cr0.eq) goto loc_8247C964;
loc_8247C960:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8247C964:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247C96C"))) PPC_WEAK_FUNC(sub_8247C96C);
PPC_FUNC_IMPL(__imp__sub_8247C96C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247C970"))) PPC_WEAK_FUNC(sub_8247C970);
PPC_FUNC_IMPL(__imp__sub_8247C970) {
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
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,36304
	ctx.r11.u64 = ctx.r11.u64 | 36304;
	// ori r10,r10,36305
	ctx.r10.u64 = ctx.r10.u64 | 36305;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r9,255
	ctx.r9.s64 = 255;
	// stbx r30,r3,r11
	PPC_STORE_U8(ctx.r3.u32 + ctx.r11.u32, ctx.r30.u8);
	// li r5,48
	ctx.r5.s64 = 48;
	// stbx r9,r3,r10
	PPC_STORE_U8(ctx.r3.u32 + ctx.r10.u32, ctx.r9.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// std r30,112(r31)
	PPC_STORE_U64(ctx.r31.u32 + 112, ctx.r30.u64);
	// addi r3,r3,1808
	ctx.r3.s64 = ctx.r3.s64 + 1808;
	// std r30,120(r31)
	PPC_STORE_U64(ctx.r31.u32 + 120, ctx.r30.u64);
	// bl 0x82a0fbe0
	ctx.lr = 0x8247C9C0;
	sub_82A0FBE0(ctx, base);
	// li r5,1468
	ctx.r5.s64 = 1468;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// bl 0x82a0fbe0
	ctx.lr = 0x8247C9D0;
	sub_82A0FBE0(ctx, base);
	// li r5,152
	ctx.r5.s64 = 152;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1596
	ctx.r3.s64 = ctx.r31.s64 + 1596;
	// bl 0x82a0fbe0
	ctx.lr = 0x8247C9E0;
	sub_82A0FBE0(ctx, base);
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1760
	ctx.r3.s64 = ctx.r31.s64 + 1760;
	// bl 0x82a0fbe0
	ctx.lr = 0x8247C9F0;
	sub_82A0FBE0(ctx, base);
	// li r5,40
	ctx.r5.s64 = 40;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1900
	ctx.r3.s64 = ctx.r31.s64 + 1900;
	// bl 0x82a0fbe0
	ctx.lr = 0x8247CA00;
	sub_82A0FBE0(ctx, base);
	// std r30,1856(r31)
	PPC_STORE_U64(ctx.r31.u32 + 1856, ctx.r30.u64);
	// std r30,1864(r31)
	PPC_STORE_U64(ctx.r31.u32 + 1864, ctx.r30.u64);
	// li r5,92
	ctx.r5.s64 = 92;
	// std r30,1872(r31)
	PPC_STORE_U64(ctx.r31.u32 + 1872, ctx.r30.u64);
	// li r4,0
	ctx.r4.s64 = 0;
	// std r30,1880(r31)
	PPC_STORE_U64(ctx.r31.u32 + 1880, ctx.r30.u64);
	// addi r3,r31,13164
	ctx.r3.s64 = ctx.r31.s64 + 13164;
	// std r30,1888(r31)
	PPC_STORE_U64(ctx.r31.u32 + 1888, ctx.r30.u64);
	// stw r30,1896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1896, ctx.r30.u32);
	// sth r30,1976(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1976, ctx.r30.u16);
	// std r30,13136(r31)
	PPC_STORE_U64(ctx.r31.u32 + 13136, ctx.r30.u64);
	// std r30,13144(r31)
	PPC_STORE_U64(ctx.r31.u32 + 13144, ctx.r30.u64);
	// std r30,13152(r31)
	PPC_STORE_U64(ctx.r31.u32 + 13152, ctx.r30.u64);
	// stw r30,13160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 13160, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x8247CA3C;
	sub_82A0FBE0(ctx, base);
	// li r5,20304
	ctx.r5.s64 = 20304;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,13264
	ctx.r3.s64 = ctx.r31.s64 + 13264;
	// bl 0x82a0fbe0
	ctx.lr = 0x8247CA4C;
	sub_82A0FBE0(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,-29072
	ctx.r3.s64 = ctx.r3.s64 + -29072;
	// bl 0x82a0fbe0
	ctx.lr = 0x8247CA60;
	sub_82A0FBE0(ctx, base);
	// li r5,36
	ctx.r5.s64 = 36;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1940
	ctx.r3.s64 = ctx.r31.s64 + 1940;
	// bl 0x82a0fbe0
	ctx.lr = 0x8247CA70;
	sub_82A0FBE0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,1908(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1908, ctx.r11.u32);
	// stw r11,1912(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1912, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_8247CA94"))) PPC_WEAK_FUNC(sub_8247CA94);
PPC_FUNC_IMPL(__imp__sub_8247CA94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247CA98"))) PPC_WEAK_FUNC(sub_8247CA98);
PPC_FUNC_IMPL(__imp__sub_8247CA98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8247CAA0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r3,-30676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// beq cr6,0x8247cb40
	if (cr6.eq) goto loc_8247CB40;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8247cb40
	if (!cr6.eq) goto loc_8247CB40;
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,36544
	ctx.r3.u64 = ctx.r3.u64 | 36544;
	// bl 0x821b0158
	ctx.lr = 0x8247CAD0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247cae4
	if (cr0.eq) goto loc_8247CAE4;
	// bl 0x8247c420
	ctx.lr = 0x8247CADC;
	sub_8247C420(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x8247cae8
	goto loc_8247CAE8;
loc_8247CAE4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8247CAE8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x8247caf8
	if (!cr6.eq) goto loc_8247CAF8;
loc_8247CAF0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8247cb40
	goto loc_8247CB40;
loc_8247CAF8:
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
	ctx.lr = 0x8247CB10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247cb30
	if (!cr0.eq) goto loc_8247CB30;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247CB2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8247caf0
	goto loc_8247CAF0;
loc_8247CB30:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8247CB3C;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8247CB40:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247CB48"))) PPC_WEAK_FUNC(sub_8247CB48);
PPC_FUNC_IMPL(__imp__sub_8247CB48) {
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
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247cb8c
	if (cr6.eq) goto loc_8247CB8C;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247CB7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247cb8c
	if (!cr0.eq) goto loc_8247CB8C;
loc_8247CB84:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8247cc74
	goto loc_8247CC74;
loc_8247CB8C:
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247cbb4
	if (cr6.eq) goto loc_8247CBB4;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247CBAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247cb84
	if (cr0.eq) goto loc_8247CB84;
loc_8247CBB4:
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247cbdc
	if (cr6.eq) goto loc_8247CBDC;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247CBD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247cb84
	if (cr0.eq) goto loc_8247CB84;
loc_8247CBDC:
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247cc04
	if (cr6.eq) goto loc_8247CC04;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247CBFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247cb84
	if (cr0.eq) goto loc_8247CB84;
loc_8247CC04:
	// lwz r31,104(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8247cc70
	if (cr6.eq) goto loc_8247CC70;
	// lbz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8247cc70
	if (!cr0.eq) goto loc_8247CC70;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247cc58
	if (cr6.eq) goto loc_8247CC58;
	// lhz r11,18(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 18);
	// addi r10,r31,4
	ctx.r10.s64 = ctx.r31.s64 + 4;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r3,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r3.u32);
	// srawi r10,r9,5
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r9.s32 >> 5;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// addze r11,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r11.s64 = temp.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82a0fbe0
	ctx.lr = 0x8247CC58;
	sub_82A0FBE0(ctx, base);
loc_8247CC58:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248a948
	ctx.lr = 0x8247CC60;
	sub_8248A948(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// stb r10,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r10.u8);
loc_8247CC70:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8247CC74:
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

__attribute__((alias("__imp__sub_8247CC88"))) PPC_WEAK_FUNC(sub_8247CC88);
PPC_FUNC_IMPL(__imp__sub_8247CC88) {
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
	// lwz r3,88(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247cccc
	if (cr6.eq) goto loc_8247CCCC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247CCBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247cccc
	if (!cr0.eq) goto loc_8247CCCC;
loc_8247CCC4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8247cda0
	goto loc_8247CDA0;
loc_8247CCCC:
	// lwz r3,92(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247ccf0
	if (cr6.eq) goto loc_8247CCF0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247CCE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247ccc4
	if (cr0.eq) goto loc_8247CCC4;
loc_8247CCF0:
	// lwz r3,96(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247cd14
	if (cr6.eq) goto loc_8247CD14;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247CD0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247ccc4
	if (cr0.eq) goto loc_8247CCC4;
loc_8247CD14:
	// lwz r3,100(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 100);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247cd38
	if (cr6.eq) goto loc_8247CD38;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247CD30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247ccc4
	if (cr0.eq) goto loc_8247CCC4;
loc_8247CD38:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r31,r10,36512
	ctx.r31.u64 = ctx.r10.u64 | 36512;
	// lwz r3,-20868(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247cd58
	if (cr0.eq) goto loc_8247CD58;
	// lwzx r4,r30,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// bl 0x82787808
	ctx.lr = 0x8247CD58;
	sub_82787808(ctx, base);
loc_8247CD58:
	// add r31,r30,r31
	ctx.r31.u64 = ctx.r30.u64 + ctx.r31.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247cd74
	if (cr6.eq) goto loc_8247CD74;
	// bl 0x821d2950
	ctx.lr = 0x8247CD6C;
	sub_821D2950(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_8247CD74:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20780(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20780);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247cd90
	if (cr6.eq) goto loc_8247CD90;
	// addis r4,r30,1
	ctx.r4.s64 = ctx.r30.s64 + 65536;
	// addi r4,r4,-29228
	ctx.r4.s64 = ctx.r4.s64 + -29228;
	// bl 0x828792a8
	ctx.lr = 0x8247CD90;
	sub_828792A8(ctx, base);
loc_8247CD90:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,-30676(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30676, ctx.r11.u32);
loc_8247CDA0:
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

__attribute__((alias("__imp__sub_8247CDB8"))) PPC_WEAK_FUNC(sub_8247CDB8);
PPC_FUNC_IMPL(__imp__sub_8247CDB8) {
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
	ctx.lr = 0x8247CDC0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r10,r10,21
	ctx.r10.u64 = ctx.r10.u64 | 21;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r27,2
	ctx.r27.s64 = 2;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x8247cfe4
	if (cr6.gt) goto loc_8247CFE4;
	// beq cr6,0x8247cfb4
	if (cr6.eq) goto loc_8247CFB4;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,8
	ctx.r10.u64 = ctx.r10.u64 | 8;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x8247cf84
	if (cr6.gt) goto loc_8247CF84;
	// beq cr6,0x8247cec8
	if (cr6.eq) goto loc_8247CEC8;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8247cebc
	if (cr6.eq) goto loc_8247CEBC;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-4
	xer.ca = ctx.r11.u32 > 3;
	ctx.r11.s64 = ctx.r11.s64 + -4;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247ce88
	if (cr0.eq) goto loc_8247CE88;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8247ce58
	if (cr6.eq) goto loc_8247CE58;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x8247d1e0
	if (!cr6.eq) goto loc_8247D1E0;
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// rlwinm. r11,r11,0,17,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247ce30
	if (!cr0.eq) goto loc_8247CE30;
	// bl 0x8247f8d8
	ctx.lr = 0x8247CE30;
	sub_8247F8D8(ctx, base);
loc_8247CE30:
	// addi r31,r30,13264
	ctx.r31.s64 = ctx.r30.s64 + 13264;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248dc28
	ctx.lr = 0x8247CE3C;
	sub_8248DC28(ctx, base);
	// bl 0x8248de58
	ctx.lr = 0x8247CE40;
	sub_8248DE58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248db48
	ctx.lr = 0x8247CE48;
	sub_8248DB48(ctx, base);
	// addis r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 65536;
	// addi r3,r3,-31968
	ctx.r3.s64 = ctx.r3.s64 + -31968;
	// bl 0x82481a48
	ctx.lr = 0x8247CE54;
	sub_82481A48(ctx, base);
	// b 0x8247d1e0
	goto loc_8247D1E0;
loc_8247CE58:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,36512
	ctx.r11.u64 = ctx.r11.u64 | 36512;
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247ce70
	if (cr6.eq) goto loc_8247CE70;
	// bl 0x82787718
	ctx.lr = 0x8247CE70;
	sub_82787718(ctx, base);
loc_8247CE70:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247CE84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8247d1e0
	goto loc_8247D1E0;
loc_8247CE88:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247ceac
	if (cr6.eq) goto loc_8247CEAC;
	// addi r3,r30,13264
	ctx.r3.s64 = ctx.r30.s64 + 13264;
	// bl 0x8248d9e8
	ctx.lr = 0x8247CEA0;
	sub_8248D9E8(ctx, base);
	// lwz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// oris r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 2147483648;
	// b 0x8247ceb4
	goto loc_8247CEB4;
loc_8247CEAC:
	// lwz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// clrlwi r11,r11,1
	ctx.r11.u64 = ctx.r11.u32 & 0x7FFFFFFF;
loc_8247CEB4:
	// stw r11,120(r30)
	PPC_STORE_U32(ctx.r30.u32 + 120, ctx.r11.u32);
	// b 0x8247d1e0
	goto loc_8247D1E0;
loc_8247CEBC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8247e950
	ctx.lr = 0x8247CEC4;
	sub_8247E950(ctx, base);
	// b 0x8247d1e0
	goto loc_8247D1E0;
loc_8247CEC8:
	// lwz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// rlwinm. r10,r11,0,17,17
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8247cee4
	if (cr0.eq) goto loc_8247CEE4;
	// rlwinm r11,r11,0,18,16
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFBFFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,120(r30)
	PPC_STORE_U32(ctx.r30.u32 + 120, ctx.r11.u32);
	// bl 0x8247f990
	ctx.lr = 0x8247CEE4;
	sub_8247F990(ctx, base);
loc_8247CEE4:
	// addis r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 65536;
	// addi r3,r3,-31968
	ctx.r3.s64 = ctx.r3.s64 + -31968;
	// bl 0x82481a48
	ctx.lr = 0x8247CEF0;
	sub_82481A48(ctx, base);
	// addi r3,r30,13264
	ctx.r3.s64 = ctx.r30.s64 + 13264;
	// bl 0x8248dc28
	ctx.lr = 0x8247CEF8;
	sub_8248DC28(ctx, base);
	// bl 0x8248db48
	ctx.lr = 0x8247CEFC;
	sub_8248DB48(ctx, base);
	// lwz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// rlwinm. r11,r11,20,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247d1e0
	if (cr0.eq) goto loc_8247D1E0;
	// lbz r11,1840(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1840);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8247d1e0
	if (!cr0.eq) goto loc_8247D1E0;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lbz r11,176(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8247cf6c
	if (!cr6.eq) goto loc_8247CF6C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247CF38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247cf6c
	if (cr0.eq) goto loc_8247CF6C;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lbz r11,179(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 179);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247cf6c
	if (cr0.eq) goto loc_8247CF6C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,668(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 668);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247CF60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm. r11,r3,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x8247cf70
	if (!cr0.eq) goto loc_8247CF70;
loc_8247CF6C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8247CF70:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247d1e0
	if (cr0.eq) goto loc_8247D1E0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,1840(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1840, ctx.r11.u8);
	// b 0x8247d1e0
	goto loc_8247D1E0;
loc_8247CF84:
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-9
	xer.ca = ctx.r11.u32 > 8;
	ctx.r11.s64 = ctx.r11.s64 + -9;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247cfd4
	if (cr0.eq) goto loc_8247CFD4;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x8247cfcc
	if (cr6.eq) goto loc_8247CFCC;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x8247cfc0
	if (cr6.eq) goto loc_8247CFC0;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bne cr6,0x8247d1e0
	if (!cr6.eq) goto loc_8247D1E0;
	// lbz r11,33(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 33);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247d1e0
	if (cr0.eq) goto loc_8247D1E0;
loc_8247CFB4:
	// lwz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// ori r11,r11,128
	ctx.r11.u64 = ctx.r11.u64 | 128;
	// b 0x8247ceb4
	goto loc_8247CEB4;
loc_8247CFC0:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,1972(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1972, ctx.r11.u8);
	// b 0x8247d1e0
	goto loc_8247D1E0;
loc_8247CFCC:
	// stb r27,117(r30)
	PPC_STORE_U8(ctx.r30.u32 + 117, ctx.r27.u8);
	// b 0x8247d1e0
	goto loc_8247D1E0;
loc_8247CFD4:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8247d268
	ctx.lr = 0x8247CFE0;
	sub_8247D268(ctx, base);
	// b 0x8247d1e0
	goto loc_8247D1E0;
loc_8247CFE4:
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,29
	ctx.r10.u64 = ctx.r10.u64 | 29;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x8247d114
	if (cr6.gt) goto loc_8247D114;
	// beq cr6,0x8247d080
	if (cr6.eq) goto loc_8247D080;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-23
	xer.ca = ctx.r11.u32 > 22;
	ctx.r11.s64 = ctx.r11.s64 + -23;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247d06c
	if (cr0.eq) goto loc_8247D06C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8247d040
	if (cr6.eq) goto loc_8247D040;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x8247d034
	if (cr6.eq) goto loc_8247D034;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x8247d1e0
	if (!cr6.eq) goto loc_8247D1E0;
	// lwz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// li r10,1
	ctx.r10.s64 = 1;
	// rlwinm r11,r11,0,15,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFF9FFFF;
	// stb r10,117(r30)
	PPC_STORE_U8(ctx.r30.u32 + 117, ctx.r10.u8);
	// rlwinm r11,r11,0,9,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF;
	// b 0x8247ceb4
	goto loc_8247CEB4;
loc_8247D034:
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,117(r30)
	PPC_STORE_U8(ctx.r30.u32 + 117, ctx.r9.u8);
	// b 0x8247d058
	goto loc_8247D058;
loc_8247D040:
	// lbz r11,16(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 16);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r9,120(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// stb r8,117(r30)
	PPC_STORE_U8(ctx.r30.u32 + 117, ctx.r8.u8);
	// rlwimi r9,r11,24,7,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 24) & 0x1000000) | (ctx.r9.u64 & 0xFFFFFFFFFEFFFFFF);
	// stw r9,120(r30)
	PPC_STORE_U32(ctx.r30.u32 + 120, ctx.r9.u32);
loc_8247D058:
	// lwz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// li r10,1
	ctx.r10.s64 = 1;
	// rlwimi r11,r10,23,13,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 23) & 0x60000) | (ctx.r11.u64 & 0xFFFFFFFFFFF9FFFF);
	// rlwimi r11,r10,23,8,8
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 23) & 0x800000) | (ctx.r11.u64 & 0xFFFFFFFFFF7FFFFF);
	// b 0x8247ceb4
	goto loc_8247CEB4;
loc_8247D06C:
	// lwz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r11,r11,0,25,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFF7F;
	// stb r10,115(r30)
	PPC_STORE_U8(ctx.r30.u32 + 115, ctx.r10.u8);
	// b 0x8247ceb4
	goto loc_8247CEB4;
loc_8247D080:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lbz r10,16(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 16);
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r11,r11,36464
	ctx.r11.u64 = ctx.r11.u64 | 36464;
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r8,0
	ctx.r8.s64 = 0;
	// ori r9,r9,36465
	ctx.r9.u64 = ctx.r9.u64 | 36465;
	// ori r8,r8,36468
	ctx.r8.u64 = ctx.r8.u64 | 36468;
	// stbx r10,r30,r11
	PPC_STORE_U8(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u8);
	// ori r10,r7,36472
	ctx.r10.u64 = ctx.r7.u64 | 36472;
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// lbz r6,17(r28)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r28.u32 + 17);
	// addis r7,r30,1
	ctx.r7.s64 = ctx.r30.s64 + 65536;
	// addi r11,r11,-29056
	ctx.r11.s64 = ctx.r11.s64 + -29056;
	// stbx r6,r30,r9
	PPC_STORE_U8(ctx.r30.u32 + ctx.r9.u32, ctx.r6.u8);
	// addi r7,r7,-29040
	ctx.r7.s64 = ctx.r7.s64 + -29040;
	// lfs f0,20(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	ctx.f0.f64 = double(temp.f32);
	// stfsx f0,r30,r8
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r8.u32, temp.u32);
	// lwz r9,24(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 24);
	// stwx r9,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r9.u32);
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// lfs f0,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,8(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// lfs f0,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,12(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 12, temp.u32);
	// lfs f0,32(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 32);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,36(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,40(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,44(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 44);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stfs f11,12(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// b 0x8247d1e0
	goto loc_8247D1E0;
loc_8247D114:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,41
	ctx.r10.u64 = ctx.r10.u64 | 41;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8247d174
	if (cr6.eq) goto loc_8247D174;
	// addis r11,r11,-1536
	ctx.r11.s64 = ctx.r11.s64 + -100663296;
	// addic. r11,r11,-20481
	xer.ca = ctx.r11.u32 > 20480;
	ctx.r11.s64 = ctx.r11.s64 + -20481;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247d164
	if (cr0.eq) goto loc_8247D164;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8247d154
	if (cr6.eq) goto loc_8247D154;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x8247d1e0
	if (!cr6.eq) goto loc_8247D1E0;
	// lbz r11,16(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 16);
	// stb r11,13158(r30)
	PPC_STORE_U8(ctx.r30.u32 + 13158, ctx.r11.u8);
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// stb r11,13159(r30)
	PPC_STORE_U8(ctx.r30.u32 + 13159, ctx.r11.u8);
	// b 0x8247d1e0
	goto loc_8247D1E0;
loc_8247D154:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8247ea78
	ctx.lr = 0x8247D160;
	sub_8247EA78(ctx, base);
	// b 0x8247d1e0
	goto loc_8247D1E0;
loc_8247D164:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8247ebe0
	ctx.lr = 0x8247D170;
	sub_8247EBE0(ctx, base);
	// b 0x8247d1e0
	goto loc_8247D1E0;
loc_8247D174:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8247c970
	ctx.lr = 0x8247D17C;
	sub_8247C970(ctx, base);
	// lwz r31,104(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 104);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8247d1e0
	if (cr6.eq) goto loc_8247D1E0;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r29,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r29.u8);
	// beq cr6,0x8247d1cc
	if (cr6.eq) goto loc_8247D1CC;
	// lhz r11,18(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 18);
	// addi r10,r31,4
	ctx.r10.s64 = ctx.r31.s64 + 4;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r3,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r3.u32);
	// srawi r10,r9,5
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r9.s32 >> 5;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// addze r11,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r11.s64 = temp.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82a0fbe0
	ctx.lr = 0x8247D1CC;
	sub_82A0FBE0(ctx, base);
loc_8247D1CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248a948
	ctx.lr = 0x8247D1D4;
	sub_8248A948(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r29,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r29.u32);
	// stb r11,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r11.u8);
loc_8247D1E0:
	// lbz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 12);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8247d1f8
	if (!cr0.eq) goto loc_8247D1F8;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1558
	ctx.lr = 0x8247D1F8;
	sub_821B1558(ctx, base);
loc_8247D1F8:
	// lwz r3,84(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247d248
	if (cr6.eq) goto loc_8247D248;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-6
	xer.ca = ctx.r11.u32 > 5;
	ctx.r11.s64 = ctx.r11.s64 + -6;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247d244
	if (cr0.eq) goto loc_8247D244;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8247d230
	if (cr6.eq) goto loc_8247D230;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x8247d248
	if (!cr6.eq) goto loc_8247D248;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x824894a8
	ctx.lr = 0x8247D22C;
	sub_824894A8(ctx, base);
	// b 0x8247d248
	goto loc_8247D248;
loc_8247D230:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8247d248
	if (cr6.eq) goto loc_8247D248;
	// stw r27,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r27.u32);
	// b 0x8247d248
	goto loc_8247D248;
loc_8247D244:
	// bl 0x82489c40
	ctx.lr = 0x8247D248;
	sub_82489C40(ctx, base);
loc_8247D248:
	// lwz r3,104(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 104);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247d25c
	if (cr6.eq) goto loc_8247D25C;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x8248a240
	ctx.lr = 0x8247D25C;
	sub_8248A240(ctx, base);
loc_8247D25C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247D268"))) PPC_WEAK_FUNC(sub_8247D268);
PPC_FUNC_IMPL(__imp__sub_8247D268) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,53
	cr6.compare<uint32_t>(ctx.r11.u32, 53, xer);
	// bgt cr6,0x8247d834
	if (cr6.gt) goto loc_8247D834;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-18136
	ctx.r12.s64 = ctx.r12.s64 + -18136;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32184
	ctx.r12.s64 = -2109210624;
	// addi r12,r12,-11592
	ctx.r12.s64 = ctx.r12.s64 + -11592;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8247D330;
	case 1:
		goto loc_8247D834;
	case 2:
		goto loc_8247D410;
	case 3:
		goto loc_8247D400;
	case 4:
		goto loc_8247D834;
	case 5:
		goto loc_8247D6A0;
	case 6:
		goto loc_8247D728;
	case 7:
		goto loc_8247D4C0;
	case 8:
		goto loc_8247D4D0;
	case 9:
		goto loc_8247D834;
	case 10:
		goto loc_8247D368;
	case 11:
		goto loc_8247D390;
	case 12:
		goto loc_8247D3D4;
	case 13:
		goto loc_8247D39C;
	case 14:
		goto loc_8247D2B8;
	case 15:
		goto loc_8247D2E4;
	case 16:
		goto loc_8247D780;
	case 17:
		goto loc_8247D834;
	case 18:
		goto loc_8247D834;
	case 19:
		goto loc_8247D350;
	case 20:
		goto loc_8247D35C;
	case 21:
		goto loc_8247D4E0;
	case 22:
		goto loc_8247D4EC;
	case 23:
		goto loc_8247D834;
	case 24:
		goto loc_8247D834;
	case 25:
		goto loc_8247D834;
	case 26:
		goto loc_8247D834;
	case 27:
		goto loc_8247D3F0;
	case 28:
		goto loc_8247D834;
	case 29:
		goto loc_8247D5A0;
	case 30:
		goto loc_8247D834;
	case 31:
		goto loc_8247D834;
	case 32:
		goto loc_8247D5AC;
	case 33:
		goto loc_8247D5BC;
	case 34:
		goto loc_8247D5E0;
	case 35:
		goto loc_8247D594;
	case 36:
		goto loc_8247D624;
	case 37:
		goto loc_8247D834;
	case 38:
		goto loc_8247D834;
	case 39:
		goto loc_8247D684;
	case 40:
		goto loc_8247D7A8;
	case 41:
		goto loc_8247D834;
	case 42:
		goto loc_8247D7E4;
	case 43:
		goto loc_8247D834;
	case 44:
		goto loc_8247D834;
	case 45:
		goto loc_8247D834;
	case 46:
		goto loc_8247D834;
	case 47:
		goto loc_8247D7C0;
	case 48:
		goto loc_8247D834;
	case 49:
		goto loc_8247D834;
	case 50:
		goto loc_8247D834;
	case 51:
		goto loc_8247D834;
	case 52:
		goto loc_8247D834;
	case 53:
		goto loc_8247D308;
	default:
		return;
	}
loc_8247D2B8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8247efc8
	ctx.lr = 0x8247D2C4;
	sub_8247EFC8(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,36296
	ctx.r11.u64 = ctx.r11.u64 | 36296;
	// stbx r10,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u8);
	// lwz r11,13248(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 13248);
	// rlwinm r11,r11,0,5,2
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFE7FFFFFF;
	// stw r11,13248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 13248, ctx.r11.u32);
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D2E4:
	// lbz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8247d834
	if (!cr0.eq) goto loc_8247D834;
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// li r10,0
	ctx.r10.s64 = 0;
	// oris r11,r11,16384
	ctx.r11.u64 = ctx.r11.u64 | 1073741824;
	// stb r10,13143(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13143, ctx.r10.u8);
	// ori r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 32768;
	// b 0x8247d830
	goto loc_8247D830;
loc_8247D308:
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 32768;
	// stb r10,13143(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13143, ctx.r10.u8);
	// stb r9,117(r31)
	PPC_STORE_U8(ctx.r31.u32 + 117, ctx.r9.u8);
	// not r10,r11
	ctx.r10.u64 = ~ctx.r11.u64;
	// rlwimi r10,r11,0,2,0
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFFFFFFFFBFFFFFFF) | (ctx.r10.u64 & 0x40000000);
	// stw r10,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r10.u32);
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D330:
	// lbz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// lwz r10,120(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// rlwinm r10,r10,0,7,5
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFDFFFFFF;
	// stb r11,1976(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1976, ctx.r11.u8);
	// lbz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// rlwinm r11,r11,18,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0xFE000000;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// b 0x8247d830
	goto loc_8247D830;
loc_8247D350:
	// lbz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// stb r11,113(r31)
	PPC_STORE_U8(ctx.r31.u32 + 113, ctx.r11.u8);
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D35C:
	// lbz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// stb r11,116(r31)
	PPC_STORE_U8(ctx.r31.u32 + 116, ctx.r11.u8);
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D368:
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r11,r11,0,7,5
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFDFFFFFF;
	// stb r10,116(r31)
	PPC_STORE_U8(ctx.r31.u32 + 116, ctx.r10.u8);
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// lbz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// stb r11,1977(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1977, ctx.r11.u8);
	// lbz r4,48(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 48);
	// b 0x8247d3e4
	goto loc_8247D3E4;
loc_8247D390:
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// oris r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 1048576;
	// b 0x8247d830
	goto loc_8247D830;
loc_8247D39C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8247D3A0:
	// add r10,r11,r30
	ctx.r10.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// lbz r6,36(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 36);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// lbz r10,47(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 47);
	// cmplwi cr6,r9,11
	cr6.compare<uint32_t>(ctx.r9.u32, 11, xer);
	// stbx r6,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r6.u8);
	// stbx r10,r11,r7
	PPC_STORE_U8(ctx.r11.u32 + ctx.r7.u32, ctx.r10.u8);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// blt cr6,0x8247d3a0
	if (cr6.lt) goto loc_8247D3A0;
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D3D4:
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// oris r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 2097152;
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
loc_8247D3E0:
	// li r4,1
	ctx.r4.s64 = 1;
loc_8247D3E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8247ee08
	ctx.lr = 0x8247D3EC;
	sub_8247EE08(ctx, base);
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D3F0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8247d850
	ctx.lr = 0x8247D3FC;
	sub_8247D850(ctx, base);
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D400:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8247f3a0
	ctx.lr = 0x8247D40C;
	sub_8247F3A0(ctx, base);
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D410:
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lbz r9,1792(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1792);
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// ori r11,r11,2048
	ctx.r11.u64 = ctx.r11.u64 | 2048;
	// li r7,2
	ctx.r7.s64 = 2;
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// lbz r11,64(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 64);
	// lfs f0,-14348(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// rlwimi r6,r11,8,23,23
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r11.u32, 8) & 0x100) | (ctx.r6.u64 & 0xFFFFFFFFFFFFFEFF);
	// stw r6,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r6.u32);
	// addi r11,r8,25788
	ctx.r11.s64 = ctx.r8.s64 + 25788;
	// lbz r10,33(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 33);
	// li r5,4
	ctx.r5.s64 = 4;
	// stb r10,1798(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1798, ctx.r10.u8);
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r6,28(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r6,1808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1808, ctx.r6.u32);
	// lbz r6,32(r30)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r30.u32 + 32);
	// stb r6,1812(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1812, ctx.r6.u8);
	// lfs f13,48(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// lbz r6,32(r30)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r30.u32 + 32);
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// lwz r3,28(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// rlwimi r4,r3,8,16,23
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r3.u32, 8) & 0xFF00) | (ctx.r4.u64 & 0xFFFFFFFFFFFF00FF);
	// clrlwi r4,r4,16
	ctx.r4.u64 = ctx.r4.u32 & 0xFFFF;
	// lfs f12,52(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 52);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,56(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	ctx.f11.f64 = double(temp.f32);
	// stb r9,1793(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1793, ctx.r9.u8);
	// stw r3,1764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1764, ctx.r3.u32);
	// stb r6,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r6.u8);
	// stb r7,1792(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1792, ctx.r7.u8);
	// stb r5,1794(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1794, ctx.r5.u8);
	// stw r4,1772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1772, ctx.r4.u32);
	// stfs f13,1776(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1776, temp.u32);
	// stfs f12,1780(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1780, temp.u32);
	// stfs f11,1784(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1784, temp.u32);
	// stfs f0,1788(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1788, temp.u32);
	// stb r8,1795(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1795, ctx.r8.u8);
	// stb r10,1796(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1796, ctx.r10.u8);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// b 0x8247d720
	goto loc_8247D720;
loc_8247D4C0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8247f560
	ctx.lr = 0x8247D4CC;
	sub_8247F560(ctx, base);
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D4D0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8247f638
	ctx.lr = 0x8247D4DC;
	sub_8247F638(ctx, base);
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D4E0:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,1796(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1796, ctx.r11.u8);
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D4EC:
	// lbz r10,24(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// rlwimi r11,r10,28,3,3
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 28) & 0x10000000) | (ctx.r11.u64 & 0xFFFFFFFFEFFFFFFF);
	// rlwinm. r10,r11,0,3,3
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// beq 0x8247d58c
	if (cr0.eq) goto loc_8247D58C;
	// lbz r10,25(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 25);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8247d58c
	if (cr0.eq) goto loc_8247D58C;
	// lwz r10,124(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// oris r11,r11,12288
	ctx.r11.u64 = ctx.r11.u64 | 805306368;
	// li r8,0
	ctx.r8.s64 = 0;
	// rlwinm r10,r10,0,4,2
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFEFFFFFFF;
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// stw r10,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r10.u32);
loc_8247D528:
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// mulli r11,r11,61
	ctx.r11.s64 = ctx.r11.s64 * 61;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r10,r11,62
	ctx.r10.s64 = ctx.r11.s64 + 62;
	// lbz r9,63(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 63);
	// lbz r10,62(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 62);
	// lbz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 120);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8247d56c
	if (!cr6.gt) goto loc_8247D56C;
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x8247d564
	if (!cr6.eq) goto loc_8247D564;
	// oris r11,r11,2048
	ctx.r11.u64 = ctx.r11.u64 | 134217728;
	// b 0x8247d568
	goto loc_8247D568;
loc_8247D564:
	// oris r11,r11,1024
	ctx.r11.u64 = ctx.r11.u64 | 67108864;
loc_8247D568:
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
loc_8247D56C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// blt cr6,0x8247d528
	if (cr6.lt) goto loc_8247D528;
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// rlwinm. r10,r11,0,4,4
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8247d834
	if (!cr0.eq) goto loc_8247D834;
	// rlwinm. r10,r11,0,5,5
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8247d834
	if (!cr0.eq) goto loc_8247D834;
loc_8247D58C:
	// rlwinm r11,r11,0,6,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFC3FFFFFF;
	// b 0x8247d830
	goto loc_8247D830;
loc_8247D594:
	// lbz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// stb r11,114(r31)
	PPC_STORE_U8(ctx.r31.u32 + 114, ctx.r11.u8);
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D5A0:
	// lbz r11,25(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 25);
	// stb r11,1797(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1797, ctx.r11.u8);
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D5AC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8247f240
	ctx.lr = 0x8247D5B8;
	sub_8247F240(ctx, base);
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D5BC:
	// lbz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247d3e0
	if (cr0.eq) goto loc_8247D3E0;
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// li r10,2
	ctx.r10.s64 = 2;
	// oris r11,r11,64
	ctx.r11.u64 = ctx.r11.u64 | 4194304;
	// stb r10,117(r31)
	PPC_STORE_U8(ctx.r31.u32 + 117, ctx.r10.u8);
	// ori r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 32768;
	// b 0x8247d830
	goto loc_8247D830;
loc_8247D5E0:
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// stw r11,1940(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1940, ctx.r11.u32);
	// lbz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 28);
	// stb r11,1944(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1944, ctx.r11.u8);
	// lbz r11,29(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 29);
	// stb r11,1946(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1946, ctx.r11.u8);
	// lbz r11,35(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 35);
	// stb r11,1947(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1947, ctx.r11.u8);
	// lbz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 36);
	// stb r11,1948(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1948, ctx.r11.u8);
	// lbz r11,31(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 31);
	// stb r11,1970(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1970, ctx.r11.u8);
	// lbz r11,33(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 33);
	// stb r11,1971(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1971, ctx.r11.u8);
	// lbz r11,34(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 34);
	// stb r11,1974(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1974, ctx.r11.u8);
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D624:
	// addi r4,r30,28
	ctx.r4.s64 = ctx.r30.s64 + 28;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,56
	ctx.r5.s64 = 56;
	// bl 0x82a12c20
	ctx.lr = 0x8247D634;
	sub_82A12C20(ctx, base);
	// lbz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// lbz r9,25(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 25);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x8247d664
	if (!cr6.lt) goto loc_8247D664;
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// bge cr6,0x8247d664
	if (!cr6.lt) goto loc_8247D664;
	// mulli r10,r11,10144
	ctx.r10.s64 = ctx.r11.s64 * 10144;
	// mulli r11,r9,72
	ctx.r11.s64 = ctx.r9.s64 * 72;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,21008
	ctx.r11.s64 = ctx.r11.s64 + 21008;
	// b 0x8247d668
	goto loc_8247D668;
loc_8247D664:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8247D668:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247d834
	if (cr6.eq) goto loc_8247D834;
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r5,56
	ctx.r5.s64 = 56;
	// bl 0x82a12c20
	ctx.lr = 0x8247D680;
	sub_82A12C20(ctx, base);
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D684:
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x8247d834
	if (!cr6.eq) goto loc_8247D834;
	// lis r3,-25080
	ctx.r3.s64 = -1643642880;
	// ori r3,r3,39962
	ctx.r3.u64 = ctx.r3.u64 | 39962;
	// bl 0x82480310
	ctx.lr = 0x8247D69C;
	sub_82480310(ctx, base);
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D6A0:
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// rlwinm. r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247d834
	if (!cr0.eq) goto loc_8247D834;
	// lbz r10,32(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 32);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r8,28(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// lis r7,-31889
	ctx.r7.s64 = -2089877504;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// lwz r5,64(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	// lbz r4,1792(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1792);
	// lfs f13,48(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// rlwimi r6,r8,8,16,23
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r8.u32, 8) & 0xFF00) | (ctx.r6.u64 & 0xFFFFFFFFFFFF00FF);
	// lfs f12,52(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 52);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,56(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	ctx.f11.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// clrlwi r6,r6,16
	ctx.r6.u64 = ctx.r6.u32 & 0xFFFF;
	// stb r10,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r10.u8);
	// addi r7,r7,25788
	ctx.r7.s64 = ctx.r7.s64 + 25788;
	// stw r8,1764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1764, ctx.r8.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r6,1772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1772, ctx.r6.u32);
	// lfs f0,-14348(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// stb r11,1792(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1792, ctx.r11.u8);
	// stb r5,1794(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1794, ctx.r5.u8);
	// stb r4,1793(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1793, ctx.r4.u8);
	// stfs f0,1788(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1788, temp.u32);
	// stfs f13,1776(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1776, temp.u32);
	// stfs f12,1780(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1780, temp.u32);
	// stfs f11,1784(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1784, temp.u32);
	// stb r11,1795(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1795, ctx.r11.u8);
	// stb r10,1796(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1796, ctx.r10.u8);
	// lwz r11,72(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 72);
loc_8247D720:
	// stw r11,1760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1760, ctx.r11.u32);
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D728:
	// lwz r11,64(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8247d834
	if (!cr6.eq) goto loc_8247D834;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lfs f1,48(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	ctx.f1.f64 = double(temp.f32);
	// lwz r3,-30676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,1488(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1488);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// clrlwi r4,r11,31
	ctx.r4.u64 = ctx.r11.u32 & 0x1;
	// bl 0x8247db50
	ctx.lr = 0x8247D750;
	sub_8247DB50(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x8247d834
	if (!cr6.gt) goto loc_8247D834;
	// lwz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x8247d834
	if (!cr6.eq) goto loc_8247D834;
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// ori r11,r11,8
	ctx.r11.u64 = ctx.r11.u64 | 8;
	// b 0x8247d830
	goto loc_8247D830;
loc_8247D780:
	// lbz r11,1795(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1795);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247d794
	if (cr0.eq) goto loc_8247D794;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,1795(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1795, ctx.r11.u8);
loc_8247D794:
	// li r5,1468
	ctx.r5.s64 = 1468;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// bl 0x82a0fbe0
	ctx.lr = 0x8247D7A4;
	sub_82A0FBE0(ctx, base);
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D7A8:
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8247d834
	if (!cr6.eq) goto loc_8247D834;
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// ori r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 16;
	// b 0x8247d830
	goto loc_8247D830;
loc_8247D7C0:
	// lbz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247d834
	if (cr0.eq) goto loc_8247D834;
	// lbz r11,1795(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1795);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247d834
	if (cr0.eq) goto loc_8247D834;
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r11,1795(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1795, ctx.r11.u8);
	// b 0x8247d834
	goto loc_8247D834;
loc_8247D7E4:
	// lbz r11,1976(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1976);
	// li r10,15
	ctx.r10.s64 = 15;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// clrlwi r8,r11,25
	ctx.r8.u64 = ctx.r11.u32 & 0x7F;
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// divw r10,r8,r10
	ctx.r10.s32 = PPCDivide(ctx.r8.s32, ctx.r10.s32);
	// addi r9,r9,4996
	ctx.r9.s64 = ctx.r9.s64 + 4996;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8247d828
	if (cr6.eq) goto loc_8247D828;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8247d828
	if (cr6.eq) goto loc_8247D828;
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// oris r11,r11,16384
	ctx.r11.u64 = ctx.r11.u64 | 1073741824;
	// b 0x8247d830
	goto loc_8247D830;
loc_8247D828:
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// rlwinm r11,r11,0,2,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFBFFFFFFF;
loc_8247D830:
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
loc_8247D834:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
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

__attribute__((alias("__imp__sub_8247D84C"))) PPC_WEAK_FUNC(sub_8247D84C);
PPC_FUNC_IMPL(__imp__sub_8247D84C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247D850"))) PPC_WEAK_FUNC(sub_8247D850);
PPC_FUNC_IMPL(__imp__sub_8247D850) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// bne 0x8247d868
	if (!cr0.eq) goto loc_8247D868;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// b 0x8247d86c
	goto loc_8247D86C;
loc_8247D868:
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
loc_8247D86C:
	// stw r11,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r11.u32);
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-31216
	ctx.r12.s64 = ctx.r12.s64 + -31216;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32184
	ctx.r12.s64 = -2109210624;
	// nop 
	// addi r12,r12,-10072
	ctx.r12.s64 = ctx.r12.s64 + -10072;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8247D8A8;
	case 1:
		goto loc_8247D92C;
	case 2:
		goto loc_8247D990;
	case 3:
		goto loc_8247D9E4;
	case 4:
		goto loc_8247D9B4;
	case 5:
		goto loc_8247D9B4;
	case 6:
		goto loc_8247D9E4;
	case 7:
		goto loc_8247D9E4;
	case 8:
		goto loc_8247D9E4;
	case 9:
		goto loc_8247D9E4;
	case 10:
		goto loc_8247D950;
	case 11:
		goto loc_8247D9E4;
	case 12:
		goto loc_8247D9E4;
	case 13:
		goto loc_8247D970;
	case 14:
		goto loc_8247D8C4;
	case 15:
		goto loc_8247D8F8;
	case 16:
		goto loc_8247D9E4;
	case 17:
		goto loc_8247D9E4;
	case 18:
		goto loc_8247D9B4;
	default:
		return;
	}
loc_8247D8A8:
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x8247d8bc
	if (cr0.eq) goto loc_8247D8BC;
	// li r11,2
	ctx.r11.s64 = 2;
loc_8247D8BC:
	// stb r11,115(r3)
	PPC_STORE_U8(ctx.r3.u32 + 115, ctx.r11.u8);
	// blr 
	return;
loc_8247D8C4:
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// bne 0x8247d8e8
	if (!cr0.eq) goto loc_8247D8E8;
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// rlwimi r11,r10,29,2,3
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 29) & 0x30000000) | (ctx.r11.u64 & 0xFFFFFFFFCFFFFFFF);
	// oris r10,r9,4096
	ctx.r10.u64 = ctx.r9.u64 | 268435456;
	// b 0x8247d920
	goto loc_8247D920;
loc_8247D8E8:
	// lwz r10,124(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// rlwinm r11,r11,0,6,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFC3FFFFFF;
	// rlwinm r10,r10,0,4,2
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFEFFFFFFF;
	// b 0x8247d920
	goto loc_8247D920;
loc_8247D8F8:
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8247d910
	if (!cr0.eq) goto loc_8247D910;
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// oris r11,r11,2048
	ctx.r11.u64 = ctx.r11.u64 | 134217728;
	// b 0x8247d9ac
	goto loc_8247D9AC;
loc_8247D910:
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// lwz r10,124(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// rlwinm r11,r11,0,15,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFF9FFFF;
	// rlwinm r10,r10,0,5,3
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFF7FFFFFF;
loc_8247D920:
	// stw r11,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r11.u32);
	// stw r10,124(r3)
	PPC_STORE_U32(ctx.r3.u32 + 124, ctx.r10.u32);
	// blr 
	return;
loc_8247D92C:
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// bne 0x8247d944
	if (!cr0.eq) goto loc_8247D944;
	// ori r11,r11,257
	ctx.r11.u64 = ctx.r11.u64 | 257;
	// b 0x8247d948
	goto loc_8247D948;
loc_8247D944:
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
loc_8247D948:
	// stw r11,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r11.u32);
	// blr 
	return;
loc_8247D950:
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// bne 0x8247d968
	if (!cr0.eq) goto loc_8247D968;
	// oris r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 2147483648;
	// b 0x8247d9ac
	goto loc_8247D9AC;
loc_8247D968:
	// clrlwi r11,r11,1
	ctx.r11.u64 = ctx.r11.u32 & 0x7FFFFFFF;
	// b 0x8247d9ac
	goto loc_8247D9AC;
loc_8247D970:
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// bne 0x8247d988
	if (!cr0.eq) goto loc_8247D988;
	// oris r11,r11,16384
	ctx.r11.u64 = ctx.r11.u64 | 1073741824;
	// b 0x8247d9ac
	goto loc_8247D9AC;
loc_8247D988:
	// rlwinm r11,r11,0,2,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFBFFFFFFF;
	// b 0x8247d9ac
	goto loc_8247D9AC;
loc_8247D990:
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// bne 0x8247d9a8
	if (!cr0.eq) goto loc_8247D9A8;
	// oris r11,r11,8192
	ctx.r11.u64 = ctx.r11.u64 | 536870912;
	// b 0x8247d9ac
	goto loc_8247D9AC;
loc_8247D9A8:
	// rlwinm r11,r11,0,3,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFDFFFFFFF;
loc_8247D9AC:
	// stw r11,124(r3)
	PPC_STORE_U32(ctx.r3.u32 + 124, ctx.r11.u32);
	// blr 
	return;
loc_8247D9B4:
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lbz r11,1795(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1795);
	// bne 0x8247d9d4
	if (!cr0.eq) goto loc_8247D9D4;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x8247d9e0
	goto loc_8247D9E0;
loc_8247D9D4:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r11,3
	ctx.r11.s64 = 3;
loc_8247D9E0:
	// stb r11,1795(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1795, ctx.r11.u8);
loc_8247D9E4:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247D9E8"))) PPC_WEAK_FUNC(sub_8247D9E8);
PPC_FUNC_IMPL(__imp__sub_8247D9E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r10,120(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// rlwinm. r9,r10,17,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 17) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x8247da20
	if (cr0.eq) goto loc_8247DA20;
	// rlwinm. r11,r10,19,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 19) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247da20
	if (cr0.eq) goto loc_8247DA20;
	// lbz r11,1795(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1795);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247da20
	if (cr0.eq) goto loc_8247DA20;
	// rlwinm. r11,r10,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247da20
	if (!cr0.eq) goto loc_8247DA20;
	// lbz r11,1794(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1794);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8247da24
	if (cr6.eq) goto loc_8247DA24;
loc_8247DA20:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8247DA24:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247dab0
	if (!cr0.eq) goto loc_8247DAB0;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8247da60
	if (cr6.eq) goto loc_8247DA60;
	// rlwinm. r11,r10,19,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 19) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247da60
	if (cr0.eq) goto loc_8247DA60;
	// lbz r11,1795(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1795);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247da60
	if (cr0.eq) goto loc_8247DA60;
	// rlwinm. r11,r10,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247da60
	if (!cr0.eq) goto loc_8247DA60;
	// lbz r11,1794(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1794);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8247da64
	if (cr6.eq) goto loc_8247DA64;
loc_8247DA60:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8247DA64:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247dab0
	if (!cr0.eq) goto loc_8247DAB0;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8247daa0
	if (cr6.eq) goto loc_8247DAA0;
	// rlwinm. r11,r10,19,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 19) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247daa0
	if (cr0.eq) goto loc_8247DAA0;
	// lbz r11,1795(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1795);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247daa0
	if (cr0.eq) goto loc_8247DAA0;
	// rlwinm. r11,r10,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247daa0
	if (!cr0.eq) goto loc_8247DAA0;
	// lbz r11,1794(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1794);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8247daa4
	if (cr6.eq) goto loc_8247DAA4;
loc_8247DAA0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8247DAA4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x8247dab4
	if (cr0.eq) goto loc_8247DAB4;
loc_8247DAB0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8247DAB4:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247DABC"))) PPC_WEAK_FUNC(sub_8247DABC);
PPC_FUNC_IMPL(__imp__sub_8247DABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247DAC0"))) PPC_WEAK_FUNC(sub_8247DAC0);
PPC_FUNC_IMPL(__imp__sub_8247DAC0) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r10,1593(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1593);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// lwz r31,-30676(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r30,1593(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1593);
	// beq cr6,0x8247db14
	if (cr6.eq) goto loc_8247DB14;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// addi r3,r11,1881
	ctx.r3.s64 = ctx.r11.s64 + 1881;
	// bl 0x8273c350
	ctx.lr = 0x8247DB00;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x8247db14
	if (!cr6.eq) goto loc_8247DB14;
	// stb r11,1593(r5)
	PPC_STORE_U8(ctx.r5.u32 + 1593, ctx.r11.u8);
	// b 0x8247db34
	goto loc_8247DB34;
loc_8247DB14:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247db34
	if (cr0.eq) goto loc_8247DB34;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x8247db34
	if (!cr6.lt) goto loc_8247DB34;
	// lbz r10,1588(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1588);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x8247db38
	if (cr6.eq) goto loc_8247DB38;
loc_8247DB34:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8247DB38:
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

__attribute__((alias("__imp__sub_8247DB50"))) PPC_WEAK_FUNC(sub_8247DB50);
PPC_FUNC_IMPL(__imp__sub_8247DB50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247db68
	if (cr0.eq) goto loc_8247DB68;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8247db68
	if (cr6.eq) goto loc_8247DB68;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8247db78
	goto loc_8247DB78;
loc_8247DB68:
	// lwz r10,120(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// rlwinm. r10,r10,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8247db78
	if (!cr0.eq) goto loc_8247DB78;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
loc_8247DB78:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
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
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f1,f0,f1
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f1.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247DBA8"))) PPC_WEAK_FUNC(sub_8247DBA8);
PPC_FUNC_IMPL(__imp__sub_8247DBA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8247dbc4
	if (cr6.eq) goto loc_8247DBC4;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x8247dbc4
	if (cr6.eq) goto loc_8247DBC4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8247dbdc
	goto loc_8247DBDC;
loc_8247DBC4:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r10,-30676(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// lwz r10,120(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	// rlwinm. r10,r10,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8247dbdc
	if (!cr0.eq) goto loc_8247DBDC;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
loc_8247DBDC:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// rlwinm r9,r11,2,22,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// addi r11,r10,26320
	ctx.r11.s64 = ctx.r10.s64 + 26320;
	// addi r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 + 160;
	// lfsx f1,r9,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247DBF4"))) PPC_WEAK_FUNC(sub_8247DBF4);
PPC_FUNC_IMPL(__imp__sub_8247DBF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247DBF8"))) PPC_WEAK_FUNC(sub_8247DBF8);
PPC_FUNC_IMPL(__imp__sub_8247DBF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8247dc14
	if (cr6.eq) goto loc_8247DC14;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x8247dc14
	if (cr6.eq) goto loc_8247DC14;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8247dc2c
	goto loc_8247DC2C;
loc_8247DC14:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r10,-30676(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// lwz r10,120(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	// rlwinm. r10,r10,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8247dc2c
	if (!cr0.eq) goto loc_8247DC2C;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
loc_8247DC2C:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// rlwinm r9,r11,2,22,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// addi r11,r10,26320
	ctx.r11.s64 = ctx.r10.s64 + 26320;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r8,r11,168
	ctx.r8.s64 = ctx.r11.s64 + 168;
	// addi r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 + 160;
	// lfs f0,28416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28416);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r9,r8
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r9,r11
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	ctx.f12.f64 = double(temp.f32);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247DC5C"))) PPC_WEAK_FUNC(sub_8247DC5C);
PPC_FUNC_IMPL(__imp__sub_8247DC5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247DC60"))) PPC_WEAK_FUNC(sub_8247DC60);
PPC_FUNC_IMPL(__imp__sub_8247DC60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8247dc7c
	if (cr6.eq) goto loc_8247DC7C;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x8247dc7c
	if (cr6.eq) goto loc_8247DC7C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8247dc94
	goto loc_8247DC94;
loc_8247DC7C:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r10,-30676(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// lwz r10,120(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	// rlwinm. r10,r10,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8247dc94
	if (!cr0.eq) goto loc_8247DC94;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
loc_8247DC94:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// rlwinm r9,r11,2,22,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// addi r11,r10,26320
	ctx.r11.s64 = ctx.r10.s64 + 26320;
	// addi r11,r11,168
	ctx.r11.s64 = ctx.r11.s64 + 168;
	// lfsx f1,r9,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247DCAC"))) PPC_WEAK_FUNC(sub_8247DCAC);
PPC_FUNC_IMPL(__imp__sub_8247DCAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247DCB0"))) PPC_WEAK_FUNC(sub_8247DCB0);
PPC_FUNC_IMPL(__imp__sub_8247DCB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8247DCB8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stw r27,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r27.u32);
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// bl 0x82305bc8
	ctx.lr = 0x8247DCD8;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lis r7,-31889
	ctx.r7.s64 = -2089877504;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r10,r7,25788
	ctx.r10.s64 = ctx.r7.s64 + 25788;
	// lfs f0,-6068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -6068);
	ctx.f0.f64 = double(temp.f32);
	// lwz r29,-30676(r8)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r8.u32 + -30676);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r5,72(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	// lwz r11,120(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// rlwinm. r11,r11,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// beq 0x8247df10
	if (cr0.eq) goto loc_8247DF10;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
	// addi r11,r29,128
	ctx.r11.s64 = ctx.r29.s64 + 128;
loc_8247DD44:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247dda4
	if (cr6.eq) goto loc_8247DDA4;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// beq cr6,0x8247dda4
	if (cr6.eq) goto loc_8247DDA4;
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r11.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x8247dd94
	if (!cr6.eq) goto loc_8247DD94;
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, xer);
	// bne cr6,0x8247dd94
	if (!cr6.eq) goto loc_8247DD94;
	// addic. r10,r11,68
	xer.ca = ctx.r11.u32 > 4294967227;
	ctx.r10.s64 = ctx.r11.s64 + 68;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// beq 0x8247dd94
	if (cr0.eq) goto loc_8247DD94;
	// lbz r4,6(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// lbz r3,74(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 74);
	// eqv r4,r4,r3
	ctx.r4.u64 = ~(ctx.r4.u64 ^ ctx.r3.u64);
	// rlwinm. r4,r4,0,29,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x8247dd94
	if (!cr0.eq) goto loc_8247DD94;
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
loc_8247DD94:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bge cr6,0x8247ddb4
	if (!cr6.lt) goto loc_8247DDB4;
loc_8247DDA4:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// cmpwi cr6,r8,19
	cr6.compare<int32_t>(ctx.r8.s32, 19, xer);
	// blt cr6,0x8247dd44
	if (cr6.lt) goto loc_8247DD44;
loc_8247DDB4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8247df10
	if (cr6.eq) goto loc_8247DF10;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8247df10
	if (cr6.eq) goto loc_8247DF10;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bgt cr6,0x8247df10
	if (cr6.gt) goto loc_8247DF10;
	// lbz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x8247df10
	if (cr6.eq) goto loc_8247DF10;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x8247df10
	if (cr6.eq) goto loc_8247DF10;
	// lwz r30,88(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x8247df1c
	if (!cr6.eq) goto loc_8247DF1C;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x8247df10
	if (!cr6.eq) goto loc_8247DF10;
	// lbz r7,6(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// addi r9,r29,13264
	ctx.r9.s64 = ctx.r29.s64 + 13264;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r8,r7,30,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 30) & 0x1;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// bl 0x8248d910
	ctx.lr = 0x8247DE1C;
	sub_8248D910(ctx, base);
	// not r11,r7
	ctx.r11.u64 = ~ctx.r7.u64;
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// rlwinm r4,r11,30,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x8248d910
	ctx.lr = 0x8247DE34;
	sub_8248D910(ctx, base);
	// lbz r11,35(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 35);
	// clrlwi r6,r3,24
	ctx.r6.u64 = ctx.r3.u32 & 0xFF;
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247de4c
	if (cr0.eq) goto loc_8247DE4C;
loc_8247DE44:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8247df14
	goto loc_8247DF14;
loc_8247DE4C:
	// cmplwi cr6,r7,32
	cr6.compare<uint32_t>(ctx.r7.u32, 32, xer);
	// bge cr6,0x8247df10
	if (!cr6.lt) goto loc_8247DF10;
	// cmplwi cr6,r6,32
	cr6.compare<uint32_t>(ctx.r6.u32, 32, xer);
	// bge cr6,0x8247df10
	if (!cr6.lt) goto loc_8247DF10;
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bge cr6,0x8247de7c
	if (!cr6.lt) goto loc_8247DE7C;
	// mulli r10,r8,10144
	ctx.r10.s64 = ctx.r8.s64 * 10144;
	// mulli r11,r7,240
	ctx.r11.s64 = ctx.r7.s64 * 240;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x8247de80
	goto loc_8247DE80;
loc_8247DE7C:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_8247DE80:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// beq cr6,0x8247de90
	if (cr6.eq) goto loc_8247DE90;
	// lwz r9,208(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
loc_8247DE90:
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x8247deb0
	if (!cr6.lt) goto loc_8247DEB0;
	// mulli r10,r4,10144
	ctx.r10.s64 = ctx.r4.s64 * 10144;
	// mulli r11,r6,240
	ctx.r11.s64 = ctx.r6.s64 * 240;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x8247deb4
	goto loc_8247DEB4;
loc_8247DEB0:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_8247DEB4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247df10
	if (cr6.eq) goto loc_8247DF10;
	// lwz r10,208(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bge cr6,0x8247df10
	if (!cr6.lt) goto loc_8247DF10;
	// clrldi r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// std r9,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,1352(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1352);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x8247df10
	if (!cr6.lt) goto loc_8247DF10;
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// lfs f0,1976(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1976);
	ctx.f0.f64 = double(temp.f32);
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x8247de44
	if (cr6.gt) goto loc_8247DE44;
loc_8247DF10:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8247DF14:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_8247DF1C:
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r5.u32, xer);
	// bne cr6,0x8247df10
	if (!cr6.eq) goto loc_8247DF10;
	// lbz r11,6(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// lbz r10,6(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247df10
	if (!cr0.eq) goto loc_8247DF10;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r10,1792
	ctx.r10.s64 = 117440512;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x8247df10
	if (cr6.eq) goto loc_8247DF10;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8247dac0
	ctx.lr = 0x8247DF58;
	sub_8247DAC0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247dfcc
	if (cr0.eq) goto loc_8247DFCC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,4516
	ctx.r4.s64 = 4516;
	// lwz r3,-30648(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30648);
	// bl 0x8248d7c0
	ctx.lr = 0x8247DF74;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247dfcc
	if (!cr0.eq) goto loc_8247DFCC;
	// lbz r11,6(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lbz r7,64(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 64);
	// rlwinm r6,r11,30,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// addi r3,r29,13264
	ctx.r3.s64 = ctx.r29.s64 + 13264;
	// bl 0x8248e168
	ctx.lr = 0x8247DF98;
	sub_8248E168(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f13,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,2328(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2328);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x8247dfcc
	if (!cr6.lt) goto loc_8247DFCC;
	// lfs f0,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11204(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x8247dfcc
	if (!cr6.lt) goto loc_8247DFCC;
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_8247DFCC:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x8247df14
	goto loc_8247DF14;
}

__attribute__((alias("__imp__sub_8247DFDC"))) PPC_WEAK_FUNC(sub_8247DFDC);
PPC_FUNC_IMPL(__imp__sub_8247DFDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247DFE0"))) PPC_WEAK_FUNC(sub_8247DFE0);
PPC_FUNC_IMPL(__imp__sub_8247DFE0) {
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
	// lwz r10,120(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm. r9,r10,18,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x8247e050
	if (cr0.eq) goto loc_8247E050;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x8247e018
	if (cr6.eq) goto loc_8247E018;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// beq cr6,0x8247e018
	if (cr6.eq) goto loc_8247E018;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8247e024
	goto loc_8247E024;
loc_8247E018:
	// rlwinm. r10,r10,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8247e024
	if (!cr0.eq) goto loc_8247E024;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
loc_8247E024:
	// li r4,19
	ctx.r4.s64 = 19;
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x827da348
	ctx.lr = 0x8247E030;
	sub_827DA348(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// srawi r10,r3,31
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 31;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r11,r11,r3
	xer.ca = ctx.r3.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// adde r11,r9,r10
	temp.u8 = (ctx.r9.u32 + ctx.r10.u32 < ctx.r9.u32) | (ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_8247E050:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247E060"))) PPC_WEAK_FUNC(sub_8247E060);
PPC_FUNC_IMPL(__imp__sub_8247E060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x8247E068;
	__savegprlr_21(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r30,r3,1
	ctx.r30.s64 = ctx.r3.s64 + 65536;
	// std r4,224(r1)
	PPC_STORE_U64(ctx.r1.u32 + 224, ctx.r4.u64);
	// std r5,232(r1)
	PPC_STORE_U64(ctx.r1.u32 + 232, ctx.r5.u64);
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r30,r30,-29020
	ctx.r30.s64 = ctx.r30.s64 + -29020;
	// std r6,240(r1)
	PPC_STORE_U64(ctx.r1.u32 + 240, ctx.r6.u64);
	// std r7,248(r1)
	PPC_STORE_U64(ctx.r1.u32 + 248, ctx.r7.u64);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// std r8,256(r1)
	PPC_STORE_U64(ctx.r1.u32 + 256, ctx.r8.u64);
	// mr r26,r28
	ctx.r26.u64 = ctx.r28.u64;
	// lwz r29,244(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// std r9,264(r1)
	PPC_STORE_U64(ctx.r1.u32 + 264, ctx.r9.u64);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// std r10,272(r1)
	PPC_STORE_U64(ctx.r1.u32 + 272, ctx.r10.u64);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bne cr6,0x8247e0b4
	if (!cr6.eq) goto loc_8247E0B4;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8247e3bc
	goto loc_8247E3BC;
loc_8247E0B4:
	// lwz r11,224(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x8247e3b8
	if (!cr6.eq) goto loc_8247E3B8;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f13,264(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 264);
	ctx.f13.f64 = double(temp.f32);
	// addi r5,r11,-5728
	ctx.r5.s64 = ctx.r11.s64 + -5728;
	// lfs f0,1348(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 1348);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x8247e3b8
	if (!cr6.gt) goto loc_8247E3B8;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,230(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 230);
	// lfs f10,232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	ctx.f10.f64 = double(temp.f32);
	// rlwinm r8,r11,30,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// fmr f1,f10
	ctx.f1.f64 = ctx.f10.f64;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// lwz r7,-30676(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8247db50
	ctx.lr = 0x8247E108;
	sub_8247DB50(ctx, base);
	// lfs f0,532(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 532);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x8247e11c
	if (!cr6.lt) goto loc_8247E11C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8247e3bc
	goto loc_8247E3BC;
loc_8247E11C:
	// rlwinm. r27,r9,25,7,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0x1FFFFFF;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// beq 0x8247e224
	if (cr0.eq) goto loc_8247E224;
	// lhz r6,262(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 262);
	// fsqrts f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(sqrt(ctx.f13.f64)));
	// addis r11,r6,1
	ctx.r11.s64 = ctx.r6.s64 + 65536;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// addi r11,r11,-16384
	ctx.r11.s64 = ctx.r11.s64 + -16384;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// srawi r10,r11,7
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7F) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 7;
	// rlwinm r24,r11,27,21,29
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FC;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,7,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0xFFFFFF80;
	// subf r23,r10,r11
	ctx.r23.s64 = ctx.r11.s64 - ctx.r10.s64;
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r22,84(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// fmr f1,f10
	ctx.f1.f64 = ctx.f10.f64;
	// bl 0x8247db50
	ctx.lr = 0x8247E16C;
	sub_8247DB50(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// subfic r10,r23,128
	xer.ca = ctx.r23.u32 <= 128;
	ctx.r10.s64 = 128 - ctx.r23.s64;
	// addi r9,r11,28920
	ctx.r9.s64 = ctx.r11.s64 + 28920;
	// rlwinm r6,r6,27,5,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x7FFFFFC;
	// addi r11,r9,4
	ctx.r11.s64 = ctx.r9.s64 + 4;
	// lwzx r21,r24,r9
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r24.u32 + ctx.r9.u32);
	// lwzx r11,r24,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + ctx.r11.u32);
	// mullw r10,r21,r10
	ctx.r10.s64 = int64_t(ctx.r21.s32) * int64_t(ctx.r10.s32);
	// mullw r11,r11,r23
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r23.s32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// srawi r11,r11,7
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 7;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mullw r11,r11,r22
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r22.s32);
	// srawi r11,r11,12
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 12;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r10,r25,7
	xer.ca = (ctx.r25.s32 < 0) & ((ctx.r25.u32 & 0x7F) != 0);
	ctx.r10.s64 = ctx.r25.s32 >> 7;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// rlwinm r11,r10,7,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0xFFFFFF80;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// subf r25,r11,r25
	ctx.r25.s64 = ctx.r25.s64 - ctx.r11.s64;
	// fadds f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 + ctx.f0.f64));
	// lfs f1,240(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x8247E1D8;
	sub_8247DB50(ctx, base);
	// addi r11,r9,4
	ctx.r11.s64 = ctx.r9.s64 + 4;
	// lwzx r10,r6,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r9.u32);
	// subfic r9,r25,128
	xer.ca = ctx.r25.u32 <= 128;
	ctx.r9.s64 = 128 - ctx.r25.s64;
	// mullw r10,r10,r9
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r9.s32);
	// lwzx r11,r6,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r11.u32);
	// mullw r11,r11,r25
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r25.s32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// srawi r11,r11,7
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 7;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mullw r11,r11,r22
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r22.s32);
	// srawi r11,r11,12
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 12;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fadds f12,f1,f0
	ctx.f12.f64 = double(float(ctx.f1.f64 + ctx.f0.f64));
	// b 0x8247e250
	goto loc_8247E250;
loc_8247E224:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r9,r11,26320
	ctx.r9.s64 = ctx.r11.s64 + 26320;
	// lfs f1,284(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 284);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x8247E234;
	sub_8247DB50(ctx, base);
	// lfs f0,288(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 288);
	ctx.f0.f64 = double(temp.f32);
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// fmr f13,f1
	ctx.f13.f64 = ctx.f1.f64;
	// fmr f1,f0
	ctx.f1.f64 = ctx.f0.f64;
	// bl 0x8247db50
	ctx.lr = 0x8247E24C;
	sub_8247DB50(ctx, base);
	// fmr f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f1.f64;
loc_8247E250:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// li r6,1
	ctx.r6.s64 = 1;
	// lfs f0,11200(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11200);
	ctx.f0.f64 = double(temp.f32);
	// lfs f11,11204(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11204);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x8247e278
	if (!cr6.gt) goto loc_8247E278;
	// fabs f0,f12
	ctx.f0.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// blt cr6,0x8247e2d8
	if (cr6.lt) goto loc_8247E2D8;
loc_8247E278:
	// lbz r11,268(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 268);
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247e2d8
	if (!cr0.eq) goto loc_8247E2D8;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x8247e2dc
	if (!cr6.gt) goto loc_8247E2DC;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// fmr f1,f10
	ctx.f1.f64 = ctx.f10.f64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8247db50
	ctx.lr = 0x8247E2A4;
	sub_8247DB50(ctx, base);
	// fcmpu cr6,f13,f1
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// ble cr6,0x8247e2dc
	if (!cr6.gt) goto loc_8247E2DC;
	// extsh r11,r8
	ctx.r11.s64 = ctx.r8.s16;
	// xori r3,r11,1
	ctx.r3.u64 = ctx.r11.u64 ^ 1;
	// bl 0x8247dc60
	ctx.lr = 0x8247E2B8;
	sub_8247DC60(ctx, base);
	// lfs f0,256(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 256);
	ctx.f0.f64 = double(temp.f32);
	// fabs f10,f1
	ctx.f10.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fcmpu cr6,f0,f10
	cr6.compare(ctx.f0.f64, ctx.f10.f64);
	// ble cr6,0x8247e2dc
	if (!cr6.gt) goto loc_8247E2DC;
	// fabs f0,f12
	ctx.f0.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// bge cr6,0x8247e2dc
	if (!cr6.lt) goto loc_8247E2DC;
loc_8247E2D8:
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
loc_8247E2DC:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247e3b8
	if (cr0.eq) goto loc_8247E3B8;
	// lbz r11,256(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 256);
	// li r10,11
	ctx.r10.s64 = 11;
	// lis r9,0
	ctx.r9.s64 = 0;
	// stw r29,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r29.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// ori r5,r9,36520
	ctx.r5.u64 = ctx.r9.u64 | 36520;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// addis r9,r31,1
	ctx.r9.s64 = ctx.r31.s64 + 65536;
	// mulli r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 * 11;
	// sthx r8,r31,r5
	PPC_STORE_U16(ctx.r31.u32 + ctx.r5.u32, ctx.r8.u16);
	// addi r9,r9,-29014
	ctx.r9.s64 = ctx.r9.s64 + -29014;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// clrlwi r4,r8,16
	ctx.r4.u64 = ctx.r8.u32 & 0xFFFF;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// sth r11,0(r9)
	PPC_STORE_U16(ctx.r9.u32 + 0, ctx.r11.u16);
	// bge cr6,0x8247e338
	if (!cr6.lt) goto loc_8247E338;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r3,r7,13264
	ctx.r3.s64 = ctx.r7.s64 + 13264;
	// bl 0x8248d898
	ctx.lr = 0x8247E334;
	sub_8248D898(ctx, base);
	// b 0x8247e33c
	goto loc_8247E33C;
loc_8247E338:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_8247E33C:
	// lis r10,0
	ctx.r10.s64 = 0;
	// lbz r8,257(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 257);
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r5,r10,36532
	ctx.r5.u64 = ctx.r10.u64 | 36532;
	// addis r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 65536;
	// ori r7,r11,36528
	ctx.r7.u64 = ctx.r11.u64 | 36528;
	// addi r10,r10,-29012
	ctx.r10.s64 = ctx.r10.s64 + -29012;
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// stfsx f12,r31,r5
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r5.u32, temp.u32);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// sth r4,0(r9)
	PPC_STORE_U16(ctx.r9.u32 + 0, ctx.r4.u16);
	// cmplwi cr6,r8,7
	cr6.compare<uint32_t>(ctx.r8.u32, 7, xer);
	// stfsx f13,r31,r7
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, temp.u32);
	// stb r28,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r28.u8);
	// beq cr6,0x8247e380
	if (cr6.eq) goto loc_8247E380;
	// cmplwi cr6,r8,8
	cr6.compare<uint32_t>(ctx.r8.u32, 8, xer);
	// bne cr6,0x8247e384
	if (!cr6.eq) goto loc_8247E384;
loc_8247E380:
	// stb r6,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r6.u8);
loc_8247E384:
	// addis r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 65536;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// addi r10,r10,-29011
	ctx.r10.s64 = ctx.r10.s64 + -29011;
	// stb r28,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r28.u8);
	// beq cr6,0x8247e3a8
	if (cr6.eq) goto loc_8247E3A8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x8247e3ac
	if (!cr6.eq) goto loc_8247E3AC;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// bne cr6,0x8247e3ac
	if (!cr6.eq) goto loc_8247E3AC;
loc_8247E3A8:
	// stb r6,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r6.u8);
loc_8247E3AC:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,36536
	ctx.r11.u64 = ctx.r11.u64 | 36536;
	// stwx r28,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r28.u32);
loc_8247E3B8:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_8247E3BC:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247E3C4"))) PPC_WEAK_FUNC(sub_8247E3C4);
PPC_FUNC_IMPL(__imp__sub_8247E3C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247E3C8"))) PPC_WEAK_FUNC(sub_8247E3C8);
PPC_FUNC_IMPL(__imp__sub_8247E3C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8247E3D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addic. r31,r11,128
	xer.ca = ctx.r11.u32 > 4294967167;
	ctx.r31.s64 = ctx.r11.s64 + 128;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8247e49c
	if (cr0.eq) goto loc_8247E49C;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// ori r11,r11,36516
	ctx.r11.u64 = ctx.r11.u64 | 36516;
	// lwzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8247e49c
	if (!cr6.eq) goto loc_8247E49C;
	// bl 0x82305bc8
	ctx.lr = 0x8247E408;
	sub_82305BC8(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r8,16(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r9,r9,-19716
	ctx.r9.s64 = ctx.r9.s64 + -19716;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r7,-32240
	ctx.r7.s64 = -2112880640;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwzx r10,r8,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lfs f0,28416(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 28416);
	ctx.f0.f64 = double(temp.f32);
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x8247e4a0
	if (!cr6.gt) goto loc_8247E4A0;
	// bl 0x827c12c8
	ctx.lr = 0x8247E46C;
	sub_827C12C8(ctx, base);
	// lbz r11,6(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// rlwinm. r11,r11,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247e488
	if (cr0.eq) goto loc_8247E488;
	// mulli r11,r30,85
	ctx.r11.s64 = ctx.r30.s64 * 85;
	// li r10,100
	ctx.r10.s64 = 100;
	// divwu r11,r11,r10
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// b 0x8247e48c
	goto loc_8247E48C;
loc_8247E488:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8247E48C:
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// blt cr6,0x8247e4a0
	if (cr6.lt) goto loc_8247E4A0;
	// li r29,0
	ctx.r29.s64 = 0;
	// b 0x8247e4a0
	goto loc_8247E4A0;
loc_8247E49C:
	// li r29,2
	ctx.r29.s64 = 2;
loc_8247E4A0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247E4AC"))) PPC_WEAK_FUNC(sub_8247E4AC);
PPC_FUNC_IMPL(__imp__sub_8247E4AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247E4B0"))) PPC_WEAK_FUNC(sub_8247E4B0);
PPC_FUNC_IMPL(__imp__sub_8247E4B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb38
	ctx.lr = 0x8247E4B8;
	__savegprlr_16(ctx, base);
	// lbz r11,13156(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13156);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lis r3,1536
	ctx.r3.s64 = 100663296;
	// lis r30,1536
	ctx.r30.s64 = 100663296;
	// ori r3,r3,16898
	ctx.r3.u64 = ctx.r3.u64 | 16898;
	// ori r30,r30,16899
	ctx.r30.u64 = ctx.r30.u64 | 16899;
	// lis r29,1536
	ctx.r29.s64 = 100663296;
	// stw r3,-360(r1)
	PPC_STORE_U32(ctx.r1.u32 + -360, ctx.r3.u32);
	// lis r27,1536
	ctx.r27.s64 = 100663296;
	// stw r30,-352(r1)
	PPC_STORE_U32(ctx.r1.u32 + -352, ctx.r30.u32);
	// lis r28,1536
	ctx.r28.s64 = 100663296;
	// lwz r31,13148(r5)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r5.u32 + 13148);
	// ori r3,r29,16900
	ctx.r3.u64 = ctx.r29.u64 | 16900;
	// ori r30,r27,16902
	ctx.r30.u64 = ctx.r27.u64 | 16902;
	// lis r26,1536
	ctx.r26.s64 = 100663296;
	// stw r3,-344(r1)
	PPC_STORE_U32(ctx.r1.u32 + -344, ctx.r3.u32);
	// ori r29,r28,16901
	ctx.r29.u64 = ctx.r28.u64 | 16901;
	// stw r30,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r30.u32);
	// lis r24,1536
	ctx.r24.s64 = 100663296;
	// lis r25,1536
	ctx.r25.s64 = 100663296;
	// stw r29,-336(r1)
	PPC_STORE_U32(ctx.r1.u32 + -336, ctx.r29.u32);
	// ori r3,r26,16903
	ctx.r3.u64 = ctx.r26.u64 | 16903;
	// ori r30,r24,16905
	ctx.r30.u64 = ctx.r24.u64 | 16905;
	// ori r29,r25,16904
	ctx.r29.u64 = ctx.r25.u64 | 16904;
	// stw r3,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r3.u32);
	// lis r23,1536
	ctx.r23.s64 = 100663296;
	// stw r30,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r30.u32);
	// li r3,12
	ctx.r3.s64 = 12;
	// stw r29,-312(r1)
	PPC_STORE_U32(ctx.r1.u32 + -312, ctx.r29.u32);
	// li r30,14
	ctx.r30.s64 = 14;
	// lis r22,1536
	ctx.r22.s64 = 100663296;
	// stb r3,-300(r1)
	PPC_STORE_U8(ctx.r1.u32 + -300, ctx.r3.u8);
	// ori r29,r23,16906
	ctx.r29.u64 = ctx.r23.u64 | 16906;
	// stb r30,-292(r1)
	PPC_STORE_U8(ctx.r1.u32 + -292, ctx.r30.u8);
	// lis r21,1536
	ctx.r21.s64 = 100663296;
	// ori r3,r22,16907
	ctx.r3.u64 = ctx.r22.u64 | 16907;
	// stw r29,-296(r1)
	PPC_STORE_U32(ctx.r1.u32 + -296, ctx.r29.u32);
	// ori r30,r21,16936
	ctx.r30.u64 = ctx.r21.u64 | 16936;
	// li r29,15
	ctx.r29.s64 = 15;
	// stw r3,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r3.u32);
	// lis r20,1536
	ctx.r20.s64 = 100663296;
	// stw r30,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r30.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// stb r29,-284(r1)
	PPC_STORE_U8(ctx.r1.u32 + -284, ctx.r29.u8);
	// li r30,17
	ctx.r30.s64 = 17;
	// lis r19,1536
	ctx.r19.s64 = 100663296;
	// stb r3,-276(r1)
	PPC_STORE_U8(ctx.r1.u32 + -276, ctx.r3.u8);
	// lis r8,1536
	ctx.r8.s64 = 100663296;
	// stb r30,-268(r1)
	PPC_STORE_U8(ctx.r1.u32 + -268, ctx.r30.u8);
	// li r17,3
	ctx.r17.s64 = 3;
	// ori r29,r20,16937
	ctx.r29.u64 = ctx.r20.u64 | 16937;
	// addi r11,r11,-255
	ctx.r11.s64 = ctx.r11.s64 + -255;
	// stb r17,-364(r1)
	PPC_STORE_U8(ctx.r1.u32 + -364, ctx.r17.u8);
	// lis r18,1536
	ctx.r18.s64 = 100663296;
	// stw r29,-272(r1)
	PPC_STORE_U32(ctx.r1.u32 + -272, ctx.r29.u32);
	// ori r3,r19,16391
	ctx.r3.u64 = ctx.r19.u64 | 16391;
	// ori r4,r8,16897
	ctx.r4.u64 = ctx.r8.u64 | 16897;
	// lis r30,1536
	ctx.r30.s64 = 100663296;
	// stw r3,-264(r1)
	PPC_STORE_U32(ctx.r1.u32 + -264, ctx.r3.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r4,-368(r1)
	PPC_STORE_U32(ctx.r1.u32 + -368, ctx.r4.u32);
	// li r6,6
	ctx.r6.s64 = 6;
	// li r9,8
	ctx.r9.s64 = 8;
	// stb r10,-348(r1)
	PPC_STORE_U8(ctx.r1.u32 + -348, ctx.r10.u8);
	// li r7,2
	ctx.r7.s64 = 2;
	// stb r6,-340(r1)
	PPC_STORE_U8(ctx.r1.u32 + -340, ctx.r6.u8);
	// li r8,9
	ctx.r8.s64 = 9;
	// stb r9,-324(r1)
	PPC_STORE_U8(ctx.r1.u32 + -324, ctx.r9.u8);
	// addic r16,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r16.s64 = ctx.r11.s64 + -1;
	// stb r7,-332(r1)
	PPC_STORE_U8(ctx.r1.u32 + -332, ctx.r7.u8);
	// li r17,4
	ctx.r17.s64 = 4;
	// stb r9,-316(r1)
	PPC_STORE_U8(ctx.r1.u32 + -316, ctx.r9.u8);
	// ori r29,r18,16392
	ctx.r29.u64 = ctx.r18.u64 | 16392;
	// stb r8,-308(r1)
	PPC_STORE_U8(ctx.r1.u32 + -308, ctx.r8.u8);
	// ori r3,r30,16396
	ctx.r3.u64 = ctx.r30.u64 | 16396;
	// stb r17,-356(r1)
	PPC_STORE_U8(ctx.r1.u32 + -356, ctx.r17.u8);
	// subfe r11,r16,r11
	temp.u8 = (~ctx.r16.u32 + ctx.r11.u32 < ~ctx.r16.u32) | (~ctx.r16.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r16.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r10,-260(r1)
	PPC_STORE_U8(ctx.r1.u32 + -260, ctx.r10.u8);
	// stw r29,-256(r1)
	PPC_STORE_U32(ctx.r1.u32 + -256, ctx.r29.u32);
	// li r30,7
	ctx.r30.s64 = 7;
	// stb r6,-252(r1)
	PPC_STORE_U8(ctx.r1.u32 + -252, ctx.r6.u8);
	// lis r6,1536
	ctx.r6.s64 = 100663296;
	// stw r3,-248(r1)
	PPC_STORE_U32(ctx.r1.u32 + -248, ctx.r3.u32);
	// lis r3,1536
	ctx.r3.s64 = 100663296;
	// stb r10,-236(r1)
	PPC_STORE_U8(ctx.r1.u32 + -236, ctx.r10.u8);
	// ori r6,r6,16405
	ctx.r6.u64 = ctx.r6.u64 | 16405;
	// stb r10,-228(r1)
	PPC_STORE_U8(ctx.r1.u32 + -228, ctx.r10.u8);
	// stb r9,-220(r1)
	PPC_STORE_U8(ctx.r1.u32 + -220, ctx.r9.u8);
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// stw r6,-240(r1)
	PPC_STORE_U32(ctx.r1.u32 + -240, ctx.r6.u32);
	// ori r6,r3,16427
	ctx.r6.u64 = ctx.r3.u64 | 16427;
	// stb r30,-244(r1)
	PPC_STORE_U8(ctx.r1.u32 + -244, ctx.r30.u8);
	// lis r30,1536
	ctx.r30.s64 = 100663296;
	// lis r9,1536
	ctx.r9.s64 = 100663296;
	// stw r6,-216(r1)
	PPC_STORE_U32(ctx.r1.u32 + -216, ctx.r6.u32);
	// ori r3,r30,16422
	ctx.r3.u64 = ctx.r30.u64 | 16422;
	// stb r8,-212(r1)
	PPC_STORE_U8(ctx.r1.u32 + -212, ctx.r8.u8);
	// li r6,10
	ctx.r6.s64 = 10;
	// stb r7,-140(r1)
	PPC_STORE_U8(ctx.r1.u32 + -140, ctx.r7.u8);
	// ori r10,r10,16430
	ctx.r10.u64 = ctx.r10.u64 | 16430;
	// stw r3,-208(r1)
	PPC_STORE_U32(ctx.r1.u32 + -208, ctx.r3.u32);
	// ori r9,r9,16432
	ctx.r9.u64 = ctx.r9.u64 | 16432;
	// stb r6,-204(r1)
	PPC_STORE_U8(ctx.r1.u32 + -204, ctx.r6.u8);
	// lis r29,1536
	ctx.r29.s64 = 100663296;
	// stw r10,-192(r1)
	PPC_STORE_U32(ctx.r1.u32 + -192, ctx.r10.u32);
	// lis r28,1536
	ctx.r28.s64 = 100663296;
	// stw r9,-184(r1)
	PPC_STORE_U32(ctx.r1.u32 + -184, ctx.r9.u32);
	// lis r27,1536
	ctx.r27.s64 = 100663296;
	// lis r8,1536
	ctx.r8.s64 = 100663296;
	// lis r26,1536
	ctx.r26.s64 = 100663296;
	// lis r25,1536
	ctx.r25.s64 = 100663296;
	// lis r24,1536
	ctx.r24.s64 = 100663296;
	// clrlwi. r23,r11,24
	ctx.r23.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r23.s32, 0, xer);
	// li r11,11
	ctx.r11.s64 = 11;
	// ori r29,r29,16415
	ctx.r29.u64 = ctx.r29.u64 | 16415;
	// ori r28,r28,16426
	ctx.r28.u64 = ctx.r28.u64 | 16426;
	// stb r11,-196(r1)
	PPC_STORE_U8(ctx.r1.u32 + -196, ctx.r11.u8);
	// ori r30,r27,16429
	ctx.r30.u64 = ctx.r27.u64 | 16429;
	// stw r29,-232(r1)
	PPC_STORE_U32(ctx.r1.u32 + -232, ctx.r29.u32);
	// ori r8,r8,16433
	ctx.r8.u64 = ctx.r8.u64 | 16433;
	// stw r28,-224(r1)
	PPC_STORE_U32(ctx.r1.u32 + -224, ctx.r28.u32);
	// ori r10,r26,16434
	ctx.r10.u64 = ctx.r26.u64 | 16434;
	// stw r30,-200(r1)
	PPC_STORE_U32(ctx.r1.u32 + -200, ctx.r30.u32);
	// ori r6,r25,16435
	ctx.r6.u64 = ctx.r25.u64 | 16435;
	// stb r11,-188(r1)
	PPC_STORE_U8(ctx.r1.u32 + -188, ctx.r11.u8);
	// ori r9,r24,16436
	ctx.r9.u64 = ctx.r24.u64 | 16436;
	// stb r11,-180(r1)
	PPC_STORE_U8(ctx.r1.u32 + -180, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r8,-176(r1)
	PPC_STORE_U32(ctx.r1.u32 + -176, ctx.r8.u32);
	// stb r11,-172(r1)
	PPC_STORE_U8(ctx.r1.u32 + -172, ctx.r11.u8);
	// stw r10,-168(r1)
	PPC_STORE_U32(ctx.r1.u32 + -168, ctx.r10.u32);
	// stb r11,-164(r1)
	PPC_STORE_U8(ctx.r1.u32 + -164, ctx.r11.u8);
	// stw r6,-160(r1)
	PPC_STORE_U32(ctx.r1.u32 + -160, ctx.r6.u32);
	// stb r11,-156(r1)
	PPC_STORE_U8(ctx.r1.u32 + -156, ctx.r11.u8);
	// stw r9,-152(r1)
	PPC_STORE_U32(ctx.r1.u32 + -152, ctx.r9.u32);
	// stb r11,-148(r1)
	PPC_STORE_U8(ctx.r1.u32 + -148, ctx.r11.u8);
	// stw r3,-144(r1)
	PPC_STORE_U32(ctx.r1.u32 + -144, ctx.r3.u32);
	// bne 0x8247e6e8
	if (!cr0.eq) goto loc_8247E6E8;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8247e834
	goto loc_8247E834;
loc_8247E6E8:
	// lwz r10,13144(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 13144);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8247e718
	if (!cr6.eq) goto loc_8247E718;
	// lwz r9,13152(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 13152);
	// cmplwi cr6,r9,5
	cr6.compare<uint32_t>(ctx.r9.u32, 5, xer);
	// bne cr6,0x8247e70c
	if (!cr6.eq) goto loc_8247E70C;
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// ori r11,r11,16397
	ctx.r11.u64 = ctx.r11.u64 | 16397;
loc_8247E70C:
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_8247E718:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247e728
	if (cr0.eq) goto loc_8247E728;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x8247e834
	goto loc_8247E834;
loc_8247E728:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8247e7ac
	if (!cr6.eq) goto loc_8247E7AC;
	// lwz r10,13152(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 13152);
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// bgt cr6,0x8247e7a0
	if (cr6.gt) goto loc_8247E7A0;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-29536
	ctx.r12.s64 = ctx.r12.s64 + -29536;
	// lbzx r0,r12,r10
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r10.u32);
	// lis r12,-32184
	ctx.r12.s64 = -2109210624;
	// nop 
	// addi r12,r12,-6296
	ctx.r12.s64 = ctx.r12.s64 + -6296;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_8247E768;
	case 1:
		goto loc_8247E768;
	case 2:
		goto loc_8247E774;
	case 3:
		goto loc_8247E774;
	case 4:
		goto loc_8247E798;
	case 5:
		goto loc_8247E798;
	case 6:
		goto loc_8247E768;
	case 7:
		goto loc_8247E768;
	case 8:
		goto loc_8247E780;
	case 9:
		goto loc_8247E780;
	case 10:
		goto loc_8247E768;
	case 11:
		goto loc_8247E78C;
	case 12:
		goto loc_8247E78C;
	case 13:
		goto loc_8247E768;
	case 14:
		goto loc_8247E768;
	case 15:
		goto loc_8247E798;
	case 16:
		goto loc_8247E7A0;
	case 17:
		goto loc_8247E798;
	case 18:
		goto loc_8247E78C;
	case 19:
		goto loc_8247E7A0;
	case 20:
		goto loc_8247E798;
	case 21:
		goto loc_8247E768;
	case 22:
		goto loc_8247E768;
	case 23:
		goto loc_8247E768;
	default:
		return;
	}
loc_8247E768:
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// ori r11,r11,16397
	ctx.r11.u64 = ctx.r11.u64 | 16397;
	// b 0x8247e7a0
	goto loc_8247E7A0;
loc_8247E774:
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// ori r11,r11,16389
	ctx.r11.u64 = ctx.r11.u64 | 16389;
	// b 0x8247e7a0
	goto loc_8247E7A0;
loc_8247E780:
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// ori r11,r11,16411
	ctx.r11.u64 = ctx.r11.u64 | 16411;
	// b 0x8247e7a0
	goto loc_8247E7A0;
loc_8247E78C:
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// ori r11,r11,16386
	ctx.r11.u64 = ctx.r11.u64 | 16386;
	// b 0x8247e7a0
	goto loc_8247E7A0;
loc_8247E798:
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// ori r11,r11,16423
	ctx.r11.u64 = ctx.r11.u64 | 16423;
loc_8247E7A0:
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_8247E7AC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247e7bc
	if (cr0.eq) goto loc_8247E7BC;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x8247e834
	goto loc_8247E834;
loc_8247E7BC:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// li r10,0
	ctx.r10.s64 = 0;
loc_8247E7C4:
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// beq cr6,0x8247e7ec
	if (cr6.eq) goto loc_8247E7EC;
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// addi r9,r1,-368
	ctx.r9.s64 = ctx.r1.s64 + -368;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r10,3,21,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0x7F8;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8247e7c4
	if (!cr6.eq) goto loc_8247E7C4;
	// b 0x8247e7f8
	goto loc_8247E7F8;
loc_8247E7EC:
	// rlwinm r11,r10,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r1,-364
	ctx.r10.s64 = ctx.r1.s64 + -364;
	// lbzx r7,r11,r10
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
loc_8247E7F8:
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x8247e818
	if (!cr6.eq) goto loc_8247E818;
	// lwz r10,13160(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 13160);
	// rlwinm. r10,r10,0,21,21
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x400;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8247e818
	if (cr0.eq) goto loc_8247E818;
	// li r7,10
	ctx.r7.s64 = 10;
	// b 0x8247e830
	goto loc_8247E830;
loc_8247E818:
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bne cr6,0x8247e830
	if (!cr6.eq) goto loc_8247E830;
	// lwz r11,13160(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 13160);
	// rlwinm. r11,r11,0,18,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247e830
	if (cr0.eq) goto loc_8247E830;
	// li r7,13
	ctx.r7.s64 = 13;
loc_8247E830:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
loc_8247E834:
	// b 0x82a0fb88
	__restgprlr_16(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247E838"))) PPC_WEAK_FUNC(sub_8247E838);
PPC_FUNC_IMPL(__imp__sub_8247E838) {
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
	// lbz r11,13156(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13156);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x8247e8c8
	if (cr6.eq) goto loc_8247E8C8;
	// clrlwi r30,r4,24
	ctx.r30.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// bge cr6,0x8247e8c8
	if (!cr6.lt) goto loc_8247E8C8;
	// bl 0x8247e4b0
	ctx.lr = 0x8247E86C;
	sub_8247E4B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r10,13160(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 13160);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// slw r8,r9,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// xor r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 ^ ctx.r10.u64;
	// beq cr6,0x8247e8b0
	if (cr6.eq) goto loc_8247E8B0;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x8247e8b0
	if (cr6.eq) goto loc_8247E8B0;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// beq cr6,0x8247e8b0
	if (cr6.eq) goto loc_8247E8B0;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// beq cr6,0x8247e8a8
	if (cr6.eq) goto loc_8247E8A8;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bne cr6,0x8247e8b4
	if (!cr6.eq) goto loc_8247E8B4;
loc_8247E8A8:
	// xori r10,r10,2048
	ctx.r10.u64 = ctx.r10.u64 ^ 2048;
	// b 0x8247e8b4
	goto loc_8247E8B4;
loc_8247E8B0:
	// xori r10,r10,128
	ctx.r10.u64 = ctx.r10.u64 ^ 128;
loc_8247E8B4:
	// slw r11,r9,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r30.u8 & 0x3F));
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x8247e8cc
	goto loc_8247E8CC;
loc_8247E8C8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8247E8CC:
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

__attribute__((alias("__imp__sub_8247E8E4"))) PPC_WEAK_FUNC(sub_8247E8E4);
PPC_FUNC_IMPL(__imp__sub_8247E8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247E8E8"))) PPC_WEAK_FUNC(sub_8247E8E8);
PPC_FUNC_IMPL(__imp__sub_8247E8E8) {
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
	// lbz r11,13156(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13156);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x8247e938
	if (cr6.eq) goto loc_8247E938;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x8247e938
	if (!cr6.lt) goto loc_8247E938;
	// clrlwi. r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8247e91c
	if (cr0.eq) goto loc_8247E91C;
	// bl 0x8247e838
	ctx.lr = 0x8247E918;
	sub_8247E838(ctx, base);
	// b 0x8247e93c
	goto loc_8247E93C;
loc_8247E91C:
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r9,13160(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 13160);
	// slw r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x8247e93c
	goto loc_8247E93C;
loc_8247E938:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8247E93C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247E94C"))) PPC_WEAK_FUNC(sub_8247E94C);
PPC_FUNC_IMPL(__imp__sub_8247E94C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247E950"))) PPC_WEAK_FUNC(sub_8247E950);
PPC_FUNC_IMPL(__imp__sub_8247E950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247e984
	if (cr6.eq) goto loc_8247E984;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8247e97c
	goto loc_8247E97C;
loc_8247E96C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x8247e9ac
	if (cr6.eq) goto loc_8247E9AC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8247E97C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8247e96c
	if (!cr6.eq) goto loc_8247E96C;
loc_8247E984:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_8247E988:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247e994
	if (!cr0.eq) goto loc_8247E994;
	// stw r9,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r9.u32);
loc_8247E994:
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247e9cc
	if (cr6.eq) goto loc_8247E9CC;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8247e9c4
	goto loc_8247E9C4;
loc_8247E9AC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8247e988
	goto loc_8247E988;
loc_8247E9B4:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x8247e9f4
	if (cr6.eq) goto loc_8247E9F4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8247E9C4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8247e9b4
	if (!cr6.eq) goto loc_8247E9B4;
loc_8247E9CC:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_8247E9D0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247e9dc
	if (!cr0.eq) goto loc_8247E9DC;
	// stw r9,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r9.u32);
loc_8247E9DC:
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247ea14
	if (cr6.eq) goto loc_8247EA14;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8247ea0c
	goto loc_8247EA0C;
loc_8247E9F4:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8247e9d0
	goto loc_8247E9D0;
loc_8247E9FC:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x8247ea3c
	if (cr6.eq) goto loc_8247EA3C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8247EA0C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8247e9fc
	if (!cr6.eq) goto loc_8247E9FC;
loc_8247EA14:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_8247EA18:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247ea24
	if (!cr0.eq) goto loc_8247EA24;
	// stw r9,96(r3)
	PPC_STORE_U32(ctx.r3.u32 + 96, ctx.r9.u32);
loc_8247EA24:
	// lwz r11,100(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247ea5c
	if (cr6.eq) goto loc_8247EA5C;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8247ea54
	goto loc_8247EA54;
loc_8247EA3C:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8247ea18
	goto loc_8247EA18;
loc_8247EA44:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x8247ea70
	if (cr6.eq) goto loc_8247EA70;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8247EA54:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8247ea44
	if (!cr6.eq) goto loc_8247EA44;
loc_8247EA5C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_8247EA60:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// stw r9,100(r3)
	PPC_STORE_U32(ctx.r3.u32 + 100, ctx.r9.u32);
	// blr 
	return;
loc_8247EA70:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8247ea60
	goto loc_8247EA60;
}

__attribute__((alias("__imp__sub_8247EA78"))) PPC_WEAK_FUNC(sub_8247EA78);
PPC_FUNC_IMPL(__imp__sub_8247EA78) {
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
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8247eaac
	if (cr6.lt) goto loc_8247EAAC;
	// beq cr6,0x8247eb34
	if (cr6.eq) goto loc_8247EB34;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8247eb10
	if (cr6.lt) goto loc_8247EB10;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x8247ead4
	if (!cr6.eq) goto loc_8247EAD4;
loc_8247EAAC:
	// lbz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// lwz r10,120(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 120);
	// addic r7,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// subfe r11,r7,r11
	temp.u8 = (~ctx.r7.u32 + ctx.r11.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r7.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwimi r10,r11,6,25,25
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 6) & 0x40) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFBF);
	// rlwinm. r11,r10,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r10,120(r9)
	PPC_STORE_U32(ctx.r9.u32 + 120, ctx.r10.u32);
	// beq 0x8247ead4
	if (cr0.eq) goto loc_8247EAD4;
	// lbz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// stb r11,13157(r9)
	PPC_STORE_U8(ctx.r9.u32 + 13157, ctx.r11.u8);
loc_8247EAD4:
	// lbz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stb r11,13136(r9)
	PPC_STORE_U8(ctx.r9.u32 + 13136, ctx.r11.u8);
	// beq 0x8247ebc0
	if (cr0.eq) goto loc_8247EBC0;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,255
	ctx.r10.s64 = 255;
	// li r8,2
	ctx.r8.s64 = 2;
	// stb r11,13137(r9)
	PPC_STORE_U8(ctx.r9.u32 + 13137, ctx.r11.u8);
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// stw r11,13144(r9)
	PPC_STORE_U32(ctx.r9.u32 + 13144, ctx.r11.u32);
	// stb r10,13156(r9)
	PPC_STORE_U8(ctx.r9.u32 + 13156, ctx.r10.u8);
	// stw r8,13160(r9)
	PPC_STORE_U32(ctx.r9.u32 + 13160, ctx.r8.u32);
	// b 0x8247ebd0
	goto loc_8247EBD0;
loc_8247EB10:
	// lbz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// lwz r10,120(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 120);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r10,r10,0,15,12
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFF9FFFF;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stw r10,120(r9)
	PPC_STORE_U32(ctx.r9.u32 + 120, ctx.r10.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,117(r9)
	PPC_STORE_U8(ctx.r9.u32 + 117, ctx.r11.u8);
	// b 0x8247ead4
	goto loc_8247EAD4;
loc_8247EB34:
	// lbz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// lwz r10,120(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 120);
	// addic r7,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// subfe r11,r7,r11
	temp.u8 = (~ctx.r7.u32 + ctx.r11.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r7.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwimi r10,r11,5,26,26
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 5) & 0x20) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFDF);
	// rlwinm. r11,r10,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r10,120(r9)
	PPC_STORE_U32(ctx.r9.u32 + 120, ctx.r10.u32);
	// beq 0x8247ead4
	if (cr0.eq) goto loc_8247EAD4;
	// lbz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// lbz r10,13118(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 13118);
	// lbz r7,1994(r9)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1994);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// stb r11,13157(r9)
	PPC_STORE_U8(ctx.r9.u32 + 13157, ctx.r11.u8);
	// stb r10,13138(r9)
	PPC_STORE_U8(ctx.r9.u32 + 13138, ctx.r10.u8);
	// beq 0x8247ead4
	if (cr0.eq) goto loc_8247EAD4;
	// lwz r11,2020(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2020);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x8247eb88
	if (cr6.eq) goto loc_8247EB88;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8247eb8c
	if (!cr6.eq) goto loc_8247EB8C;
loc_8247EB88:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_8247EB8C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247ead4
	if (cr0.eq) goto loc_8247EAD4;
	// addi r3,r9,1984
	ctx.r3.s64 = ctx.r9.s64 + 1984;
	// bl 0x824844d8
	ctx.lr = 0x8247EB9C;
	sub_824844D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247ead4
	if (cr0.eq) goto loc_8247EAD4;
	// lwz r11,2024(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2024);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x8247ebb8
	if (cr6.eq) goto loc_8247EBB8;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x8247ead4
	if (!cr6.eq) goto loc_8247EAD4;
loc_8247EBB8:
	// stb r8,13139(r9)
	PPC_STORE_U8(ctx.r9.u32 + 13139, ctx.r8.u8);
	// b 0x8247ead4
	goto loc_8247EAD4;
loc_8247EBC0:
	// lbz r11,18(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 18);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247ebd0
	if (cr0.eq) goto loc_8247EBD0;
	// stb r8,13137(r9)
	PPC_STORE_U8(ctx.r9.u32 + 13137, ctx.r8.u8);
loc_8247EBD0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247EBE0"))) PPC_WEAK_FUNC(sub_8247EBE0);
PPC_FUNC_IMPL(__imp__sub_8247EBE0) {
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
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,13148(r3)
	PPC_STORE_U32(ctx.r3.u32 + 13148, ctx.r11.u32);
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// stb r11,13156(r3)
	PPC_STORE_U8(ctx.r3.u32 + 13156, ctx.r11.u8);
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// stw r11,13152(r3)
	PPC_STORE_U32(ctx.r3.u32 + 13152, ctx.r11.u32);
	// bl 0x8247e4b0
	ctx.lr = 0x8247EC18;
	sub_8247E4B0(ctx, base);
	// lbz r7,13156(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 13156);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// cmplwi cr6,r7,255
	cr6.compare<uint32_t>(ctx.r7.u32, 255, xer);
	// beq cr6,0x8247ec50
	if (cr6.eq) goto loc_8247EC50;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x8247ec50
	if (!cr6.lt) goto loc_8247EC50;
	// lwz r10,13160(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 13160);
	// slw r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x8247ec54
	goto loc_8247EC54;
loc_8247EC50:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_8247EC54:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247ec74
	if (cr0.eq) goto loc_8247EC74;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x8247ec74
	if (!cr6.eq) goto loc_8247EC74;
	// lwz r11,13160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 13160);
	// ori r11,r11,1024
	ctx.r11.u64 = ctx.r11.u64 | 1024;
	// b 0x8247ecf8
	goto loc_8247ECF8;
loc_8247EC74:
	// cmplwi cr6,r7,255
	cr6.compare<uint32_t>(ctx.r7.u32, 255, xer);
	// beq cr6,0x8247eca0
	if (cr6.eq) goto loc_8247ECA0;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x8247eca0
	if (!cr6.lt) goto loc_8247ECA0;
	// lwz r10,13160(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 13160);
	// slw r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x8247eca4
	goto loc_8247ECA4;
loc_8247ECA0:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_8247ECA4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247ecc4
	if (cr0.eq) goto loc_8247ECC4;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bne cr6,0x8247ecc4
	if (!cr6.eq) goto loc_8247ECC4;
	// lwz r11,13160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 13160);
	// ori r11,r11,8192
	ctx.r11.u64 = ctx.r11.u64 | 8192;
	// b 0x8247ecf8
	goto loc_8247ECF8;
loc_8247ECC4:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lwz r10,13160(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 13160);
	// slw r6,r9,r11
	ctx.r6.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// or r10,r6,r10
	ctx.r10.u64 = ctx.r6.u64 | ctx.r10.u64;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// stw r10,13160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 13160, ctx.r10.u32);
	// bne cr6,0x8247ece8
	if (!cr6.eq) goto loc_8247ECE8;
	// ori r10,r10,128
	ctx.r10.u64 = ctx.r10.u64 | 128;
	// stw r10,13160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 13160, ctx.r10.u32);
loc_8247ECE8:
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bne cr6,0x8247ecfc
	if (!cr6.eq) goto loc_8247ECFC;
	// lwz r11,13160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 13160);
	// ori r11,r11,2048
	ctx.r11.u64 = ctx.r11.u64 | 2048;
loc_8247ECF8:
	// stw r11,13160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 13160, ctx.r11.u32);
loc_8247ECFC:
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8247ed40
	if (!cr6.eq) goto loc_8247ED40;
	// lwz r11,13152(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 13152);
	// li r10,24
	ctx.r10.s64 = 24;
	// subfc r10,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// stb r10,13140(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13140, ctx.r10.u8);
	// blt cr6,0x8247ed34
	if (cr6.lt) goto loc_8247ED34;
	// cmplwi cr6,r11,44
	cr6.compare<uint32_t>(ctx.r11.u32, 44, xer);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// ble cr6,0x8247ed38
	if (!cr6.gt) goto loc_8247ED38;
loc_8247ED34:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_8247ED38:
	// stb r11,13141(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13141, ctx.r11.u8);
	// b 0x8247ed48
	goto loc_8247ED48;
loc_8247ED40:
	// stb r8,13140(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13140, ctx.r8.u8);
	// stb r8,13141(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13141, ctx.r8.u8);
loc_8247ED48:
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// lwz r11,13148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 13148);
	// ori r10,r10,16428
	ctx.r10.u64 = ctx.r10.u64 | 16428;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8247ed90
	if (cr6.eq) goto loc_8247ED90;
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// ori r10,r10,16424
	ctx.r10.u64 = ctx.r10.u64 | 16424;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8247ed90
	if (cr6.eq) goto loc_8247ED90;
	// lbz r10,1994(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1994);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8247ed88
	if (cr0.eq) goto loc_8247ED88;
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// ori r10,r10,16396
	ctx.r10.u64 = ctx.r10.u64 | 16396;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8247ed90
	if (cr6.eq) goto loc_8247ED90;
loc_8247ED88:
	// stb r8,13142(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13142, ctx.r8.u8);
	// b 0x8247ed94
	goto loc_8247ED94;
loc_8247ED90:
	// stb r9,13142(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13142, ctx.r9.u8);
loc_8247ED94:
	// lbz r10,13142(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 13142);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8247edb8
	if (!cr0.eq) goto loc_8247EDB8;
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// ori r10,r10,16899
	ctx.r10.u64 = ctx.r10.u64 | 16899;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8247edb8
	if (cr6.eq) goto loc_8247EDB8;
	// stb r8,13143(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13143, ctx.r8.u8);
	// b 0x8247edbc
	goto loc_8247EDBC;
loc_8247EDB8:
	// stb r9,13143(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13143, ctx.r9.u8);
loc_8247EDBC:
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne cr6,0x8247edec
	if (!cr6.eq) goto loc_8247EDEC;
	// lbz r11,13141(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 13141);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247ede4
	if (cr0.eq) goto loc_8247EDE4;
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// li r10,2
	ctx.r10.s64 = 2;
	// rlwinm r11,r11,0,15,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFF9FFFF;
	// stb r10,117(r31)
	PPC_STORE_U8(ctx.r31.u32 + 117, ctx.r10.u8);
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
loc_8247EDE4:
	// lwz r3,104(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// bl 0x8248c910
	ctx.lr = 0x8247EDEC;
	sub_8248C910(ctx, base);
loc_8247EDEC:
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

__attribute__((alias("__imp__sub_8247EE04"))) PPC_WEAK_FUNC(sub_8247EE04);
PPC_FUNC_IMPL(__imp__sub_8247EE04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247EE08"))) PPC_WEAK_FUNC(sub_8247EE08);
PPC_FUNC_IMPL(__imp__sub_8247EE08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8247EE10;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r30,0
	ctx.r30.s64 = 0;
	// beq 0x8247ef04
	if (cr0.eq) goto loc_8247EF04;
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// rlwinm. r10,r11,0,15,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8247ef04
	if (!cr0.eq) goto loc_8247EF04;
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,15
	ctx.r9.s64 = 15;
	// rlwimi r11,r10,16,13,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 16) & 0x70000) | (ctx.r11.u64 & 0xFFFFFFFFFFF8FFFF);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// stw r11,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r11.u32);
	// lbz r8,1976(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1976);
	// clrlwi r7,r8,25
	ctx.r7.u64 = ctx.r8.u32 & 0x7F;
	// divw r9,r7,r9
	ctx.r9.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
	// rlwinm r8,r8,25,7,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0x1FFFFFF;
	// addi r10,r10,4996
	ctx.r10.s64 = ctx.r10.s64 + 4996;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x8247ee7c
	if (!cr6.eq) goto loc_8247EE7C;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lis r9,6
	ctx.r9.s64 = 393216;
	// ori r9,r9,8004
	ctx.r9.u64 = ctx.r9.u64 | 8004;
	// lwz r10,32468(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
loc_8247EE7C:
	// rlwinm r11,r11,0,13,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFF7FFFF;
	// addi r29,r31,1984
	ctx.r29.s64 = ctx.r31.s64 + 1984;
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82484830
	ctx.lr = 0x8247EE90;
	sub_82484830(ctx, base);
	// addis r28,r31,1
	ctx.r28.s64 = ctx.r31.s64 + 65536;
	// addi r28,r28,-29232
	ctx.r28.s64 = ctx.r28.s64 + -29232;
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247ef14
	if (cr0.eq) goto loc_8247EF14;
	// addis r27,r31,1
	ctx.r27.s64 = ctx.r31.s64 + 65536;
	// addi r27,r27,-29231
	ctx.r27.s64 = ctx.r27.s64 + -29231;
	// lbz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 0);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x8247ef14
	if (!cr6.lt) goto loc_8247EF14;
	// bl 0x8227a2d0
	ctx.lr = 0x8247EEBC;
	sub_8227A2D0(ctx, base);
	// lwz r26,1228(r3)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1228);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x8247ef14
	if (cr6.eq) goto loc_8247EF14;
	// lbz r27,0(r27)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r27.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82486fa0
	ctx.lr = 0x8247EED8;
	sub_82486FA0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824875d8
	ctx.lr = 0x8247EEE4;
	sub_824875D8(ctx, base);
	// mulli r11,r27,5248
	ctx.r11.s64 = ctx.r27.s64 * 5248;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r5,5248
	ctx.r5.s64 = 5248;
	// addi r4,r11,2584
	ctx.r4.s64 = ctx.r11.s64 + 2584;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8247EEFC;
	sub_82A12C20(ctx, base);
	// stb r30,0(r28)
	PPC_STORE_U8(ctx.r28.u32 + 0, ctx.r30.u8);
	// b 0x8247ef14
	goto loc_8247EF14;
loc_8247EF04:
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// li r10,1
	ctx.r10.s64 = 1;
	// rlwimi r11,r10,17,13,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 17) & 0x60000) | (ctx.r11.u64 & 0xFFFFFFFFFFF9FFFF);
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
loc_8247EF14:
	// lwz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// stb r30,117(r31)
	PPC_STORE_U8(ctx.r31.u32 + 117, ctx.r30.u8);
	// rlwinm. r10,r11,11,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8247ef74
	if (!cr0.eq) goto loc_8247EF74;
	// rlwinm. r10,r11,12,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8247ef74
	if (!cr0.eq) goto loc_8247EF74;
	// rlwinm. r10,r11,13,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8247ef74
	if (!cr0.eq) goto loc_8247EF74;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lwz r9,13248(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 13248);
	// rlwinm r11,r11,0,30,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF3;
	// stb r30,1840(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1840, ctx.r30.u8);
	// rlwinm r9,r9,0,5,1
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFC7FFFFFF;
	// rlwinm r11,r11,0,24,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFE0FF;
	// stw r9,13248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 13248, ctx.r9.u32);
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// stfs f0,1672(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1672, temp.u32);
	// std r30,1856(r31)
	PPC_STORE_U64(ctx.r31.u32 + 1856, ctx.r30.u64);
	// std r30,1864(r31)
	PPC_STORE_U64(ctx.r31.u32 + 1864, ctx.r30.u64);
	// std r30,1872(r31)
	PPC_STORE_U64(ctx.r31.u32 + 1872, ctx.r30.u64);
	// std r30,1880(r31)
	PPC_STORE_U64(ctx.r31.u32 + 1880, ctx.r30.u64);
	// std r30,1888(r31)
	PPC_STORE_U64(ctx.r31.u32 + 1888, ctx.r30.u64);
	// stw r30,1896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1896, ctx.r30.u32);
loc_8247EF74:
	// lwz r10,120(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// addi r29,r31,128
	ctx.r29.s64 = ctx.r31.s64 + 128;
	// lwz r11,1488(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1488);
	// addi r3,r31,1680
	ctx.r3.s64 = ctx.r31.s64 + 1680;
	// rlwinm r10,r10,0,19,17
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFDFFF;
	// stb r30,1792(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1792, ctx.r30.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// stb r30,1793(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1793, ctx.r30.u8);
	// rlwinm r10,r10,0,17,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFF7FFF;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r10,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r10.u32);
	// li r5,68
	ctx.r5.s64 = 68;
	// stb r11,1676(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1676, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x8247EFB0;
	sub_82A12C20(ctx, base);
	// li r5,1468
	ctx.r5.s64 = 1468;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8247EFC0;
	sub_82A0FBE0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247EFC8"))) PPC_WEAK_FUNC(sub_8247EFC8);
PPC_FUNC_IMPL(__imp__sub_8247EFC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8247EFD0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,36(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 36);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r26,r4,36
	ctx.r26.s64 = ctx.r4.s64 + 36;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8247f020
	if (cr6.eq) goto loc_8247F020;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x8247f020
	if (cr6.eq) goto loc_8247F020;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// ble cr6,0x8247f008
	if (!cr6.gt) goto loc_8247F008;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// ble cr6,0x8247f034
	if (!cr6.gt) goto loc_8247F034;
loc_8247F008:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r11,r11,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247f170
	if (cr0.eq) goto loc_8247F170;
	// b 0x8247f034
	goto loc_8247F034;
loc_8247F020:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r11,r11,23,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247f170
	if (!cr0.eq) goto loc_8247F170;
loc_8247F034:
	// addi r27,r31,128
	ctx.r27.s64 = ctx.r31.s64 + 128;
	// li r5,1292
	ctx.r5.s64 = 1292;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r31,196
	ctx.r3.s64 = ctx.r31.s64 + 196;
	// bl 0x82a10300
	ctx.lr = 0x8247F048;
	sub_82A10300(ctx, base);
	// addi r29,r31,1488
	ctx.r29.s64 = ctx.r31.s64 + 1488;
	// li r5,76
	ctx.r5.s64 = 76;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,1492
	ctx.r3.s64 = ctx.r31.s64 + 1492;
	// bl 0x82a10300
	ctx.lr = 0x8247F05C;
	sub_82A10300(ctx, base);
	// li r5,68
	ctx.r5.s64 = 68;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8247F06C;
	sub_82A12C20(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// stw r11,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r11.u32);
	// lbz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 32);
	// lwz r10,28(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// rlwinm r10,r10,8,16,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFF00;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// stw r11,1488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1488, ctx.r11.u32);
	// lbz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 40);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247f0e4
	if (cr0.eq) goto loc_8247F0E4;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x8247f0e4
	if (!cr6.lt) goto loc_8247F0E4;
	// lbz r10,1588(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1588);
	// addi r28,r31,1588
	ctx.r28.s64 = ctx.r31.s64 + 1588;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8247f0e4
	if (cr6.eq) goto loc_8247F0E4;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r31,1589
	ctx.r3.s64 = ctx.r31.s64 + 1589;
	// bl 0x82a10300
	ctx.lr = 0x8247F0C4;
	sub_82A10300(ctx, base);
	// addi r4,r31,1568
	ctx.r4.s64 = ctx.r31.s64 + 1568;
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r3,r31,1572
	ctx.r3.s64 = ctx.r31.s64 + 1572;
	// bl 0x82a10300
	ctx.lr = 0x8247F0D4;
	sub_82A10300(ctx, base);
	// lbz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 40);
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stb r11,0(r28)
	PPC_STORE_U8(ctx.r28.u32 + 0, ctx.r11.u8);
	// stw r10,1568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1568, ctx.r10.u32);
loc_8247F0E4:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// addi r3,r11,1881
	ctx.r3.s64 = ctx.r11.s64 + 1881;
	// bl 0x8273c350
	ctx.lr = 0x8247F0F4;
	sub_8273C350(ctx, base);
	// lbz r11,1588(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1588);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// stb r3,1593(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1593, ctx.r3.u8);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x8247f110
	if (cr6.eq) goto loc_8247F110;
	// li r11,255
	ctx.r11.s64 = 255;
	// stb r11,1593(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1593, ctx.r11.u8);
loc_8247F110:
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x8247f170
	if (!cr6.lt) goto loc_8247F170;
	// lbz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 32);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x8247f170
	if (!cr6.lt) goto loc_8247F170;
	// lbz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8247f164
	if (cr6.eq) goto loc_8247F164;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x8247f170
	if (!cr6.eq) goto loc_8247F170;
	// addi r3,r31,1604
	ctx.r3.s64 = ctx.r31.s64 + 1604;
	// li r5,68
	ctx.r5.s64 = 68;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8247F150;
	sub_82A12C20(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r11,1600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1600, ctx.r11.u32);
	// lfs f0,104(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 104);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1672(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1672, temp.u32);
	// b 0x8247f170
	goto loc_8247F170;
loc_8247F164:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8247f178
	ctx.lr = 0x8247F170;
	sub_8247F178(ctx, base);
loc_8247F170:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247F178"))) PPC_WEAK_FUNC(sub_8247F178);
PPC_FUNC_IMPL(__imp__sub_8247F178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lbz r11,69(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 69);
	// lwz r10,28(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// beq cr6,0x8247f194
	if (cr6.eq) goto loc_8247F194;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_8247F194:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,52(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 52);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,11204(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11204);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// blelr cr6
	if (!cr6.gt) return;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247f1c0
	if (cr0.eq) goto loc_8247F1C0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8247f1c0
	if (cr6.eq) goto loc_8247F1C0;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x8247f1d4
	goto loc_8247F1D4;
loc_8247F1C0:
	// lwz r10,120(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// rlwinm. r10,r10,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// bne 0x8247f1d4
	if (!cr0.eq) goto loc_8247F1D4;
	// xori r10,r11,1
	ctx.r10.u64 = ctx.r11.u64 ^ 1;
loc_8247F1D4:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// lfs f13,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f12,-16(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x8247f228
	if (!cr6.gt) goto loc_8247F228;
	// addi r10,r11,1596
	ctx.r10.s64 = ctx.r11.s64 + 1596;
	// lbz r10,1596(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1596);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r10,1596(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1596, ctx.r10.u8);
	// blr 
	return;
loc_8247F228:
	// addi r10,r11,1598
	ctx.r10.s64 = ctx.r11.s64 + 1598;
	// lbz r10,1598(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1598);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r10,1598(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1598, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247F23C"))) PPC_WEAK_FUNC(sub_8247F23C);
PPC_FUNC_IMPL(__imp__sub_8247F23C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247F240"))) PPC_WEAK_FUNC(sub_8247F240);
PPC_FUNC_IMPL(__imp__sub_8247F240) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8247f358
	if (cr6.lt) goto loc_8247F358;
	// beq cr6,0x8247f34c
	if (cr6.eq) goto loc_8247F34C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8247f2b8
	if (cr6.lt) goto loc_8247F2B8;
	// beq cr6,0x8247f270
	if (cr6.eq) goto loc_8247F270;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x8247f398
	if (!cr6.lt) goto loc_8247F398;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x8247f350
	goto loc_8247F350;
loc_8247F270:
	// lbz r11,1945(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1945);
	// li r10,255
	ctx.r10.s64 = 255;
	// lbz r9,1946(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1946);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r10,1946(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1946, ctx.r10.u8);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,1945(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1945, ctx.r11.u8);
	// li r7,2
	ctx.r7.s64 = 2;
	// stb r9,1969(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1969, ctx.r9.u8);
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// stw r11,1940(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1940, ctx.r11.u32);
	// lbz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 32);
	// stb r11,1944(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1944, ctx.r11.u8);
	// stb r8,1972(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1972, ctx.r8.u8);
	// stb r10,1973(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1973, ctx.r10.u8);
	// stb r7,118(r3)
	PPC_STORE_U8(ctx.r3.u32 + 118, ctx.r7.u8);
	// b 0x8247f398
	goto loc_8247F398;
loc_8247F2B8:
	// lbz r11,1973(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1973);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8247f2d0
	if (!cr0.eq) goto loc_8247F2D0;
	// lbz r11,1945(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1945);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,1945(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1945, ctx.r11.u8);
loc_8247F2D0:
	// li r7,9
	ctx.r7.s64 = 9;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r3,1949
	ctx.r9.s64 = ctx.r3.s64 + 1949;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// addi r6,r3,1950
	ctx.r6.s64 = ctx.r3.s64 + 1950;
	// addi r8,r3,1959
	ctx.r8.s64 = ctx.r3.s64 + 1959;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// addi r5,r3,1960
	ctx.r5.s64 = ctx.r3.s64 + 1960;
loc_8247F2F0:
	// lbzx r7,r9,r11
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// lbzx r31,r8,r11
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// stbx r7,r6,r11
	PPC_STORE_U8(ctx.r6.u32 + ctx.r11.u32, ctx.r7.u8);
	// stbx r31,r5,r11
	PPC_STORE_U8(ctx.r5.u32 + ctx.r11.u32, ctx.r31.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8247f2f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247F2F0;
	// lbz r11,1947(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1947);
	// li r7,255
	ctx.r7.s64 = 255;
	// lbz r31,1946(r3)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1946);
	// li r5,3
	ctx.r5.s64 = 3;
	// lbz r6,1948(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1948);
	// stb r7,1946(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1946, ctx.r7.u8);
	// stb r11,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r11.u8);
	// stb r31,1969(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1969, ctx.r31.u8);
	// stb r6,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r6.u8);
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// stw r11,1940(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1940, ctx.r11.u32);
	// lbz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 32);
	// stb r11,1944(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1944, ctx.r11.u8);
	// stb r10,1972(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1972, ctx.r10.u8);
	// stb r10,1973(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1973, ctx.r10.u8);
	// stb r5,118(r3)
	PPC_STORE_U8(ctx.r3.u32 + 118, ctx.r5.u8);
	// b 0x8247f398
	goto loc_8247F398;
loc_8247F34C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8247F350:
	// stb r11,118(r3)
	PPC_STORE_U8(ctx.r3.u32 + 118, ctx.r11.u8);
	// b 0x8247f398
	goto loc_8247F398;
loc_8247F358:
	// li r8,10
	ctx.r8.s64 = 10;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r9,255
	ctx.r9.s64 = 255;
	// stb r10,118(r3)
	PPC_STORE_U8(ctx.r3.u32 + 118, ctx.r10.u8);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// stb r10,1972(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1972, ctx.r10.u8);
	// stb r7,1945(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1945, ctx.r7.u8);
	// addi r10,r3,1949
	ctx.r10.s64 = ctx.r3.s64 + 1949;
	// stb r9,1969(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1969, ctx.r9.u8);
	// addi r7,r3,1959
	ctx.r7.s64 = ctx.r3.s64 + 1959;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_8247F388:
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// stbx r9,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8247f388
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8247F388;
loc_8247F398:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247F3A0"))) PPC_WEAK_FUNC(sub_8247F3A0);
PPC_FUNC_IMPL(__imp__sub_8247F3A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lwz r10,120(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r11,r4,48
	ctx.r11.s64 = ctx.r4.s64 + 48;
	// ori r8,r10,4096
	ctx.r8.u64 = ctx.r10.u64 | 4096;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r8,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r8.u32);
	// li r8,4
	ctx.r8.s64 = 4;
	// lwz r7,28(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// lfs f0,-14348(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// stw r7,1808(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1808, ctx.r7.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// lbz r7,32(r4)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r4.u32 + 32);
	// stb r7,1812(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1812, ctx.r7.u8);
	// lbz r7,33(r4)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r4.u32 + 33);
	// stb r7,1813(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1813, ctx.r7.u8);
	// lfs f13,48(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,56(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 56);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,52(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 52);
	ctx.f11.f64 = double(temp.f32);
	// stfs f13,1824(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1824, temp.u32);
	// stfs f11,1828(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1828, temp.u32);
	// stfs f12,1832(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1832, temp.u32);
	// stfs f0,1836(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1836, temp.u32);
	// lbz r7,36(r4)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r4.u32 + 36);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x8247f434
	if (!cr0.eq) goto loc_8247F434;
	// lbz r7,35(r4)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r4.u32 + 35);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x8247f434
	if (!cr0.eq) goto loc_8247F434;
	// lbz r7,34(r4)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r4.u32 + 34);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq 0x8247f42c
	if (cr0.eq) goto loc_8247F42C;
	// stb r9,1814(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1814, ctx.r9.u8);
	// b 0x8247f438
	goto loc_8247F438;
loc_8247F42C:
	// stb r10,1814(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1814, ctx.r10.u8);
	// b 0x8247f438
	goto loc_8247F438;
loc_8247F434:
	// stb r8,1814(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1814, ctx.r8.u8);
loc_8247F438:
	// lbz r7,37(r4)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r4.u32 + 37);
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lwz r6,28(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// lfs f12,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq 0x8247f4b0
	if (cr0.eq) goto loc_8247F4B0;
	// lbz r8,32(r4)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r4.u32 + 32);
	// lis r7,-31889
	ctx.r7.s64 = -2089877504;
	// lbz r30,1792(r3)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1792);
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r31,r8
	ctx.r31.u64 = ctx.r8.u64;
	// stw r6,1764(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1764, ctx.r6.u32);
	// addi r7,r7,25788
	ctx.r7.s64 = ctx.r7.s64 + 25788;
	// stb r9,1792(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1792, ctx.r9.u8);
	// rlwimi r31,r6,8,16,23
	ctx.r31.u64 = (__builtin_rotateleft32(ctx.r6.u32, 8) & 0xFF00) | (ctx.r31.u64 & 0xFFFFFFFFFFFF00FF);
	// stb r5,1794(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1794, ctx.r5.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r8,1768(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1768, ctx.r8.u8);
	// clrlwi r31,r31,16
	ctx.r31.u64 = ctx.r31.u32 & 0xFFFF;
	// stb r30,1793(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1793, ctx.r30.u8);
	// stw r31,1772(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1772, ctx.r31.u32);
	// stfs f0,1788(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1788, temp.u32);
	// stfs f13,1776(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1776, temp.u32);
	// stfs f12,1780(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1780, temp.u32);
	// stfs f11,1784(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1784, temp.u32);
	// stb r10,1795(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1795, ctx.r10.u8);
	// stb r11,1796(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1796, ctx.r11.u8);
	// lwz r11,72(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 72);
	// b 0x8247f504
	goto loc_8247F504;
loc_8247F4B0:
	// lbz r7,32(r4)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r4.u32 + 32);
	// lis r31,-31889
	ctx.r31.s64 = -2089877504;
	// lbz r11,1792(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1792);
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// stb r8,1794(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1794, ctx.r8.u8);
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r9,1792(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1792, ctx.r9.u8);
	// rlwimi r5,r6,8,16,23
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r6.u32, 8) & 0xFF00) | (ctx.r5.u64 & 0xFFFFFFFFFFFF00FF);
	// stw r6,1764(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1764, ctx.r6.u32);
	// stb r7,1768(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1768, ctx.r7.u8);
	// addi r9,r31,25788
	ctx.r9.s64 = ctx.r31.s64 + 25788;
	// clrlwi r7,r5,16
	ctx.r7.u64 = ctx.r5.u32 & 0xFFFF;
	// stb r11,1793(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1793, ctx.r11.u8);
	// stw r7,1772(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1772, ctx.r7.u32);
	// stfs f0,1788(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1788, temp.u32);
	// stfs f13,1776(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1776, temp.u32);
	// stfs f12,1780(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1780, temp.u32);
	// stfs f11,1784(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1784, temp.u32);
	// stb r10,1795(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1795, ctx.r10.u8);
	// stb r8,1796(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1796, ctx.r8.u8);
	// lwz r11,72(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 72);
loc_8247F504:
	// stw r11,1760(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1760, ctx.r11.u32);
	// lwz r11,1808(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1808);
	// ld r8,68(r4)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r4.u32 + 68);
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// lbz r9,1813(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1813);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x8247f540
	if (!cr6.lt) goto loc_8247F540;
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// bge cr6,0x8247f540
	if (!cr6.lt) goto loc_8247F540;
	// mulli r10,r11,10144
	ctx.r10.s64 = ctx.r11.s64 * 10144;
	// mulli r11,r9,72
	ctx.r11.s64 = ctx.r9.s64 * 72;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,21008
	ctx.r11.s64 = ctx.r11.s64 + 21008;
	// b 0x8247f544
	goto loc_8247F544;
loc_8247F540:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8247F544:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247f550
	if (cr6.eq) goto loc_8247F550;
	// std r8,16(r11)
	PPC_STORE_U64(ctx.r11.u32 + 16, ctx.r8.u64);
loc_8247F550:
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247F55C"))) PPC_WEAK_FUNC(sub_8247F55C);
PPC_FUNC_IMPL(__imp__sub_8247F55C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247F560"))) PPC_WEAK_FUNC(sub_8247F560);
PPC_FUNC_IMPL(__imp__sub_8247F560) {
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
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,1536
	ctx.r11.u64 = ctx.r11.u64 | 1536;
	// stw r11,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r11.u32);
	// lbz r6,32(r4)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r4.u32 + 32);
	// lbz r4,24(r4)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// lwz r5,28(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// cntlzw r11,r5
	ctx.r11.u64 = ctx.r5.u32 == 0 ? 32 : __builtin_clz(ctx.r5.u32);
	// rlwinm r7,r11,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x8247f710
	ctx.lr = 0x8247F5A0;
	sub_8247F710(ctx, base);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r10,1
	ctx.r10.s64 = 1;
	// lbz r4,1792(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1792);
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// stb r10,1936(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1936, ctx.r10.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r5,28(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// li r7,4
	ctx.r7.s64 = 4;
	// lfs f0,-14348(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// addi r8,r8,25788
	ctx.r8.s64 = ctx.r8.s64 + 25788;
	// lfs f13,48(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// lbz r9,32(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 32);
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// rlwimi r6,r5,8,16,23
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r5.u32, 8) & 0xFF00) | (ctx.r6.u64 & 0xFFFFFFFFFFFF00FF);
	// lfs f12,52(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 52);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,56(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	ctx.f11.f64 = double(temp.f32);
	// stb r9,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r9.u8);
	// clrlwi r6,r6,16
	ctx.r6.u64 = ctx.r6.u32 & 0xFFFF;
	// stw r5,1764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1764, ctx.r5.u32);
	// stb r4,1793(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1793, ctx.r4.u8);
	// stw r6,1772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1772, ctx.r6.u32);
	// stb r7,1792(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1792, ctx.r7.u8);
	// stb r11,1794(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1794, ctx.r11.u8);
	// stfs f13,1776(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1776, temp.u32);
	// stfs f12,1780(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1780, temp.u32);
	// stfs f11,1784(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1784, temp.u32);
	// stfs f0,1788(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1788, temp.u32);
	// stb r10,1795(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1795, ctx.r10.u8);
	// stb r11,1796(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1796, ctx.r11.u8);
	// lwz r11,72(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 72);
	// stw r11,1760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1760, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_8247F634"))) PPC_WEAK_FUNC(sub_8247F634);
PPC_FUNC_IMPL(__imp__sub_8247F634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247F638"))) PPC_WEAK_FUNC(sub_8247F638);
PPC_FUNC_IMPL(__imp__sub_8247F638) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8247F640;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// li r29,1
	ctx.r29.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwimi r11,r29,9,21,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r29.u32, 9) & 0x600) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF9FF);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r11.u32);
	// lbz r11,34(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 34);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247f670
	if (cr0.eq) goto loc_8247F670;
	// lbz r11,35(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 35);
	// b 0x8247f674
	goto loc_8247F674;
loc_8247F670:
	// li r11,255
	ctx.r11.s64 = 255;
loc_8247F674:
	// stb r11,1917(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1917, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r6,32(r30)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r30.u32 + 32);
	// lbz r4,24(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// lwz r5,28(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// bl 0x8247f710
	ctx.lr = 0x8247F690;
	sub_8247F710(ctx, base);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lwz r7,28(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// lbz r5,1792(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1792);
	// lfs f13,48(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r8,4
	ctx.r8.s64 = 4;
	// lfs f0,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r9,25788
	ctx.r9.s64 = ctx.r9.s64 + 25788;
	// lbz r10,32(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 32);
	// lfs f12,52(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 52);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,56(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	ctx.f11.f64 = double(temp.f32);
	// stb r8,1792(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1792, ctx.r8.u8);
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// stb r11,1794(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1794, ctx.r11.u8);
	// stw r7,1764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1764, ctx.r7.u32);
	// rlwimi r6,r7,8,16,23
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r7.u32, 8) & 0xFF00) | (ctx.r6.u64 & 0xFFFFFFFFFFFF00FF);
	// stb r5,1793(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1793, ctx.r5.u8);
	// stb r10,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r10.u8);
	// clrlwi r10,r6,16
	ctx.r10.u64 = ctx.r6.u32 & 0xFFFF;
	// stw r10,1772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1772, ctx.r10.u32);
	// stfs f0,1788(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1788, temp.u32);
	// stfs f13,1776(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1776, temp.u32);
	// stfs f12,1780(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1780, temp.u32);
	// stfs f11,1784(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1784, temp.u32);
	// stb r29,1795(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1795, ctx.r29.u8);
	// stb r11,1796(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1796, ctx.r11.u8);
	// lwz r11,72(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 72);
	// stw r11,1760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1760, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247F70C"))) PPC_WEAK_FUNC(sub_8247F70C);
PPC_FUNC_IMPL(__imp__sub_8247F70C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247F710"))) PPC_WEAK_FUNC(sub_8247F710);
PPC_FUNC_IMPL(__imp__sub_8247F710) {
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
	// lwz r11,1908(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1908);
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r10,120(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// stb r31,1936(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1936, ctx.r31.u8);
	// rlwinm. r10,r10,0,11,11
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x100000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stb r4,1900(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1900, ctx.r4.u8);
	// stw r5,1904(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1904, ctx.r5.u32);
	// stb r6,1916(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1916, ctx.r6.u8);
	// stw r11,1912(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1912, ctx.r11.u32);
	// stw r7,1908(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1908, ctx.r7.u32);
	// beq 0x8247f75c
	if (cr0.eq) goto loc_8247F75C;
	// clrlwi r11,r4,25
	ctx.r11.u64 = ctx.r4.u32 & 0x7F;
	// stb r11,1977(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1977, ctx.r11.u8);
loc_8247F75C:
	// li r30,1
	ctx.r30.s64 = 1;
	// stb r31,1937(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1937, ctx.r31.u8);
	// cmpw cr6,r5,r7
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r7.s32, xer);
	// bne cr6,0x8247f800
	if (!cr6.eq) goto loc_8247F800;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// clrlwi r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	// mulli r8,r5,7572
	ctx.r8.s64 = ctx.r5.s64 * 7572;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// mulli r7,r10,228
	ctx.r7.s64 = ctx.r10.s64 * 228;
	// lwz r6,12(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// lhz r7,480(r8)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r8.u32 + 480);
	// bne 0x8247f7a8
	if (!cr0.eq) goto loc_8247F7A8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8247f7c4
	goto loc_8247F7C4;
loc_8247F7A8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8247f7c0
	if (!cr6.eq) goto loc_8247F7C0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8247f7c4
	goto loc_8247F7C4;
loc_8247F7C0:
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
loc_8247F7C4:
	// mulli r11,r10,376
	ctx.r11.s64 = ctx.r10.s64 * 376;
	// lhz r6,2106(r9)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r9.u32 + 2106);
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// clrlwi r10,r7,16
	ctx.r10.u64 = ctx.r7.u32 & 0xFFFF;
	// lhz r11,264(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 264);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpw cr6,r6,r11
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r11.s32, xer);
	// bgt cr6,0x8247f7e8
	if (cr6.gt) goto loc_8247F7E8;
	// stb r30,1937(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1937, ctx.r30.u8);
loc_8247F7E8:
	// lhz r8,2106(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 2106);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r10,r9,2104
	ctx.r10.s64 = ctx.r9.s64 + 2104;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// bge cr6,0x8247f800
	if (!cr6.lt) goto loc_8247F800;
	// sth r11,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r11.u16);
loc_8247F800:
	// xori r4,r5,1
	ctx.r4.u64 = ctx.r5.u64 ^ 1;
	// stb r31,1938(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1938, ctx.r31.u8);
	// addi r8,r9,13264
	ctx.r8.s64 = ctx.r9.s64 + 13264;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x8247f844
	if (!cr6.lt) goto loc_8247F844;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x8248d898
	ctx.lr = 0x8247F820;
	sub_8248D898(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bge cr6,0x8247f844
	if (!cr6.lt) goto loc_8247F844;
	// mulli r11,r4,10144
	ctx.r11.s64 = ctx.r4.s64 * 10144;
	// mulli r10,r10,240
	ctx.r10.s64 = ctx.r10.s64 * 240;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// b 0x8247f848
	goto loc_8247F848;
loc_8247F844:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_8247F848:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8247f88c
	if (cr6.eq) goto loc_8247F88C;
	// li r10,1920
	ctx.r10.s64 = 1920;
	// lfs f0,192(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 192);
	ctx.f0.f64 = double(temp.f32);
	// li r8,1924
	ctx.r8.s64 = 1924;
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.f0.u32);
	// lfs f0,200(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 200);
	ctx.f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.f0.u32);
	// lbz r10,174(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 174);
	// cmplwi cr6,r10,150
	cr6.compare<uint32_t>(ctx.r10.u32, 150, xer);
	// bne cr6,0x8247f88c
	if (!cr6.eq) goto loc_8247F88C;
	// lhz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8247f88c
	if (!cr6.eq) goto loc_8247F88C;
	// stb r30,1938(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1938, ctx.r30.u8);
loc_8247F88C:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,33568
	ctx.r11.u64 = ctx.r11.u64 | 33568;
	// ori r10,r10,33576
	ctx.r10.u64 = ctx.r10.u64 | 33576;
	// li r8,1928
	ctx.r8.s64 = 1928;
	// li r7,1932
	ctx.r7.s64 = 1932;
	// lfsx f0,r9,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r9,r10
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.f0.u32);
	// fctiwz f0,f13
	ctx.f0.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfiwx f0,r9,r7
	PPC_STORE_U32(ctx.r9.u32 + ctx.r7.u32, ctx.f0.u32);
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

__attribute__((alias("__imp__sub_8247F8D4"))) PPC_WEAK_FUNC(sub_8247F8D4);
PPC_FUNC_IMPL(__imp__sub_8247F8D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247F8D8"))) PPC_WEAK_FUNC(sub_8247F8D8);
PPC_FUNC_IMPL(__imp__sub_8247F8D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r10,120(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// li r11,0
	ctx.r11.s64 = 0;
	// rlwinm. r9,r10,19,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 19) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8247f8f4
	if (!cr0.eq) goto loc_8247F8F4;
	// ori r10,r10,8192
	ctx.r10.u64 = ctx.r10.u64 | 8192;
	// stw r10,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r10.u32);
	// b 0x8247f924
	goto loc_8247F924;
loc_8247F8F4:
	// lbz r10,1794(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1794);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x8247f914
	if (cr6.eq) goto loc_8247F914;
	// lwz r10,148(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 148);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8247f914
	if (!cr6.eq) goto loc_8247F914;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// b 0x8247f91c
	goto loc_8247F91C;
loc_8247F914:
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,1795(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1795, ctx.r11.u8);
loc_8247F91C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
loc_8247F924:
	// lwz r10,120(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// rlwinm. r9,r10,11,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 11) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8247f980
	if (!cr0.eq) goto loc_8247F980;
	// rlwinm. r9,r10,12,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 12) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8247f980
	if (!cr0.eq) goto loc_8247F980;
	// rlwinm. r9,r10,13,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 13) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8247f980
	if (!cr0.eq) goto loc_8247F980;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r8,13248(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 13248);
	// rlwinm r10,r10,0,30,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF3;
	// stb r11,1840(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1840, ctx.r11.u8);
	// rlwinm r8,r8,0,5,1
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFC7FFFFFF;
	// rlwinm r10,r10,0,24,18
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFE0FF;
	// stw r8,13248(r3)
	PPC_STORE_U32(ctx.r3.u32 + 13248, ctx.r8.u32);
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r10,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r10.u32);
	// stfs f0,1672(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1672, temp.u32);
	// std r11,1856(r3)
	PPC_STORE_U64(ctx.r3.u32 + 1856, ctx.r11.u64);
	// std r11,1864(r3)
	PPC_STORE_U64(ctx.r3.u32 + 1864, ctx.r11.u64);
	// std r11,1872(r3)
	PPC_STORE_U64(ctx.r3.u32 + 1872, ctx.r11.u64);
	// std r11,1880(r3)
	PPC_STORE_U64(ctx.r3.u32 + 1880, ctx.r11.u64);
	// std r11,1888(r3)
	PPC_STORE_U64(ctx.r3.u32 + 1888, ctx.r11.u64);
	// stw r11,1896(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1896, ctx.r11.u32);
loc_8247F980:
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// ori r11,r11,16384
	ctx.r11.u64 = ctx.r11.u64 | 16384;
	// stw r11,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247F990"))) PPC_WEAK_FUNC(sub_8247F990);
PPC_FUNC_IMPL(__imp__sub_8247F990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8247F998;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r31,r3,13264
	ctx.r31.s64 = ctx.r3.s64 + 13264;
	// li r4,0
	ctx.r4.s64 = 0;
loc_8247F9A8:
	// mulli r30,r4,22
	ctx.r30.s64 = ctx.r4.s64 * 22;
	// li r7,0
	ctx.r7.s64 = 0;
loc_8247F9B0:
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x8247f9c8
	if (!cr6.lt) goto loc_8247F9C8;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248d898
	ctx.lr = 0x8247F9C4;
	sub_8248D898(ctx, base);
	// b 0x8247f9cc
	goto loc_8247F9CC;
loc_8247F9C8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8247F9CC:
	// add r11,r30,r7
	ctx.r11.u64 = ctx.r30.u64 + ctx.r7.u64;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// add r6,r11,r29
	ctx.r6.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stb r3,1856(r6)
	PPC_STORE_U8(ctx.r6.u32 + 1856, ctx.r3.u8);
	// bge cr6,0x8247f9f0
	if (!cr6.lt) goto loc_8247F9F0;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248d898
	ctx.lr = 0x8247F9EC;
	sub_8248D898(ctx, base);
	// b 0x8247f9f4
	goto loc_8247F9F4;
loc_8247F9F0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8247F9F4:
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248e4b8
	ctx.lr = 0x8247FA00;
	sub_8248E4B8(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r3,255
	cr6.compare<uint32_t>(ctx.r3.u32, 255, xer);
	// bne cr6,0x8247fa14
	if (!cr6.eq) goto loc_8247FA14;
loc_8247FA0C:
	// li r11,255
	ctx.r11.s64 = 255;
	// b 0x8247fa24
	goto loc_8247FA24;
loc_8247FA14:
	// cmpwi cr6,r3,41
	cr6.compare<int32_t>(ctx.r3.s32, 41, xer);
	// bge cr6,0x8247fa0c
	if (!cr6.lt) goto loc_8247FA0C;
	// bl 0x82296cc0
	ctx.lr = 0x8247FA20;
	sub_82296CC0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
loc_8247FA24:
	// addi r10,r7,1
	ctx.r10.s64 = ctx.r7.s64 + 1;
	// stb r11,1867(r6)
	PPC_STORE_U8(ctx.r6.u32 + 1867, ctx.r11.u8);
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// blt cr6,0x8247f9b0
	if (cr6.lt) goto loc_8247F9B0;
	// addi r11,r4,1
	ctx.r11.s64 = ctx.r4.s64 + 1;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// blt cr6,0x8247f9a8
	if (cr6.lt) goto loc_8247F9A8;
	// lwz r11,120(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 120);
	// rlwinm r11,r11,0,18,16
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFBFFF;
	// stw r11,120(r29)
	PPC_STORE_U32(ctx.r29.u32 + 120, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247FA60"))) PPC_WEAK_FUNC(sub_8247FA60);
PPC_FUNC_IMPL(__imp__sub_8247FA60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8247FA68;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,2016(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2016);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,1988(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1988);
	// li r27,0
	ctx.r27.s64 = 0;
	// li r28,255
	ctx.r28.s64 = 255;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x8247fabc
	if (!cr6.gt) goto loc_8247FABC;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x8247faa0
	if (!cr6.gt) goto loc_8247FAA0;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// ble cr6,0x8247fabc
	if (!cr6.gt) goto loc_8247FABC;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bgt cr6,0x8247fabc
	if (cr6.gt) goto loc_8247FABC;
loc_8247FAA0:
	// lis r11,0
	ctx.r11.s64 = 0;
	// addis r30,r31,1
	ctx.r30.s64 = ctx.r31.s64 + 65536;
	// ori r11,r11,36304
	ctx.r11.u64 = ctx.r11.u64 | 36304;
	// addi r30,r30,-29231
	ctx.r30.s64 = ctx.r30.s64 + -29231;
	// stbx r27,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r27.u8);
	// stb r28,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r28.u8);
	// b 0x8247fb00
	goto loc_8247FB00;
loc_8247FABC:
	// lis r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// ori r11,r11,36304
	ctx.r11.u64 = ctx.r11.u64 | 36304;
	// beq cr6,0x8247fad4
	if (cr6.eq) goto loc_8247FAD4;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x8247fae8
	if (!cr6.eq) goto loc_8247FAE8;
loc_8247FAD4:
	// lbz r9,1992(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1992);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bgt cr6,0x8247fae8
	if (cr6.gt) goto loc_8247FAE8;
	// li r9,1
	ctx.r9.s64 = 1;
	// stbx r9,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r9.u8);
loc_8247FAE8:
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
	// addis r30,r31,1
	ctx.r30.s64 = ctx.r31.s64 + 65536;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// addi r30,r30,-29231
	ctx.r30.s64 = ctx.r30.s64 + -29231;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stb r10,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r10.u8);
loc_8247FB00:
	// lbzx r10,r31,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// add r29,r31,r11
	ctx.r29.u64 = ctx.r31.u64 + ctx.r11.u64;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8247fb74
	if (cr0.eq) goto loc_8247FB74;
	// bl 0x8227a2d0
	ctx.lr = 0x8247FB14;
	sub_8227A2D0(ctx, base);
	// lwz r4,1228(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1228);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x8247fb2c
	if (!cr6.eq) goto loc_8247FB2C;
	// stb r27,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r27.u8);
	// stb r28,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r28.u8);
	// b 0x8247fb74
	goto loc_8247FB74;
loc_8247FB2C:
	// lbz r30,0(r30)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// li r5,5248
	ctx.r5.s64 = 5248;
	// mulli r11,r30,5248
	ctx.r11.s64 = ctx.r30.s64 * 5248;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r11,2584
	ctx.r3.s64 = ctx.r11.s64 + 2584;
	// bl 0x82a12c20
	ctx.lr = 0x8247FB44;
	sub_82A12C20(ctx, base);
	// addi r31,r31,1984
	ctx.r31.s64 = ctx.r31.s64 + 1984;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82486750
	ctx.lr = 0x8247FB54;
	sub_82486750(ctx, base);
	// xori r4,r30,1
	ctx.r4.u64 = ctx.r30.u64 ^ 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82486750
	ctx.lr = 0x8247FB60;
	sub_82486750(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x824868c8
	ctx.lr = 0x8247FB6C;
	sub_824868C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82486eb8
	ctx.lr = 0x8247FB74;
	sub_82486EB8(ctx, base);
loc_8247FB74:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247FB7C"))) PPC_WEAK_FUNC(sub_8247FB7C);
PPC_FUNC_IMPL(__imp__sub_8247FB7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247FB80"))) PPC_WEAK_FUNC(sub_8247FB80);
PPC_FUNC_IMPL(__imp__sub_8247FB80) {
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
	// bl 0x8247fbd8
	ctx.lr = 0x8247FBA0;
	sub_8247FBD8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247fbb8
	if (cr0.eq) goto loc_8247FBB8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8247fbb8
	if (cr6.eq) goto loc_8247FBB8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8247FBB8;
	sub_82A10550(ctx, base);
loc_8247FBB8:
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

__attribute__((alias("__imp__sub_8247FBD4"))) PPC_WEAK_FUNC(sub_8247FBD4);
PPC_FUNC_IMPL(__imp__sub_8247FBD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247FBD8"))) PPC_WEAK_FUNC(sub_8247FBD8);
PPC_FUNC_IMPL(__imp__sub_8247FBD8) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// addi r11,r11,14764
	ctx.r11.s64 = ctx.r11.s64 + 14764;
	// ori r3,r3,287
	ctx.r3.u64 = ctx.r3.u64 | 287;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82480288
	ctx.lr = 0x8247FC04;
	sub_82480288(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x8247FC0C;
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

__attribute__((alias("__imp__sub_8247FC20"))) PPC_WEAK_FUNC(sub_8247FC20);
PPC_FUNC_IMPL(__imp__sub_8247FC20) {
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
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r10,r10,26
	ctx.r10.u64 = ctx.r10.u64 | 26;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x8247fdd8
	if (cr6.gt) goto loc_8247FDD8;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,25
	ctx.r10.u64 = ctx.r10.u64 | 25;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8247fe0c
	if (!cr6.lt) goto loc_8247FE0C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8247fe0c
	if (cr6.eq) goto loc_8247FE0C;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,6
	ctx.r10.u64 = ctx.r10.u64 | 6;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8247fcc8
	if (cr6.eq) goto loc_8247FCC8;
	// addis r11,r11,-1024
	ctx.r11.s64 = ctx.r11.s64 + -67108864;
	// addic. r11,r11,-23
	xer.ca = ctx.r11.u32 > 22;
	ctx.r11.s64 = ctx.r11.s64 + -23;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247fcac
	if (cr0.eq) goto loc_8247FCAC;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8247fe20
	if (!cr6.eq) goto loc_8247FE20;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// stb r11,84(r30)
	PPC_STORE_U8(ctx.r30.u32 + 84, ctx.r11.u8);
	// ori r3,r3,54
	ctx.r3.u64 = ctx.r3.u64 | 54;
	// bl 0x82480288
	ctx.lr = 0x8247FC9C;
	sub_82480288(ctx, base);
	// li r3,1000
	ctx.r3.s64 = 1000;
	// bl 0x82318300
	ctx.lr = 0x8247FCA4;
	sub_82318300(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8247fcbc
	goto loc_8247FCBC;
loc_8247FCAC:
	// lis r11,-32183
	ctx.r11.s64 = -2109145088;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,-880
	ctx.r11.s64 = ctx.r11.s64 + -880;
	// stb r9,84(r30)
	PPC_STORE_U8(ctx.r30.u32 + 84, ctx.r9.u8);
loc_8247FCBC:
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// stw r11,22904(r10)
	PPC_STORE_U32(ctx.r10.u32 + 22904, ctx.r11.u32);
	// b 0x8247fe20
	goto loc_8247FE20;
loc_8247FCC8:
	// lbz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 84);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247fcf4
	if (cr0.eq) goto loc_8247FCF4;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lwz r10,22904(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 22904);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8247fd44
	if (cr6.eq) goto loc_8247FD44;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247FCF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8247fd44
	goto loc_8247FD44;
loc_8247FCF4:
	// lbz r11,85(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 85);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8247fd44
	if (cr0.eq) goto loc_8247FD44;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r3,-30668(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x8247FD10;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8247fd44
	if (!cr0.eq) goto loc_8247FD44;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8249eb20
	ctx.lr = 0x8247FD20;
	sub_8249EB20(ctx, base);
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,-30668(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30668);
	// addi r11,r11,-28872
	ctx.r11.s64 = ctx.r11.s64 + -28872;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,8
	ctx.r5.s64 = 8;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x824805d8
	ctx.lr = 0x8247FD44;
	sub_824805D8(ctx, base);
loc_8247FD44:
	// lbz r11,86(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 86);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8247fe20
	if (!cr0.eq) goto loc_8247FE20;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lbz r10,73(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 73);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8247fd94
	if (cr0.eq) goto loc_8247FD94;
	// lbz r11,74(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 74);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8247fd8c
	if (cr6.lt) goto loc_8247FD8C;
	// beq cr6,0x8247fd84
	if (cr6.eq) goto loc_8247FD84;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x8247fd94
	if (!cr6.lt) goto loc_8247FD94;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x8247fd98
	goto loc_8247FD98;
loc_8247FD84:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x8247fd98
	goto loc_8247FD98;
loc_8247FD8C:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8247fd98
	goto loc_8247FD98;
loc_8247FD94:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8247FD98:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8247fe20
	if (!cr0.eq) goto loc_8247FE20;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r31,0
	ctx.r31.s64 = 0;
	// stb r11,86(r30)
	PPC_STORE_U8(ctx.r30.u32 + 86, ctx.r11.u8);
loc_8247FDAC:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,127
	ctx.r7.s64 = 127;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,13
	ctx.r4.s64 = 13;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824804c0
	ctx.lr = 0x8247FDC8;
	sub_824804C0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// blt cr6,0x8247fdac
	if (cr6.lt) goto loc_8247FDAC;
	// b 0x8247fe20
	goto loc_8247FE20;
loc_8247FDD8:
	// addis r11,r11,-1024
	ctx.r11.s64 = ctx.r11.s64 + -67108864;
	// addic. r11,r11,-34
	xer.ca = ctx.r11.u32 > 33;
	ctx.r11.s64 = ctx.r11.s64 + -34;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247fe0c
	if (cr0.eq) goto loc_8247FE0C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8247fe00
	if (cr6.eq) goto loc_8247FE00;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x8247fe20
	if (!cr6.eq) goto loc_8247FE20;
	// li r4,3000
	ctx.r4.s64 = 3000;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x824806a8
	ctx.lr = 0x8247FE00;
	sub_824806A8(ctx, base);
loc_8247FE00:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,85(r30)
	PPC_STORE_U8(ctx.r30.u32 + 85, ctx.r11.u8);
	// b 0x8247fe20
	goto loc_8247FE20;
loc_8247FE0C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247FE20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8247FE20:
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

__attribute__((alias("__imp__sub_8247FE3C"))) PPC_WEAK_FUNC(sub_8247FE3C);
PPC_FUNC_IMPL(__imp__sub_8247FE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247FE40"))) PPC_WEAK_FUNC(sub_8247FE40);
PPC_FUNC_IMPL(__imp__sub_8247FE40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8247FE48;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,14788
	ctx.r11.s64 = ctx.r11.s64 + 14788;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r3,-20780(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20780);
	// lwz r4,-30672(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30672);
	// bl 0x828792a8
	ctx.lr = 0x8247FE74;
	sub_828792A8(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,12804
	ctx.r10.s64 = ctx.r10.s64 + 12804;
	// stw r11,-30672(r29)
	PPC_STORE_U32(ctx.r29.u32 + -30672, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// beq cr6,0x8247fe9c
	if (cr6.eq) goto loc_8247FE9C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x828792a8
	ctx.lr = 0x8247FE9C;
	sub_828792A8(ctx, base);
loc_8247FE9C:
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247feac
	if (cr0.eq) goto loc_8247FEAC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8247FEAC;
	sub_82A10550(ctx, base);
loc_8247FEAC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8247FEB8"))) PPC_WEAK_FUNC(sub_8247FEB8);
PPC_FUNC_IMPL(__imp__sub_8247FEB8) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r3,-30676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8247fef8
	if (cr6.eq) goto loc_8247FEF8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247FEEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,908
	ctx.r11.u64 = ctx.r11.u64 | 908;
	// stbx r3,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r3.u8);
loc_8247FEF8:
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

__attribute__((alias("__imp__sub_8247FF0C"))) PPC_WEAK_FUNC(sub_8247FF0C);
PPC_FUNC_IMPL(__imp__sub_8247FF0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247FF10"))) PPC_WEAK_FUNC(sub_8247FF10);
PPC_FUNC_IMPL(__imp__sub_8247FF10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,908
	ctx.r11.u64 = ctx.r11.u64 | 908;
	// lbzx r11,r5,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + ctx.r11.u32);
	// stb r11,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8247FF24"))) PPC_WEAK_FUNC(sub_8247FF24);
PPC_FUNC_IMPL(__imp__sub_8247FF24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247FF28"))) PPC_WEAK_FUNC(sub_8247FF28);
PPC_FUNC_IMPL(__imp__sub_8247FF28) {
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
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r9,12804
	ctx.r9.s64 = ctx.r9.s64 + 12804;
	// stw r11,-30668(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30668, ctx.r11.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// beq cr6,0x8247ff70
	if (cr6.eq) goto loc_8247FF70;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x828792a8
	ctx.lr = 0x8247FF70;
	sub_828792A8(ctx, base);
loc_8247FF70:
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8247ff80
	if (cr0.eq) goto loc_8247FF80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8247FF80;
	sub_82A10550(ctx, base);
loc_8247FF80:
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

__attribute__((alias("__imp__sub_8247FF9C"))) PPC_WEAK_FUNC(sub_8247FF9C);
PPC_FUNC_IMPL(__imp__sub_8247FF9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8247FFA0"))) PPC_WEAK_FUNC(sub_8247FFA0);
PPC_FUNC_IMPL(__imp__sub_8247FFA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8247FFA8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r4,68
	ctx.r30.s64 = ctx.r4.s64 + 68;
loc_8247FFB8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82311ab8
	ctx.lr = 0x8247FFC0;
	sub_82311AB8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,-32(r30)
	PPC_STORE_U32(ctx.r30.u32 + -32, ctx.r11.u32);
	// bl 0x82312710
	ctx.lr = 0x8247FFD0;
	sub_82312710(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stwu r3,4(r30)
	ea = 4 + ctx.r30.u32;
	PPC_STORE_U32(ea, ctx.r3.u32);
	ctx.r30.u32 = ea;
	// cmplwi cr6,r31,9
	cr6.compare<uint32_t>(ctx.r31.u32, 9, xer);
	// blt cr6,0x8247ffb8
	if (cr6.lt) goto loc_8247FFB8;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r11,-21468
	ctx.r7.s64 = ctx.r11.s64 + -21468;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// addi r6,r11,-12304
	ctx.r6.s64 = ctx.r11.s64 + -12304;
loc_8247FFF8:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x8248002c
	if (!cr6.gt) goto loc_8248002C;
loc_82480008:
	// add r5,r8,r11
	ctx.r5.u64 = ctx.r8.u64 + ctx.r11.u64;
	// addi r4,r6,12
	ctx.r4.s64 = ctx.r6.s64 + 12;
	// mulli r5,r5,48
	ctx.r5.s64 = ctx.r5.s64 * 48;
	// lwzx r5,r5,r4
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r4.u32);
	// rlwinm. r5,r5,0,0,1
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xC0000000;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// bne 0x824800b0
	if (!cr0.eq) goto loc_824800B0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82480008
	if (cr6.lt) goto loc_82480008;
loc_8248002C:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r7,12
	ctx.r11.s64 = ctx.r7.s64 + 12;
	// addi r8,r8,32
	ctx.r8.s64 = ctx.r8.s64 + 32;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x8247fff8
	if (cr6.lt) goto loc_8247FFF8;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r9,-32528(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32528);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x8248007c
	if (!cr6.gt) goto loc_8248007C;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// addi r10,r10,-7696
	ctx.r10.s64 = ctx.r10.s64 + -7696;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
loc_82480060:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm. r8,r8,0,0,1
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xC0000000;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x824800b0
	if (!cr0.eq) goto loc_824800B0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82480060
	if (cr6.lt) goto loc_82480060;
loc_8248007C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82480080:
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// stb r11,108(r27)
	PPC_STORE_U8(ctx.r27.u32 + 108, ctx.r11.u8);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r10,r10,-26992
	ctx.r10.s64 = ctx.r10.s64 + -26992;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r27,109
	ctx.r28.s64 = ctx.r27.s64 + 109;
	// addi r31,r11,-2488
	ctx.r31.s64 = ctx.r11.s64 + -2488;
	// lwz r29,128(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 128);
loc_824800A0:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// bne cr6,0x824800b8
	if (!cr6.eq) goto loc_824800B8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824800d4
	goto loc_824800D4;
loc_824800B0:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82480080
	goto loc_82480080;
loc_824800B8:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82311cc0
	ctx.lr = 0x824800D4;
	sub_82311CC0(ctx, base);
loc_824800D4:
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// stbx r11,r28,r30
	PPC_STORE_U8(ctx.r28.u32 + ctx.r30.u32, ctx.r11.u8);
	// bne cr6,0x824800f0
	if (!cr6.eq) goto loc_824800F0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8248010c
	goto loc_8248010C;
loc_824800F0:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82311cc0
	ctx.lr = 0x8248010C;
	sub_82311CC0(ctx, base);
loc_8248010C:
	// addi r11,r30,28
	ctx.r11.s64 = ctx.r30.s64 + 28;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r27
	PPC_STORE_U32(ctx.r11.u32 + ctx.r27.u32, ctx.r3.u32);
	// blt cr6,0x82480148
	if (cr6.lt) goto loc_82480148;
	// beq cr6,0x8248013c
	if (cr6.eq) goto loc_8248013C;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// blt cr6,0x82480134
	if (cr6.lt) goto loc_82480134;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82480154
	goto loc_82480154;
loc_82480134:
	// lwz r11,3368(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3368);
	// b 0x82480154
	goto loc_82480154;
loc_8248013C:
	// lwz r11,2684(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2684);
	// lwz r10,2000(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2000);
	// b 0x82480150
	goto loc_82480150;
loc_82480148:
	// lwz r11,1316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1316);
	// lwz r10,632(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 632);
loc_82480150:
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82480154:
	// addi r10,r30,31
	ctx.r10.s64 = ctx.r30.s64 + 31;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r10,r27
	PPC_STORE_U32(ctx.r10.u32 + ctx.r27.u32, ctx.r11.u32);
	// blt cr6,0x82480190
	if (cr6.lt) goto loc_82480190;
	// beq cr6,0x82480184
	if (cr6.eq) goto loc_82480184;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// blt cr6,0x8248017c
	if (cr6.lt) goto loc_8248017C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8248019c
	goto loc_8248019C;
loc_8248017C:
	// lwz r11,3344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3344);
	// b 0x8248019c
	goto loc_8248019C;
loc_82480184:
	// lwz r11,2660(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2660);
	// lwz r10,1976(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1976);
	// b 0x82480198
	goto loc_82480198;
loc_82480190:
	// lwz r11,1292(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1292);
	// lwz r10,608(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 608);
loc_82480198:
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_8248019C:
	// addi r10,r30,34
	ctx.r10.s64 = ctx.r30.s64 + 34;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r10,r27
	PPC_STORE_U32(ctx.r10.u32 + ctx.r27.u32, ctx.r11.u32);
	// blt cr6,0x824801d8
	if (cr6.lt) goto loc_824801D8;
	// beq cr6,0x824801cc
	if (cr6.eq) goto loc_824801CC;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// blt cr6,0x824801c4
	if (cr6.lt) goto loc_824801C4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824801e4
	goto loc_824801E4;
loc_824801C4:
	// lwz r11,3364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3364);
	// b 0x824801e4
	goto loc_824801E4;
loc_824801CC:
	// lwz r11,2680(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2680);
	// lwz r10,1996(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1996);
	// b 0x824801e0
	goto loc_824801E0;
loc_824801D8:
	// lwz r11,1312(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1312);
	// lwz r10,628(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 628);
loc_824801E0:
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_824801E4:
	// addi r10,r30,37
	ctx.r10.s64 = ctx.r30.s64 + 37;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// stwx r11,r10,r27
	PPC_STORE_U32(ctx.r10.u32 + ctx.r27.u32, ctx.r11.u32);
	// blt cr6,0x824800a0
	if (cr6.lt) goto loc_824800A0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82480204"))) PPC_WEAK_FUNC(sub_82480204);
PPC_FUNC_IMPL(__imp__sub_82480204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82480208"))) PPC_WEAK_FUNC(sub_82480208);
PPC_FUNC_IMPL(__imp__sub_82480208) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r9,9
	ctx.r9.s64 = 9;
	// addi r10,r3,44
	ctx.r10.s64 = ctx.r3.s64 + 44;
	// addi r11,r4,68
	ctx.r11.s64 = ctx.r4.s64 + 68;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82480218:
	// lwz r9,-32(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32);
	// stw r9,-32(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32, ctx.r9.u32);
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82480218
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82480218;
	// lbz r6,108(r4)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r4.u32 + 108);
	// li r8,3
	ctx.r8.s64 = 3;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r7,r4,109
	ctx.r7.s64 = ctx.r4.s64 + 109;
	// addi r10,r4,144
	ctx.r10.s64 = ctx.r4.s64 + 144;
	// addi r11,r3,128
	ctx.r11.s64 = ctx.r3.s64 + 128;
	// stb r6,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r6.u8);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_8248024C:
	// lbzx r8,r7,r9
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r8,-44(r11)
	PPC_STORE_U32(ctx.r11.u32 + -44, ctx.r8.u32);
	// lwz r8,-32(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32);
	// stw r8,-32(r11)
	PPC_STORE_U32(ctx.r11.u32 + -32, ctx.r8.u32);
	// lwz r8,-20(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20);
	// stw r8,-20(r11)
	PPC_STORE_U32(ctx.r11.u32 + -20, ctx.r8.u32);
	// lwz r8,-8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	// stw r8,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r8.u32);
	// lwzu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r8.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r8,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8248024c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8248024C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82480280"))) PPC_WEAK_FUNC(sub_82480280);
PPC_FUNC_IMPL(__imp__sub_82480280) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82311448
	sub_82311448(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82480288"))) PPC_WEAK_FUNC(sub_82480288);
PPC_FUNC_IMPL(__imp__sub_82480288) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8247bf90
	ctx.lr = 0x824802A0;
	sub_8247BF90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824802b4
	if (cr0.eq) goto loc_824802B4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82311448
	ctx.lr = 0x824802B0;
	sub_82311448(ctx, base);
	// b 0x824802f0
	goto loc_824802F0;
loc_824802B4:
	// li r10,14
	ctx.r10.s64 = 14;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_824802C8:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x824802c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824802C8;
	// lis r11,-32184
	ctx.r11.s64 = -2109210624;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,640
	ctx.r11.s64 = ctx.r11.s64 + 640;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// lwz r3,-20780(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20780);
	// bl 0x82879a10
	ctx.lr = 0x824802F0;
	sub_82879A10(ctx, base);
loc_824802F0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82480304"))) PPC_WEAK_FUNC(sub_82480304);
PPC_FUNC_IMPL(__imp__sub_82480304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82480308"))) PPC_WEAK_FUNC(sub_82480308);
PPC_FUNC_IMPL(__imp__sub_82480308) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82311620
	sub_82311620(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82480310"))) PPC_WEAK_FUNC(sub_82480310);
PPC_FUNC_IMPL(__imp__sub_82480310) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8247bf90
	ctx.lr = 0x82480328;
	sub_8247BF90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8248033c
	if (cr0.eq) goto loc_8248033C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82311620
	ctx.lr = 0x82480338;
	sub_82311620(ctx, base);
	// b 0x82480378
	goto loc_82480378;
loc_8248033C:
	// li r10,14
	ctx.r10.s64 = 14;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82480350:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82480350
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82480350;
	// lis r11,-32184
	ctx.r11.s64 = -2109210624;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,776
	ctx.r11.s64 = ctx.r11.s64 + 776;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// lwz r3,-20780(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20780);
	// bl 0x82879a10
	ctx.lr = 0x82480378;
	sub_82879A10(ctx, base);
loc_82480378:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248038C"))) PPC_WEAK_FUNC(sub_8248038C);
PPC_FUNC_IMPL(__imp__sub_8248038C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82480390"))) PPC_WEAK_FUNC(sub_82480390);
PPC_FUNC_IMPL(__imp__sub_82480390) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,8(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82311578
	sub_82311578(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8248039C"))) PPC_WEAK_FUNC(sub_8248039C);
PPC_FUNC_IMPL(__imp__sub_8248039C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824803A0"))) PPC_WEAK_FUNC(sub_824803A0);
PPC_FUNC_IMPL(__imp__sub_824803A0) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8247bf90
	ctx.lr = 0x824803C0;
	sub_8247BF90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824803d8
	if (cr0.eq) goto loc_824803D8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82311578
	ctx.lr = 0x824803D4;
	sub_82311578(ctx, base);
	// b 0x82480418
	goto loc_82480418;
loc_824803D8:
	// li r10,14
	ctx.r10.s64 = 14;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_824803EC:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x824803ec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824803EC;
	// lis r11,-32184
	ctx.r11.s64 = -2109210624;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,912
	ctx.r11.s64 = ctx.r11.s64 + 912;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// lwz r3,-20780(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20780);
	// bl 0x82879a10
	ctx.lr = 0x82480418;
	sub_82879A10(ctx, base);
loc_82480418:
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

__attribute__((alias("__imp__sub_82480430"))) PPC_WEAK_FUNC(sub_82480430);
PPC_FUNC_IMPL(__imp__sub_82480430) {
	PPC_FUNC_PROLOGUE();
	// lwz r5,12(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r4,8(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82311b10
	sub_82311B10(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82480440"))) PPC_WEAK_FUNC(sub_82480440);
PPC_FUNC_IMPL(__imp__sub_82480440) {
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
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-26992
	ctx.r11.s64 = ctx.r11.s64 + -26992;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8248048c
	if (cr6.eq) goto loc_8248048C;
	// lwz r8,24(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r7,20(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r6,16(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r5,12(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r4,8(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82311cc0
	ctx.lr = 0x8248048C;
	sub_82311CC0(ctx, base);
loc_8248048C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824804a8
	if (cr6.eq) goto loc_824804A8;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x824804a8
	if (cr6.eq) goto loc_824804A8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x824804A8;
	sub_82A10550(ctx, base);
loc_824804A8:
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

__attribute__((alias("__imp__sub_824804C0"))) PPC_WEAK_FUNC(sub_824804C0);
PPC_FUNC_IMPL(__imp__sub_824804C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x824804C8;
	__savegprlr_26(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// bl 0x8247bf90
	ctx.lr = 0x824804E8;
	sub_8247BF90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8248052c
	if (cr0.eq) goto loc_8248052C;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-26992
	ctx.r11.s64 = ctx.r11.s64 + -26992;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8248050c
	if (!cr6.eq) goto loc_8248050C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82480580
	goto loc_82480580;
loc_8248050C:
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82311cc0
	ctx.lr = 0x82480528;
	sub_82311CC0(ctx, base);
	// b 0x82480580
	goto loc_82480580;
loc_8248052C:
	// li r10,14
	ctx.r10.s64 = 14;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8248053C:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8248053c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8248053C;
	// lis r11,-32184
	ctx.r11.s64 = -2109210624;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,1088
	ctx.r11.s64 = ctx.r11.s64 + 1088;
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r29.u32);
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r26.u32);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lwz r3,-20780(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20780);
	// bl 0x82879a10
	ctx.lr = 0x8248057C;
	sub_82879A10(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82480580:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82480588"))) PPC_WEAK_FUNC(sub_82480588);
PPC_FUNC_IMPL(__imp__sub_82480588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r10,r10,-26992
	ctx.r10.s64 = ctx.r10.s64 + -26992;
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r11,128(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 128);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r4,5
	cr6.compare<int32_t>(ctx.r4.s32, 5, xer);
	// bne cr6,0x824805c0
	if (!cr6.eq) goto loc_824805C0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,-32564(r11)
	PPC_STORE_U32(ctx.r11.u32 + -32564, ctx.r3.u32);
loc_824805C0:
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

__attribute__((alias("__imp__sub_824805D0"))) PPC_WEAK_FUNC(sub_824805D0);
PPC_FUNC_IMPL(__imp__sub_824805D0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824805D4"))) PPC_WEAK_FUNC(sub_824805D4);
PPC_FUNC_IMPL(__imp__sub_824805D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824805D8"))) PPC_WEAK_FUNC(sub_824805D8);
PPC_FUNC_IMPL(__imp__sub_824805D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x824805E0;
	__savegprlr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// bl 0x8247bf90
	ctx.lr = 0x824805F8;
	sub_8247BF90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82480648
	if (cr0.eq) goto loc_82480648;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-26992
	ctx.r11.s64 = ctx.r11.s64 + -26992;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82480690
	if (cr6.eq) goto loc_82480690;
	// cmpwi cr6,r30,5
	cr6.compare<int32_t>(ctx.r30.s32, 5, xer);
	// bne cr6,0x82480624
	if (!cr6.eq) goto loc_82480624;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r31,-32564(r11)
	PPC_STORE_U32(ctx.r11.u32 + -32564, ctx.r31.u32);
loc_82480624:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82312530
	ctx.lr = 0x82480644;
	sub_82312530(ctx, base);
	// b 0x82480690
	goto loc_82480690;
loc_82480648:
	// li r10,14
	ctx.r10.s64 = 14;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8248065C:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8248065c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8248065C;
	// lis r11,-32184
	ctx.r11.s64 = -2109210624;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,1416
	ctx.r11.s64 = ctx.r11.s64 + 1416;
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r29.u32);
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// lwz r3,-20780(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20780);
	// bl 0x82879a10
	ctx.lr = 0x82480690;
	sub_82879A10(ctx, base);
loc_82480690:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82480698"))) PPC_WEAK_FUNC(sub_82480698);
PPC_FUNC_IMPL(__imp__sub_82480698) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,8(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x823119b8
	sub_823119B8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824806A4"))) PPC_WEAK_FUNC(sub_824806A4);
PPC_FUNC_IMPL(__imp__sub_824806A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824806A8"))) PPC_WEAK_FUNC(sub_824806A8);
PPC_FUNC_IMPL(__imp__sub_824806A8) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8247bf90
	ctx.lr = 0x824806C8;
	sub_8247BF90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824806e0
	if (cr0.eq) goto loc_824806E0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823119b8
	ctx.lr = 0x824806DC;
	sub_823119B8(ctx, base);
	// b 0x82480724
	goto loc_82480724;
loc_824806E0:
	// li r10,14
	ctx.r10.s64 = 14;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_824806F4:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x824806f4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824806F4;
	// lis r11,-32184
	ctx.r11.s64 = -2109210624;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,1688
	ctx.r11.s64 = ctx.r11.s64 + 1688;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// lwz r3,-20780(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20780);
	// bl 0x82879a10
	ctx.lr = 0x82480720;
	sub_82879A10(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82480724:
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

__attribute__((alias("__imp__sub_8248073C"))) PPC_WEAK_FUNC(sub_8248073C);
PPC_FUNC_IMPL(__imp__sub_8248073C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82480740"))) PPC_WEAK_FUNC(sub_82480740);
PPC_FUNC_IMPL(__imp__sub_82480740) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x8247bf90
	ctx.lr = 0x82480760;
	sub_8247BF90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82480774
	if (cr0.eq) goto loc_82480774;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82311ab8
	ctx.lr = 0x82480770;
	sub_82311AB8(ctx, base);
	// b 0x82480780
	goto loc_82480780;
loc_82480774:
	// addi r11,r31,3
	ctx.r11.s64 = ctx.r31.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
loc_82480780:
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

__attribute__((alias("__imp__sub_82480798"))) PPC_WEAK_FUNC(sub_82480798);
PPC_FUNC_IMPL(__imp__sub_82480798) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x824807A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x824807B4;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// addi r11,r11,12804
	ctx.r11.s64 = ctx.r11.s64 + 12804;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r31,1788
	ctx.r29.s64 = ctx.r31.s64 + 1788;
	// addi r10,r10,14848
	ctx.r10.s64 = ctx.r10.s64 + 14848;
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// addi r11,r9,14880
	ctx.r11.s64 = ctx.r9.s64 + 14880;
	// li r5,640
	ctx.r5.s64 = 640;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stb r30,2428(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2428, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x824807F8;
	sub_82A0FBE0(ctx, base);
	// li r9,3
	ctx.r9.s64 = 3;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r8,r29,641
	ctx.r8.s64 = ctx.r29.s64 + 641;
	// addi r7,r29,644
	ctx.r7.s64 = ctx.r29.s64 + 644;
	// addi r10,r29,656
	ctx.r10.s64 = ctx.r29.s64 + 656;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82480810:
	// stbx r30,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r30.u8);
	// stbx r30,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r30,-8(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8, ctx.r30.u32);
	// stwu r30,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82480810
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82480810;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82492ff8
	ctx.lr = 0x82480830;
	sub_82492FF8(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// addi r11,r11,14836
	ctx.r11.s64 = ctx.r11.s64 + 14836;
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// stb r30,100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 100, ctx.r30.u8);
	// li r5,1536
	ctx.r5.s64 = 1536;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,101(r31)
	PPC_STORE_U8(ctx.r31.u32 + 101, ctx.r30.u8);
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// stb r30,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r30.u8);
	// stb r30,105(r31)
	PPC_STORE_U8(ctx.r31.u32 + 105, ctx.r30.u8);
	// stb r30,1776(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1776, ctx.r30.u8);
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
	// stw r30,1648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1648, ctx.r30.u32);
	// stw r30,1772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1772, ctx.r30.u32);
	// sth r30,102(r31)
	PPC_STORE_U16(ctx.r31.u32 + 102, ctx.r30.u16);
	// stw r31,-30664(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30664, ctx.r31.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82480880;
	sub_82A0FBE0(ctx, base);
	// li r5,120
	ctx.r5.s64 = 120;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1652
	ctx.r3.s64 = ctx.r31.s64 + 1652;
	// bl 0x82a0fbe0
	ctx.lr = 0x82480890;
	sub_82A0FBE0(ctx, base);
	// stb r30,1777(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1777, ctx.r30.u8);
	// stb r30,1778(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1778, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,1779(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1779, ctx.r30.u8);
	// stb r30,1780(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1780, ctx.r30.u8);
	// stb r30,1781(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1781, ctx.r30.u8);
	// stw r30,1784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1784, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824808B4"))) PPC_WEAK_FUNC(sub_824808B4);
PPC_FUNC_IMPL(__imp__sub_824808B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824808B8"))) PPC_WEAK_FUNC(sub_824808B8);
PPC_FUNC_IMPL(__imp__sub_824808B8) {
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
	// bl 0x82480910
	ctx.lr = 0x824808D8;
	sub_82480910(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824808f0
	if (cr0.eq) goto loc_824808F0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x824808f0
	if (cr6.eq) goto loc_824808F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x824808F0;
	sub_82A10550(ctx, base);
loc_824808F0:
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

__attribute__((alias("__imp__sub_8248090C"))) PPC_WEAK_FUNC(sub_8248090C);
PPC_FUNC_IMPL(__imp__sub_8248090C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82480910"))) PPC_WEAK_FUNC(sub_82480910);
PPC_FUNC_IMPL(__imp__sub_82480910) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82480918;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r11,14848
	ctx.r11.s64 = ctx.r11.s64 + 14848;
	// addi r10,r10,14880
	ctx.r10.s64 = ctx.r10.s64 + 14880;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r10.u32);
	// addi r29,r3,84
	ctx.r29.s64 = ctx.r3.s64 + 84;
	// bl 0x82480c38
	ctx.lr = 0x82480940;
	sub_82480C38(ctx, base);
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82480968
	if (cr6.eq) goto loc_82480968;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82480964;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
loc_82480968:
	// lwz r3,1648(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1648);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8248098c
	if (cr6.eq) goto loc_8248098C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82480988;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,1648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1648, ctx.r30.u32);
loc_8248098C:
	// lwz r3,1772(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1772);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824809b0
	if (cr6.eq) goto loc_824809B0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824809AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,1772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1772, ctx.r30.u32);
loc_824809B0:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r11,r11,12804
	ctx.r11.s64 = ctx.r11.s64 + 12804;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// beq cr6,0x824809d0
	if (cr6.eq) goto loc_824809D0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x828792a8
	ctx.lr = 0x824809D0;
	sub_828792A8(ctx, base);
loc_824809D0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x824809D8;
	sub_821B1D18(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824809E0"))) PPC_WEAK_FUNC(sub_824809E0);
PPC_FUNC_IMPL(__imp__sub_824809E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x824809E8;
	__savegprlr_26(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-4112(r1)
	ea = -4112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addi r4,r11,20384
	ctx.r4.s64 = ctx.r11.s64 + 20384;
	// bl 0x82a12c20
	ctx.lr = 0x82480A0C;
	sub_82A12C20(ctx, base);
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// lwz r10,32460(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32460);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// stb r10,100(r28)
	PPC_STORE_U8(ctx.r28.u32 + 100, ctx.r10.u8);
	// bne cr6,0x82480a34
	if (!cr6.eq) goto loc_82480A34;
	// stb r31,100(r28)
	PPC_STORE_U8(ctx.r28.u32 + 100, ctx.r31.u8);
loc_82480A34:
	// lbz r10,100(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 100);
	// li r26,1
	ctx.r26.s64 = 1;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bgt cr6,0x82480ab8
	if (cr6.gt) goto loc_82480AB8;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-29560
	ctx.r12.s64 = ctx.r12.s64 + -29560;
	// lbzx r0,r12,r10
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r10.u32);
	// lis r12,-32184
	ctx.r12.s64 = -2109210624;
	// nop 
	// addi r12,r12,2668
	ctx.r12.s64 = ctx.r12.s64 + 2668;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82480A6C;
	case 1:
		goto loc_82480A74;
	case 2:
		goto loc_82480A7C;
	case 3:
		goto loc_82480A84;
	case 4:
		goto loc_82480A8C;
	case 5:
		goto loc_82480AB4;
	case 6:
		goto loc_82480AB8;
	case 7:
		goto loc_82480AB8;
	case 8:
		goto loc_82480AB8;
	case 9:
		goto loc_82480AB8;
	case 10:
		goto loc_82480A9C;
	case 11:
		goto loc_82480A94;
	case 12:
		goto loc_82480AB8;
	case 13:
		goto loc_82480AA4;
	case 14:
		goto loc_82480AB8;
	case 15:
		goto loc_82480AB8;
	case 16:
		goto loc_82480AAC;
	default:
		return;
	}
loc_82480A6C:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x82480ab8
	goto loc_82480AB8;
loc_82480A74:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x82480ab8
	goto loc_82480AB8;
loc_82480A7C:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82480ab8
	goto loc_82480AB8;
loc_82480A84:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82480ab8
	goto loc_82480AB8;
loc_82480A8C:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82480ab8
	goto loc_82480AB8;
loc_82480A94:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82480ab8
	goto loc_82480AB8;
loc_82480A9C:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82480ab8
	goto loc_82480AB8;
loc_82480AA4:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82480ab8
	goto loc_82480AB8;
loc_82480AAC:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82480ab8
	goto loc_82480AB8;
loc_82480AB4:
	// li r11,9
	ctx.r11.s64 = 9;
loc_82480AB8:
	// stb r11,101(r28)
	PPC_STORE_U8(ctx.r28.u32 + 101, ctx.r11.u8);
	// bl 0x82495520
	ctx.lr = 0x82480AC0;
	sub_82495520(ctx, base);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// stw r3,108(r28)
	PPC_STORE_U32(ctx.r28.u32 + 108, ctx.r3.u32);
	// lwz r11,-30644(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30644);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82480b44
	if (!cr6.eq) goto loc_82480B44;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x821b0158
	ctx.lr = 0x82480ADC;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82480b0c
	if (cr0.eq) goto loc_82480B0C;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stb r31,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r31.u8);
	// addi r10,r10,15048
	ctx.r10.s64 = ctx.r10.s64 + 15048;
	// stw r31,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r31.u32);
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r31,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r31.u32);
	// stw r31,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r31.u32);
	// b 0x82480b10
	goto loc_82480B10;
loc_82480B0C:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82480B10:
	// stw r11,-30644(r30)
	PPC_STORE_U32(ctx.r30.u32 + -30644, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82480b24
	if (!cr6.eq) goto loc_82480B24;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x82480b44
	goto loc_82480B44;
loc_82480B24:
	// lwz r10,32460(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32460);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r31,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r31.u32);
	// stw r31,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r31.u32);
	// stw r31,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r31.u32);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stb r26,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r26.u8);
loc_82480B44:
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// stw r11,1648(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1648, ctx.r11.u32);
	// lwz r11,-30640(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30640);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82480bf8
	if (!cr6.eq) goto loc_82480BF8;
	// li r3,300
	ctx.r3.s64 = 300;
	// bl 0x821b0158
	ctx.lr = 0x82480B60;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82480bc0
	if (cr0.eq) goto loc_82480BC0;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// stw r31,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r31.u32);
	// li r5,132
	ctx.r5.s64 = 132;
	// stb r31,12(r30)
	PPC_STORE_U8(ctx.r30.u32 + 12, ctx.r31.u8);
	// addi r11,r11,16064
	ctx.r11.s64 = ctx.r11.s64 + 16064;
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r31,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r31.u32);
	// addi r3,r30,36
	ctx.r3.s64 = ctx.r30.s64 + 36;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r31,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r31.u32);
	// stw r31,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r31.u32);
	// stw r31,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r31.u32);
	// stw r31,32(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32, ctx.r31.u32);
	// stw r31,168(r30)
	PPC_STORE_U32(ctx.r30.u32 + 168, ctx.r31.u32);
	// stw r31,172(r30)
	PPC_STORE_U32(ctx.r30.u32 + 172, ctx.r31.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82480BAC;
	sub_82A0FBE0(ctx, base);
	// li r5,124
	ctx.r5.s64 = 124;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,176
	ctx.r3.s64 = ctx.r30.s64 + 176;
	// bl 0x82a0fbe0
	ctx.lr = 0x82480BBC;
	sub_82A0FBE0(ctx, base);
	// b 0x82480bc4
	goto loc_82480BC4;
loc_82480BC0:
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82480BC4:
	// stw r30,-30640(r29)
	PPC_STORE_U32(ctx.r29.u32 + -30640, ctx.r30.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82480bd8
	if (!cr6.eq) goto loc_82480BD8;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x82480bf8
	goto loc_82480BF8;
loc_82480BD8:
	// lwz r10,32460(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32460);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// stw r31,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r31.u32);
	// stw r31,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r31.u32);
	// stb r26,12(r30)
	PPC_STORE_U8(ctx.r30.u32 + 12, ctx.r26.u8);
	// stw r10,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
loc_82480BF8:
	// li r5,1536
	ctx.r5.s64 = 1536;
	// stw r11,1772(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1772, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r28,112
	ctx.r3.s64 = ctx.r28.s64 + 112;
	// bl 0x82a0fbe0
	ctx.lr = 0x82480C0C;
	sub_82A0FBE0(ctx, base);
	// li r5,120
	ctx.r5.s64 = 120;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r28,1652
	ctx.r3.s64 = ctx.r28.s64 + 1652;
	// bl 0x82a0fbe0
	ctx.lr = 0x82480C1C;
	sub_82A0FBE0(ctx, base);
	// lwz r11,516(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 516);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r31,1776(r28)
	PPC_STORE_U8(ctx.r28.u32 + 1776, ctx.r31.u8);
	// stw r11,1784(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1784, ctx.r11.u32);
	// addi r1,r1,4112
	ctx.r1.s64 = ctx.r1.s64 + 4112;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82480C34"))) PPC_WEAK_FUNC(sub_82480C34);
PPC_FUNC_IMPL(__imp__sub_82480C34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82480C38"))) PPC_WEAK_FUNC(sub_82480C38);
PPC_FUNC_IMPL(__imp__sub_82480C38) {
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
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r9,r11,22912
	ctx.r9.s64 = ctx.r11.s64 + 22912;
	// lwz r11,164(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 164);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82480ca8
	if (cr6.eq) goto loc_82480CA8;
loc_82480C60:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r10,33
	cr6.compare<int32_t>(ctx.r10.s32, 33, xer);
	// beq cr6,0x82480ca8
	if (cr6.eq) goto loc_82480CA8;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r8,16(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r10,20(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20, ctx.r10.u32);
	// lwz r8,20(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r7,16(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// stw r7,16(r8)
	PPC_STORE_U32(ctx.r8.u32 + 16, ctx.r7.u32);
	// lwz r8,328(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 328);
	// lwz r8,20(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20);
	// stw r8,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r8.u32);
	// lwz r8,328(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 328);
	// stw r11,20(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20, ctx.r11.u32);
	// stw r31,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r31.u32);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// bne 0x82480c60
	if (!cr0.eq) goto loc_82480C60;
loc_82480CA8:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stb r31,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r31.u8);
	// li r5,5724
	ctx.r5.s64 = 5724;
	// addi r3,r10,-20080
	ctx.r3.s64 = ctx.r10.s64 + -20080;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82480CC4;
	sub_82A0FBE0(ctx, base);
loc_82480CC4:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,13
	ctx.r4.s64 = 13;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824804c0
	ctx.lr = 0x82480CE0;
	sub_824804C0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// blt cr6,0x82480cc4
	if (cr6.lt) goto loc_82480CC4;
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

__attribute__((alias("__imp__sub_82480D00"))) PPC_WEAK_FUNC(sub_82480D00);
PPC_FUNC_IMPL(__imp__sub_82480D00) {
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
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82480d68
	if (cr6.eq) goto loc_82480D68;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82480db0
	if (!cr6.eq) goto loc_82480DB0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82480db0
	if (cr6.eq) goto loc_82480DB0;
	// bl 0x824947f8
	ctx.lr = 0x82480D3C;
	sub_824947F8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82481298
	ctx.lr = 0x82480D44;
	sub_82481298(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824813b0
	ctx.lr = 0x82480D4C;
	sub_824813B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824816b0
	ctx.lr = 0x82480D54;
	sub_824816B0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stw r10,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r10.u32);
	// b 0x82480db0
	goto loc_82480DB0;
loc_82480D68:
	// li r8,3
	ctx.r8.s64 = 3;
	// addi r3,r31,1788
	ctx.r3.s64 = ctx.r31.s64 + 1788;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r7,r3,641
	ctx.r7.s64 = ctx.r3.s64 + 641;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// addi r6,r3,644
	ctx.r6.s64 = ctx.r3.s64 + 644;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// addi r10,r3,656
	ctx.r10.s64 = ctx.r3.s64 + 656;
loc_82480D88:
	// stbx r9,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r9.u8);
	// stbx r9,r6,r11
	PPC_STORE_U8(ctx.r6.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r9,-8(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8, ctx.r9.u32);
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82480d88
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82480D88;
	// bl 0x82492ff8
	ctx.lr = 0x82480DA4;
	sub_82492FF8(ctx, base);
	// bl 0x82480c38
	ctx.lr = 0x82480DA8;
	sub_82480C38(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
loc_82480DB0:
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

__attribute__((alias("__imp__sub_82480DC4"))) PPC_WEAK_FUNC(sub_82480DC4);
PPC_FUNC_IMPL(__imp__sub_82480DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82480DC8"))) PPC_WEAK_FUNC(sub_82480DC8);
PPC_FUNC_IMPL(__imp__sub_82480DC8) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lwz r3,-30664(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// beq cr6,0x82480e6c
	if (cr6.eq) goto loc_82480E6C;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82480e6c
	if (!cr6.eq) goto loc_82480E6C;
	// li r3,2508
	ctx.r3.s64 = 2508;
	// bl 0x821b0158
	ctx.lr = 0x82480E00;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82480e14
	if (cr0.eq) goto loc_82480E14;
	// bl 0x82480798
	ctx.lr = 0x82480E0C;
	sub_82480798(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82480e18
	goto loc_82480E18;
loc_82480E14:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82480E18:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82480e28
	if (!cr6.eq) goto loc_82480E28;
loc_82480E20:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82480e6c
	goto loc_82480E6C;
loc_82480E28:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82480E3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82480e5c
	if (!cr0.eq) goto loc_82480E5C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82480E58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82480e20
	goto loc_82480E20;
loc_82480E5C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82480E68;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82480E6C:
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

__attribute__((alias("__imp__sub_82480E84"))) PPC_WEAK_FUNC(sub_82480E84);
PPC_FUNC_IMPL(__imp__sub_82480E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82480E88"))) PPC_WEAK_FUNC(sub_82480E88);
PPC_FUNC_IMPL(__imp__sub_82480E88) {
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
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82480eb0
	if (cr6.lt) goto loc_82480EB0;
	// beq cr6,0x82480f08
	if (cr6.eq) goto loc_82480F08;
	// b 0x82480f2c
	goto loc_82480F2C;
loc_82480EB0:
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82480ed0
	if (cr6.eq) goto loc_82480ED0;
	// bl 0x82495600
	ctx.lr = 0x82480EC0;
	sub_82495600(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82480ed0
	if (!cr0.eq) goto loc_82480ED0;
loc_82480EC8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82480f30
	goto loc_82480F30;
loc_82480ED0:
	// lwz r3,1648(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1648);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82480ee8
	if (cr6.eq) goto loc_82480EE8;
	// bl 0x8248fdf0
	ctx.lr = 0x82480EE0;
	sub_8248FDF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82480ec8
	if (cr0.eq) goto loc_82480EC8;
loc_82480EE8:
	// lwz r3,1772(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1772);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82480f00
	if (cr6.eq) goto loc_82480F00;
	// bl 0x82494ee8
	ctx.lr = 0x82480EF8;
	sub_82494EE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82480ec8
	if (cr0.eq) goto loc_82480EC8;
loc_82480F00:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_82480F08:
	// bl 0x824947f8
	ctx.lr = 0x82480F0C;
	sub_824947F8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82481298
	ctx.lr = 0x82480F14;
	sub_82481298(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824813b0
	ctx.lr = 0x82480F1C;
	sub_824813B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824816b0
	ctx.lr = 0x82480F24;
	sub_824816B0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_82480F2C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82480F30:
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

__attribute__((alias("__imp__sub_82480F44"))) PPC_WEAK_FUNC(sub_82480F44);
PPC_FUNC_IMPL(__imp__sub_82480F44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82480F48"))) PPC_WEAK_FUNC(sub_82480F48);
PPC_FUNC_IMPL(__imp__sub_82480F48) {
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r3,108(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82480f78
	if (cr6.eq) goto loc_82480F78;
	// bl 0x82495710
	ctx.lr = 0x82480F68;
	sub_82495710(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82480f78
	if (!cr0.eq) goto loc_82480F78;
loc_82480F70:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82481068
	goto loc_82481068;
loc_82480F78:
	// lwz r11,1648(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 1648);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82480fe8
	if (cr6.eq) goto loc_82480FE8;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,7888
	ctx.r10.s64 = ctx.r11.s64 + 7888;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82480fb4
	if (cr6.eq) goto loc_82480FB4;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82480fb4
	if (!cr0.eq) goto loc_82480FB4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82480fd4
	goto loc_82480FD4;
loc_82480FB4:
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82480fcc
	if (cr6.eq) goto loc_82480FCC;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82480fd0
	if (!cr6.eq) goto loc_82480FD0;
loc_82480FCC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82480FD0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_82480FD4:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82480f70
	if (cr0.eq) goto loc_82480F70;
loc_82480FE8:
	// lwz r11,1772(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 1772);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82481058
	if (cr6.eq) goto loc_82481058;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,7844
	ctx.r10.s64 = ctx.r11.s64 + 7844;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82481024
	if (cr6.eq) goto loc_82481024;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82481024
	if (!cr0.eq) goto loc_82481024;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82481044
	goto loc_82481044;
loc_82481024:
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8248103c
	if (cr6.eq) goto loc_8248103C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82481040
	if (!cr6.eq) goto loc_82481040;
loc_8248103C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82481040:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_82481044:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82480f70
	if (cr0.eq) goto loc_82480F70;
loc_82481058:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,-30664(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30664, ctx.r11.u32);
loc_82481068:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82481078"))) PPC_WEAK_FUNC(sub_82481078);
PPC_FUNC_IMPL(__imp__sub_82481078) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-3
	xer.ca = ctx.r11.u32 > 2;
	ctx.r11.s64 = ctx.r11.s64 + -3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82481254
	if (cr0.eq) goto loc_82481254;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82481214
	if (cr6.eq) goto loc_82481214;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x82481200
	if (cr6.eq) goto loc_82481200;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// beq cr6,0x824811d4
	if (cr6.eq) goto loc_824811D4;
	// cmplwi cr6,r11,28
	cr6.compare<uint32_t>(ctx.r11.u32, 28, xer);
	// beq cr6,0x82481198
	if (cr6.eq) goto loc_82481198;
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// ori r10,r10,38
	ctx.r10.u64 = ctx.r10.u64 | 38;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8248118c
	if (cr6.eq) goto loc_8248118C;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,20481
	ctx.r10.u64 = ctx.r10.u64 | 20481;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82481278
	if (!cr6.eq) goto loc_82481278;
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824810fc
	if (cr6.lt) goto loc_824810FC;
	// beq cr6,0x82481120
	if (cr6.eq) goto loc_82481120;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82481278
	if (!cr6.eq) goto loc_82481278;
loc_824810FC:
	// lbz r11,1776(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1776);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82481168
	if (!cr0.eq) goto loc_82481168;
	// lbz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 16);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82481168
	if (cr0.eq) goto loc_82481168;
	// bl 0x824946a0
	ctx.lr = 0x82481118;
	sub_824946A0(ctx, base);
loc_82481118:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82481184
	goto loc_82481184;
loc_82481120:
	// lbz r11,1776(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1776);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82481150
	if (!cr0.eq) goto loc_82481150;
	// lbz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 16);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82481150
	if (cr0.eq) goto loc_82481150;
	// lis r11,-32182
	ctx.r11.s64 = -2109079552;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r11,31064
	ctx.r4.s64 = ctx.r11.s64 + 31064;
	// li r3,37
	ctx.r3.s64 = 37;
	// bl 0x82495db8
	ctx.lr = 0x8248114C;
	sub_82495DB8(ctx, base);
	// b 0x82481118
	goto loc_82481118;
loc_82481150:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82481278
	if (cr6.eq) goto loc_82481278;
	// lbz r11,17(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 17);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82481278
	if (cr0.eq) goto loc_82481278;
	// b 0x82481180
	goto loc_82481180;
loc_82481168:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82481278
	if (cr6.eq) goto loc_82481278;
	// lbz r11,17(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 17);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82481278
	if (cr0.eq) goto loc_82481278;
	// bl 0x82494750
	ctx.lr = 0x82481180;
	sub_82494750(ctx, base);
loc_82481180:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82481184:
	// stb r11,1776(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1776, ctx.r11.u8);
	// b 0x82481278
	goto loc_82481278;
loc_8248118C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82481190:
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// b 0x82481278
	goto loc_82481278;
loc_82481198:
	// li r8,3
	ctx.r8.s64 = 3;
	// addi r11,r31,1788
	ctx.r11.s64 = ctx.r31.s64 + 1788;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r7,r11,641
	ctx.r7.s64 = ctx.r11.s64 + 641;
	// addi r6,r11,644
	ctx.r6.s64 = ctx.r11.s64 + 644;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// addi r11,r11,656
	ctx.r11.s64 = ctx.r11.s64 + 656;
loc_824811B8:
	// stbx r9,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r9.u8);
	// stbx r9,r6,r10
	PPC_STORE_U8(ctx.r6.u32 + ctx.r10.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r9,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r9.u32);
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x824811b8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824811B8;
	// b 0x82481278
	goto loc_82481278;
loc_824811D4:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82481278
	if (!cr6.eq) goto loc_82481278;
	// lbz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82481278
	if (cr0.eq) goto loc_82481278;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82492cf8
	ctx.lr = 0x824811FC;
	sub_82492CF8(ctx, base);
	// b 0x82481278
	goto loc_82481278;
loc_82481200:
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bne cr6,0x82481278
	if (!cr6.eq) goto loc_82481278;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82481190
	goto loc_82481190;
loc_82481214:
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8248122c
	if (cr6.eq) goto loc_8248122C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82480d00
	ctx.lr = 0x82481228;
	sub_82480D00(ctx, base);
	// b 0x82481278
	goto loc_82481278;
loc_8248122C:
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82481278
	if (!cr6.eq) goto loc_82481278;
	// addi r31,r31,1788
	ctx.r31.s64 = ctx.r31.s64 + 1788;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82493150
	ctx.lr = 0x82481244;
	sub_82493150(ctx, base);
	// bl 0x82495c10
	ctx.lr = 0x82481248;
	sub_82495C10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82490320
	ctx.lr = 0x82481250;
	sub_82490320(ctx, base);
	// b 0x82481278
	goto loc_82481278;
loc_82481254:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82481268;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82481278
	if (!cr0.eq) goto loc_82481278;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,16(r30)
	PPC_STORE_U8(ctx.r30.u32 + 16, ctx.r11.u8);
loc_82481278:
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

__attribute__((alias("__imp__sub_82481294"))) PPC_WEAK_FUNC(sub_82481294);
PPC_FUNC_IMPL(__imp__sub_82481294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82481298"))) PPC_WEAK_FUNC(sub_82481298);
PPC_FUNC_IMPL(__imp__sub_82481298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x824812A0;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r30,r3,1777
	ctx.r30.s64 = ctx.r3.s64 + 1777;
	// li r29,2
	ctx.r29.s64 = 2;
	// li r28,1
	ctx.r28.s64 = 1;
	// addi r31,r11,-10512
	ctx.r31.s64 = ctx.r11.s64 + -10512;
loc_824812BC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x824812CC;
	sub_82A12C20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x824812DC;
	sub_82A12C20(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
loc_824812E4:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// li r11,0
	ctx.r11.s64 = 0;
loc_824812EC:
	// lbzx r7,r8,r11
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// lbzx r6,r11,r31
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// bne cr6,0x8248130c
	if (!cr6.eq) goto loc_8248130C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x824812ec
	if (cr6.lt) goto loc_824812EC;
	// b 0x82481310
	goto loc_82481310;
loc_8248130C:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82481310:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248131c
	if (!cr0.eq) goto loc_8248131C;
	// stbx r28,r30,r9
	PPC_STORE_U8(ctx.r30.u32 + ctx.r9.u32, ctx.r28.u8);
loc_8248131C:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r8,r8,16
	ctx.r8.s64 = ctx.r8.s64 + 16;
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// blt cr6,0x824812e4
	if (cr6.lt) goto loc_824812E4;
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// bne 0x824812bc
	if (!cr0.eq) goto loc_824812BC;
	// bl 0x8227a2d0
	ctx.lr = 0x8248133C;
	sub_8227A2D0(ctx, base);
	// bl 0x8227b1f0
	ctx.lr = 0x82481340;
	sub_8227B1F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,47
	cr6.compare<uint32_t>(ctx.r11.u32, 47, xer);
	// bge cr6,0x824813a8
	if (!cr6.lt) goto loc_824813A8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824813a8
	if (cr6.eq) goto loc_824813A8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x8248136C;
	sub_82A12C20(ctx, base);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82481374:
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lbzx r8,r11,r31
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// lbzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bne cr6,0x82481398
	if (!cr6.eq) goto loc_82481398;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82481374
	if (cr6.lt) goto loc_82481374;
	// b 0x8248139c
	goto loc_8248139C;
loc_82481398:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8248139C:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824813a8
	if (!cr0.eq) goto loc_824813A8;
	// stb r28,1781(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1781, ctx.r28.u8);
loc_824813A8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824813B0"))) PPC_WEAK_FUNC(sub_824813B0);
PPC_FUNC_IMPL(__imp__sub_824813B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x824813B8;
	__savegprlr_22(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1648(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1648);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824815c8
	if (cr6.eq) goto loc_824815C8;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r22,-1
	ctx.r22.s64 = -1;
	// lwz r23,-30676(r9)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30676);
	// addi r24,r11,-16624
	ctx.r24.s64 = ctx.r11.s64 + -16624;
	// addi r25,r10,-16688
	ctx.r25.s64 = ctx.r10.s64 + -16688;
loc_824813EC:
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// mr r26,r22
	ctx.r26.u64 = ctx.r22.u64;
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// bge cr6,0x8248140c
	if (!cr6.lt) goto loc_8248140C;
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// lbz r11,1777(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1777);
	// b 0x82481410
	goto loc_82481410;
loc_8248140C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82481410:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82481428
	if (cr0.eq) goto loc_82481428;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// lis r30,-16384
	ctx.r30.s64 = -1073741824;
	// beq cr6,0x82481430
	if (cr6.eq) goto loc_82481430;
	// ori r30,r30,1
	ctx.r30.u64 = ctx.r30.u64 | 1;
loc_82481428:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// bge cr6,0x82481440
	if (!cr6.lt) goto loc_82481440;
loc_82481430:
	// addi r11,r29,889
	ctx.r11.s64 = ctx.r29.s64 + 889;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lbzx r11,r11,r27
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r27.u32);
	// b 0x82481444
	goto loc_82481444;
loc_82481440:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82481444:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82481464
	if (cr0.eq) goto loc_82481464;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// lis r26,-16384
	ctx.r26.s64 = -1073741824;
	// bne cr6,0x82481460
	if (!cr6.eq) goto loc_82481460;
	// ori r26,r26,3
	ctx.r26.u64 = ctx.r26.u64 | 3;
	// b 0x82481464
	goto loc_82481464;
loc_82481460:
	// ori r26,r26,4
	ctx.r26.u64 = ctx.r26.u64 | 4;
loc_82481464:
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(ctx.r30.s32, -1, xer);
	// beq cr6,0x824814b4
	if (cr6.eq) goto loc_824814B4;
	// mulli r11,r29,60
	ctx.r11.s64 = ctx.r29.s64 * 60;
	// add r31,r11,r27
	ctx.r31.u64 = ctx.r11.u64 + ctx.r27.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r31,1652
	ctx.r3.s64 = ctx.r31.s64 + 1652;
	// li r5,60
	ctx.r5.s64 = 60;
	// bl 0x82a12c20
	ctx.lr = 0x82481484;
	sub_82A12C20(ctx, base);
	// addi r11,r29,28
	ctx.r11.s64 = ctx.r29.s64 + 28;
	// stw r30,1656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1656, ctx.r30.u32);
	// mulli r11,r11,60
	ctx.r11.s64 = ctx.r11.s64 * 60;
	// stw r30,1660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1660, ctx.r30.u32);
	// stw r30,1664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1664, ctx.r30.u32);
	// stw r30,1668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1668, ctx.r30.u32);
	// stw r26,1672(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1672, ctx.r26.u32);
	// stw r30,1676(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1676, ctx.r30.u32);
	// stwx r30,r11,r27
	PPC_STORE_U32(ctx.r11.u32 + ctx.r27.u32, ctx.r30.u32);
	// stw r30,1684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1684, ctx.r30.u32);
	// stw r30,1688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1688, ctx.r30.u32);
	// b 0x82481574
	goto loc_82481574;
loc_824814B4:
	// cmpwi cr6,r26,-1
	cr6.compare<int32_t>(ctx.r26.s32, -1, xer);
	// beq cr6,0x82481500
	if (cr6.eq) goto loc_82481500;
	// mulli r31,r29,60
	ctx.r31.s64 = ctx.r29.s64 * 60;
	// add r28,r31,r27
	ctx.r28.u64 = ctx.r31.u64 + ctx.r27.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r30,r28,1652
	ctx.r30.s64 = ctx.r28.s64 + 1652;
	// li r5,60
	ctx.r5.s64 = 60;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x824814D8;
	sub_82A12C20(ctx, base);
	// lbz r11,100(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 100);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x824814f4
	if (!cr6.eq) goto loc_824814F4;
	// add r4,r31,r24
	ctx.r4.u64 = ctx.r31.u64 + ctx.r24.u64;
	// li r5,60
	ctx.r5.s64 = 60;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x824814F4;
	sub_82A12C20(ctx, base);
loc_824814F4:
	// stw r26,1672(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1672, ctx.r26.u32);
	// stw r26,1676(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1676, ctx.r26.u32);
	// b 0x82481574
	goto loc_82481574;
loc_82481500:
	// addi r11,r29,1033
	ctx.r11.s64 = ctx.r29.s64 + 1033;
	// lwz r4,1648(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 1648);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r5,r11,r23
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r23.u32);
	// bl 0x8248fe98
	ctx.lr = 0x82481518;
	sub_8248FE98(ctx, base);
	// mulli r31,r29,60
	ctx.r31.s64 = ctx.r29.s64 * 60;
	// add r30,r31,r27
	ctx.r30.u64 = ctx.r31.u64 + ctx.r27.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r28,r30,1652
	ctx.r28.s64 = ctx.r30.s64 + 1652;
	// li r5,60
	ctx.r5.s64 = 60;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82481534;
	sub_82A12C20(ctx, base);
	// lbz r11,100(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 100);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82481574
	if (!cr6.eq) goto loc_82481574;
	// lwz r11,1664(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1664);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8248155c
	if (!cr6.eq) goto loc_8248155C;
	// add r4,r31,r24
	ctx.r4.u64 = ctx.r31.u64 + ctx.r24.u64;
	// li r5,60
	ctx.r5.s64 = 60;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8248155C;
	sub_82A12C20(ctx, base);
loc_8248155C:
	// lwz r11,1696(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1696);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82481574
	if (!cr6.eq) goto loc_82481574;
	// addi r11,r24,44
	ctx.r11.s64 = ctx.r24.s64 + 44;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// stw r11,1696(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1696, ctx.r11.u32);
loc_82481574:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x824813ec
	if (cr6.lt) goto loc_824813EC;
	// lwz r11,1656(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 1656);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82481590
	if (!cr6.eq) goto loc_82481590;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_82481590:
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x824815b0
	if (cr6.eq) goto loc_824815B0;
	// lwz r11,1720(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 1720);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824815a8
	if (!cr6.eq) goto loc_824815A8;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_824815A8:
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x824815c8
	if (!cr6.eq) goto loc_824815C8;
loc_824815B0:
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r27,1600
	ctx.r11.s64 = ctx.r27.s64 + 1600;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_824815BC:
	// stw r22,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r22.u32);
	// stwu r22,60(r11)
	ea = 60 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r22.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x824815bc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824815BC;
loc_824815C8:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824815D0"))) PPC_WEAK_FUNC(sub_824815D0);
PPC_FUNC_IMPL(__imp__sub_824815D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x824815D8;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r31,r11,-10512
	ctx.r31.s64 = ctx.r11.s64 + -10512;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r27,-1
	ctx.r27.s64 = -1;
	// bl 0x82a12c20
	ctx.lr = 0x82481604;
	sub_82A12C20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x82481614;
	sub_82A12C20(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
loc_8248161C:
	// li r8,1
	ctx.r8.s64 = 1;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82481624:
	// lbzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// lbzx r6,r11,r31
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// bne cr6,0x82481644
	if (!cr6.eq) goto loc_82481644;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82481624
	if (cr6.lt) goto loc_82481624;
	// b 0x82481648
	goto loc_82481648;
loc_82481644:
	// li r8,0
	ctx.r8.s64 = 0;
loc_82481648:
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824816a8
	if (cr0.eq) goto loc_824816A8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// blt cr6,0x8248161c
	if (cr6.lt) goto loc_8248161C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82481664:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248169c
	if (!cr0.eq) goto loc_8248169C;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r4,1648(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1648);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8248fe98
	ctx.lr = 0x8248167C;
	sub_8248FE98(ctx, base);
	// cmpwi cr6,r30,14
	cr6.compare<int32_t>(ctx.r30.s32, 14, xer);
	// bge cr6,0x8248169c
	if (!cr6.lt) goto loc_8248169C;
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,84
	ctx.r10.s64 = ctx.r1.s64 + 84;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8248169c
	if (cr6.eq) goto loc_8248169C;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
loc_8248169C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_824816A8:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82481664
	goto loc_82481664;
}

__attribute__((alias("__imp__sub_824816B0"))) PPC_WEAK_FUNC(sub_824816B0);
PPC_FUNC_IMPL(__imp__sub_824816B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x824816B8;
	__savegprlr_25(ctx, base);
	// stwu r1,-528(r1)
	ea = -528 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r11,28
	ctx.r11.s64 = 28;
	// lwz r25,32464(r10)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
loc_824816D0:
	// clrlwi r26,r27,24
	ctx.r26.u64 = ctx.r27.u32 & 0xFF;
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
loc_824816DC:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x824816ec
	if (!cr6.eq) goto loc_824816EC;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// b 0x82481700
	goto loc_82481700;
loc_824816EC:
	// cmplwi cr6,r26,1
	cr6.compare<uint32_t>(ctx.r26.u32, 1, xer);
	// bne cr6,0x824816fc
	if (!cr6.eq) goto loc_824816FC;
	// lwz r11,4(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// b 0x82481700
	goto loc_82481700;
loc_824816FC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82481700:
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x82481718;
	sub_822757C0(ctx, base);
	// lwz r4,256(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// beq cr6,0x824817d0
	if (cr6.eq) goto loc_824817D0;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82481728:
	// lwz r5,108(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 108);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x82495850
	ctx.lr = 0x82481734;
	sub_82495850(ctx, base);
	// lwz r10,32(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 32);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// bge cr6,0x824817b4
	if (!cr6.lt) goto loc_824817B4;
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824817a4
	if (cr6.lt) goto loc_824817A4;
	// beq cr6,0x82481790
	if (cr6.eq) goto loc_82481790;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8248177c
	if (cr6.lt) goto loc_8248177C;
	// beq cr6,0x82481768
	if (cr6.eq) goto loc_82481768;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824817b4
	goto loc_824817B4;
loc_82481768:
	// lwz r10,28(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 28);
	// mulli r11,r3,88
	ctx.r11.s64 = ctx.r3.s64 * 88;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// b 0x824817b4
	goto loc_824817B4;
loc_8248177C:
	// lwz r10,28(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 28);
	// mulli r11,r3,88
	ctx.r11.s64 = ctx.r3.s64 * 88;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// b 0x824817b4
	goto loc_824817B4;
loc_82481790:
	// lwz r10,28(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 28);
	// mulli r11,r3,88
	ctx.r11.s64 = ctx.r3.s64 * 88;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x824817b4
	goto loc_824817B4;
loc_824817A4:
	// lwz r10,28(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 28);
	// mulli r11,r3,88
	ctx.r11.s64 = ctx.r3.s64 * 88;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_824817B4:
	// add r10,r30,r31
	ctx.r10.u64 = ctx.r30.u64 + ctx.r31.u64;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(ctx.r31.s32, 6, xer);
	// stwx r11,r10,r28
	PPC_STORE_U32(ctx.r10.u32 + ctx.r28.u32, ctx.r11.u32);
	// blt cr6,0x82481728
	if (cr6.lt) goto loc_82481728;
	// b 0x824817f4
	goto loc_824817F4;
loc_824817D0:
	// li r10,6
	ctx.r10.s64 = 6;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_824817DC:
	// add r10,r30,r11
	ctx.r10.u64 = ctx.r30.u64 + ctx.r11.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwx r9,r10,r28
	PPC_STORE_U32(ctx.r10.u32 + ctx.r28.u32, ctx.r9.u32);
	// bdnz 0x824817dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824817DC;
loc_824817F4:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,6
	ctx.r30.s64 = ctx.r30.s64 + 6;
	// cmpwi cr6,r29,32
	cr6.compare<int32_t>(ctx.r29.s32, 32, xer);
	// blt cr6,0x824816dc
	if (cr6.lt) goto loc_824816DC;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmpwi cr6,r30,412
	cr6.compare<int32_t>(ctx.r30.s32, 412, xer);
	// blt cr6,0x824816d0
	if (cr6.lt) goto loc_824816D0;
	// addi r1,r1,528
	ctx.r1.s64 = ctx.r1.s64 + 528;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8248181C"))) PPC_WEAK_FUNC(sub_8248181C);
PPC_FUNC_IMPL(__imp__sub_8248181C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82481820"))) PPC_WEAK_FUNC(sub_82481820);
PPC_FUNC_IMPL(__imp__sub_82481820) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x824808b8
	sub_824808B8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82481828"))) PPC_WEAK_FUNC(sub_82481828);
PPC_FUNC_IMPL(__imp__sub_82481828) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82481850
	if (!cr6.eq) goto loc_82481850;
loc_82481848:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824818e4
	goto loc_824818E4;
loc_82481850:
	// li r3,84
	ctx.r3.s64 = 84;
	// bl 0x821b0158
	ctx.lr = 0x82481858;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82481894
	if (cr0.eq) goto loc_82481894;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82481870;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r11,14920
	ctx.r11.s64 = ctx.r11.s64 + 14920;
	// addi r10,r10,14904
	ctx.r10.s64 = ctx.r10.s64 + 14904;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r3,1000
	ctx.r3.s64 = 1000;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// bl 0x82318300
	ctx.lr = 0x82481890;
	sub_82318300(ctx, base);
	// b 0x82481898
	goto loc_82481898;
loc_82481894:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82481898:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82481848
	if (cr6.eq) goto loc_82481848;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824818B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824818d4
	if (!cr0.eq) goto loc_824818D4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824818D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82481848
	goto loc_82481848;
loc_824818D4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x824818E0;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_824818E4:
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

__attribute__((alias("__imp__sub_824818FC"))) PPC_WEAK_FUNC(sub_824818FC);
PPC_FUNC_IMPL(__imp__sub_824818FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82481900"))) PPC_WEAK_FUNC(sub_82481900);
PPC_FUNC_IMPL(__imp__sub_82481900) {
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
	// bl 0x82481958
	ctx.lr = 0x82481920;
	sub_82481958(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82481938
	if (cr0.eq) goto loc_82481938;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82481938
	if (cr6.eq) goto loc_82481938;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82481938;
	sub_82A10550(ctx, base);
loc_82481938:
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

__attribute__((alias("__imp__sub_82481954"))) PPC_WEAK_FUNC(sub_82481954);
PPC_FUNC_IMPL(__imp__sub_82481954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82481958"))) PPC_WEAK_FUNC(sub_82481958);
PPC_FUNC_IMPL(__imp__sub_82481958) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r3,1000
	ctx.r3.s64 = 1000;
	// addi r11,r11,14920
	ctx.r11.s64 = ctx.r11.s64 + 14920;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82318300
	ctx.lr = 0x82481980;
	sub_82318300(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82481988;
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

__attribute__((alias("__imp__sub_8248199C"))) PPC_WEAK_FUNC(sub_8248199C);
PPC_FUNC_IMPL(__imp__sub_8248199C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824819A0"))) PPC_WEAK_FUNC(sub_824819A0);
PPC_FUNC_IMPL(__imp__sub_824819A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r3,4
	ctx.r3.s64 = 4;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,6576(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6576);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bne cr6,0x824819c4
	if (!cr6.eq) goto loc_824819C4;
	// li r3,10
	ctx.r3.s64 = 10;
	// b 0x824819e0
	goto loc_824819E0;
loc_824819C4:
	// cmplwi cr6,r11,33
	cr6.compare<uint32_t>(ctx.r11.u32, 33, xer);
	// bne cr6,0x824819d4
	if (!cr6.eq) goto loc_824819D4;
	// li r3,11
	ctx.r3.s64 = 11;
	// b 0x824819e0
	goto loc_824819E0;
loc_824819D4:
	// cmplwi cr6,r11,34
	cr6.compare<uint32_t>(ctx.r11.u32, 34, xer);
	// bne cr6,0x824819e0
	if (!cr6.eq) goto loc_824819E0;
	// li r3,12
	ctx.r3.s64 = 12;
loc_824819E0:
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

__attribute__((alias("__imp__sub_824819F8"))) PPC_WEAK_FUNC(sub_824819F8);
PPC_FUNC_IMPL(__imp__sub_824819F8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824819FC"))) PPC_WEAK_FUNC(sub_824819FC);
PPC_FUNC_IMPL(__imp__sub_824819FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82481A00"))) PPC_WEAK_FUNC(sub_82481A00);
PPC_FUNC_IMPL(__imp__sub_82481A00) {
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
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82481a30
	if (!cr6.eq) goto loc_82481A30;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82481A30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82481A30:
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

__attribute__((alias("__imp__sub_82481A44"))) PPC_WEAK_FUNC(sub_82481A44);
PPC_FUNC_IMPL(__imp__sub_82481A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82481A48"))) PPC_WEAK_FUNC(sub_82481A48);
PPC_FUNC_IMPL(__imp__sub_82481A48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82481A50;
	__savegprlr_29(ctx, base);
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r30,424(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// addi r29,r30,124
	ctx.r29.s64 = ctx.r30.s64 + 124;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,124(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 124);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82481A84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,124(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 124);
	// lfs f31,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f31.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82481A9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,124(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 124);
	// lfs f30,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f30.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82481AB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// lwz r7,16(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// li r9,224
	ctx.r9.s64 = 224;
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// addi r11,r31,1824
	ctx.r11.s64 = ctx.r31.s64 + 1824;
	// stfs f30,4(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stfs f31,8(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// lfs f0,-14348(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// stw r7,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r7.u32);
	// stfs f0,12(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// lwz r8,532(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 532);
	// stw r8,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r8.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// lbz r9,560(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 560);
	// addi r8,r11,-900
	ctx.r8.s64 = ctx.r11.s64 + -900;
	// stb r9,24(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24, ctx.r9.u8);
	// addi r9,r11,-4
	ctx.r9.s64 = ctx.r11.s64 + -4;
	// lhz r11,558(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 558);
	// sth r11,26(r31)
	PPC_STORE_U16(ctx.r31.u32 + 26, ctx.r11.u16);
	// lhz r11,540(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 540);
	// sth r11,28(r31)
	PPC_STORE_U16(ctx.r31.u32 + 28, ctx.r11.u16);
	// lhz r11,584(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 584);
	// sth r11,30(r31)
	PPC_STORE_U16(ctx.r31.u32 + 30, ctx.r11.u16);
	// lwz r11,-20820(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20820);
	// addi r11,r11,-24
	ctx.r11.s64 = ctx.r11.s64 + -24;
loc_82481B20:
	// lfs f0,28(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-892(r8)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + -892, temp.u32);
	// lfs f0,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f0.f64 = double(temp.f32);
	// stfsu f0,4(r9)
	ea = 4 + ctx.r9.u32;
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r9.u32 = ea;
	// lfsu f0,36(r11)
	ea = 36 + ctx.r11.u32;
	temp.u32 = PPC_LOAD_U32(ea);
	ctx.f0.f64 = double(temp.f32);
	ctx.r11.u32 = ea;
	// stfsu f0,4(r8)
	ea = 4 + ctx.r8.u32;
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82481b20
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82481B20;
	// lwz r9,-20820(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20820);
	// lhz r11,30(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 30);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// lwa r9,20(r9)
	ctx.r9.s64 = int32_t(PPC_LOAD_U32(ctx.r9.u32 + 20));
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,2720(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2720, temp.u32);
	// lwz r10,-20820(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20820);
	// lwa r10,56(r10)
	ctx.r10.s64 = int32_t(PPC_LOAD_U32(ctx.r10.u32 + 56));
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// stfs f13,2724(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2724, temp.u32);
	// blt cr6,0x82481bb0
	if (cr6.lt) goto loc_82481BB0;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bgt cr6,0x82481bb0
	if (cr6.gt) goto loc_82481BB0;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f12,2720(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 2720);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82481bb0
	if (!cr6.gt) goto loc_82481BB0;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82481bb0
	if (!cr6.lt) goto loc_82481BB0;
	// lbz r11,2728(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2728);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,2728(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2728, ctx.r11.u8);
loc_82481BB0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82481BC0"))) PPC_WEAK_FUNC(sub_82481BC0);
PPC_FUNC_IMPL(__imp__sub_82481BC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82481BC8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82481be4
	if (!cr6.eq) goto loc_82481BE4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-30660(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30660);
	// b 0x82481ce0
	goto loc_82481CE0;
loc_82481BE4:
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r3,-30660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30660);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82481ce0
	if (!cr6.eq) goto loc_82481CE0;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x821b0158
	ctx.lr = 0x82481BFC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82481c6c
	if (cr0.eq) goto loc_82481C6C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82481C14;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,14968
	ctx.r11.s64 = ctx.r11.s64 + 14968;
	// addi r10,r10,14956
	ctx.r10.s64 = ctx.r10.s64 + 14956;
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// stb r30,101(r31)
	PPC_STORE_U8(ctx.r31.u32 + 101, ctx.r30.u8);
	// stb r30,102(r31)
	PPC_STORE_U8(ctx.r31.u32 + 102, ctx.r30.u8);
	// stb r30,105(r31)
	PPC_STORE_U8(ctx.r31.u32 + 105, ctx.r30.u8);
	// stb r30,106(r31)
	PPC_STORE_U8(ctx.r31.u32 + 106, ctx.r30.u8);
	// stb r30,107(r31)
	PPC_STORE_U8(ctx.r31.u32 + 107, ctx.r30.u8);
	// stb r30,108(r31)
	PPC_STORE_U8(ctx.r31.u32 + 108, ctx.r30.u8);
	// stb r30,100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 100, ctx.r30.u8);
	// stb r30,103(r31)
	PPC_STORE_U8(ctx.r31.u32 + 103, ctx.r30.u8);
	// stb r30,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r30.u8);
	// b 0x82481c74
	goto loc_82481C74;
loc_82481C6C:
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82481C74:
	// stw r3,-30660(r29)
	PPC_STORE_U32(ctx.r29.u32 + -30660, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82481c88
	if (!cr6.eq) goto loc_82481C88;
loc_82481C80:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82481ce0
	goto loc_82481CE0;
loc_82481C88:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82481C98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82481cc4
	if (!cr0.eq) goto loc_82481CC4;
	// lwz r3,-30660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30660);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82481c80
	if (cr6.eq) goto loc_82481C80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82481CBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,-30660(r29)
	PPC_STORE_U32(ctx.r29.u32 + -30660, ctx.r30.u32);
	// b 0x82481c80
	goto loc_82481C80;
loc_82481CC4:
	// lwz r31,-30660(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30660);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82481cdc
	if (cr6.eq) goto loc_82481CDC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82481CDC;
	sub_821B1B88(ctx, base);
loc_82481CDC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82481CE0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82481CE8"))) PPC_WEAK_FUNC(sub_82481CE8);
PPC_FUNC_IMPL(__imp__sub_82481CE8) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82481d2c
	if (cr6.eq) goto loc_82481D2C;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82481D1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82481d2c
	if (!cr0.eq) goto loc_82481D2C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82481d5c
	goto loc_82481D5C;
loc_82481D2C:
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82481d58
	if (cr6.eq) goto loc_82481D58;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82481D4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82481d5c
	if (cr0.eq) goto loc_82481D5C;
loc_82481D58:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82481D5C:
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

__attribute__((alias("__imp__sub_82481D70"))) PPC_WEAK_FUNC(sub_82481D70);
PPC_FUNC_IMPL(__imp__sub_82481D70) {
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
	// lwz r3,92(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82481ddc
	if (cr6.eq) goto loc_82481DDC;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82481d9c
	if (!cr6.eq) goto loc_82481D9C;
loc_82481D94:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82481db0
	goto loc_82481DB0;
loc_82481D9C:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82481d94
	if (cr6.eq) goto loc_82481D94;
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82481DB0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82481dc8
	if (cr0.eq) goto loc_82481DC8;
	// bl 0x82309418
	ctx.lr = 0x82481DBC;
	sub_82309418(ctx, base);
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82481dcc
	if (!cr6.eq) goto loc_82481DCC;
loc_82481DC8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82481DCC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82481ddc
	if (!cr0.eq) goto loc_82481DDC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82481dec
	goto loc_82481DEC;
loc_82481DDC:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,-30660(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30660, ctx.r11.u32);
loc_82481DEC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82481DFC"))) PPC_WEAK_FUNC(sub_82481DFC);
PPC_FUNC_IMPL(__imp__sub_82481DFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82481E00"))) PPC_WEAK_FUNC(sub_82481E00);
PPC_FUNC_IMPL(__imp__sub_82481E00) {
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
	// bl 0x82481e58
	ctx.lr = 0x82481E20;
	sub_82481E58(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82481e38
	if (cr0.eq) goto loc_82481E38;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82481e38
	if (cr6.eq) goto loc_82481E38;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82481E38;
	sub_82A10550(ctx, base);
loc_82481E38:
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

__attribute__((alias("__imp__sub_82481E54"))) PPC_WEAK_FUNC(sub_82481E54);
PPC_FUNC_IMPL(__imp__sub_82481E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82481E58"))) PPC_WEAK_FUNC(sub_82481E58);
PPC_FUNC_IMPL(__imp__sub_82481E58) {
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
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r11,21056
	ctx.r11.s64 = ctx.r11.s64 + 21056;
	// addi r10,r10,14968
	ctx.r10.s64 = ctx.r10.s64 + 14968;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82481e98
	if (!cr6.eq) goto loc_82481E98;
	// li r4,1000
	ctx.r4.s64 = 1000;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x823119b8
	ctx.lr = 0x82481E98;
	sub_823119B8(ctx, base);
loc_82481E98:
	// lwz r3,92(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82481ec0
	if (cr6.eq) goto loc_82481EC0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82481EB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_82481EC0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82481EC8;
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

__attribute__((alias("__imp__sub_82481EDC"))) PPC_WEAK_FUNC(sub_82481EDC);
PPC_FUNC_IMPL(__imp__sub_82481EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82481EE0"))) PPC_WEAK_FUNC(sub_82481EE0);
PPC_FUNC_IMPL(__imp__sub_82481EE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82481EE8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r3,8704
	ctx.r3.s64 = 570425344;
	// ori r3,r3,257
	ctx.r3.u64 = ctx.r3.u64 | 257;
	// bl 0x82480288
	ctx.lr = 0x82481EFC;
	sub_82480288(ctx, base);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// li r29,1
	ctx.r29.s64 = 1;
	// li r28,0
	ctx.r28.s64 = 0;
	// stb r29,100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 100, ctx.r29.u8);
	// lwz r11,-30676(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30676);
	// lwz r11,1984(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1984);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82481f34
	if (cr6.eq) goto loc_82481F34;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x82481f34
	if (cr6.eq) goto loc_82481F34;
	// bl 0x8227a2d0
	ctx.lr = 0x82481F28;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,70
	cr6.compare<uint32_t>(ctx.r11.u32, 70, xer);
	// bne cr6,0x82481f38
	if (!cr6.eq) goto loc_82481F38;
loc_82481F34:
	// stb r28,100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 100, ctx.r28.u8);
loc_82481F38:
	// lwz r11,-30676(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30676);
	// stb r28,101(r31)
	PPC_STORE_U8(ctx.r31.u32 + 101, ctx.r28.u8);
	// stb r28,102(r31)
	PPC_STORE_U8(ctx.r31.u32 + 102, ctx.r28.u8);
	// stb r28,103(r31)
	PPC_STORE_U8(ctx.r31.u32 + 103, ctx.r28.u8);
	// lbz r11,13119(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13119);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82481f5c
	if (!cr6.eq) goto loc_82481F5C;
	// stb r29,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r29.u8);
	// b 0x82481f60
	goto loc_82481F60;
loc_82481F5C:
	// stb r28,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r28.u8);
loc_82481F60:
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r3,-30632(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30632);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82481fe0
	if (!cr6.eq) goto loc_82481FE0;
	// li r3,132
	ctx.r3.s64 = 132;
	// bl 0x821b0158
	ctx.lr = 0x82481F78;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82481fb8
	if (cr0.eq) goto loc_82481FB8;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82481F90;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r30,-30632(r29)
	PPC_STORE_U32(ctx.r29.u32 + -30632, ctx.r30.u32);
	// addi r11,r11,16100
	ctx.r11.s64 = ctx.r11.s64 + 16100;
	// addi r10,r10,16084
	ctx.r10.s64 = ctx.r10.s64 + 16084;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r10.u32);
	// bl 0x824973e0
	ctx.lr = 0x82481FB4;
	sub_824973E0(ctx, base);
	// b 0x82481fbc
	goto loc_82481FBC;
loc_82481FB8:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_82481FBC:
	// stw r30,-30632(r29)
	PPC_STORE_U32(ctx.r29.u32 + -30632, ctx.r30.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82481fd0
	if (!cr6.eq) goto loc_82481FD0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x82481fe0
	goto loc_82481FE0;
loc_82481FD0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82481FDC;
	sub_821B1B88(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82481FE0:
	// stw r3,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82481ff4
	if (!cr6.eq) goto loc_82481FF4;
loc_82481FEC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8248204c
	goto loc_8248204C;
loc_82481FF4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x82481FFC;
	sub_8246B908(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82498528
	ctx.lr = 0x82482004;
	sub_82498528(ctx, base);
	// stw r3,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82481fec
	if (cr0.eq) goto loc_82481FEC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x82482018;
	sub_8246B908(ctx, base);
	// lbz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 100);
	// stw r28,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r28.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82482048
	if (cr0.eq) goto loc_82482048;
	// li r3,1516
	ctx.r3.s64 = 1516;
	// bl 0x821b0158
	ctx.lr = 0x82482030;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82482040
	if (cr0.eq) goto loc_82482040;
	// bl 0x824967e8
	ctx.lr = 0x8248203C;
	sub_824967E8(ctx, base);
	// b 0x82482044
	goto loc_82482044;
loc_82482040:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82482044:
	// stw r3,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r3.u32);
loc_82482048:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8248204C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82482054"))) PPC_WEAK_FUNC(sub_82482054);
PPC_FUNC_IMPL(__imp__sub_82482054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82482058"))) PPC_WEAK_FUNC(sub_82482058);
PPC_FUNC_IMPL(__imp__sub_82482058) {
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
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r10,r10,28
	ctx.r10.u64 = ctx.r10.u64 | 28;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x824821d0
	if (cr6.gt) goto loc_824821D0;
	// beq cr6,0x824821c0
	if (cr6.eq) goto loc_824821C0;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,6
	ctx.r10.u64 = ctx.r10.u64 | 6;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8248215c
	if (cr6.eq) goto loc_8248215C;
	// ble cr6,0x824822c0
	if (!cr6.gt) goto loc_824822C0;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,8
	ctx.r10.u64 = ctx.r10.u64 | 8;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82482150
	if (!cr6.gt) goto loc_82482150;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,9
	ctx.r10.u64 = ctx.r10.u64 | 9;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82482144
	if (cr6.eq) goto loc_82482144;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,26
	ctx.r10.u64 = ctx.r10.u64 | 26;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x824822c0
	if (!cr6.eq) goto loc_824822C0;
	// li r4,2000
	ctx.r4.s64 = 2000;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x824806a8
	ctx.lr = 0x824820D8;
	sub_824806A8(ctx, base);
	// li r4,2000
	ctx.r4.s64 = 2000;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x824806a8
	ctx.lr = 0x824820E4;
	sub_824806A8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 120);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824822c0
	if (cr0.eq) goto loc_824822C0;
	// lbz r11,103(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 103);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82482118
	if (cr0.eq) goto loc_82482118;
	// li r4,3000
	ctx.r4.s64 = 3000;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x824806a8
	ctx.lr = 0x82482110;
	sub_824806A8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,103(r30)
	PPC_STORE_U8(ctx.r30.u32 + 103, ctx.r11.u8);
loc_82482118:
	// lwz r3,92(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82482130
	if (cr6.eq) goto loc_82482130;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// bl 0x82496b80
	ctx.lr = 0x82482130;
	sub_82496B80(ctx, base);
loc_82482130:
	// lis r11,-32183
	ctx.r11.s64 = -2109145088;
	// addi r11,r11,-880
	ctx.r11.s64 = ctx.r11.s64 + -880;
loc_82482138:
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// stw r11,22904(r10)
	PPC_STORE_U32(ctx.r10.u32 + 22904, ctx.r11.u32);
	// b 0x824822c0
	goto loc_824822C0;
loc_82482144:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824822e0
	ctx.lr = 0x8248214C;
	sub_824822E0(ctx, base);
	// b 0x824822c0
	goto loc_824822C0;
loc_82482150:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824829a8
	ctx.lr = 0x82482158;
	sub_824829A8(ctx, base);
	// b 0x824822c0
	goto loc_824822C0;
loc_8248215C:
	// lwz r11,96(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 96);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82482184
	if (cr6.eq) goto loc_82482184;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824822c0
	if (cr6.eq) goto loc_824822C0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_8248217C:
	// stw r11,96(r30)
	PPC_STORE_U32(ctx.r30.u32 + 96, ctx.r11.u32);
	// b 0x824822c0
	goto loc_824822C0;
loc_82482184:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r11,-30676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8248217c
	if (cr6.eq) goto loc_8248217C;
	// lwz r3,92(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824821a8
	if (cr6.eq) goto loc_824821A8;
	// bl 0x82496ca8
	ctx.lr = 0x824821A4;
	sub_82496CA8(ctx, base);
	// lwz r11,-30676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
loc_824821A8:
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824822c0
	if (cr0.eq) goto loc_824822C0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82482900
	ctx.lr = 0x824821BC;
	sub_82482900(ctx, base);
	// b 0x824822c0
	goto loc_824822C0;
loc_824821C0:
	// li r3,1000
	ctx.r3.s64 = 1000;
	// bl 0x82318300
	ctx.lr = 0x824821C8;
	sub_82318300(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82482138
	goto loc_82482138;
loc_824821D0:
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,29
	ctx.r10.u64 = ctx.r10.u64 | 29;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x824822a4
	if (cr6.eq) goto loc_824822A4;
	// addis r11,r11,-1536
	ctx.r11.s64 = ctx.r11.s64 + -100663296;
	// addic. r11,r11,-20481
	xer.ca = ctx.r11.u32 > 20480;
	ctx.r11.s64 = ctx.r11.s64 + -20481;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82482238
	if (cr0.eq) goto loc_82482238;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x824822c0
	if (!cr6.eq) goto loc_824822C0;
	// lwz r3,92(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824822c0
	if (cr6.eq) goto loc_824822C0;
	// lbz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824822c0
	if (cr0.eq) goto loc_824822C0;
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82482220
	if (!cr6.eq) goto loc_82482220;
	// li r4,9
	ctx.r4.s64 = 9;
	// b 0x8248222c
	goto loc_8248222C;
loc_82482220:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x824822c0
	if (!cr6.eq) goto loc_824822C0;
	// li r4,8
	ctx.r4.s64 = 8;
loc_8248222C:
	// li r5,1
	ctx.r5.s64 = 1;
loc_82482230:
	// bl 0x82496b80
	ctx.lr = 0x82482234;
	sub_82496B80(ctx, base);
	// b 0x824822c0
	goto loc_824822C0;
loc_82482238:
	// lwz r3,92(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824822c0
	if (cr6.eq) goto loc_824822C0;
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82482258
	if (cr6.eq) goto loc_82482258;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x824822c0
	if (!cr6.eq) goto loc_824822C0;
loc_82482258:
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8248226c
	if (!cr0.eq) goto loc_8248226C;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8248222c
	goto loc_8248222C;
loc_8248226C:
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// ori r10,r10,16899
	ctx.r10.u64 = ctx.r10.u64 | 16899;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8248228c
	if (!cr6.eq) goto loc_8248228C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82482230
	goto loc_82482230;
loc_8248228C:
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// ori r10,r10,16905
	ctx.r10.u64 = ctx.r10.u64 | 16905;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x824822c0
	if (!cr6.eq) goto loc_824822C0;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x8248222c
	goto loc_8248222C;
loc_824822A4:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lwz r10,22904(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 22904);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x824822c0
	if (cr6.eq) goto loc_824822C0;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824822C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824822C0:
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

__attribute__((alias("__imp__sub_824822DC"))) PPC_WEAK_FUNC(sub_824822DC);
PPC_FUNC_IMPL(__imp__sub_824822DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824822E0"))) PPC_WEAK_FUNC(sub_824822E0);
PPC_FUNC_IMPL(__imp__sub_824822E0) {
	PPC_FUNC_PROLOGUE();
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
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(ctx.r11.s32, 17, xer);
	// bgt cr6,0x824823f4
	if (cr6.gt) goto loc_824823F4;
	// beq cr6,0x824823e8
	if (cr6.eq) goto loc_824823E8;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82482388
	if (cr6.eq) goto loc_82482388;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// ble cr6,0x82482510
	if (!cr6.gt) goto loc_82482510;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// ble cr6,0x82482368
	if (!cr6.gt) goto loc_82482368;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82482354
	if (cr6.eq) goto loc_82482354;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x82482340
	if (cr6.eq) goto loc_82482340;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bne cr6,0x82482510
	if (!cr6.eq) goto loc_82482510;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82482638
	ctx.lr = 0x8248233C;
	sub_82482638(ctx, base);
	// b 0x82482510
	goto loc_82482510;
loc_82482340:
	// lwz r3,92(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82482510
	if (cr6.eq) goto loc_82482510;
	// bl 0x82496ab0
	ctx.lr = 0x82482350;
	sub_82496AB0(ctx, base);
	// b 0x82482510
	goto loc_82482510;
loc_82482354:
	// lwz r3,92(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82482510
	if (cr6.eq) goto loc_82482510;
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x82482508
	goto loc_82482508;
loc_82482368:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,59
	ctx.r3.u64 = ctx.r3.u64 | 59;
	// bl 0x82480288
	ctx.lr = 0x82482374;
	sub_82480288(ctx, base);
	// lwz r3,92(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82482510
	if (cr6.eq) goto loc_82482510;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82482508
	goto loc_82482508;
loc_82482388:
	// lbz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// lwz r3,92(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82482510
	if (cr6.eq) goto loc_82482510;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,55
	cr6.compare<uint32_t>(ctx.r11.u32, 55, xer);
	// ble cr6,0x82482510
	if (!cr6.gt) goto loc_82482510;
	// cmplwi cr6,r11,75
	cr6.compare<uint32_t>(ctx.r11.u32, 75, xer);
	// bge cr6,0x82482510
	if (!cr6.lt) goto loc_82482510;
	// lwz r11,64(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 64);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x824823e0
	if (cr6.eq) goto loc_824823E0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82482510
	if (!cr6.eq) goto loc_82482510;
	// lfs f0,48(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 48);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,3896(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3896);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82482510
	if (!cr6.lt) goto loc_82482510;
loc_824823E0:
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x82482508
	goto loc_82482508;
loc_824823E8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82482528
	ctx.lr = 0x824823F0;
	sub_82482528(ctx, base);
	// b 0x82482510
	goto loc_82482510;
loc_824823F4:
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// beq cr6,0x824824f8
	if (cr6.eq) goto loc_824824F8;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// beq cr6,0x824824c8
	if (cr6.eq) goto loc_824824C8;
	// cmpwi cr6,r11,53
	cr6.compare<int32_t>(ctx.r11.s32, 53, xer);
	// beq cr6,0x824824b4
	if (cr6.eq) goto loc_824824B4;
	// cmpwi cr6,r11,65
	cr6.compare<int32_t>(ctx.r11.s32, 65, xer);
	// beq cr6,0x8248246c
	if (cr6.eq) goto loc_8248246C;
	// cmpwi cr6,r11,66
	cr6.compare<int32_t>(ctx.r11.s32, 66, xer);
	// beq cr6,0x82482450
	if (cr6.eq) goto loc_82482450;
	// cmpwi cr6,r11,67
	cr6.compare<int32_t>(ctx.r11.s32, 67, xer);
	// bne cr6,0x82482510
	if (!cr6.eq) goto loc_82482510;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30668(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82482510
	if (cr6.eq) goto loc_82482510;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,303
	ctx.r3.u64 = ctx.r3.u64 | 303;
loc_8248243C:
	// lbz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
loc_82482440:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x824824f0
	if (cr6.eq) goto loc_824824F0;
	// bl 0x82480310
	ctx.lr = 0x8248244C;
	sub_82480310(ctx, base);
	// b 0x82482510
	goto loc_82482510;
loc_82482450:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30668(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82482510
	if (cr6.eq) goto loc_82482510;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,313
	ctx.r3.u64 = ctx.r3.u64 | 313;
	// b 0x8248243c
	goto loc_8248243C;
loc_8248246C:
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// lbz r10,24(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82482498
	if (cr6.eq) goto loc_82482498;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82482490
	if (cr6.eq) goto loc_82482490;
	// ori r3,r3,304
	ctx.r3.u64 = ctx.r3.u64 | 304;
	// b 0x8248249c
	goto loc_8248249C;
loc_82482490:
	// ori r3,r3,306
	ctx.r3.u64 = ctx.r3.u64 | 306;
	// b 0x8248249c
	goto loc_8248249C;
loc_82482498:
	// ori r3,r3,305
	ctx.r3.u64 = ctx.r3.u64 | 305;
loc_8248249C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30668(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82482510
	if (cr6.eq) goto loc_82482510;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// b 0x82482440
	goto loc_82482440;
loc_824824B4:
	// lwz r3,92(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82482510
	if (cr6.eq) goto loc_82482510;
	// li r4,9
	ctx.r4.s64 = 9;
	// b 0x82482508
	goto loc_82482508;
loc_824824C8:
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x824824e8
	if (cr6.eq) goto loc_824824E8;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82482510
	if (!cr6.eq) goto loc_82482510;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,69
	ctx.r3.u64 = ctx.r3.u64 | 69;
	// b 0x824824f0
	goto loc_824824F0;
loc_824824E8:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,65
	ctx.r3.u64 = ctx.r3.u64 | 65;
loc_824824F0:
	// bl 0x82480288
	ctx.lr = 0x824824F4;
	sub_82480288(ctx, base);
	// b 0x82482510
	goto loc_82482510;
loc_824824F8:
	// lwz r3,92(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82482510
	if (cr6.eq) goto loc_82482510;
	// li r4,5
	ctx.r4.s64 = 5;
loc_82482508:
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82496b80
	ctx.lr = 0x82482510;
	sub_82496B80(ctx, base);
loc_82482510:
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

__attribute__((alias("__imp__sub_82482524"))) PPC_WEAK_FUNC(sub_82482524);
PPC_FUNC_IMPL(__imp__sub_82482524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82482528"))) PPC_WEAK_FUNC(sub_82482528);
PPC_FUNC_IMPL(__imp__sub_82482528) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82482618
	if (cr6.lt) goto loc_82482618;
	// beq cr6,0x824825ec
	if (cr6.eq) goto loc_824825EC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x824825e0
	if (cr6.eq) goto loc_824825E0;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x824825d4
	if (cr6.eq) goto loc_824825D4;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x824825c8
	if (cr6.eq) goto loc_824825C8;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82482580
	if (cr6.eq) goto loc_82482580;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x82482624
	if (!cr6.eq) goto loc_82482624;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,69
	ctx.r3.u64 = ctx.r3.u64 | 69;
	// b 0x82482620
	goto loc_82482620;
loc_82482580:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r10,1794(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1794);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x824825bc
	if (!cr6.eq) goto loc_824825BC;
	// addi r4,r11,128
	ctx.r4.s64 = ctx.r11.s64 + 128;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,68
	ctx.r5.s64 = 68;
	// bl 0x82a12c20
	ctx.lr = 0x824825A4;
	sub_82A12C20(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// srawi r11,r11,24
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 24;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82482624
	if (cr6.eq) goto loc_82482624;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82482624
	if (cr6.eq) goto loc_82482624;
loc_824825BC:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,61
	ctx.r3.u64 = ctx.r3.u64 | 61;
	// b 0x82482620
	goto loc_82482620;
loc_824825C8:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,66
	ctx.r3.u64 = ctx.r3.u64 | 66;
	// b 0x82482620
	goto loc_82482620;
loc_824825D4:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,62
	ctx.r3.u64 = ctx.r3.u64 | 62;
	// b 0x82482620
	goto loc_82482620;
loc_824825E0:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,68
	ctx.r3.u64 = ctx.r3.u64 | 68;
	// b 0x82482620
	goto loc_82482620;
loc_824825EC:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,58
	ctx.r3.u64 = ctx.r3.u64 | 58;
	// bl 0x82480288
	ctx.lr = 0x824825F8;
	sub_82480288(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// cmplwi cr6,r11,300
	cr6.compare<uint32_t>(ctx.r11.u32, 300, xer);
	// bge cr6,0x82482624
	if (!cr6.lt) goto loc_82482624;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,102(r31)
	PPC_STORE_U8(ctx.r31.u32 + 102, ctx.r11.u8);
	// b 0x82482624
	goto loc_82482624;
loc_82482618:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,65
	ctx.r3.u64 = ctx.r3.u64 | 65;
loc_82482620:
	// bl 0x82480288
	ctx.lr = 0x82482624;
	sub_82480288(ctx, base);
loc_82482624:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82482638"))) PPC_WEAK_FUNC(sub_82482638);
PPC_FUNC_IMPL(__imp__sub_82482638) {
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
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r4,r3,36
	ctx.r4.s64 = ctx.r3.s64 + 36;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,68
	ctx.r5.s64 = 68;
	// bl 0x82a12c20
	ctx.lr = 0x82482658;
	sub_82A12C20(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// li r5,68
	ctx.r5.s64 = 68;
	// lwz r31,-30676(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r4,r31,196
	ctx.r4.s64 = ctx.r31.s64 + 196;
	// bl 0x82a12c20
	ctx.lr = 0x82482670;
	sub_82A12C20(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,33584
	ctx.r11.u64 = ctx.r11.u64 | 33584;
	// ori r10,r10,33588
	ctx.r10.u64 = ctx.r10.u64 | 33588;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// lwzx r10,r31,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82482694
	if (cr6.gt) goto loc_82482694;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82482694:
	// mulli r11,r11,999
	ctx.r11.s64 = ctx.r11.s64 * 999;
	// srawi r11,r11,15
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 15;
	// addze r31,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r31.s64 = temp.s64;
	// cmpwi cr6,r31,999
	cr6.compare<int32_t>(ctx.r31.s32, 999, xer);
	// ble cr6,0x824826ac
	if (!cr6.gt) goto loc_824826AC;
	// li r31,999
	ctx.r31.s64 = 999;
loc_824826AC:
	// bl 0x82305bc8
	ctx.lr = 0x824826B0;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lwz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,196(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// li r7,10
	ctx.r7.s64 = 10;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// divwu r11,r11,r7
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r7.u32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bge cr6,0x824826e8
	if (!cr6.lt) goto loc_824826E8;
	// cmpwi cr6,r31,499
	cr6.compare<int32_t>(ctx.r31.s32, 499, xer);
	// blt cr6,0x82482838
	if (cr6.lt) goto loc_82482838;
loc_824826E8:
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// srawi r11,r11,24
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 24;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8248270c
	if (!cr6.eq) goto loc_8248270C;
	// lbz r10,129(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 129);
	// cmplwi cr6,r10,14
	cr6.compare<uint32_t>(ctx.r10.u32, 14, xer);
	// beq cr6,0x82482838
	if (cr6.eq) goto loc_82482838;
	// cmplwi cr6,r10,15
	cr6.compare<uint32_t>(ctx.r10.u32, 15, xer);
	// beq cr6,0x82482838
	if (cr6.eq) goto loc_82482838;
loc_8248270C:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82482828
	if (cr6.eq) goto loc_82482828;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x824827ec
	if (cr6.eq) goto loc_824827EC;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x824827b4
	if (cr6.eq) goto loc_824827B4;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x824827e0
	if (cr6.eq) goto loc_824827E0;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82482780
	if (cr6.eq) goto loc_82482780;
	// lbz r11,101(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 101);
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bgt cr6,0x82482838
	if (cr6.gt) goto loc_82482838;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-15128
	ctx.r12.s64 = ctx.r12.s64 + -15128;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32184
	ctx.r12.s64 = -2109210624;
	// nop 
	// addi r12,r12,10088
	ctx.r12.s64 = ctx.r12.s64 + 10088;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82482774;
	case 1:
		goto loc_82482774;
	case 2:
		goto loc_82482774;
	case 3:
		goto loc_82482774;
	case 4:
		goto loc_82482828;
	case 5:
		goto loc_82482828;
	case 6:
		goto loc_82482774;
	case 7:
		goto loc_82482828;
	case 8:
		goto loc_82482828;
	case 9:
		goto loc_82482774;
	case 10:
		goto loc_82482774;
	case 11:
		goto loc_82482774;
	case 12:
		goto loc_82482774;
	case 13:
		goto loc_82482774;
	case 14:
		goto loc_82482768;
	case 15:
		goto loc_82482774;
	case 16:
		goto loc_82482774;
	case 17:
		goto loc_82482774;
	case 18:
		goto loc_82482774;
	default:
		return;
	}
loc_82482768:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,73
	ctx.r3.u64 = ctx.r3.u64 | 73;
	// b 0x82482830
	goto loc_82482830;
loc_82482774:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,72
	ctx.r3.u64 = ctx.r3.u64 | 72;
	// b 0x82482830
	goto loc_82482830;
loc_82482780:
	// lwz r11,160(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// ld r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// ld r4,104(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// ld r5,112(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// ld r6,120(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// ld r7,128(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// ld r8,136(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 136);
	// ld r9,144(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 144);
	// ld r10,152(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 152);
	// stw r31,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82482850
	ctx.lr = 0x824827B0;
	sub_82482850(ctx, base);
	// b 0x82482838
	goto loc_82482838;
loc_824827B4:
	// lbz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824827cc
	if (!cr6.eq) goto loc_824827CC;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,74
	ctx.r3.u64 = ctx.r3.u64 | 74;
	// b 0x82482830
	goto loc_82482830;
loc_824827CC:
	// lbz r11,101(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 101);
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// blt cr6,0x82482774
	if (cr6.lt) goto loc_82482774;
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(ctx.r11.s32, 18, xer);
	// bgt cr6,0x82482774
	if (cr6.gt) goto loc_82482774;
loc_824827E0:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,75
	ctx.r3.u64 = ctx.r3.u64 | 75;
	// b 0x82482830
	goto loc_82482830;
loc_824827EC:
	// lbz r11,101(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 101);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x82482774
	if (cr6.lt) goto loc_82482774;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x8248281c
	if (!cr6.gt) goto loc_8248281C;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// ble cr6,0x82482774
	if (!cr6.gt) goto loc_82482774;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// ble cr6,0x8248281c
	if (!cr6.gt) goto loc_8248281C;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bne cr6,0x82482774
	if (!cr6.eq) goto loc_82482774;
	// b 0x82482768
	goto loc_82482768;
loc_8248281C:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,71
	ctx.r3.u64 = ctx.r3.u64 | 71;
	// b 0x82482830
	goto loc_82482830;
loc_82482828:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,70
	ctx.r3.u64 = ctx.r3.u64 | 70;
loc_82482830:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x824803a0
	ctx.lr = 0x82482838;
	sub_824803A0(ctx, base);
loc_82482838:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248284C"))) PPC_WEAK_FUNC(sub_8248284C);
PPC_FUNC_IMPL(__imp__sub_8248284C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82482850"))) PPC_WEAK_FUNC(sub_82482850);
PPC_FUNC_IMPL(__imp__sub_82482850) {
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
	// std r3,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r3.u64);
	// std r4,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.r4.u64);
	// std r5,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r5.u64);
	// std r6,136(r1)
	PPC_STORE_U64(ctx.r1.u32 + 136, ctx.r6.u64);
	// std r7,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r7.u64);
	// std r8,152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 152, ctx.r8.u64);
	// lbz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 144);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// std r9,160(r1)
	PPC_STORE_U64(ctx.r1.u32 + 160, ctx.r9.u64);
	// std r10,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.r10.u64);
	// ble 0x824828ec
	if (!cr0.gt) goto loc_824828EC;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// ble cr6,0x824828dc
	if (!cr6.gt) goto loc_824828DC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x824828d0
	if (cr6.eq) goto loc_824828D0;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x824828c4
	if (cr6.eq) goto loc_824828C4;
	// ble cr6,0x824828ec
	if (!cr6.gt) goto loc_824828EC;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bgt cr6,0x824828ec
	if (cr6.gt) goto loc_824828EC;
	// lbz r11,145(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 145);
	// rlwinm. r11,r11,0,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824828ec
	if (cr0.eq) goto loc_824828EC;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,78
	ctx.r3.u64 = ctx.r3.u64 | 78;
	// b 0x824828e4
	goto loc_824828E4;
loc_824828C4:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,79
	ctx.r3.u64 = ctx.r3.u64 | 79;
	// b 0x824828e4
	goto loc_824828E4;
loc_824828D0:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,77
	ctx.r3.u64 = ctx.r3.u64 | 77;
	// b 0x824828e4
	goto loc_824828E4;
loc_824828DC:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,76
	ctx.r3.u64 = ctx.r3.u64 | 76;
loc_824828E4:
	// lwz r4,188(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// bl 0x824803a0
	ctx.lr = 0x824828EC;
	sub_824803A0(ctx, base);
loc_824828EC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824828FC"))) PPC_WEAK_FUNC(sub_824828FC);
PPC_FUNC_IMPL(__imp__sub_824828FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82482900"))) PPC_WEAK_FUNC(sub_82482900);
PPC_FUNC_IMPL(__imp__sub_82482900) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r10,9,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82482974
	if (!cr0.eq) goto loc_82482974;
	// lbz r11,13143(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13143);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82482974
	if (!cr0.eq) goto loc_82482974;
	// lbz r11,104(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 104);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82482994
	if (!cr0.eq) goto loc_82482994;
	// lbz r11,102(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 102);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82482994
	if (!cr0.eq) goto loc_82482994;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32524(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32524);
	// lbz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 84);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82482994
	if (!cr6.eq) goto loc_82482994;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,83
	ctx.r3.u64 = ctx.r3.u64 | 83;
	// bl 0x82480288
	ctx.lr = 0x8248296C;
	sub_82480288(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82482990
	goto loc_82482990;
loc_82482974:
	// lbz r11,102(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 102);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82482994
	if (cr0.eq) goto loc_82482994;
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,83
	ctx.r3.u64 = ctx.r3.u64 | 83;
	// bl 0x82480310
	ctx.lr = 0x8248298C;
	sub_82480310(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82482990:
	// stb r11,102(r31)
	PPC_STORE_U8(ctx.r31.u32 + 102, ctx.r11.u8);
loc_82482994:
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

__attribute__((alias("__imp__sub_824829A8"))) PPC_WEAK_FUNC(sub_824829A8);
PPC_FUNC_IMPL(__imp__sub_824829A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x824829B0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r26,r11,6544
	ctx.r26.s64 = ctx.r11.s64 + 6544;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lbz r10,177(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// beq cr6,0x82482a64
	if (cr6.eq) goto loc_82482A64;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// beq cr6,0x82482a64
	if (cr6.eq) goto loc_82482A64;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// lwz r10,424(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// addi r11,r9,-5728
	ctx.r11.s64 = ctx.r9.s64 + -5728;
	// lfs f13,144(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfd f0,2304(r11)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r11.u32 + 2304);
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82482a64
	if (cr6.gt) goto loc_82482A64;
	// lfd f0,2312(r11)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r11.u32 + 2312);
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f13,152(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82482a64
	if (cr6.gt) goto loc_82482A64;
	// lwz r9,1476(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 1476);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82482a64
	if (cr6.eq) goto loc_82482A64;
	// lfs f13,484(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 484);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,2320(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2320);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82482a64
	if (!cr6.lt) goto loc_82482A64;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lwz r11,-30676(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30676);
	// ori r10,r10,33588
	ctx.r10.u64 = ctx.r10.u64 | 33588;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mulli r11,r11,999
	ctx.r11.s64 = ctx.r11.s64 * 999;
	// srawi r11,r11,15
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 15;
	// addze r4,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r4.s64 = temp.s64;
	// cmpwi cr6,r4,999
	cr6.compare<int32_t>(ctx.r4.s32, 999, xer);
	// ble cr6,0x82482a58
	if (!cr6.gt) goto loc_82482A58;
	// li r4,999
	ctx.r4.s64 = 999;
loc_82482A58:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,81
	ctx.r3.u64 = ctx.r3.u64 | 81;
	// bl 0x824803a0
	ctx.lr = 0x82482A64;
	sub_824803A0(ctx, base);
loc_82482A64:
	// lwz r11,-30676(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30676);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r11,r11,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82482c1c
	if (cr0.eq) goto loc_82482C1C;
	// lbz r11,105(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 105);
	// li r28,1
	ctx.r28.s64 = 1;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x82482ab0
	if (!cr0.eq) goto loc_82482AB0;
	// bl 0x827bd1f0
	ctx.lr = 0x82482A90;
	sub_827BD1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82482aa8
	if (!cr0.eq) goto loc_82482AA8;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x827bd1f0
	ctx.lr = 0x82482AA0;
	sub_827BD1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82482ad0
	if (cr0.eq) goto loc_82482AD0;
loc_82482AA8:
	// stb r28,105(r31)
	PPC_STORE_U8(ctx.r31.u32 + 105, ctx.r28.u8);
	// b 0x82482ad0
	goto loc_82482AD0;
loc_82482AB0:
	// bl 0x827bd1f0
	ctx.lr = 0x82482AB4;
	sub_827BD1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82482ad0
	if (!cr0.eq) goto loc_82482AD0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x827bd1f0
	ctx.lr = 0x82482AC4;
	sub_827BD1F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82482ad0
	if (!cr0.eq) goto loc_82482AD0;
	// stb r27,105(r31)
	PPC_STORE_U8(ctx.r31.u32 + 105, ctx.r27.u8);
loc_82482AD0:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r11,-19716
	ctx.r30.s64 = ctx.r11.s64 + -19716;
	// lbz r11,106(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 106);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82482b44
	if (!cr0.eq) goto loc_82482B44;
	// bl 0x82561100
	ctx.lr = 0x82482AE8;
	sub_82561100(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82482b6c
	if (cr0.eq) goto loc_82482B6C;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r7,r11,26320
	ctx.r7.s64 = ctx.r11.s64 + 26320;
	// addi r3,r7,1881
	ctx.r3.s64 = ctx.r7.s64 + 1881;
	// bl 0x8273c498
	ctx.lr = 0x82482B00;
	sub_8273C498(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82482b6c
	if (cr0.eq) goto loc_82482B6C;
	// addi r3,r7,1881
	ctx.r3.s64 = ctx.r7.s64 + 1881;
	// bl 0x8273c350
	ctx.lr = 0x82482B10;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82482b20
	if (cr6.lt) goto loc_82482B20;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82482B20:
	// addi r10,r11,120
	ctx.r10.s64 = ctx.r11.s64 + 120;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lbz r11,572(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 572);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82482b6c
	if (cr0.eq) goto loc_82482B6C;
	// stb r28,106(r31)
	PPC_STORE_U8(ctx.r31.u32 + 106, ctx.r28.u8);
	// b 0x82482b6c
	goto loc_82482B6C;
loc_82482B44:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,106(r31)
	PPC_STORE_U8(ctx.r31.u32 + 106, ctx.r11.u8);
	// bl 0x82305bc8
	ctx.lr = 0x82482B50;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lbz r10,106(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 106);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82482b6c
	if (!cr6.gt) goto loc_82482B6C;
	// stb r27,106(r31)
	PPC_STORE_U8(ctx.r31.u32 + 106, ctx.r27.u8);
loc_82482B6C:
	// lbz r11,107(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 107);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82482b94
	if (!cr0.eq) goto loc_82482B94;
	// bl 0x827c0340
	ctx.lr = 0x82482B7C;
	sub_827C0340(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82482b8c
	if (cr6.eq) goto loc_82482B8C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82482bc0
	if (!cr6.eq) goto loc_82482BC0;
loc_82482B8C:
	// stb r28,107(r31)
	PPC_STORE_U8(ctx.r31.u32 + 107, ctx.r28.u8);
	// b 0x82482bc0
	goto loc_82482BC0;
loc_82482B94:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,107(r31)
	PPC_STORE_U8(ctx.r31.u32 + 107, ctx.r11.u8);
	// bl 0x82305bc8
	ctx.lr = 0x82482BA0;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lbz r10,107(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 107);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82482bc0
	if (!cr6.gt) goto loc_82482BC0;
	// stb r27,107(r31)
	PPC_STORE_U8(ctx.r31.u32 + 107, ctx.r27.u8);
loc_82482BC0:
	// lbz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 108);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82482bf0
	if (!cr0.eq) goto loc_82482BF0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x827bd4c0
	ctx.lr = 0x82482BD4;
	sub_827BD4C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82482c1c
	if (cr0.eq) goto loc_82482C1C;
	// bl 0x827c03e0
	ctx.lr = 0x82482BE0;
	sub_827C03E0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82482c1c
	if (!cr6.gt) goto loc_82482C1C;
	// stb r28,108(r31)
	PPC_STORE_U8(ctx.r31.u32 + 108, ctx.r28.u8);
	// b 0x82482c1c
	goto loc_82482C1C;
loc_82482BF0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,108(r31)
	PPC_STORE_U8(ctx.r31.u32 + 108, ctx.r11.u8);
	// bl 0x82305bc8
	ctx.lr = 0x82482BFC;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lbz r10,108(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 108);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82482c1c
	if (!cr6.gt) goto loc_82482C1C;
	// stb r27,108(r31)
	PPC_STORE_U8(ctx.r31.u32 + 108, ctx.r27.u8);
loc_82482C1C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82482C24"))) PPC_WEAK_FUNC(sub_82482C24);
PPC_FUNC_IMPL(__imp__sub_82482C24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82482C28"))) PPC_WEAK_FUNC(sub_82482C28);
PPC_FUNC_IMPL(__imp__sub_82482C28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82482C30;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// addi r27,r11,-2320
	ctx.r27.s64 = ctx.r11.s64 + -2320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x821b1c50
	ctx.lr = 0x82482C4C;
	sub_821B1C50(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r10,15020
	ctx.r10.s64 = ctx.r10.s64 + 15020;
	// addi r9,r9,15000
	ctx.r9.s64 = ctx.r9.s64 + 15000;
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// li r6,3
	ctx.r6.s64 = 3;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// li r5,2
	ctx.r5.s64 = 2;
	// sth r30,90(r31)
	PPC_STORE_U16(ctx.r31.u32 + 90, ctx.r30.u16);
	// li r25,1
	ctx.r25.s64 = 1;
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// stb r30,100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 100, ctx.r30.u8);
	// sth r30,88(r31)
	PPC_STORE_U16(ctx.r31.u32 + 88, ctx.r30.u16);
	// stw r31,-30656(r8)
	PPC_STORE_U32(ctx.r8.u32 + -30656, ctx.r31.u32);
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,13128(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 13128);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// lwz r9,13124(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 13124);
	// blt cr6,0x82482cc0
	if (cr6.lt) goto loc_82482CC0;
	// beq cr6,0x82482cb8
	if (cr6.eq) goto loc_82482CB8;
	// sth r6,90(r31)
	PPC_STORE_U16(ctx.r31.u32 + 90, ctx.r6.u16);
	// b 0x82482cd0
	goto loc_82482CD0;
loc_82482CB8:
	// sth r5,90(r31)
	PPC_STORE_U16(ctx.r31.u32 + 90, ctx.r5.u16);
	// b 0x82482cd0
	goto loc_82482CD0;
loc_82482CC0:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// sth r25,90(r31)
	PPC_STORE_U16(ctx.r31.u32 + 90, ctx.r25.u16);
	// bne cr6,0x82482cd0
	if (!cr6.eq) goto loc_82482CD0;
	// sth r30,90(r31)
	PPC_STORE_U16(ctx.r31.u32 + 90, ctx.r30.u16);
loc_82482CD0:
	// lha r7,90(r31)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 90));
	// cmpwi cr6,r7,1
	cr6.compare<int32_t>(ctx.r7.s32, 1, xer);
	// beq cr6,0x82482ce4
	if (cr6.eq) goto loc_82482CE4;
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// bne cr6,0x82482d58
	if (!cr6.eq) goto loc_82482D58;
loc_82482CE4:
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// addi r11,r11,2000
	ctx.r11.s64 = ctx.r11.s64 + 2000;
loc_82482CF0:
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bge cr6,0x82482d1c
	if (!cr6.lt) goto loc_82482D1C;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x82482d30
	if (cr6.eq) goto loc_82482D30;
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// beq cr6,0x82482d30
	if (cr6.eq) goto loc_82482D30;
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// beq cr6,0x82482d30
	if (cr6.eq) goto loc_82482D30;
	// cmpwi cr6,r9,6
	cr6.compare<int32_t>(ctx.r9.s32, 6, xer);
	// beq cr6,0x82482d30
	if (cr6.eq) goto loc_82482D30;
loc_82482D1C:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// blt cr6,0x82482cf0
	if (cr6.lt) goto loc_82482CF0;
	// b 0x82482d34
	goto loc_82482D34;
loc_82482D30:
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
loc_82482D34:
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82482d58
	if (cr0.eq) goto loc_82482D58;
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// bne cr6,0x82482d4c
	if (!cr6.eq) goto loc_82482D4C;
	// sth r6,90(r31)
	PPC_STORE_U16(ctx.r31.u32 + 90, ctx.r6.u16);
	// b 0x82482d58
	goto loc_82482D58;
loc_82482D4C:
	// cmpwi cr6,r7,1
	cr6.compare<int32_t>(ctx.r7.s32, 1, xer);
	// bne cr6,0x82482d58
	if (!cr6.eq) goto loc_82482D58;
	// sth r5,90(r31)
	PPC_STORE_U16(ctx.r31.u32 + 90, ctx.r5.u16);
loc_82482D58:
	// cmpwi cr6,r26,13
	cr6.compare<int32_t>(ctx.r26.s32, 13, xer);
	// beq cr6,0x82482e04
	if (cr6.eq) goto loc_82482E04;
	// li r3,100
	ctx.r3.s64 = 100;
	// lha r28,90(r31)
	ctx.r28.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 90));
	// bl 0x821b0158
	ctx.lr = 0x82482D6C;
	sub_821B0158(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82482dac
	if (cr0.eq) goto loc_82482DAC;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1c50
	ctx.lr = 0x82482D80;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r30,84(r29)
	PPC_STORE_U32(ctx.r29.u32 + 84, ctx.r30.u32);
	// addi r11,r11,16408
	ctx.r11.s64 = ctx.r11.s64 + 16408;
	// stw r30,88(r29)
	PPC_STORE_U32(ctx.r29.u32 + 88, ctx.r30.u32);
	// addi r10,r10,16180
	ctx.r10.s64 = ctx.r10.s64 + 16180;
	// stw r30,92(r29)
	PPC_STORE_U32(ctx.r29.u32 + 92, ctx.r30.u32);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// stw r10,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r10.u32);
	// stw r30,96(r29)
	PPC_STORE_U32(ctx.r29.u32 + 96, ctx.r30.u32);
	// b 0x82482db0
	goto loc_82482DB0;
loc_82482DAC:
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_82482DB0:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82482e00
	if (cr6.eq) goto loc_82482E00;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82482DD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82482df0
	if (!cr0.eq) goto loc_82482DF0;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82482DEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82482e00
	goto loc_82482E00;
loc_82482DF0:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82482DFC;
	sub_821B1B88(ctx, base);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82482E00:
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
loc_82482E04:
	// cmpwi cr6,r26,4
	cr6.compare<int32_t>(ctx.r26.s32, 4, xer);
	// beq cr6,0x82482e20
	if (cr6.eq) goto loc_82482E20;
	// cmpwi cr6,r26,13
	cr6.compare<int32_t>(ctx.r26.s32, 13, xer);
	// beq cr6,0x82482e20
	if (cr6.eq) goto loc_82482E20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824994d0
	ctx.lr = 0x82482E1C;
	sub_824994D0(ctx, base);
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
loc_82482E20:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r25,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r25.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

