#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8298105C"))) PPC_WEAK_FUNC(sub_8298105C);
PPC_FUNC_IMPL(__imp__sub_8298105C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82981060"))) PPC_WEAK_FUNC(sub_82981060);
PPC_FUNC_IMPL(__imp__sub_82981060) {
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
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829811a4
	if (!cr6.eq) goto loc_829811A4;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r4,r10,6380
	ctx.r4.s64 = ctx.r10.s64 + 6380;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x82981098;
	sub_824446D8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lhz r6,12(r31)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r31.u32 + 12);
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x824494d0
	ctx.lr = 0x829810A8;
	sub_824494D0(ctx, base);
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829810dc
	goto loc_829810DC;
loc_829810BC:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x829810d8
	if (!cr6.eq) goto loc_829810D8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82981128
	if (cr6.eq) goto loc_82981128;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829810D8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829810DC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829810bc
	if (!cr6.eq) goto loc_829810BC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829810E8:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82981104;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82981130
	if (!cr0.gt) goto loc_82981130;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82981134
	goto loc_82981134;
loc_82981128:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x829810e8
	goto loc_829810E8;
loc_82981130:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82981134:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// ble cr6,0x82981168
	if (!cr6.gt) goto loc_82981168;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8298116c
	goto loc_8298116C;
loc_82981168:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298116C:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// li r5,1024
	ctx.r5.s64 = 1024;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r31,32(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r30,212(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// bl 0x82426b30
	ctx.lr = 0x82981194;
	sub_82426B30(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82426c38
	ctx.lr = 0x829811A4;
	sub_82426C38(ctx, base);
loc_829811A4:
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

__attribute__((alias("__imp__sub_829811C0"))) PPC_WEAK_FUNC(sub_829811C0);
PPC_FUNC_IMPL(__imp__sub_829811C0) {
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
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82981224
	if (cr6.eq) goto loc_82981224;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82981250
	if (cr6.eq) goto loc_82981250;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82981298
	if (cr6.eq) goto loc_82981298;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x829812b4
	if (!cr6.eq) goto loc_829812B4;
	// li r4,10
	ctx.r4.s64 = 10;
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x82444b88
	ctx.lr = 0x82981208;
	sub_82444B88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829812b4
	if (!cr0.eq) goto loc_829812B4;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82427ef0
	ctx.lr = 0x82981220;
	sub_82427EF0(ctx, base);
	// b 0x829812ac
	goto loc_829812AC;
loc_82981224:
	// li r4,10
	ctx.r4.s64 = 10;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x82444b88
	ctx.lr = 0x82981230;
	sub_82444B88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829812b4
	if (!cr0.eq) goto loc_829812B4;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82427ef0
	ctx.lr = 0x82981248;
	sub_82427EF0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
loc_82981250:
	// lwz r30,32(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82428078
	ctx.lr = 0x8298125C;
	sub_82428078(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829812b4
	if (cr0.eq) goto loc_829812B4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82427ef0
	ctx.lr = 0x82981274;
	sub_82427EF0(ctx, base);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,9
	ctx.r4.s64 = 9;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82981290;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
loc_82981298:
	// li r4,9
	ctx.r4.s64 = 9;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x82444b88
	ctx.lr = 0x829812A4;
	sub_82444B88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829812b4
	if (!cr0.eq) goto loc_829812B4;
loc_829812AC:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
loc_829812B4:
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

__attribute__((alias("__imp__sub_829812CC"))) PPC_WEAK_FUNC(sub_829812CC);
PPC_FUNC_IMPL(__imp__sub_829812CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829812D0"))) PPC_WEAK_FUNC(sub_829812D0);
PPC_FUNC_IMPL(__imp__sub_829812D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// rlwinm r11,r3,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// add r9,r11,r4
	ctx.r9.u64 = ctx.r11.u64 + ctx.r4.u64;
	// addi r11,r10,-17736
	ctx.r11.s64 = ctx.r10.s64 + -17736;
	// rlwinm r10,r9,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// addi r8,r11,8
	ctx.r8.s64 = ctx.r11.s64 + 8;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwzx r8,r10,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// ble cr6,0x82981304
	if (!cr6.gt) goto loc_82981304;
	// li r7,1
	ctx.r7.s64 = 1;
loc_82981304:
	// clrlwi. r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// cmpw cr6,r5,r9
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r9.s32, xer);
	// beq 0x82981344
	if (cr0.eq) goto loc_82981344;
	// ble cr6,0x8298131c
	if (!cr6.gt) goto loc_8298131C;
loc_82981314:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8298131C:
	// cmpw cr6,r5,r8
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r8.s32, xer);
	// ble cr6,0x8298132c
	if (!cr6.gt) goto loc_8298132C;
loc_82981324:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8298132C:
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpw cr6,r5,r11
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r11.s32, xer);
	// ble cr6,0x82981364
	if (!cr6.gt) goto loc_82981364;
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82981344:
	// blt cr6,0x82981314
	if (cr6.lt) goto loc_82981314;
	// cmpw cr6,r5,r8
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r8.s32, xer);
	// blt cr6,0x82981324
	if (cr6.lt) goto loc_82981324;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// li r3,2
	ctx.r3.s64 = 2;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpw cr6,r5,r11
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r11.s32, xer);
	// bltlr cr6
	if (cr6.lt) return;
loc_82981364:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298136C"))) PPC_WEAK_FUNC(sub_8298136C);
PPC_FUNC_IMPL(__imp__sub_8298136C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82981370"))) PPC_WEAK_FUNC(sub_82981370);
PPC_FUNC_IMPL(__imp__sub_82981370) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82981378;
	__savegprlr_26(ctx, base);
	// stwu r1,-656(r1)
	ea = -656 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x829813dc
	if (cr6.eq) goto loc_829813DC;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bge cr6,0x829813ac
	if (!cr6.lt) goto loc_829813AC;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r5,r11,-10648
	ctx.r5.s64 = ctx.r11.s64 + -10648;
	// addi r4,r10,9956
	ctx.r4.s64 = ctx.r10.s64 + 9956;
	// b 0x829813b8
	goto loc_829813B8;
loc_829813AC:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,15520
	ctx.r4.s64 = ctx.r11.s64 + 15520;
loc_829813B8:
	// bl 0x82a10960
	ctx.lr = 0x829813BC;
	sub_82A10960(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_829813C4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x829813c4
	if (!cr6.eq) goto loc_829813C4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// b 0x82981468
	goto loc_82981468;
loc_829813DC:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bge cr6,0x82981400
	if (!cr6.lt) goto loc_82981400;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r5,r11,-23232
	ctx.r5.s64 = ctx.r11.s64 + -23232;
	// addi r4,r10,6404
	ctx.r4.s64 = ctx.r10.s64 + 6404;
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// b 0x82981444
	goto loc_82981444;
loc_82981400:
	// li r29,100
	ctx.r29.s64 = 100;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// divw r27,r31,r29
	ctx.r27.s32 = PPCDivide(ctx.r31.s32, ctx.r29.s32);
	// li r30,60
	ctx.r30.s64 = 60;
	// lis r4,23
	ctx.r4.s64 = 1507328;
	// divw r10,r27,r30
	ctx.r10.s32 = PPCDivide(ctx.r27.s32, ctx.r30.s32);
	// lwz r3,30720(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30720);
	// ori r4,r4,290
	ctx.r4.u64 = ctx.r4.u64 | 290;
	// mulli r11,r10,60
	ctx.r11.s64 = ctx.r10.s64 * 60;
	// subf r26,r11,r27
	ctx.r26.s64 = ctx.r27.s64 - ctx.r11.s64;
	// bl 0x8245cb38
	ctx.lr = 0x8298142C;
	sub_8245CB38(ctx, base);
	// divw r11,r31,r29
	ctx.r11.s32 = PPCDivide(ctx.r31.s32, ctx.r29.s32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mulli r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 * 100;
	// divw r5,r27,r30
	ctx.r5.s32 = PPCDivide(ctx.r27.s32, ctx.r30.s32);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// subf r7,r11,r31
	ctx.r7.s64 = ctx.r31.s64 - ctx.r11.s64;
loc_82981444:
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a10960
	ctx.lr = 0x8298144C;
	sub_82A10960(ctx, base);
	// addi r11,r1,336
	ctx.r11.s64 = ctx.r1.s64 + 336;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82981454:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82981454
	if (!cr6.eq) goto loc_82981454;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
loc_82981468:
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x8298147C;
	sub_821BB018(ctx, base);
	// addi r1,r1,656
	ctx.r1.s64 = ctx.r1.s64 + 656;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82981484"))) PPC_WEAK_FUNC(sub_82981484);
PPC_FUNC_IMPL(__imp__sub_82981484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82981488"))) PPC_WEAK_FUNC(sub_82981488);
PPC_FUNC_IMPL(__imp__sub_82981488) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// rlwinm r7,r3,6,0,25
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 6) & 0xFFFFFFC0;
	// addi r8,r11,-17736
	ctx.r8.s64 = ctx.r11.s64 + -17736;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r8,4
	ctx.r11.s64 = ctx.r8.s64 + 4;
	// addi r10,r8,8
	ctx.r10.s64 = ctx.r8.s64 + 8;
	// lwzx r6,r7,r11
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// lwzx r11,r7,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// cmpw cr6,r6,r11
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r11.s32, xer);
	// ble cr6,0x829814b4
	if (!cr6.gt) goto loc_829814B4;
	// li r5,1
	ctx.r5.s64 = 1;
loc_829814B4:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,32468(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// addis r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 393216;
	// addic. r10,r10,-10612
	xer.ca = ctx.r10.u32 > 10611;
	ctx.r10.s64 = ctx.r10.s64 + -10612;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8298154c
	if (cr0.eq) goto loc_8298154C;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x829814f0
	if (cr6.lt) goto loc_829814F0;
	// cmpwi cr6,r3,12
	cr6.compare<int32_t>(ctx.r3.s32, 12, xer);
	// bge cr6,0x829814f0
	if (!cr6.lt) goto loc_829814F0;
	// rlwinm r11,r3,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// b 0x829814f4
	goto loc_829814F4;
loc_829814F0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829814F4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r9,-1
	ctx.r9.s64 = -1;
	// beq cr6,0x82981504
	if (cr6.eq) goto loc_82981504;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_82981504:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82981524
	if (cr6.lt) goto loc_82981524;
	// cmpwi cr6,r3,12
	cr6.compare<int32_t>(ctx.r3.s32, 12, xer);
	// bge cr6,0x82981524
	if (!cr6.lt) goto loc_82981524;
	// rlwinm r11,r3,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// b 0x82981528
	goto loc_82981528;
loc_82981524:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82981528:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82981538
	if (!cr6.eq) goto loc_82981538;
	// li r11,-1
	ctx.r11.s64 = -1;
	// b 0x8298153c
	goto loc_8298153C;
loc_82981538:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_8298153C:
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x8298158c
	if (cr6.eq) goto loc_8298158C;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x8298158c
	if (cr6.eq) goto loc_8298158C;
loc_8298154C:
	// clrlwi. r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// cmpw cr6,r9,r6
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r6.s32, xer);
	// beq 0x82981574
	if (cr0.eq) goto loc_82981574;
	// bgt cr6,0x8298158c
	if (cr6.gt) goto loc_8298158C;
	// addi r10,r8,20
	ctx.r10.s64 = ctx.r8.s64 + 20;
	// lwzx r10,r7,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x8298158c
	if (cr6.gt) goto loc_8298158C;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82981574:
	// blt cr6,0x8298158c
	if (cr6.lt) goto loc_8298158C;
	// addi r10,r8,20
	ctx.r10.s64 = ctx.r8.s64 + 20;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwzx r10,r7,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
loc_8298158C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82981594"))) PPC_WEAK_FUNC(sub_82981594);
PPC_FUNC_IMPL(__imp__sub_82981594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82981598"))) PPC_WEAK_FUNC(sub_82981598);
PPC_FUNC_IMPL(__imp__sub_82981598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// rlwinm r10,r3,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 6) & 0xFFFFFFC0;
	// addi r11,r11,-17736
	ctx.r11.s64 = ctx.r11.s64 + -17736;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// ble cr6,0x829815c4
	if (!cr6.gt) goto loc_829815C4;
	// li r8,1
	ctx.r8.s64 = 1;
loc_829815C4:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,32468(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// addis r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 393216;
	// addic. r10,r10,-10612
	xer.ca = ctx.r10.u32 > 10611;
	ctx.r10.s64 = ctx.r10.s64 + -10612;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82981614
	if (cr0.eq) goto loc_82981614;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x829815fc
	if (cr6.lt) goto loc_829815FC;
	// cmpwi cr6,r3,12
	cr6.compare<int32_t>(ctx.r3.s32, 12, xer);
	// bge cr6,0x829815fc
	if (!cr6.lt) goto loc_829815FC;
	// rlwinm r11,r3,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// b 0x82981600
	goto loc_82981600;
loc_829815FC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82981600:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82981634
	if (cr6.eq) goto loc_82981634;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82981634
	if (cr6.eq) goto loc_82981634;
loc_82981614:
	// clrlwi. r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// beq 0x8298162c
	if (cr0.eq) goto loc_8298162C;
	// bgt cr6,0x82981634
	if (cr6.gt) goto loc_82981634;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8298162C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bgelr cr6
	if (!cr6.lt) return;
loc_82981634:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298163C"))) PPC_WEAK_FUNC(sub_8298163C);
PPC_FUNC_IMPL(__imp__sub_8298163C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82981640"))) PPC_WEAK_FUNC(sub_82981640);
PPC_FUNC_IMPL(__imp__sub_82981640) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// beq cr6,0x8298169c
	if (cr6.eq) goto loc_8298169C;
	// rlwinm r11,r5,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// add r9,r11,r6
	ctx.r9.u64 = ctx.r11.u64 + ctx.r6.u64;
	// addi r11,r10,-17736
	ctx.r11.s64 = ctx.r10.s64 + -17736;
	// rlwinm r10,r9,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r11,8
	ctx.r9.s64 = ctx.r11.s64 + 8;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// ble cr6,0x8298167c
	if (!cr6.gt) goto loc_8298167C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_8298167C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmpw cr6,r3,r4
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r4.s32, xer);
	// beq 0x82981694
	if (cr0.eq) goto loc_82981694;
	// ble cr6,0x8298169c
	if (!cr6.gt) goto loc_8298169C;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82981694:
	// li r3,1
	ctx.r3.s64 = 1;
	// bltlr cr6
	if (cr6.lt) return;
loc_8298169C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829816A4"))) PPC_WEAK_FUNC(sub_829816A4);
PPC_FUNC_IMPL(__imp__sub_829816A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829816A8"))) PPC_WEAK_FUNC(sub_829816A8);
PPC_FUNC_IMPL(__imp__sub_829816A8) {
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
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r11,r11,1012
	ctx.r11.u64 = ctx.r11.u64 | 1012;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8237d968
	ctx.lr = 0x829816D4;
	sub_8237D968(ctx, base);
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

__attribute__((alias("__imp__sub_829816EC"))) PPC_WEAK_FUNC(sub_829816EC);
PPC_FUNC_IMPL(__imp__sub_829816EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829816F0"))) PPC_WEAK_FUNC(sub_829816F0);
PPC_FUNC_IMPL(__imp__sub_829816F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r9,440(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 440);
	// lis r7,5
	ctx.r7.s64 = 327680;
	// lwz r8,436(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 436);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// ori r7,r7,54928
	ctx.r7.u64 = ctx.r7.u64 | 54928;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// lwz r10,32468(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// rlwinm. r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// lwzx r4,r10,r7
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// ble 0x82981728
	if (!cr0.gt) goto loc_82981728;
	// lwz r11,436(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8298172c
	goto loc_8298172C;
loc_82981728:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8298172C:
	// b 0x8244d280
	sub_8244D280(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82981730"))) PPC_WEAK_FUNC(sub_82981730);
PPC_FUNC_IMPL(__imp__sub_82981730) {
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
	// lwz r10,156(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	// li r11,-1
	ctx.r11.s64 = -1;
	// lwz r9,208(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 208);
	// ori r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 16;
	// ori r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 16;
	// stw r10,156(r3)
	PPC_STORE_U32(ctx.r3.u32 + 156, ctx.r10.u32);
	// stw r9,208(r3)
	PPC_STORE_U32(ctx.r3.u32 + 208, ctx.r9.u32);
	// stw r11,100(r3)
	PPC_STORE_U32(ctx.r3.u32 + 100, ctx.r11.u32);
	// lwz r9,156(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	// lwz r10,208(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 208);
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// stw r10,208(r3)
	PPC_STORE_U32(ctx.r3.u32 + 208, ctx.r10.u32);
	// stw r9,156(r3)
	PPC_STORE_U32(ctx.r3.u32 + 156, ctx.r9.u32);
	// stw r11,104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 104, ctx.r11.u32);
	// bl 0x8242e340
	ctx.lr = 0x8298177C;
	sub_8242E340(ctx, base);
	// bl 0x82415548
	ctx.lr = 0x82981780;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x82981784;
	sub_824156B0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82981794"))) PPC_WEAK_FUNC(sub_82981794);
PPC_FUNC_IMPL(__imp__sub_82981794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82981798"))) PPC_WEAK_FUNC(sub_82981798);
PPC_FUNC_IMPL(__imp__sub_82981798) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829817A0;
	__savegprlr_28(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r10,6416
	ctx.r4.s64 = ctx.r10.s64 + 6416;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x824446d8
	ctx.lr = 0x829817C4;
	sub_824446D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8244c8c0
	ctx.lr = 0x829817D8;
	sub_8244C8C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82981ae4
	if (cr0.eq) goto loc_82981AE4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x829817F0;
	sub_821BABE8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298180C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r28,-1
	ctx.r28.s64 = -1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824103e8
	ctx.lr = 0x82981824;
	sub_824103E8(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// stw r29,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bge cr6,0x82981840
	if (!cr6.lt) goto loc_82981840;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
loc_82981840:
	// stb r29,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r29.u8);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82981860;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824103e8
	ctx.lr = 0x82981874;
	sub_824103E8(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// stw r29,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bge cr6,0x8298188c
	if (!cr6.lt) goto loc_8298188C;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
loc_8298188C:
	// stb r29,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r29.u8);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829818AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824103e8
	ctx.lr = 0x829818C0;
	sub_824103E8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829818D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq cr6,0x82981918
	if (cr6.eq) goto loc_82981918;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82981910
	if (cr6.eq) goto loc_82981910;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// beq cr6,0x82981908
	if (cr6.eq) goto loc_82981908;
	// li r4,9
	ctx.r4.s64 = 9;
	// b 0x82981920
	goto loc_82981920;
loc_82981908:
	// li r4,11
	ctx.r4.s64 = 11;
	// b 0x82981920
	goto loc_82981920;
loc_82981910:
	// li r4,11
	ctx.r4.s64 = 11;
	// b 0x8298191c
	goto loc_8298191C;
loc_82981918:
	// li r4,10
	ctx.r4.s64 = 10;
loc_8298191C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82981920:
	// bctrl 
	ctx.lr = 0x82981924;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82981934;
	sub_821BABE8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addic. r11,r11,-10612
	xer.ca = ctx.r11.u32 > 10611;
	ctx.r11.s64 = ctx.r11.s64 + -10612;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82981994
	if (cr0.eq) goto loc_82981994;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298195C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,188(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 188);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82981974;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x82981370
	ctx.lr = 0x82981980;
	sub_82981370(ctx, base);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824103e8
	ctx.lr = 0x82981994;
	sub_824103E8(ctx, base);
loc_82981994:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829819A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq 0x829819d0
	if (cr0.eq) goto loc_829819D0;
	// cmpwi cr6,r5,999
	cr6.compare<int32_t>(ctx.r5.s32, 999, xer);
	// ble cr6,0x829819bc
	if (!cr6.gt) goto loc_829819BC;
	// li r5,999
	ctx.r5.s64 = 999;
loc_829819BC:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82410388
	ctx.lr = 0x829819CC;
	sub_82410388(ctx, base);
	// b 0x82981a38
	goto loc_82981A38;
loc_829819D0:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r29,r11,-10648
	ctx.r29.s64 = ctx.r11.s64 + -10648;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821ba028
	ctx.lr = 0x829819E4;
	sub_821BA028(ctx, base);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824103e8
	ctx.lr = 0x829819F8;
	sub_824103E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82981A08;
	sub_821BABE8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821ba028
	ctx.lr = 0x82981A14;
	sub_821BA028(ctx, base);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824103e8
	ctx.lr = 0x82981A28;
	sub_824103E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82981A38;
	sub_821BABE8(ctx, base);
loc_82981A38:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,192(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 192);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82981A4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// bl 0x82410648
	ctx.lr = 0x82981A60;
	sub_82410648(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,180(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82981A74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq cr6,0x82981ab8
	if (cr6.eq) goto loc_82981AB8;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82981ab0
	if (cr6.eq) goto loc_82981AB0;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// beq cr6,0x82981aa8
	if (cr6.eq) goto loc_82981AA8;
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x82981ac0
	goto loc_82981AC0;
loc_82981AA8:
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x82981ac0
	goto loc_82981AC0;
loc_82981AB0:
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x82981abc
	goto loc_82981ABC;
loc_82981AB8:
	// li r4,7
	ctx.r4.s64 = 7;
loc_82981ABC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82981AC0:
	// bctrl 
	ctx.lr = 0x82981AC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82981AD4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82981AE4;
	sub_821BABE8(ctx, base);
loc_82981AE4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82981AF0"))) PPC_WEAK_FUNC(sub_82981AF0);
PPC_FUNC_IMPL(__imp__sub_82981AF0) {
	PPC_FUNC_PROLOGUE();
	// lis r3,23
	ctx.r3.s64 = 1507328;
	// ori r3,r3,277
	ctx.r3.u64 = ctx.r3.u64 | 277;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82981AFC"))) PPC_WEAK_FUNC(sub_82981AFC);
PPC_FUNC_IMPL(__imp__sub_82981AFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82981B00"))) PPC_WEAK_FUNC(sub_82981B00);
PPC_FUNC_IMPL(__imp__sub_82981B00) {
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
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r3,-20384(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82981ba4
	if (!cr6.eq) goto loc_82981BA4;
	// li r3,340
	ctx.r3.s64 = 340;
	// bl 0x821b0158
	ctx.lr = 0x82981B2C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82981b9c
	if (cr0.eq) goto loc_82981B9C;
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82981B44;
	sub_82A0FBE0(ctx, base);
	// addi r9,r31,256
	ctx.r9.s64 = ctx.r31.s64 + 256;
	// li r7,2
	ctx.r7.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82981B50:
	// li r8,32
	ctx.r8.s64 = 32;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82981B5C:
	// stbx r11,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82981b5c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82981B5C;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r9,r9,32
	ctx.r9.s64 = ctx.r9.s64 + 32;
	// bne 0x82981b50
	if (!cr0.eq) goto loc_82981B50;
	// lis r10,0
	ctx.r10.s64 = 0;
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// sth r10,322(r31)
	PPC_STORE_U16(ctx.r31.u32 + 322, ctx.r10.u16);
	// sth r10,320(r31)
	PPC_STORE_U16(ctx.r31.u32 + 320, ctx.r10.u16);
	// b 0x82981ba0
	goto loc_82981BA0;
loc_82981B9C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82981BA0:
	// stw r3,-20384(r30)
	PPC_STORE_U32(ctx.r30.u32 + -20384, ctx.r3.u32);
loc_82981BA4:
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

__attribute__((alias("__imp__sub_82981BBC"))) PPC_WEAK_FUNC(sub_82981BBC);
PPC_FUNC_IMPL(__imp__sub_82981BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82981BC0"))) PPC_WEAK_FUNC(sub_82981BC0);
PPC_FUNC_IMPL(__imp__sub_82981BC0) {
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
	// lwz r3,244(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 244);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,6456
	ctx.r11.s64 = ctx.r11.s64 + 6456;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82981c04
	if (cr6.eq) goto loc_82981C04;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82981BFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
loc_82981C04:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241df30
	ctx.lr = 0x82981C0C;
	sub_8241DF30(ctx, base);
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

__attribute__((alias("__imp__sub_82981C20"))) PPC_WEAK_FUNC(sub_82981C20);
PPC_FUNC_IMPL(__imp__sub_82981C20) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,240(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82981C28"))) PPC_WEAK_FUNC(sub_82981C28);
PPC_FUNC_IMPL(__imp__sub_82981C28) {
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
	// bl 0x82981bc0
	ctx.lr = 0x82981C48;
	sub_82981BC0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82981c60
	if (cr0.eq) goto loc_82981C60;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82981c60
	if (cr6.eq) goto loc_82981C60;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82981C60;
	sub_82A10550(ctx, base);
loc_82981C60:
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

__attribute__((alias("__imp__sub_82981C7C"))) PPC_WEAK_FUNC(sub_82981C7C);
PPC_FUNC_IMPL(__imp__sub_82981C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82981C80"))) PPC_WEAK_FUNC(sub_82981C80);
PPC_FUNC_IMPL(__imp__sub_82981C80) {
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
	// lwz r6,72(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,1
	ctx.r30.s64 = 1;
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// bne cr6,0x82981ce4
	if (!cr6.eq) goto loc_82981CE4;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmpwi cr6,r11,251
	cr6.compare<int32_t>(ctx.r11.s32, 251, xer);
	// bne cr6,0x82981cbc
	if (!cr6.eq) goto loc_82981CBC;
	// bl 0x8241dc50
	ctx.lr = 0x82981CB8;
	sub_8241DC50(ctx, base);
	// b 0x82981e48
	goto loc_82981E48;
loc_82981CBC:
	// li r11,251
	ctx.r11.s64 = 251;
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// bl 0x82449868
	ctx.lr = 0x82981CCC;
	sub_82449868(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82981ce0
	if (cr0.eq) goto loc_82981CE0;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
loc_82981CE0:
	// stb r30,124(r31)
	PPC_STORE_U8(ctx.r31.u32 + 124, ctx.r30.u8);
loc_82981CE4:
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne cr6,0x82981e48
	if (!cr6.eq) goto loc_82981E48;
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmpwi cr6,r11,250
	cr6.compare<int32_t>(ctx.r11.s32, 250, xer);
	// bne cr6,0x82981df4
	if (!cr6.eq) goto loc_82981DF4;
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82981d2c
	if (cr6.lt) goto loc_82981D2C;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82981d2c
	if (!cr6.lt) goto loc_82981D2C;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82981d30
	goto loc_82981D30;
loc_82981D2C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82981D30:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x8245e968
	ctx.lr = 0x82981D3C;
	sub_8245E968(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// stw r6,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r6.u32);
	// bl 0x82449868
	ctx.lr = 0x82981D4C;
	sub_82449868(ctx, base);
	// lwz r11,440(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 440);
	// lfs f13,468(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 468);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,468(r6)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r6.u32 + 468, temp.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82981d84
	if (!cr6.eq) goto loc_82981D84;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lwz r3,432(r6)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + 432);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,1728(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1728);
	ctx.f0.f64 = double(temp.f32);
	// fadds f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fmr f1,f11
	ctx.f1.f64 = ctx.f11.f64;
	// bl 0x8245da90
	ctx.lr = 0x82981D7C;
	sub_8245DA90(ctx, base);
	// lwz r3,436(r6)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + 436);
	// bl 0x8245da90
	ctx.lr = 0x82981D84;
	sub_8245DA90(ctx, base);
loc_82981D84:
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// bl 0x82449868
	ctx.lr = 0x82981D8C;
	sub_82449868(ctx, base);
	// lfs f1,468(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 468);
	ctx.f1.f64 = double(temp.f32);
	// lwz r3,244(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// bl 0x8245eb08
	ctx.lr = 0x82981D98;
	sub_8245EB08(ctx, base);
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x82981DA0;
	sub_82449C00(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r3,244(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8245ebb0
	ctx.lr = 0x82981DB0;
	sub_8245EBB0(ctx, base);
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,244(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82981DDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,244(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// lwz r9,92(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// li r11,253
	ctx.r11.s64 = 253;
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// stw r9,92(r10)
	PPC_STORE_U32(ctx.r10.u32 + 92, ctx.r9.u32);
	// b 0x82981e40
	goto loc_82981E40;
loc_82981DF4:
	// cmpwi cr6,r11,253
	cr6.compare<int32_t>(ctx.r11.s32, 253, xer);
	// bne cr6,0x82981e10
	if (!cr6.eq) goto loc_82981E10;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,254
	ctx.r10.s64 = 254;
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// b 0x82981e48
	goto loc_82981E48;
loc_82981E10:
	// cmpwi cr6,r11,254
	cr6.compare<int32_t>(ctx.r11.s32, 254, xer);
	// bne cr6,0x82981e48
	if (!cr6.eq) goto loc_82981E48;
	// lwz r3,244(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82981e3c
	if (cr6.eq) goto loc_82981E3C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82981E38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r30.u32);
loc_82981E3C:
	// li r11,255
	ctx.r11.s64 = 255;
loc_82981E40:
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stb r30,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r30.u8);
loc_82981E48:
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

__attribute__((alias("__imp__sub_82981E60"))) PPC_WEAK_FUNC(sub_82981E60);
PPC_FUNC_IMPL(__imp__sub_82981E60) {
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
	// lwz r11,72(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82981ec8
	if (cr6.eq) goto loc_82981EC8;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82981ee0
	if (!cr6.eq) goto loc_82981EE0;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmpwi cr6,r11,254
	cr6.compare<int32_t>(ctx.r11.s32, 254, xer);
	// bne cr6,0x82981ee0
	if (!cr6.eq) goto loc_82981EE0;
	// lwz r3,244(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 244);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82981ebc
	if (cr6.eq) goto loc_82981EBC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82981EB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r30.u32);
loc_82981EBC:
	// li r11,256
	ctx.r11.s64 = 256;
	// stb r30,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r30.u8);
	// b 0x82981ed8
	goto loc_82981ED8;
loc_82981EC8:
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmpwi cr6,r11,250
	cr6.compare<int32_t>(ctx.r11.s32, 250, xer);
	// beq cr6,0x82981ee0
	if (cr6.eq) goto loc_82981EE0;
	// li r11,257
	ctx.r11.s64 = 257;
loc_82981ED8:
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// b 0x82981ee8
	goto loc_82981EE8;
loc_82981EE0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241dc50
	ctx.lr = 0x82981EE8;
	sub_8241DC50(ctx, base);
loc_82981EE8:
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

__attribute__((alias("__imp__sub_82981F00"))) PPC_WEAK_FUNC(sub_82981F00);
PPC_FUNC_IMPL(__imp__sub_82981F00) {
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
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82981f40
	if (cr6.lt) goto loc_82981F40;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82981f40
	if (!cr6.lt) goto loc_82981F40;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82981f44
	goto loc_82981F44;
loc_82981F40:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82981F44:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82981f74
	goto loc_82981F74;
loc_82981F54:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, xer);
	// bne cr6,0x82981f70
	if (!cr6.eq) goto loc_82981F70;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82981fb0
	if (cr6.eq) goto loc_82981FB0;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82981F70:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82981F74:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82981f54
	if (!cr6.eq) goto loc_82981F54;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82981F80:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// bl 0x82330c78
	ctx.lr = 0x82981F90;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82981FA0;
	sub_82441700(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82981FB0:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82981f80
	goto loc_82981F80;
}

__attribute__((alias("__imp__sub_82981FB8"))) PPC_WEAK_FUNC(sub_82981FB8);
PPC_FUNC_IMPL(__imp__sub_82981FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82981FC0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82421468
	ctx.lr = 0x82981FD0;
	sub_82421468(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r31,516
	ctx.r3.s64 = ctx.r31.s64 + 516;
	// addi r11,r11,6584
	ctx.r11.s64 = ctx.r11.s64 + 6584;
	// li r5,16896
	ctx.r5.s64 = 16896;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82981FEC;
	sub_82A0FBE0(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,17772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17772, ctx.r30.u32);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
loc_82981FFC:
	// addi r9,r10,80
	ctx.r9.s64 = ctx.r10.s64 + 80;
	// add r11,r10,r31
	ctx.r11.u64 = ctx.r10.u64 + ctx.r31.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// extsh r10,r8
	ctx.r10.s64 = ctx.r8.s16;
	// stb r30,376(r11)
	PPC_STORE_U8(ctx.r11.u32 + 376, ctx.r30.u8);
	// stb r30,378(r11)
	PPC_STORE_U8(ctx.r11.u32 + 378, ctx.r30.u8);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// stb r30,380(r11)
	PPC_STORE_U8(ctx.r11.u32 + 380, ctx.r30.u8);
	// stb r30,331(r11)
	PPC_STORE_U8(ctx.r11.u32 + 331, ctx.r30.u8);
	// stb r30,333(r11)
	PPC_STORE_U8(ctx.r11.u32 + 333, ctx.r30.u8);
	// stwx r30,r9,r31
	PPC_STORE_U32(ctx.r9.u32 + ctx.r31.u32, ctx.r30.u32);
	// stb r30,328(r11)
	PPC_STORE_U8(ctx.r11.u32 + 328, ctx.r30.u8);
	// blt cr6,0x82981ffc
	if (cr6.lt) goto loc_82981FFC;
	// stb r30,330(r31)
	PPC_STORE_U8(ctx.r31.u32 + 330, ctx.r30.u8);
	// li r5,17384
	ctx.r5.s64 = 17384;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,388
	ctx.r3.s64 = ctx.r31.s64 + 388;
	// bl 0x82a12c20
	ctx.lr = 0x82982048;
	sub_82A12C20(ctx, base);
	// lbz r11,17765(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 17765);
	// lbz r10,17764(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 17764);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x82982060
	if (!cr6.lt) goto loc_82982060;
	// stb r30,17798(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17798, ctx.r30.u8);
	// b 0x82982068
	goto loc_82982068;
loc_82982060:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,17798(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17798, ctx.r11.u8);
loc_82982068:
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,3
	ctx.r4.u64 = ctx.r4.u64 | 3;
	// bl 0x82416b58
	ctx.lr = 0x82982078;
	sub_82416B58(ctx, base);
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,-25588(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25588);
	// bl 0x82416b58
	ctx.lr = 0x82982088;
	sub_82416B58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82982094"))) PPC_WEAK_FUNC(sub_82982094);
PPC_FUNC_IMPL(__imp__sub_82982094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82982098"))) PPC_WEAK_FUNC(sub_82982098);
PPC_FUNC_IMPL(__imp__sub_82982098) {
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
	// bl 0x829820f0
	ctx.lr = 0x829820B8;
	sub_829820F0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829820d0
	if (cr0.eq) goto loc_829820D0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829820d0
	if (cr6.eq) goto loc_829820D0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829820D0;
	sub_82A10550(ctx, base);
loc_829820D0:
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

__attribute__((alias("__imp__sub_829820EC"))) PPC_WEAK_FUNC(sub_829820EC);
PPC_FUNC_IMPL(__imp__sub_829820EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829820F0"))) PPC_WEAK_FUNC(sub_829820F0);
PPC_FUNC_IMPL(__imp__sub_829820F0) {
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
	ctx.lr = 0x829820F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,6584
	ctx.r11.s64 = ctx.r11.s64 + 6584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r30,-30972(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30972);
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x8298218c
	if (!cr6.gt) goto loc_8298218C;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// addi r31,r30,12
	ctx.r31.s64 = ctx.r30.s64 + 12;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x8298215c
	if (cr6.eq) goto loc_8298215C;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r9,r11,28
	ctx.r9.s64 = ctx.r11.s64 * 28;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82982158
	if (!cr6.eq) goto loc_82982158;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x8298218c
	if (cr6.eq) goto loc_8298218C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8298218c
	if (cr6.eq) goto loc_8298218C;
loc_82982158:
	// bl 0x8245fea0
	ctx.lr = 0x8298215C;
	sub_8245FEA0(ctx, base);
loc_8298215C:
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r6,r11,32
	ctx.r6.s64 = ctx.r11.s64 + 32;
	// addi r3,r10,28
	ctx.r3.s64 = ctx.r10.s64 + 28;
	// lfs f1,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8245fa88
	ctx.lr = 0x8298217C;
	sub_8245FA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298218c
	if (cr0.eq) goto loc_8298218C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_8298218C:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82982190:
	// add r11,r30,r29
	ctx.r11.u64 = ctx.r30.u64 + ctx.r29.u64;
	// lbz r11,328(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 328);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829821d0
	if (!cr0.eq) goto loc_829821D0;
	// addi r11,r30,80
	ctx.r11.s64 = ctx.r30.s64 + 80;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r31,r29
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r29.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829821d0
	if (cr6.eq) goto loc_829821D0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829821C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stwx r11,r31,r29
	PPC_STORE_U32(ctx.r31.u32 + ctx.r29.u32, ctx.r11.u32);
loc_829821D0:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82982190
	if (cr6.lt) goto loc_82982190;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82421510
	ctx.lr = 0x829821EC;
	sub_82421510(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829821F4"))) PPC_WEAK_FUNC(sub_829821F4);
PPC_FUNC_IMPL(__imp__sub_829821F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829821F8"))) PPC_WEAK_FUNC(sub_829821F8);
PPC_FUNC_IMPL(__imp__sub_829821F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,32456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32456);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r10,r10,0,25,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFF7F;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82982214"))) PPC_WEAK_FUNC(sub_82982214);
PPC_FUNC_IMPL(__imp__sub_82982214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82982218"))) PPC_WEAK_FUNC(sub_82982218);
PPC_FUNC_IMPL(__imp__sub_82982218) {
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
	ctx.lr = 0x82982220;
	__savegprlr_25(ctx, base);
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82981b00
	ctx.lr = 0x82982230;
	sub_82981B00(ctx, base);
	// li r26,0
	ctx.r26.s64 = 0;
	// stw r3,17772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17772, ctx.r3.u32);
	// addi r6,r31,331
	ctx.r6.s64 = ctx.r31.s64 + 331;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// stb r26,331(r31)
	PPC_STORE_U8(ctx.r31.u32 + 331, ctx.r26.u8);
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// stb r26,332(r31)
	PPC_STORE_U8(ctx.r31.u32 + 332, ctx.r26.u8);
	// addi r7,r31,17776
	ctx.r7.s64 = ctx.r31.s64 + 17776;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r25,1
	ctx.r25.s64 = 1;
loc_82982258:
	// lbz r11,17433(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 17433);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stb r26,47(r9)
	PPC_STORE_U8(ctx.r9.u32 + 47, ctx.r26.u8);
	// stb r10,2(r9)
	PPC_STORE_U8(ctx.r9.u32 + 2, ctx.r10.u8);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// stb r11,49(r9)
	PPC_STORE_U8(ctx.r9.u32 + 49, ctx.r11.u8);
	// beq cr6,0x8298227c
	if (cr6.eq) goto loc_8298227C;
	// stb r26,45(r9)
	PPC_STORE_U8(ctx.r9.u32 + 45, ctx.r26.u8);
	// b 0x82982280
	goto loc_82982280;
loc_8298227C:
	// stb r25,45(r9)
	PPC_STORE_U8(ctx.r9.u32 + 45, ctx.r25.u8);
loc_82982280:
	// li r10,11
	ctx.r10.s64 = 11;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8298228C:
	// add r10,r8,r31
	ctx.r10.u64 = ctx.r8.u64 + ctx.r31.u64;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r4,452(r4)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r4.u32 + 452);
	// stbx r4,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r4.u8);
	// lbz r10,388(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 388);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// mulli r10,r10,264
	ctx.r10.s64 = ctx.r10.s64 * 264;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lbz r10,572(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 572);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829822c8
	if (cr0.eq) goto loc_829822C8;
	// lbz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r10,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r10.u8);
loc_829822C8:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8298228c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8298228C;
	// addic. r5,r5,-1
	xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// addi r7,r7,11
	ctx.r7.s64 = ctx.r7.s64 + 11;
	// addi r8,r8,32
	ctx.r8.s64 = ctx.r8.s64 + 32;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bne 0x82982258
	if (!cr0.eq) goto loc_82982258;
	// lbz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 332);
	// lbz r10,0(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 0);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82982300
	if (cr6.gt) goto loc_82982300;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82982300:
	// stb r11,330(r31)
	PPC_STORE_U8(ctx.r31.u32 + 330, ctx.r11.u8);
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r4,r10,6448
	ctx.r4.s64 = ctx.r10.s64 + 6448;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x82982318;
	sub_824446D8(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82448f08
	ctx.lr = 0x82982328;
	sub_82448F08(ctx, base);
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// lwz r11,432(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r28,0(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,400(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 400);
	// lwz r27,4(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x829a4908
	ctx.lr = 0x8298234C;
	sub_829A4908(ctx, base);
	// lwz r11,400(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 400);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x829a4908
	ctx.lr = 0x82982360;
	sub_829A4908(ctx, base);
	// lwz r11,400(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 400);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x829a4bb0
	ctx.lr = 0x82982374;
	sub_829A4BB0(ctx, base);
	// lwz r11,400(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 400);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x829a4bb0
	ctx.lr = 0x82982388;
	sub_829A4BB0(ctx, base);
	// lwz r11,440(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 440);
	// addi r29,r28,436
	ctx.r29.s64 = ctx.r28.s64 + 436;
	// lwz r10,436(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 436);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// ble cr6,0x829823b0
	if (!cr6.gt) goto loc_829823B0;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x829823b4
	goto loc_829823B4;
loc_829823B0:
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
loc_829823B4:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8244c928
	ctx.lr = 0x829823C8;
	sub_8244C928(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r5,440(r30)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r30.u32 + 440);
	// lhz r4,442(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 442);
	// bl 0x8244cd90
	ctx.lr = 0x829823D8;
	sub_8244CD90(ctx, base);
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82982408
	goto loc_82982408;
loc_829823E8:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82982404
	if (!cr6.eq) goto loc_82982404;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82982450
	if (cr6.eq) goto loc_82982450;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82982404:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82982408:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829823e8
	if (!cr6.eq) goto loc_829823E8;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_82982414:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// ori r4,r4,35
	ctx.r4.u64 = ctx.r4.u64 | 35;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82982430;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82982458
	if (!cr0.gt) goto loc_82982458;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8298245c
	goto loc_8298245C;
loc_82982450:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82982414
	goto loc_82982414;
loc_82982458:
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
loc_8298245C:
	// li r6,11
	ctx.r6.s64 = 11;
	// li r5,11
	ctx.r5.s64 = 11;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8244c928
	ctx.lr = 0x82982470;
	sub_8244C928(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f31,1104(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1104);
	ctx.f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x8244e1e0
	ctx.lr = 0x82982488;
	sub_8244E1E0(ctx, base);
	// lwz r11,440(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 440);
	// addi r29,r27,436
	ctx.r29.s64 = ctx.r27.s64 + 436;
	// lwz r10,436(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 436);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// ble cr6,0x829824b0
	if (!cr6.gt) goto loc_829824B0;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x829824b4
	goto loc_829824B4;
loc_829824B0:
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
loc_829824B4:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8244c928
	ctx.lr = 0x829824C8;
	sub_8244C928(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r5,440(r30)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r30.u32 + 440);
	// lhz r4,442(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 442);
	// bl 0x8244cd90
	ctx.lr = 0x829824D8;
	sub_8244CD90(ctx, base);
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82982508
	goto loc_82982508;
loc_829824E8:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82982504
	if (!cr6.eq) goto loc_82982504;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82982550
	if (cr6.eq) goto loc_82982550;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82982504:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82982508:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829824e8
	if (!cr6.eq) goto loc_829824E8;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_82982514:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// ori r4,r4,35
	ctx.r4.u64 = ctx.r4.u64 | 35;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82982530;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82982558
	if (!cr0.gt) goto loc_82982558;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8298255c
	goto loc_8298255C;
loc_82982550:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82982514
	goto loc_82982514;
loc_82982558:
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
loc_8298255C:
	// li r6,11
	ctx.r6.s64 = 11;
	// li r5,11
	ctx.r5.s64 = 11;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8244c928
	ctx.lr = 0x82982570;
	sub_8244C928(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x8244e1e0
	ctx.lr = 0x8298257C;
	sub_8244E1E0(ctx, base);
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
loc_82982580:
	// clrlwi r6,r30,24
	ctx.r6.u64 = ctx.r30.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82982ac8
	ctx.lr = 0x82982594;
	sub_82982AC8(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,11
	cr6.compare<uint32_t>(ctx.r30.u32, 11, xer);
	// blt cr6,0x82982580
	if (cr6.lt) goto loc_82982580;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
loc_829825A4:
	// clrlwi r6,r30,24
	ctx.r6.u64 = ctx.r30.u32 & 0xFF;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82982ac8
	ctx.lr = 0x829825B8;
	sub_82982AC8(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,11
	cr6.compare<uint32_t>(ctx.r30.u32, 11, xer);
	// blt cr6,0x829825a4
	if (cr6.lt) goto loc_829825A4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829825E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r25,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r25.u8);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// lwz r3,-30972(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30972);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82982634
	if (cr0.eq) goto loc_82982634;
	// lwz r4,8(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// ble cr6,0x82982634
	if (!cr6.gt) goto loc_82982634;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// lfs f1,28416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82440bd0
	ctx.lr = 0x82982634;
	sub_82440BD0(ctx, base);
loc_82982634:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r10,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r10.u32);
	// bl 0x82418978
	ctx.lr = 0x82982658;
	sub_82418978(ctx, base);
	// bl 0x82418a00
	ctx.lr = 0x8298265C;
	sub_82418A00(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,32456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32456);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// ori r10,r10,128
	ctx.r10.u64 = ctx.r10.u64 | 128;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82982680"))) PPC_WEAK_FUNC(sub_82982680);
PPC_FUNC_IMPL(__imp__sub_82982680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82982688;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r30,r5,24
	ctx.r30.u64 = ctx.r5.u32 & 0xFF;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r11,r30,80
	ctx.r11.s64 = ctx.r30.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r29,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r3.u32);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq 0x8298272c
	if (cr0.eq) goto loc_8298272C;
	// ble cr6,0x829826d0
	if (!cr6.gt) goto loc_829826D0;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x829826d4
	goto loc_829826D4;
loc_829826D0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829826D4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x829826E0;
	sub_8244CD90(ctx, base);
	// lwz r10,92(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// addi r11,r30,84
	ctx.r11.s64 = ctx.r30.s64 + 84;
	// rlwinm r10,r10,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r10.u32);
	// lwzx r3,r29,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r31.u32);
	// lwzx r4,r11,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x8241ca20
	ctx.lr = 0x82982700;
	sub_8241CA20(ctx, base);
	// addi r11,r30,86
	ctx.r11.s64 = ctx.r30.s64 + 86;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r29,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r31.u32);
	// lwzx r4,r11,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x8241ca20
	ctx.lr = 0x82982714;
	sub_8241CA20(ctx, base);
	// addi r11,r30,88
	ctx.r11.s64 = ctx.r30.s64 + 88;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwzx r3,r29,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r31.u32);
	// bl 0x8241ca20
	ctx.lr = 0x82982728;
	sub_8241CA20(ctx, base);
	// b 0x82982798
	goto loc_82982798;
loc_8298272C:
	// ble cr6,0x8298273c
	if (!cr6.gt) goto loc_8298273C;
	// lwz r11,436(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82982740
	goto loc_82982740;
loc_8298273C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82982740:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x8298274C;
	sub_8244CD90(ctx, base);
	// lwz r10,92(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// addi r11,r30,84
	ctx.r11.s64 = ctx.r30.s64 + 84;
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r10.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwzx r3,r29,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r31.u32);
	// lwzx r4,r11,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x8241ca20
	ctx.lr = 0x82982770;
	sub_8241CA20(ctx, base);
	// addi r11,r30,86
	ctx.r11.s64 = ctx.r30.s64 + 86;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r29,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r31.u32);
	// lwzx r4,r11,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x8241ca20
	ctx.lr = 0x82982784;
	sub_8241CA20(ctx, base);
	// addi r11,r30,88
	ctx.r11.s64 = ctx.r30.s64 + 88;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwzx r3,r29,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r31.u32);
	// bl 0x8241ca20
	ctx.lr = 0x82982798;
	sub_8241CA20(ctx, base);
loc_82982798:
	// addi r11,r30,90
	ctx.r11.s64 = ctx.r30.s64 + 90;
	// lwzx r3,r29,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r31.u32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x8241ca20
	ctx.lr = 0x829827AC;
	sub_8241CA20(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829827B4"))) PPC_WEAK_FUNC(sub_829827B4);
PPC_FUNC_IMPL(__imp__sub_829827B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829827B8"))) PPC_WEAK_FUNC(sub_829827B8);
PPC_FUNC_IMPL(__imp__sub_829827B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x829827C0;
	__savegprlr_21(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r21,0
	ctx.r21.s64 = 0;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// mr r27,r21
	ctx.r27.u64 = ctx.r21.u64;
	// li r26,1
	ctx.r26.s64 = 1;
	// li r22,3
	ctx.r22.s64 = 3;
	// addi r23,r11,6456
	ctx.r23.s64 = ctx.r11.s64 + 6456;
loc_829827E8:
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0158
	ctx.lr = 0x829827F0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8298280c
	if (cr0.eq) goto loc_8298280C;
	// bl 0x8241ddc0
	ctx.lr = 0x829827FC;
	sub_8241DDC0(ctx, base);
	// stw r23,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r23.u32);
	// stb r21,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r21.u8);
	// stw r21,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r21.u32);
	// b 0x82982810
	goto loc_82982810;
loc_8298280C:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
loc_82982810:
	// addi r11,r27,80
	ctx.r11.s64 = ctx.r27.s64 + 80;
	// add r29,r27,r31
	ctx.r29.u64 = ctx.r27.u64 + ctx.r31.u64;
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// stwx r3,r30,r31
	PPC_STORE_U32(ctx.r30.u32 + ctx.r31.u32, ctx.r3.u32);
	// lbz r11,376(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 376);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8298289c
	if (!cr0.eq) goto loc_8298289C;
	// lbz r5,17764(r29)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r29.u32 + 17764);
	// beq cr6,0x82982840
	if (cr6.eq) goto loc_82982840;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
loc_82982840:
	// bl 0x8241a9c0
	ctx.lr = 0x82982844;
	sub_8241A9C0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// bl 0x8241ca98
	ctx.lr = 0x82982850;
	sub_8241CA98(ctx, base);
	// lwz r11,17768(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17768);
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bne cr6,0x82982888
	if (!cr6.eq) goto loc_82982888;
	// stb r26,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r26.u8);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,-1
	ctx.r6.s64 = -1;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8241c520
	ctx.lr = 0x82982878;
	sub_8241C520(ctx, base);
	// lwzx r11,r30,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// stw r22,148(r11)
	PPC_STORE_U32(ctx.r11.u32 + 148, ctx.r22.u32);
	// lwzx r11,r30,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// stw r22,152(r11)
	PPC_STORE_U32(ctx.r11.u32 + 152, ctx.r22.u32);
loc_82982888:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r30,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// bl 0x82421890
	ctx.lr = 0x82982894;
	sub_82421890(ctx, base);
	// stb r26,328(r29)
	PPC_STORE_U8(ctx.r29.u32 + 328, ctx.r26.u8);
	// b 0x82982950
	goto loc_82982950;
loc_8298289C:
	// li r5,0
	ctx.r5.s64 = 0;
	// beq cr6,0x829828a8
	if (cr6.eq) goto loc_829828A8;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
loc_829828A8:
	// bl 0x8241a9c0
	ctx.lr = 0x829828AC;
	sub_8241A9C0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// bl 0x8241ca98
	ctx.lr = 0x829828B8;
	sub_8241CA98(ctx, base);
	// lwzx r11,r30,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x829828f0
	if (cr6.lt) goto loc_829828F0;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x829828f0
	if (!cr6.lt) goto loc_829828F0;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x829828f4
	goto loc_829828F4;
loc_829828F0:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_829828F4:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwzx r5,r30,r31
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// bl 0x82421a20
	ctx.lr = 0x82982910;
	sub_82421A20(ctx, base);
	// lwzx r10,r30,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// li r11,251
	ctx.r11.s64 = 251;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
	// bne cr6,0x8298293c
	if (!cr6.eq) goto loc_8298293C;
	// lwz r11,400(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 400);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// b 0x82982958
	goto loc_82982958;
loc_8298293C:
	// lwz r11,400(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 400);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_82982950:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne cr6,0x829829d4
	if (!cr6.eq) goto loc_829829D4;
loc_82982958:
	// li r7,0
	ctx.r7.s64 = 0;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x8241c820
	ctx.lr = 0x82982970;
	sub_8241C820(ctx, base);
	// stw r3,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r3.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x8241c820
	ctx.lr = 0x8298298C;
	sub_8241C820(ctx, base);
	// stw r3,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r3.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r29,r31,352
	ctx.r29.s64 = ctx.r31.s64 + 352;
	// bl 0x8241c820
	ctx.lr = 0x829829AC;
	sub_8241C820(ctx, base);
	// stw r3,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r3.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r28,r31,360
	ctx.r28.s64 = ctx.r31.s64 + 360;
	// bl 0x8241c820
	ctx.lr = 0x829829CC;
	sub_8241C820(ctx, base);
	// stw r3,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r3.u32);
	// b 0x82982a6c
	goto loc_82982A6C;
loc_829829D4:
	// li r7,0
	ctx.r7.s64 = 0;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x8241c820
	ctx.lr = 0x829829EC;
	sub_8241C820(ctx, base);
	// addi r11,r27,84
	ctx.r11.s64 = ctx.r27.s64 + 84;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// stwx r3,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r3.u32);
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// bl 0x8241c820
	ctx.lr = 0x82982A10;
	sub_8241C820(ctx, base);
	// addi r11,r27,86
	ctx.r11.s64 = ctx.r27.s64 + 86;
	// addi r10,r27,88
	ctx.r10.s64 = ctx.r27.s64 + 88;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// stwx r3,r9,r31
	PPC_STORE_U32(ctx.r9.u32 + ctx.r31.u32, ctx.r3.u32);
	// li r4,5
	ctx.r4.s64 = 5;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// add r29,r11,r31
	ctx.r29.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x8241c820
	ctx.lr = 0x82982A40;
	sub_8241C820(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// addi r11,r27,90
	ctx.r11.s64 = ctx.r27.s64 + 90;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// add r28,r11,r31
	ctx.r28.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x8241c820
	ctx.lr = 0x82982A68;
	sub_8241C820(ctx, base);
	// stw r3,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r3.u32);
loc_82982A6C:
	// lbz r11,17766(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 17766);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82982a94
	if (cr0.eq) goto loc_82982A94;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// bl 0x8241ca20
	ctx.lr = 0x82982A88;
	sub_8241CA20(ctx, base);
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// bl 0x8241ca20
	ctx.lr = 0x82982A94;
	sub_8241CA20(ctx, base);
loc_82982A94:
	// addi r11,r27,1
	ctx.r11.s64 = ctx.r27.s64 + 1;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x829827e8
	if (cr6.lt) goto loc_829827E8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r26,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r26.u8);
	// bl 0x82c8b240
	ctx.lr = 0x82982ABC;
	sub_82C8B240(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82982AC4"))) PPC_WEAK_FUNC(sub_82982AC4);
PPC_FUNC_IMPL(__imp__sub_82982AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82982AC8"))) PPC_WEAK_FUNC(sub_82982AC8);
PPC_FUNC_IMPL(__imp__sub_82982AC8) {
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
	ctx.lr = 0x82982AD0;
	__savegprlr_25(ctx, base);
	// stwu r1,-656(r1)
	ea = -656 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// extsb. r26,r5
	ctx.r26.s64 = ctx.r5.s8;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// rlwinm r11,r26,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 5) & 0xFFFFFFE0;
	// extsb r28,r6
	ctx.r28.s64 = ctx.r6.s8;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// add r10,r28,r11
	ctx.r10.u64 = ctx.r28.u64 + ctx.r11.u64;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lbz r10,388(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 388);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,436(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 436);
	// mulli r11,r11,264
	ctx.r11.s64 = ctx.r11.s64 * 264;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r25,r11,516
	ctx.r25.s64 = ctx.r11.s64 + 516;
	// lwz r11,440(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 440);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82982b20
	if (!cr0.gt) goto loc_82982B20;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82982b24
	goto loc_82982B24;
loc_82982B20:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82982B24:
	// extsb r5,r6
	ctx.r5.s64 = ctx.r6.s8;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82982B30;
	sub_8244CD90(ctx, base);
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82982b64
	goto loc_82982B64;
loc_82982B44:
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x82982b60
	if (!cr6.eq) goto loc_82982B60;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82982b70
	if (cr6.eq) goto loc_82982B70;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82982B60:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82982B64:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82982b44
	if (!cr6.eq) goto loc_82982B44;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82982B70:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r5,r28,1
	ctx.r5.s64 = ctx.r28.s64 + 1;
	// addi r30,r11,15520
	ctx.r30.s64 = ctx.r11.s64 + 15520;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a10960
	ctx.lr = 0x82982B88;
	sub_82A10960(ctx, base);
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82982BA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,330(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 330);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// blt cr6,0x82982bb8
	if (cr6.lt) goto loc_82982BB8;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_82982BB8:
	// lwz r10,320(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82982be8
	goto loc_82982BE8;
loc_82982BC8:
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x82982be4
	if (!cr6.eq) goto loc_82982BE4;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x82982bf4
	if (cr6.eq) goto loc_82982BF4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82982BE4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82982BE8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82982bc8
	if (!cr6.eq) goto loc_82982BC8;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82982BF4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lbz r5,180(r25)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r25.u32 + 180);
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a10960
	ctx.lr = 0x82982C04;
	sub_82A10960(ctx, base);
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82982C1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,320(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82982c4c
	goto loc_82982C4C;
loc_82982C2C:
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,8
	cr6.compare<uint32_t>(ctx.r7.u32, 8, xer);
	// bne cr6,0x82982c48
	if (!cr6.eq) goto loc_82982C48;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82982c58
	if (cr6.eq) goto loc_82982C58;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82982C48:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82982C4C:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82982c2c
	if (!cr6.eq) goto loc_82982C2C;
	// li r8,0
	ctx.r8.s64 = 0;
loc_82982C58:
	// cmpwi cr6,r28,11
	cr6.compare<int32_t>(ctx.r28.s32, 11, xer);
	// bge cr6,0x82982c74
	if (!cr6.lt) goto loc_82982C74;
	// addi r11,r26,1616
	ctx.r11.s64 = ctx.r26.s64 + 1616;
	// mulli r11,r11,11
	ctx.r11.s64 = ctx.r11.s64 * 11;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lbzx r3,r11,r27
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r27.u32);
	// b 0x82982c78
	goto loc_82982C78;
loc_82982C74:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82982C78:
	// bl 0x82296cc0
	ctx.lr = 0x82982C7C;
	sub_82296CC0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,8132
	ctx.r11.s64 = ctx.r11.s64 + 8132;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// lwzx r5,r10,r11
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82455c30
	ctx.lr = 0x82982C98;
	sub_82455C30(ctx, base);
	// lwz r10,320(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82982cc8
	goto loc_82982CC8;
loc_82982CA8:
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r8,13
	cr6.compare<uint32_t>(ctx.r8.u32, 13, xer);
	// bne cr6,0x82982cc4
	if (!cr6.eq) goto loc_82982CC4;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82982cd4
	if (cr6.eq) goto loc_82982CD4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82982CC4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82982CC8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82982ca8
	if (!cr6.eq) goto loc_82982CA8;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82982CD4:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82292c38
	ctx.lr = 0x82982CDC;
	sub_82292C38(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bgt cr6,0x82982d6c
	if (cr6.gt) goto loc_82982D6C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-27704
	ctx.r12.s64 = ctx.r12.s64 + -27704;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32104
	ctx.r12.s64 = -2103967744;
	// nop 
	// addi r12,r12,11536
	ctx.r12.s64 = ctx.r12.s64 + 11536;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82982D10;
	case 1:
		goto loc_82982D18;
	case 2:
		goto loc_82982D20;
	case 3:
		goto loc_82982D28;
	case 4:
		goto loc_82982D30;
	case 5:
		goto loc_82982D50;
	case 6:
		goto loc_82982D50;
	case 7:
		goto loc_82982D50;
	case 8:
		goto loc_82982D50;
	case 9:
		goto loc_82982D50;
	case 10:
		goto loc_82982D38;
	case 11:
		goto loc_82982D40;
	case 12:
		goto loc_82982D48;
	default:
		return;
	}
loc_82982D10:
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x82982d54
	goto loc_82982D54;
loc_82982D18:
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x82982d54
	goto loc_82982D54;
loc_82982D20:
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x82982d54
	goto loc_82982D54;
loc_82982D28:
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x82982d54
	goto loc_82982D54;
loc_82982D30:
	// li r4,9
	ctx.r4.s64 = 9;
	// b 0x82982d54
	goto loc_82982D54;
loc_82982D38:
	// li r4,13
	ctx.r4.s64 = 13;
	// b 0x82982d54
	goto loc_82982D54;
loc_82982D40:
	// li r4,12
	ctx.r4.s64 = 12;
	// b 0x82982d54
	goto loc_82982D54;
loc_82982D48:
	// li r4,11
	ctx.r4.s64 = 11;
	// b 0x82982d54
	goto loc_82982D54;
loc_82982D50:
	// li r4,14
	ctx.r4.s64 = 14;
loc_82982D54:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82982D6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82982D6C:
	// lwz r10,320(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82982d9c
	goto loc_82982D9C;
loc_82982D7C:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82982d98
	if (!cr6.eq) goto loc_82982D98;
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// beq cr6,0x82982e04
	if (cr6.eq) goto loc_82982E04;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82982D98:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82982D9C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82982d7c
	if (!cr6.eq) goto loc_82982D7C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82982DA8:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// addi r4,r25,64
	ctx.r4.s64 = ctx.r25.s64 + 64;
	// lwz r11,32460(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82982dc8
	if (cr6.eq) goto loc_82982DC8;
	// addi r4,r4,46
	ctx.r4.s64 = ctx.r4.s64 + 46;
loc_82982DC8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82982DD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// add r11,r26,r27
	ctx.r11.u64 = ctx.r26.u64 + ctx.r27.u64;
	// lbz r11,331(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 331);
	// subfc r10,r11,r28
	xer.ca = ctx.r28.u32 >= ctx.r11.u32;
	ctx.r10.s64 = ctx.r28.s64 - ctx.r11.s64;
	// eqv r11,r11,r28
	ctx.r11.u64 = ~(ctx.r11.u64 ^ ctx.r28.u64);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,92(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 92);
	// beq 0x82982e0c
	if (cr0.eq) goto loc_82982E0C;
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// b 0x82982e10
	goto loc_82982E10;
loc_82982E04:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82982da8
	goto loc_82982DA8;
loc_82982E0C:
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
loc_82982E10:
	// stw r11,92(r29)
	PPC_STORE_U32(ctx.r29.u32 + 92, ctx.r11.u32);
	// addi r1,r1,656
	ctx.r1.s64 = ctx.r1.s64 + 656;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82982E1C"))) PPC_WEAK_FUNC(sub_82982E1C);
PPC_FUNC_IMPL(__imp__sub_82982E1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82982E20"))) PPC_WEAK_FUNC(sub_82982E20);
PPC_FUNC_IMPL(__imp__sub_82982E20) {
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
	ctx.lr = 0x82982E28;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,251
	cr6.compare<int32_t>(ctx.r4.s32, 251, xer);
	// bne cr6,0x82982e40
	if (!cr6.eq) goto loc_82982E40;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82983598
	goto loc_82983598;
loc_82982E40:
	// li r25,0
	ctx.r25.s64 = 0;
	// li r24,250
	ctx.r24.s64 = 250;
	// mr r27,r25
	ctx.r27.u64 = ctx.r25.u64;
	// li r23,-1
	ctx.r23.s64 = -1;
loc_82982E50:
	// addi r11,r27,80
	ctx.r11.s64 = ctx.r27.s64 + 80;
	// rlwinm r26,r11,2,0,29
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r26,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmpwi cr6,r10,251
	cr6.compare<int32_t>(ctx.r10.s32, 251, xer);
	// beq cr6,0x829833c0
	if (cr6.eq) goto loc_829833C0;
	// cmpwi cr6,r10,253
	cr6.compare<int32_t>(ctx.r10.s32, 253, xer);
	// beq cr6,0x82983210
	if (cr6.eq) goto loc_82983210;
	// cmpwi cr6,r10,255
	cr6.compare<int32_t>(ctx.r10.s32, 255, xer);
	// beq cr6,0x8298310c
	if (cr6.eq) goto loc_8298310C;
	// cmpwi cr6,r10,256
	cr6.compare<int32_t>(ctx.r10.s32, 256, xer);
	// beq cr6,0x8298305c
	if (cr6.eq) goto loc_8298305C;
	// cmpwi cr6,r10,257
	cr6.compare<int32_t>(ctx.r10.s32, 257, xer);
	// bne cr6,0x82983588
	if (!cr6.eq) goto loc_82983588;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82982ebc
	if (cr6.lt) goto loc_82982EBC;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82982ebc
	if (!cr6.lt) goto loc_82982EBC;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82982ec0
	goto loc_82982EC0;
loc_82982EBC:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_82982EC0:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82982ef0
	goto loc_82982EF0;
loc_82982ED0:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, xer);
	// bne cr6,0x82982eec
	if (!cr6.eq) goto loc_82982EEC;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82982f40
	if (cr6.eq) goto loc_82982F40;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82982EEC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82982EF0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82982ed0
	if (!cr6.eq) goto loc_82982ED0;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_82982EFC:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwzx r11,r26,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82982f48
	if (cr6.lt) goto loc_82982F48;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82982f48
	if (!cr6.lt) goto loc_82982F48;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82982f4c
	goto loc_82982F4C;
loc_82982F40:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82982efc
	goto loc_82982EFC;
loc_82982F48:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_82982F4C:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82982f7c
	goto loc_82982F7C;
loc_82982F5C:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, xer);
	// bne cr6,0x82982f78
	if (!cr6.eq) goto loc_82982F78;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82983054
	if (cr6.eq) goto loc_82983054;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82982F78:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82982F7C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82982f5c
	if (!cr6.eq) goto loc_82982F5C;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_82982F88:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwzx r11,r26,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82982FB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzx r11,r26,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82982FD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzx r11,r26,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449868
	ctx.lr = 0x82982FE0;
	sub_82449868(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82982ff4
	if (cr0.eq) goto loc_82982FF4;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
loc_82982FF4:
	// lwzx r11,r26,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// stb r25,124(r11)
	PPC_STORE_U8(ctx.r11.u32 + 124, ctx.r25.u8);
	// lwzx r11,r26,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// stw r24,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r24.u32);
	// lbz r11,17798(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 17798);
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// bne cr6,0x82983588
	if (!cr6.eq) goto loc_82983588;
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 16;
	// ori r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 16;
	// ori r10,r10,35
	ctx.r10.u64 = ctx.r10.u64 | 35;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r10,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r10.u32);
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r11,208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// stw r11,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r11.u32);
	// stw r10,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r10.u32);
	// stw r23,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r23.u32);
	// b 0x82983588
	goto loc_82983588;
loc_82983054:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82982f88
	goto loc_82982F88;
loc_8298305C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// clrlwi r28,r27,24
	ctx.r28.u64 = ctx.r27.u32 & 0xFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298307C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// add r11,r27,r31
	ctx.r11.u64 = ctx.r27.u64 + ctx.r31.u64;
	// lbz r10,378(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 378);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82983098
	if (cr0.eq) goto loc_82983098;
	// lwzx r10,r26,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// stw r24,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r24.u32);
	// stb r25,378(r11)
	PPC_STORE_U8(ctx.r11.u32 + 378, ctx.r25.u8);
loc_82983098:
	// lbz r11,17798(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 17798);
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// bne cr6,0x829830c0
	if (!cr6.eq) goto loc_829830C0;
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r10,208(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// stw r10,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r10.u32);
	// stw r23,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r23.u32);
loc_829830C0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829830DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzx r11,r26,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// lwz r29,68(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
loc_829830E8:
	// clrlwi r6,r30,24
	ctx.r6.u64 = ctx.r30.u32 & 0xFF;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82982ac8
	ctx.lr = 0x829830FC;
	sub_82982AC8(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,11
	cr6.compare<uint32_t>(ctx.r30.u32, 11, xer);
	// blt cr6,0x829830e8
	if (cr6.lt) goto loc_829830E8;
	// b 0x82983588
	goto loc_82983588;
loc_8298310C:
	// add r6,r27,r31
	ctx.r6.u64 = ctx.r27.u64 + ctx.r31.u64;
	// lbz r10,378(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 378);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82983190
	if (cr0.eq) goto loc_82983190;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x82983124;
	sub_82449C50(ctx, base);
	// add r10,r27,r31
	ctx.r10.u64 = ctx.r27.u64 + ctx.r31.u64;
	// extsb r11,r27
	ctx.r11.s64 = ctx.r27.s8;
	// extsb r9,r3
	ctx.r9.s64 = ctx.r3.s8;
	// addi r7,r11,1616
	ctx.r7.s64 = ctx.r11.s64 + 1616;
	// lbz r8,333(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 333);
	// rlwinm r10,r11,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// mulli r7,r7,11
	ctx.r7.s64 = ctx.r7.s64 * 11;
	// extsb r8,r8
	ctx.r8.s64 = ctx.r8.s8;
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbz r5,388(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 388);
	// lbz r4,388(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 388);
	// stb r5,388(r10)
	PPC_STORE_U8(ctx.r10.u32 + 388, ctx.r5.u8);
	// stb r4,388(r11)
	PPC_STORE_U8(ctx.r11.u32 + 388, ctx.r4.u8);
	// lbzx r7,r8,r31
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r31.u32);
	// lbzx r5,r9,r31
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r31.u32);
	// stbx r5,r8,r31
	PPC_STORE_U8(ctx.r8.u32 + ctx.r31.u32, ctx.r5.u8);
	// stbx r7,r9,r31
	PPC_STORE_U8(ctx.r9.u32 + ctx.r31.u32, ctx.r7.u8);
	// lbz r9,452(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 452);
	// lbz r8,452(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 452);
	// stb r8,452(r10)
	PPC_STORE_U8(ctx.r10.u32 + 452, ctx.r8.u8);
	// stb r9,452(r11)
	PPC_STORE_U8(ctx.r11.u32 + 452, ctx.r9.u8);
	// stb r25,378(r6)
	PPC_STORE_U8(ctx.r6.u32 + 378, ctx.r25.u8);
loc_82983190:
	// lbz r11,17798(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 17798);
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// bne cr6,0x829831b8
	if (!cr6.eq) goto loc_829831B8;
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r10,208(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// stw r10,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r10.u32);
	// stw r23,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r23.u32);
loc_829831B8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// clrlwi r29,r27,24
	ctx.r29.u64 = ctx.r27.u32 & 0xFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829831D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzx r11,r26,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// lwz r28,68(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
loc_829831E4:
	// clrlwi r6,r30,24
	ctx.r6.u64 = ctx.r30.u32 & 0xFF;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82982ac8
	ctx.lr = 0x829831F8;
	sub_82982AC8(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,11
	cr6.compare<uint32_t>(ctx.r30.u32, 11, xer);
	// blt cr6,0x829831e4
	if (cr6.lt) goto loc_829831E4;
	// lwzx r11,r26,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// stw r24,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r24.u32);
	// b 0x82983588
	goto loc_82983588;
loc_82983210:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// add r30,r27,r31
	ctx.r30.u64 = ctx.r27.u64 + ctx.r31.u64;
	// bl 0x82449c50
	ctx.lr = 0x8298321C;
	sub_82449C50(ctx, base);
	// stb r3,333(r30)
	PPC_STORE_U8(ctx.r30.u32 + 333, ctx.r3.u8);
	// lwzx r3,r26,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82983234;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82983588
	if (cr0.eq) goto loc_82983588;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// clrlwi r5,r27,24
	ctx.r5.u64 = ctx.r27.u32 & 0xFF;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82983258;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzx r8,r26,r31
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// add r11,r27,r31
	ctx.r11.u64 = ctx.r27.u64 + ctx.r31.u64;
	// li r10,254
	ctx.r10.s64 = 254;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,84(r8)
	PPC_STORE_U32(ctx.r8.u32 + 84, ctx.r10.u32);
	// stb r9,378(r11)
	PPC_STORE_U8(ctx.r11.u32 + 378, ctx.r9.u8);
	// lbz r11,17798(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 17798);
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// bne cr6,0x829832a0
	if (!cr6.eq) goto loc_829832A0;
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// ori r10,r10,41
	ctx.r10.u64 = ctx.r10.u64 | 41;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r10,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r10.u32);
loc_829832A0:
	// lbz r11,333(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 333);
	// rlwinm r6,r27,5,0,26
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 5) & 0xFFFFFFE0;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 452);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8298332c
	if (!cr0.eq) goto loc_8298332C;
	// subf r11,r27,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r27.s64;
	// lbz r11,332(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 332);
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bge cr6,0x8298332c
	if (!cr6.lt) goto loc_8298332C;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// b 0x82983320
	goto loc_82983320;
loc_829832D8:
	// lwzx r11,r26,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82983300
	if (!cr0.gt) goto loc_82983300;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82983304
	goto loc_82983304;
loc_82983300:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_82983304:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x8298330C;
	sub_8244CD90(ctx, base);
	// addi r11,r7,1
	ctx.r11.s64 = ctx.r7.s64 + 1;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
loc_82983320:
	// cmplwi cr6,r5,11
	cr6.compare<uint32_t>(ctx.r5.u32, 11, xer);
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// blt cr6,0x829832d8
	if (cr6.lt) goto loc_829832D8;
loc_8298332C:
	// lbz r10,333(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 333);
	// lbz r11,330(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 330);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x82983588
	if (cr6.lt) goto loc_82983588;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82983588
	if (!cr6.gt) goto loc_82983588;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
loc_82983350:
	// add r11,r7,r6
	ctx.r11.u64 = ctx.r7.u64 + ctx.r6.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 452);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829833a4
	if (!cr0.eq) goto loc_829833A4;
	// lwzx r11,r26,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8298338c
	if (!cr0.gt) goto loc_8298338C;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82983390
	goto loc_82983390;
loc_8298338C:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_82983390:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82983398;
	sub_8244CD90(ctx, base);
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
loc_829833A4:
	// addi r11,r7,1
	ctx.r11.s64 = ctx.r7.s64 + 1;
	// lbz r10,330(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 330);
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// cmpw cr6,r5,r10
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r10.s32, xer);
	// blt cr6,0x82983350
	if (cr6.lt) goto loc_82983350;
	// b 0x82983588
	goto loc_82983588;
loc_829833C0:
	// subfic r10,r27,81
	xer.ca = ctx.r27.u32 <= 81;
	ctx.r10.s64 = 81 - ctx.r27.s64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// lwz r10,84(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 84);
	// cmpwi cr6,r10,251
	cr6.compare<int32_t>(ctx.r10.s32, 251, xer);
	// beq cr6,0x82983588
	if (cr6.eq) goto loc_82983588;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x8298340c
	if (cr6.lt) goto loc_8298340C;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x8298340c
	if (!cr6.lt) goto loc_8298340C;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82983410
	goto loc_82983410;
loc_8298340C:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_82983410:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82983440
	goto loc_82983440;
loc_82983420:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, xer);
	// bne cr6,0x8298343c
	if (!cr6.eq) goto loc_8298343C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82983490
	if (cr6.eq) goto loc_82983490;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8298343C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82983440:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82983420
	if (!cr6.eq) goto loc_82983420;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_8298344C:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwzx r11,r26,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82983498
	if (cr6.lt) goto loc_82983498;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82983498
	if (!cr6.lt) goto loc_82983498;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x8298349c
	goto loc_8298349C;
loc_82983490:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8298344c
	goto loc_8298344C;
loc_82983498:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_8298349C:
	// lwz r9,320(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x829834cc
	goto loc_829834CC;
loc_829834AC:
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, xer);
	// bne cr6,0x829834c8
	if (!cr6.eq) goto loc_829834C8;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x829834d8
	if (cr6.eq) goto loc_829834D8;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_829834C8:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_829834CC:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x829834ac
	if (!cr6.eq) goto loc_829834AC;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_829834D8:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// subfic r9,r27,0
	xer.ca = ctx.r27.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r27.s64;
	// li r5,1
	ctx.r5.s64 = 1;
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// rlwinm r11,r9,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x2;
	// addi r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 6;
	// lwzx r11,r26,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82983510;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cntlzw r11,r27
	ctx.r11.u64 = ctx.r27.u32 == 0 ? 32 : __builtin_clz(ctx.r27.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r4,r11,9
	ctx.r4.s64 = ctx.r11.s64 + 9;
	// lwzx r11,r26,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298353C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,17798(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 17798);
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// bne cr6,0x82983588
	if (!cr6.eq) goto loc_82983588;
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 16;
	// ori r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 16;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// ori r11,r10,40
	ctx.r11.u64 = ctx.r10.u64 | 40;
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r23,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r23.u32);
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r10,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r10.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
loc_82983588:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// blt cr6,0x82982e50
	if (cr6.lt) goto loc_82982E50;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82983598:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829835A0"))) PPC_WEAK_FUNC(sub_829835A0);
PPC_FUNC_IMPL(__imp__sub_829835A0) {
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82416ac0
	ctx.lr = 0x829835B8;
	sub_82416AC0(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x829835BC;
	sub_82418978(ctx, base);
	// bl 0x82418b58
	ctx.lr = 0x829835C0;
	sub_82418B58(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r10,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r10.u8);
	// bl 0x82c8b240
	ctx.lr = 0x829835D8;
	sub_82C8B240(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829835E8"))) PPC_WEAK_FUNC(sub_829835E8);
PPC_FUNC_IMPL(__imp__sub_829835E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829835F0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,368
	ctx.r3.s64 = 368;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x821b0158
	ctx.lr = 0x82983608;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82983678
	if (cr0.eq) goto loc_82983678;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421468
	ctx.lr = 0x82983618;
	sub_82421468(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r11,r11,14816
	ctx.r11.s64 = ctx.r11.s64 + 14816;
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821bd230
	ctx.lr = 0x82983630;
	sub_821BD230(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r30,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r30.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r29,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r29.u32);
	// stw r11,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r11.u32);
	// stb r11,364(r31)
	PPC_STORE_U8(ctx.r31.u32 + 364, ctx.r11.u8);
	// stb r28,365(r31)
	PPC_STORE_U8(ctx.r31.u32 + 365, ctx.r28.u8);
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// stw r31,-31964(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31964, ctx.r31.u32);
	// stb r9,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r9.u8);
	// b 0x8298367c
	goto loc_8298367C;
loc_82983678:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8298367C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82983684"))) PPC_WEAK_FUNC(sub_82983684);
PPC_FUNC_IMPL(__imp__sub_82983684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82983688"))) PPC_WEAK_FUNC(sub_82983688);
PPC_FUNC_IMPL(__imp__sub_82983688) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82983690;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,344
	ctx.r3.s64 = 344;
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
	// bl 0x821b0158
	ctx.lr = 0x829836B4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829836dc
	if (cr0.eq) goto loc_829836DC;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82974d68
	ctx.lr = 0x829836D8;
	sub_82974D68(ctx, base);
	// b 0x829836e0
	goto loc_829836E0;
loc_829836DC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829836E0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829836E8"))) PPC_WEAK_FUNC(sub_829836E8);
PPC_FUNC_IMPL(__imp__sub_829836E8) {
	PPC_FUNC_PROLOGUE();
	// b 0x8241dc50
	sub_8241DC50(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829836EC"))) PPC_WEAK_FUNC(sub_829836EC);
PPC_FUNC_IMPL(__imp__sub_829836EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829836F0"))) PPC_WEAK_FUNC(sub_829836F0);
PPC_FUNC_IMPL(__imp__sub_829836F0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,250
	cr6.compare<int32_t>(ctx.r11.s32, 250, xer);
	// bne cr6,0x82983738
	if (!cr6.eq) goto loc_82983738;
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82983738
	if (cr6.eq) goto loc_82983738;
	// bl 0x82330c78
	ctx.lr = 0x82983720;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82983730;
	sub_82441700(ctx, base);
	// li r11,265
	ctx.r11.s64 = 265;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_82983738:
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

__attribute__((alias("__imp__sub_8298374C"))) PPC_WEAK_FUNC(sub_8298374C);
PPC_FUNC_IMPL(__imp__sub_8298374C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82983750"))) PPC_WEAK_FUNC(sub_82983750);
PPC_FUNC_IMPL(__imp__sub_82983750) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,250
	cr6.compare<int32_t>(ctx.r11.s32, 250, xer);
	// bne cr6,0x82983798
	if (!cr6.eq) goto loc_82983798;
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82983790
	if (cr6.eq) goto loc_82983790;
	// bl 0x82330c78
	ctx.lr = 0x82983780;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82983790;
	sub_82441700(ctx, base);
loc_82983790:
	// li r11,265
	ctx.r11.s64 = 265;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_82983798:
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

__attribute__((alias("__imp__sub_829837AC"))) PPC_WEAK_FUNC(sub_829837AC);
PPC_FUNC_IMPL(__imp__sub_829837AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829837B0"))) PPC_WEAK_FUNC(sub_829837B0);
PPC_FUNC_IMPL(__imp__sub_829837B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,909
	ctx.r10.u64 = ctx.r10.u64 | 909;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stbx r11,r4,r10
	PPC_STORE_U8(ctx.r4.u32 + ctx.r10.u32, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829837D8"))) PPC_WEAK_FUNC(sub_829837D8);
PPC_FUNC_IMPL(__imp__sub_829837D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829837E0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82421468
	ctx.lr = 0x829837F0;
	sub_82421468(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r27,1
	ctx.r27.s64 = 1;
	// addi r11,r11,6888
	ctx.r11.s64 = ctx.r11.s64 + 6888;
	// addi r28,r31,10684
	ctx.r28.s64 = ctx.r31.s64 + 10684;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82983808:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8296eb88
	ctx.lr = 0x82983810;
	sub_8296EB88(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r28,r28,16
	ctx.r28.s64 = ctx.r28.s64 + 16;
	// bge 0x82983808
	if (!cr0.lt) goto loc_82983808;
	// addi r28,r31,10716
	ctx.r28.s64 = ctx.r31.s64 + 10716;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
loc_82983824:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8296eb88
	ctx.lr = 0x8298382C;
	sub_8296EB88(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r28,r28,16
	ctx.r28.s64 = ctx.r28.s64 + 16;
	// bge 0x82983824
	if (!cr0.lt) goto loc_82983824;
	// addi r28,r31,10802
	ctx.r28.s64 = ctx.r31.s64 + 10802;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82296898
	ctx.lr = 0x82983844;
	sub_82296898(ctx, base);
	// lwz r11,10216(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10216);
	// lbz r10,10214(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 10214);
	// li r30,0
	ctx.r30.s64 = 0;
	// mulli r11,r11,5100
	ctx.r11.s64 = ctx.r11.s64 * 5100;
	// add r7,r11,r29
	ctx.r7.u64 = ctx.r11.u64 + ctx.r29.u64;
	// cntlzw r11,r10
	ctx.r11.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// lis r8,-31936
	ctx.r8.s64 = -2092957696;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// li r5,10220
	ctx.r5.s64 = 10220;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,328
	ctx.r3.s64 = ctx.r31.s64 + 328;
	// stb r11,25743(r9)
	PPC_STORE_U8(ctx.r9.u32 + 25743, ctx.r11.u8);
	// lbz r10,1683(r7)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + 1683);
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// stw r30,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r30.u32);
	// stw r30,10752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10752, ctx.r30.u32);
	// stb r10,25075(r8)
	PPC_STORE_U8(ctx.r8.u32 + 25075, ctx.r10.u8);
	// bl 0x82a12c20
	ctx.lr = 0x82983890;
	sub_82A12C20(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r30,10576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10576, ctx.r30.u32);
	// stw r30,10580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10580, ctx.r30.u32);
	// stw r30,10572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10572, ctx.r30.u32);
	// stw r30,10584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10584, ctx.r30.u32);
	// stw r30,10796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10796, ctx.r30.u32);
	// stw r30,10588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10588, ctx.r30.u32);
	// stw r30,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r30.u32);
	// stw r30,10600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10600, ctx.r30.u32);
	// stw r30,10592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10592, ctx.r30.u32);
	// stb r30,10564(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10564, ctx.r30.u8);
	// stb r30,10565(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10565, ctx.r30.u8);
	// stb r27,10566(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10566, ctx.r27.u8);
	// stb r30,10567(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10567, ctx.r30.u8);
	// stw r30,10748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10748, ctx.r30.u32);
	// lwz r11,32456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32456);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829838e4
	if (cr6.eq) goto loc_829838E4;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
loc_829838E4:
	// lis r26,-31920
	ctx.r26.s64 = -2091909120;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// ori r29,r10,9474
	ctx.r29.u64 = ctx.r10.u64 | 9474;
	// lwz r5,32468(r26)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32468);
loc_829838F8:
	// add r10,r11,r5
	ctx.r10.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r8,r11,r31
	ctx.r8.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// lbzx r10,r10,r29
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r29.u32);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// addi r10,r10,-255
	ctx.r10.s64 = ctx.r10.s64 + -255;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stb r10,10800(r8)
	PPC_STORE_U8(ctx.r8.u32 + 10800, ctx.r10.u8);
	// blt cr6,0x829838f8
	if (cr6.lt) goto loc_829838F8;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
loc_8298392C:
	// addi r9,r11,2651
	ctx.r9.s64 = ctx.r11.s64 + 2651;
	// addi r8,r11,2661
	ctx.r8.s64 = ctx.r11.s64 + 2661;
	// addi r7,r11,2689
	ctx.r7.s64 = ctx.r11.s64 + 2689;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// stwx r10,r9,r31
	PPC_STORE_U32(ctx.r9.u32 + ctx.r31.u32, ctx.r10.u32);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// stwx r10,r8,r31
	PPC_STORE_U32(ctx.r8.u32 + ctx.r31.u32, ctx.r10.u32);
	// stwx r30,r7,r31
	PPC_STORE_U32(ctx.r7.u32 + ctx.r31.u32, ctx.r30.u32);
	// blt cr6,0x8298392c
	if (cr6.lt) goto loc_8298392C;
	// li r10,8
	ctx.r10.s64 = 8;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,10548
	ctx.r9.s64 = ctx.r31.s64 + 10548;
	// addi r8,r31,10556
	ctx.r8.s64 = ctx.r31.s64 + 10556;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82983974:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// stbx r30,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82983974
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82983974;
	// lwz r3,10536(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10536);
	// bl 0x82307580
	ctx.lr = 0x8298398C;
	sub_82307580(ctx, base);
	// lbz r11,17(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829839a0
	if (cr0.eq) goto loc_829839A0;
	// stb r27,10568(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10568, ctx.r27.u8);
	// b 0x829839b8
	goto loc_829839B8;
loc_829839A0:
	// stb r30,10568(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10568, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82307640
	ctx.lr = 0x829839B0;
	sub_82307640(ctx, base);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r11,10536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10536, ctx.r11.u32);
loc_829839B8:
	// lwz r6,10536(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10536);
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82307580
	ctx.lr = 0x829839C4;
	sub_82307580(ctx, base);
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// beq cr6,0x829839fc
	if (cr6.eq) goto loc_829839FC;
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// ori r10,r10,9464
	ctx.r10.u64 = ctx.r10.u64 | 9464;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829839fc
	if (cr0.eq) goto loc_829839FC;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x829839fc
	if (cr6.eq) goto loc_829839FC;
	// stb r30,10569(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10569, ctx.r30.u8);
	// b 0x82983a00
	goto loc_82983A00;
loc_829839FC:
	// stb r27,10569(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10569, ctx.r27.u8);
loc_82983A00:
	// lbzx r11,r5,r29
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + ctx.r29.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82983a24
	if (!cr6.eq) goto loc_82983A24;
	// lis r11,6
	ctx.r11.s64 = 393216;
	// ori r11,r11,9475
	ctx.r11.u64 = ctx.r11.u64 | 9475;
	// lbzx r11,r5,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82983a24
	if (!cr6.eq) goto loc_82983A24;
	// stb r30,10569(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10569, ctx.r30.u8);
loc_82983A24:
	// mulli r11,r30,5100
	ctx.r11.s64 = ctx.r30.s64 * 5100;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r9,r30,r31
	ctx.r9.u64 = ctx.r30.u64 + ctx.r31.u64;
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// clrlwi r30,r10,24
	ctx.r30.u64 = ctx.r10.u32 & 0xFF;
	// lbz r11,2120(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2120);
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// stb r11,10570(r9)
	PPC_STORE_U8(ctx.r9.u32 + 10570, ctx.r11.u8);
	// blt cr6,0x82983a24
	if (cr6.lt) goto loc_82983A24;
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1024
	ctx.r4.u64 = ctx.r4.u64 | 1024;
	// bl 0x82416b58
	ctx.lr = 0x82983A58;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1022
	ctx.r4.u64 = ctx.r4.u64 | 1022;
	// bl 0x82416b58
	ctx.lr = 0x82983A68;
	sub_82416B58(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,3
	ctx.r4.u64 = ctx.r4.u64 | 3;
	// bl 0x82416b58
	ctx.lr = 0x82983A78;
	sub_82416B58(ctx, base);
	// lwz r11,10528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10528);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x82983a94
	if (!cr6.eq) goto loc_82983A94;
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,12
	ctx.r4.u64 = ctx.r4.u64 | 12;
	// bl 0x82416b58
	ctx.lr = 0x82983A94;
	sub_82416B58(ctx, base);
loc_82983A94:
	// lwz r11,32468(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32468);
	// li r5,36
	ctx.r5.s64 = 36;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addis r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 393216;
	// addi r4,r4,15492
	ctx.r4.s64 = ctx.r4.s64 + 15492;
	// bl 0x82a12c20
	ctx.lr = 0x82983AAC;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82983AB8"))) PPC_WEAK_FUNC(sub_82983AB8);
PPC_FUNC_IMPL(__imp__sub_82983AB8) {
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
	// bl 0x82983d28
	ctx.lr = 0x82983AD8;
	sub_82983D28(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82983af0
	if (cr0.eq) goto loc_82983AF0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82983af0
	if (cr6.eq) goto loc_82983AF0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82983AF0;
	sub_82A10550(ctx, base);
loc_82983AF0:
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

__attribute__((alias("__imp__sub_82983B0C"))) PPC_WEAK_FUNC(sub_82983B0C);
PPC_FUNC_IMPL(__imp__sub_82983B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82983B10"))) PPC_WEAK_FUNC(sub_82983B10);
PPC_FUNC_IMPL(__imp__sub_82983B10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82983B18;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82421468
	ctx.lr = 0x82983B24;
	sub_82421468(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r29,r31,10684
	ctx.r29.s64 = ctx.r31.s64 + 10684;
	// addi r11,r11,6888
	ctx.r11.s64 = ctx.r11.s64 + 6888;
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82983B38:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8296eb88
	ctx.lr = 0x82983B40;
	sub_8296EB88(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,16
	ctx.r29.s64 = ctx.r29.s64 + 16;
	// bge 0x82983b38
	if (!cr0.lt) goto loc_82983B38;
	// addi r29,r31,10716
	ctx.r29.s64 = ctx.r31.s64 + 10716;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82983B54:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8296eb88
	ctx.lr = 0x82983B5C;
	sub_8296EB88(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,16
	ctx.r29.s64 = ctx.r29.s64 + 16;
	// bge 0x82983b54
	if (!cr0.lt) goto loc_82983B54;
	// addi r24,r31,10802
	ctx.r24.s64 = ctx.r31.s64 + 10802;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// stw r30,10748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10748, ctx.r30.u32);
	// bl 0x82296898
	ctx.lr = 0x82983B7C;
	sub_82296898(ctx, base);
	// addi r29,r31,328
	ctx.r29.s64 = ctx.r31.s64 + 328;
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
loc_82983B84:
	// mulli r11,r27,5100
	ctx.r11.s64 = ctx.r27.s64 * 5100;
	// add r28,r11,r29
	ctx.r28.u64 = ctx.r11.u64 + ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x828da990
	ctx.lr = 0x82983B94;
	sub_828DA990(ctx, base);
	// addi r25,r28,3304
	ctx.r25.s64 = ctx.r28.s64 + 3304;
	// li r26,32
	ctx.r26.s64 = 32;
loc_82983B9C:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x828d44d8
	ctx.lr = 0x82983BA4;
	sub_828D44D8(ctx, base);
	// addic. r26,r26,-1
	xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// addi r25,r25,56
	ctx.r25.s64 = ctx.r25.s64 + 56;
	// bne 0x82983b9c
	if (!cr0.eq) goto loc_82983B9C;
	// addi r11,r27,1
	ctx.r11.s64 = ctx.r27.s64 + 1;
	// stw r30,5096(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5096, ctx.r30.u32);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82983b84
	if (cr6.lt) goto loc_82983B84;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,10200(r29)
	PPC_STORE_U32(ctx.r29.u32 + 10200, ctx.r30.u32);
	// stw r30,10204(r29)
	PPC_STORE_U32(ctx.r29.u32 + 10204, ctx.r30.u32);
	// li r5,40
	ctx.r5.s64 = 40;
	// stw r30,10208(r29)
	PPC_STORE_U32(ctx.r29.u32 + 10208, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,10212(r29)
	PPC_STORE_U8(ctx.r29.u32 + 10212, ctx.r30.u8);
	// addi r3,r31,10604
	ctx.r3.s64 = ctx.r31.s64 + 10604;
	// stb r30,10213(r29)
	PPC_STORE_U8(ctx.r29.u32 + 10213, ctx.r30.u8);
	// stb r11,10214(r29)
	PPC_STORE_U8(ctx.r29.u32 + 10214, ctx.r11.u8);
	// stb r30,10215(r29)
	PPC_STORE_U8(ctx.r29.u32 + 10215, ctx.r30.u8);
	// stw r30,10216(r29)
	PPC_STORE_U32(ctx.r29.u32 + 10216, ctx.r30.u32);
	// sth r30,10564(r31)
	PPC_STORE_U16(ctx.r31.u32 + 10564, ctx.r30.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x82983C00;
	sub_82A0FBE0(ctx, base);
	// li r5,40
	ctx.r5.s64 = 40;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,10644
	ctx.r3.s64 = ctx.r31.s64 + 10644;
	// bl 0x82a0fbe0
	ctx.lr = 0x82983C10;
	sub_82A0FBE0(ctx, base);
	// stb r30,10566(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10566, ctx.r30.u8);
	// stb r30,10567(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10567, ctx.r30.u8);
	// li r5,40
	ctx.r5.s64 = 40;
	// stw r30,10548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10548, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,10552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10552, ctx.r30.u32);
	// addi r3,r31,10756
	ctx.r3.s64 = ctx.r31.s64 + 10756;
	// stb r30,10568(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10568, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x82983C34;
	sub_82A0FBE0(ctx, base);
	// stb r30,10569(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10569, ctx.r30.u8);
	// stw r30,10556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10556, ctx.r30.u32);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// stw r30,10560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10560, ctx.r30.u32);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// stb r30,10801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10801, ctx.r30.u8);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,10800(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10800, ctx.r30.u8);
	// stb r30,10571(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10571, ctx.r30.u8);
	// stb r30,10570(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10570, ctx.r30.u8);
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// stw r30,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r30.u32);
	// stw r30,10752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10752, ctx.r30.u32);
	// stw r30,10576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10576, ctx.r30.u32);
	// stw r30,10580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10580, ctx.r30.u32);
	// stw r30,10572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10572, ctx.r30.u32);
	// stw r30,10584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10584, ctx.r30.u32);
	// stw r30,10796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10796, ctx.r30.u32);
	// stw r30,10588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10588, ctx.r30.u32);
	// stw r30,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r30.u32);
	// stw r30,10600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10600, ctx.r30.u32);
	// stw r30,10592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10592, ctx.r30.u32);
	// stb r30,25075(r10)
	PPC_STORE_U8(ctx.r10.u32 + 25075, ctx.r30.u8);
	// lwz r11,32456(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32456);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82983ca8
	if (cr6.eq) goto loc_82983CA8;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
loc_82983CA8:
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lwz r10,32468(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32468);
loc_82983CB0:
	// lis r11,6
	ctx.r11.s64 = 393216;
	// add r9,r30,r10
	ctx.r9.u64 = ctx.r30.u64 + ctx.r10.u64;
	// ori r11,r11,9474
	ctx.r11.u64 = ctx.r11.u64 | 9474;
	// add r7,r30,r31
	ctx.r7.u64 = ctx.r30.u64 + ctx.r31.u64;
	// addi r8,r30,1
	ctx.r8.s64 = ctx.r30.s64 + 1;
	// clrlwi r30,r8,24
	ctx.r30.u64 = ctx.r8.u32 & 0xFF;
	// lbzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// addi r11,r11,-255
	ctx.r11.s64 = ctx.r11.s64 + -255;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,10800(r7)
	PPC_STORE_U8(ctx.r7.u32 + 10800, ctx.r11.u8);
	// blt cr6,0x82983cb0
	if (cr6.lt) goto loc_82983CB0;
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1024
	ctx.r4.u64 = ctx.r4.u64 | 1024;
	// bl 0x82416b58
	ctx.lr = 0x82983CF4;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1022
	ctx.r4.u64 = ctx.r4.u64 | 1022;
	// bl 0x82416b58
	ctx.lr = 0x82983D04;
	sub_82416B58(ctx, base);
	// lwz r11,32468(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32468);
	// li r5,36
	ctx.r5.s64 = 36;
	// addis r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 393216;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// addi r4,r4,15492
	ctx.r4.s64 = ctx.r4.s64 + 15492;
	// bl 0x82a12c20
	ctx.lr = 0x82983D1C;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82983D28"))) PPC_WEAK_FUNC(sub_82983D28);
PPC_FUNC_IMPL(__imp__sub_82983D28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82983D30;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r29,r3,32
	ctx.r29.s64 = ctx.r3.s64 + 32;
	// addi r11,r11,6888
	ctx.r11.s64 = ctx.r11.s64 + 6888;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r31,r29,10716
	ctx.r31.s64 = ctx.r29.s64 + 10716;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r28,1
	ctx.r28.s64 = 1;
loc_82983D50:
	// addi r31,r31,-16
	ctx.r31.s64 = ctx.r31.s64 + -16;
	// lwz r30,4(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r11,r11
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r11.u32, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bne cr6,0x82983d9c
	if (!cr6.eq) goto loc_82983D9C;
	// cmplw cr6,r30,r30
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r30.u32, xer);
	// bne cr6,0x82983d9c
	if (!cr6.eq) goto loc_82983D9C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821be9c0
	ctx.lr = 0x82983D78;
	sub_821BE9C0(ctx, base);
	// b 0x82983da4
	goto loc_82983DA4;
loc_82983D7C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// bl 0x82739228
	ctx.lr = 0x82983D88;
	sub_82739228(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x828d0a78
	ctx.lr = 0x82983D98;
	sub_828D0A78(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82983D9C:
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x82983d7c
	if (!cr6.eq) goto loc_82983D7C;
loc_82983DA4:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82983db4
	if (cr6.eq) goto loc_82983DB4;
	// bl 0x82a10550
	ctx.lr = 0x82983DB4;
	sub_82A10550(ctx, base);
loc_82983DB4:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bge 0x82983d50
	if (!cr0.lt) goto loc_82983D50;
	// addi r31,r29,10684
	ctx.r31.s64 = ctx.r29.s64 + 10684;
	// li r29,1
	ctx.r29.s64 = 1;
loc_82983DC4:
	// addi r31,r31,-16
	ctx.r31.s64 = ctx.r31.s64 + -16;
	// lwz r30,4(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r11,r11
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r11.u32, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bne cr6,0x82983e10
	if (!cr6.eq) goto loc_82983E10;
	// cmplw cr6,r30,r30
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r30.u32, xer);
	// bne cr6,0x82983e10
	if (!cr6.eq) goto loc_82983E10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821be9c0
	ctx.lr = 0x82983DEC;
	sub_821BE9C0(ctx, base);
	// b 0x82983e18
	goto loc_82983E18;
loc_82983DF0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// bl 0x82739228
	ctx.lr = 0x82983DFC;
	sub_82739228(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x828d0a78
	ctx.lr = 0x82983E0C;
	sub_828D0A78(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82983E10:
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x82983df0
	if (!cr6.eq) goto loc_82983DF0;
loc_82983E18:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82983e28
	if (cr6.eq) goto loc_82983E28;
	// bl 0x82a10550
	ctx.lr = 0x82983E28;
	sub_82A10550(ctx, base);
loc_82983E28:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge 0x82983dc4
	if (!cr0.lt) goto loc_82983DC4;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82421510
	ctx.lr = 0x82983E38;
	sub_82421510(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82983E40"))) PPC_WEAK_FUNC(sub_82983E40);
PPC_FUNC_IMPL(__imp__sub_82983E40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82983E48;
	__savegprlr_25(ctx, base);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r3,10684
	ctx.r3.s64 = ctx.r3.s64 + 10684;
	// bl 0x821be9c0
	ctx.lr = 0x82983E58;
	sub_821BE9C0(ctx, base);
	// addi r3,r30,10700
	ctx.r3.s64 = ctx.r30.s64 + 10700;
	// bl 0x821be9c0
	ctx.lr = 0x82983E60;
	sub_821BE9C0(ctx, base);
	// lis r25,-31920
	ctx.r25.s64 = -2091909120;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r29,32468(r25)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r25.u32 + 32468);
	// addis r4,r29,6
	ctx.r4.s64 = ctx.r29.s64 + 393216;
	// addi r4,r4,9464
	ctx.r4.s64 = ctx.r4.s64 + 9464;
	// bl 0x82a12c20
	ctx.lr = 0x82983E7C;
	sub_82A12C20(ctx, base);
	// addi r27,r30,10548
	ctx.r27.s64 = ctx.r30.s64 + 10548;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r26,1
	ctx.r26.s64 = 1;
loc_82983E88:
	// li r11,8
	ctx.r11.s64 = 8;
	// rlwinm r10,r31,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r31.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r5,160
	ctx.r5.s64 = 160;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
	// mulli r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 * 160;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addis r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 393216;
	// addi r4,r4,8184
	ctx.r4.s64 = ctx.r4.s64 + 8184;
	// bl 0x82a12c20
	ctx.lr = 0x82983EBC;
	sub_82A12C20(ctx, base);
	// addi r11,r1,88
	ctx.r11.s64 = ctx.r1.s64 + 88;
	// li r10,0
	ctx.r10.s64 = 0;
	// stbx r10,r27,r31
	PPC_STORE_U8(ctx.r27.u32 + ctx.r31.u32, ctx.r10.u8);
	// lbzx r28,r31,r11
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// cmplwi cr6,r28,2
	cr6.compare<uint32_t>(ctx.r28.u32, 2, xer);
	// bge cr6,0x82983f30
	if (!cr6.lt) goto loc_82983F30;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lbzx r10,r28,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r10.u32);
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r31.u32, xer);
	// beq cr6,0x82983f30
	if (cr6.eq) goto loc_82983F30;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lbz r10,114(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 114);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// addi r3,r11,10684
	ctx.r3.s64 = ctx.r11.s64 + 10684;
	// beq 0x82983f1c
	if (cr0.eq) goto loc_82983F1C;
	// stbx r26,r27,r31
	PPC_STORE_U8(ctx.r27.u32 + ctx.r31.u32, ctx.r26.u8);
	// bl 0x8295e278
	ctx.lr = 0x82983F10;
	sub_8295E278(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x82983f24
	goto loc_82983F24;
loc_82983F1C:
	// bl 0x8295e278
	ctx.lr = 0x82983F20;
	sub_8295E278(ctx, base);
	// stw r26,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r26.u32);
loc_82983F24:
	// add r11,r31,r30
	ctx.r11.u64 = ctx.r31.u64 + ctx.r30.u64;
	// lwz r29,32468(r25)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r25.u32 + 32468);
	// stb r28,10556(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10556, ctx.r28.u8);
loc_82983F30:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(ctx.r31.u32, 4, xer);
	// blt cr6,0x82983e88
	if (cr6.lt) goto loc_82983E88;
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82983F48"))) PPC_WEAK_FUNC(sub_82983F48);
PPC_FUNC_IMPL(__imp__sub_82983F48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82983F50;
	__savegprlr_29(ctx, base);
	// stwu r1,-656(r1)
	ea = -656 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r10,6748
	ctx.r4.s64 = ctx.r10.s64 + 6748;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x82983F6C;
	sub_824446D8(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82448f08
	ctx.lr = 0x82983F80;
	sub_82448F08(ctx, base);
	// stw r3,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r3.u32);
	// lwz r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r29,0(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82983FA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,92(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 92);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r11,92(r29)
	PPC_STORE_U32(ctx.r29.u32 + 92, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82444848
	ctx.lr = 0x82983FC4;
	sub_82444848(ctx, base);
	// stw r3,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443878
	ctx.lr = 0x82983FD0;
	sub_82443878(ctx, base);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82983FEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,10748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10748);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8298403c
	if (!cr6.eq) goto loc_8298403C;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x82984004;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82984028
	if (cr0.eq) goto loc_82984028;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stb r30,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r30.u8);
	// addi r11,r11,7052
	ctx.r11.s64 = ctx.r11.s64 + 7052;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x8298402c
	goto loc_8298402C;
loc_82984028:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_8298402C:
	// stw r4,10748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10748, ctx.r4.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20780(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20780);
	// bl 0x82879128
	ctx.lr = 0x8298403C;
	sub_82879128(ctx, base);
loc_8298403C:
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r11,4
	ctx.r11.s64 = 4;
	// addi r29,r9,-30680
	ctx.r29.s64 = ctx.r9.s64 + -30680;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,400(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// lwz r9,-30680(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30680);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r9,92(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// rlwinm r9,r9,0,31,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r9,92(r10)
	PPC_STORE_U32(ctx.r10.u32 + 92, ctx.r9.u32);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// stb r8,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r8.u8);
	// lwz r9,320(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// stw r9,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r9.u32);
	// lwz r11,160(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82984098;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82983e40
	ctx.lr = 0x829840A0;
	sub_82983E40(ctx, base);
	// bl 0x82415548
	ctx.lr = 0x829840A4;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x829840A8;
	sub_824155E0(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x829840AC;
	sub_82418978(ctx, base);
	// bl 0x82418a00
	ctx.lr = 0x829840B0;
	sub_82418A00(ctx, base);
	// lwz r11,10536(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10536);
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// li r4,256
	ctx.r4.s64 = 256;
	// ori r5,r5,103
	ctx.r5.u64 = ctx.r5.u64 | 103;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// bl 0x824414b0
	ctx.lr = 0x829840CC;
	sub_824414B0(ctx, base);
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r4,12
	ctx.r4.s64 = 786432;
	// ori r4,r4,12
	ctx.r4.u64 = ctx.r4.u64 | 12;
	// lwz r3,30720(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x829840E0;
	sub_8245CB38(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,20444
	ctx.r4.s64 = ctx.r11.s64 + 20444;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// bl 0x82a10960
	ctx.lr = 0x829840F8;
	sub_82A10960(ctx, base);
	// stb r30,-1194(r29)
	PPC_STORE_U8(ctx.r29.u32 + -1194, ctx.r30.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// bl 0x82416400
	ctx.lr = 0x82984110;
	sub_82416400(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,-1194(r29)
	PPC_STORE_U8(ctx.r29.u32 + -1194, ctx.r11.u8);
	// addi r1,r1,656
	ctx.r1.s64 = ctx.r1.s64 + 656;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82984124"))) PPC_WEAK_FUNC(sub_82984124);
PPC_FUNC_IMPL(__imp__sub_82984124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82984128"))) PPC_WEAK_FUNC(sub_82984128);
PPC_FUNC_IMPL(__imp__sub_82984128) {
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
	// li r3,244
	ctx.r3.s64 = 244;
	// lwz r30,10528(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10528);
	// bl 0x821b0158
	ctx.lr = 0x8298414C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82984174
	if (cr0.eq) goto loc_82984174;
	// bl 0x8241ddc0
	ctx.lr = 0x82984158;
	sub_8241DDC0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r30,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r30.u32);
	// addi r11,r11,6760
	ctx.r11.s64 = ctx.r11.s64 + 6760;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r10,192(r3)
	PPC_STORE_U32(ctx.r3.u32 + 192, ctx.r10.u32);
	// b 0x82984178
	goto loc_82984178;
loc_82984174:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984178:
	// stw r3,10752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10752, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,10536(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10536);
	// bl 0x8241a9c0
	ctx.lr = 0x82984188;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,10752(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// bl 0x82421890
	ctx.lr = 0x82984194;
	sub_82421890(ctx, base);
	// lwz r11,10528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10528);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x829841b8
	if (cr6.eq) goto loc_829841B8;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x829841b8
	if (cr6.eq) goto loc_829841B8;
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r10,264
	ctx.r10.s64 = 264;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// b 0x829841d8
	goto loc_829841D8;
loc_829841B8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829841CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,10752(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r11,250
	ctx.r11.s64 = 250;
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
loc_829841D8:
	// lwz r10,10752(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,148(r10)
	PPC_STORE_U32(ctx.r10.u32 + 148, ctx.r11.u32);
	// lwz r10,10752(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// stw r11,152(r10)
	PPC_STORE_U32(ctx.r10.u32 + 152, ctx.r11.u32);
	// lwz r10,10752(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// stw r11,156(r10)
	PPC_STORE_U32(ctx.r10.u32 + 156, ctx.r11.u32);
	// lwz r10,10752(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// stw r11,160(r10)
	PPC_STORE_U32(ctx.r10.u32 + 160, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82984214"))) PPC_WEAK_FUNC(sub_82984214);
PPC_FUNC_IMPL(__imp__sub_82984214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82984218"))) PPC_WEAK_FUNC(sub_82984218);
PPC_FUNC_IMPL(__imp__sub_82984218) {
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
	ctx.lr = 0x82984220;
	__savegprlr_29(ctx, base);
	// stwu r1,-512(r1)
	ea = -512 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82984230:
	// lwz r10,10528(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10528);
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// bne cr6,0x82984254
	if (!cr6.eq) goto loc_82984254;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x829842a8
	if (cr6.eq) goto loc_829842A8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x829842a8
	if (cr6.eq) goto loc_829842A8;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x829842a8
	if (cr6.eq) goto loc_829842A8;
loc_82984254:
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bne cr6,0x82984264
	if (!cr6.eq) goto loc_82984264;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x829842a8
	if (cr6.eq) goto loc_829842A8;
loc_82984264:
	// cmpwi cr6,r10,13
	cr6.compare<int32_t>(ctx.r10.s32, 13, xer);
	// bne cr6,0x82984284
	if (!cr6.eq) goto loc_82984284;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x829842a8
	if (cr6.eq) goto loc_829842A8;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829842a8
	if (cr6.eq) goto loc_829842A8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x829842a8
	if (cr6.eq) goto loc_829842A8;
loc_82984284:
	// extsh r10,r9
	ctx.r10.s64 = ctx.r9.s16;
	// addi r9,r11,2661
	ctx.r9.s64 = ctx.r11.s64 + 2661;
	// addi r8,r10,2651
	ctx.r8.s64 = ctx.r10.s64 + 2651;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// stwx r11,r8,r29
	PPC_STORE_U32(ctx.r8.u32 + ctx.r29.u32, ctx.r11.u32);
	// stwx r10,r7,r29
	PPC_STORE_U32(ctx.r7.u32 + ctx.r29.u32, ctx.r10.u32);
loc_829842A8:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// blt cr6,0x82984230
	if (cr6.lt) goto loc_82984230;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// extsh. r31,r9
	ctx.r31.s64 = ctx.r9.s16;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,9008
	ctx.r9.s64 = ctx.r10.s64 + 9008;
	// ble 0x829842ec
	if (!cr0.gt) goto loc_829842EC;
	// addi r10,r29,10752
	ctx.r10.s64 = ctx.r29.s64 + 10752;
loc_829842D0:
	// lwz r8,-148(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + -148);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// lwzx r8,r8,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// stwu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
	// blt cr6,0x829842d0
	if (cr6.lt) goto loc_829842D0;
loc_829842EC:
	// lwz r11,10528(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10528);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x82984314
	if (!cr6.eq) goto loc_82984314;
	// lis r11,12
	ctx.r11.s64 = 786432;
	// lis r10,12
	ctx.r10.s64 = 786432;
	// ori r11,r11,123
	ctx.r11.u64 = ctx.r11.u64 | 123;
	// ori r10,r10,108
	ctx.r10.u64 = ctx.r10.u64 | 108;
	// stw r11,10756(r29)
	PPC_STORE_U32(ctx.r29.u32 + 10756, ctx.r11.u32);
	// stw r10,10776(r29)
	PPC_STORE_U32(ctx.r29.u32 + 10776, ctx.r10.u32);
	// b 0x82984340
	goto loc_82984340;
loc_82984314:
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x82984340
	if (!cr6.eq) goto loc_82984340;
	// lwz r11,10676(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10676);
	// lis r10,23
	ctx.r10.s64 = 1507328;
	// lis r8,23
	ctx.r8.s64 = 1507328;
	// addi r11,r11,2689
	ctx.r11.s64 = ctx.r11.s64 + 2689;
	// ori r10,r10,280
	ctx.r10.u64 = ctx.r10.u64 | 280;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ori r8,r8,283
	ctx.r8.u64 = ctx.r8.u64 | 283;
	// stw r10,10756(r29)
	PPC_STORE_U32(ctx.r29.u32 + 10756, ctx.r10.u32);
	// stwx r8,r11,r29
	PPC_STORE_U32(ctx.r11.u32 + ctx.r29.u32, ctx.r8.u32);
loc_82984340:
	// lwz r11,10528(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10528);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x8298439c
	if (cr6.eq) goto loc_8298439C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8298439c
	if (cr6.eq) goto loc_8298439C;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x8298439c
	if (cr6.eq) goto loc_8298439C;
	// lbz r11,2011(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2011);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82984384
	if (cr6.eq) goto loc_82984384;
	// lbz r11,7111(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 7111);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82984384
	if (cr6.eq) goto loc_82984384;
	// lwz r11,10608(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10608);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// b 0x82984390
	goto loc_82984390;
loc_82984384:
	// lis r10,12
	ctx.r10.s64 = 786432;
	// lwz r11,10608(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10608);
	// ori r10,r10,41
	ctx.r10.u64 = ctx.r10.u64 | 41;
loc_82984390:
	// addi r11,r11,2689
	ctx.r11.s64 = ctx.r11.s64 + 2689;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r29
	PPC_STORE_U32(ctx.r11.u32 + ctx.r29.u32, ctx.r10.u32);
loc_8298439C:
	// lwz r11,10528(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10528);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x829843b0
	if (!cr6.eq) goto loc_829843B0;
	// lwz r11,10676(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10676);
	// b 0x829843ec
	goto loc_829843EC;
loc_829843B0:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x829843e8
	if (cr6.eq) goto loc_829843E8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x829843e8
	if (cr6.eq) goto loc_829843E8;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x829843e8
	if (cr6.eq) goto loc_829843E8;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x829843e8
	if (cr6.eq) goto loc_829843E8;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x82984400
	if (!cr6.eq) goto loc_82984400;
	// lis r10,23
	ctx.r10.s64 = 1507328;
	// lwz r11,10664(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10664);
	// ori r10,r10,62
	ctx.r10.u64 = ctx.r10.u64 | 62;
	// b 0x829843f4
	goto loc_829843F4;
loc_829843E8:
	// lwz r11,10636(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10636);
loc_829843EC:
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// ori r10,r10,91
	ctx.r10.u64 = ctx.r10.u64 | 91;
loc_829843F4:
	// addi r11,r11,2689
	ctx.r11.s64 = ctx.r11.s64 + 2689;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r29
	PPC_STORE_U32(ctx.r11.u32 + ctx.r29.u32, ctx.r10.u32);
loc_82984400:
	// lwz r11,10532(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10532);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x82984414
	if (!cr6.eq) goto loc_82984414;
	// lwz r11,10640(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10640);
	// b 0x82984428
	goto loc_82984428;
loc_82984414:
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82984424
	if (cr6.eq) goto loc_82984424;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x8298443c
	if (!cr6.eq) goto loc_8298443C;
loc_82984424:
	// lwz r11,10636(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10636);
loc_82984428:
	// addi r11,r11,2689
	ctx.r11.s64 = ctx.r11.s64 + 2689;
	// lis r10,505
	ctx.r10.s64 = 33095680;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ori r10,r10,137
	ctx.r10.u64 = ctx.r10.u64 | 137;
	// stwx r10,r11,r29
	PPC_STORE_U32(ctx.r11.u32 + ctx.r29.u32, ctx.r10.u32);
loc_8298443C:
	// lwz r3,10536(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10536);
	// bl 0x82429c58
	ctx.lr = 0x82984444;
	sub_82429C58(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,10572(r29)
	PPC_STORE_U32(ctx.r29.u32 + 10572, ctx.r4.u32);
	// beq 0x82984458
	if (cr0.eq) goto loc_82984458;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82984458;
	sub_821B1B88(ctx, base);
loc_82984458:
	// lwz r11,10528(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10528);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x829844cc
	if (!cr6.eq) goto loc_829844CC;
	// addi r5,r31,-2
	ctx.r5.s64 = ctx.r31.s64 + -2;
	// lwz r3,10572(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// addi r4,r29,10756
	ctx.r4.s64 = ctx.r29.s64 + 10756;
	// bl 0x82429d38
	ctx.lr = 0x82984474;
	sub_82429D38(ctx, base);
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82984600
	if (cr6.eq) goto loc_82984600;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x829844b8
	if (cr6.lt) goto loc_829844B8;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x829844b8
	if (!cr6.lt) goto loc_829844B8;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x829844bc
	goto loc_829844BC;
loc_829844B8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829844BC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829845dc
	if (cr6.eq) goto loc_829845DC;
	// addi r11,r31,-3
	ctx.r11.s64 = ctx.r31.s64 + -3;
	// b 0x829845cc
	goto loc_829845CC;
loc_829844CC:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82984568
	if (cr6.eq) goto loc_82984568;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82984568
	if (cr6.eq) goto loc_82984568;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82984568
	if (cr6.eq) goto loc_82984568;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82984568
	if (cr6.eq) goto loc_82984568;
	// lwz r3,10572(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// addi r4,r29,10756
	ctx.r4.s64 = ctx.r29.s64 + 10756;
	// bne cr6,0x82984508
	if (!cr6.eq) goto loc_82984508;
	// li r5,7
	ctx.r5.s64 = 7;
	// bl 0x82429d38
	ctx.lr = 0x82984504;
	sub_82429D38(ctx, base);
	// b 0x82984600
	goto loc_82984600;
loc_82984508:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82429d38
	ctx.lr = 0x82984510;
	sub_82429D38(ctx, base);
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82984600
	if (cr6.eq) goto loc_82984600;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82984554
	if (cr6.lt) goto loc_82984554;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82984554
	if (!cr6.lt) goto loc_82984554;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82984558
	goto loc_82984558;
loc_82984554:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984558:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829845dc
	if (cr6.eq) goto loc_829845DC;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// b 0x829845cc
	goto loc_829845CC;
loc_82984568:
	// addi r5,r31,-1
	ctx.r5.s64 = ctx.r31.s64 + -1;
	// lwz r3,10572(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// addi r4,r29,10756
	ctx.r4.s64 = ctx.r29.s64 + 10756;
	// bl 0x82429d38
	ctx.lr = 0x82984578;
	sub_82429D38(ctx, base);
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82984600
	if (cr6.eq) goto loc_82984600;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x829845bc
	if (cr6.lt) goto loc_829845BC;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x829845bc
	if (!cr6.lt) goto loc_829845BC;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x829845c0
	goto loc_829845C0;
loc_829845BC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829845C0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829845dc
	if (cr6.eq) goto loc_829845DC;
	// addi r11,r31,-2
	ctx.r11.s64 = ctx.r31.s64 + -2;
loc_829845CC:
	// li r4,0
	ctx.r4.s64 = 0;
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// bl 0x8244cd90
	ctx.lr = 0x829845D8;
	sub_8244CD90(ctx, base);
	// b 0x829845e0
	goto loc_829845E0;
loc_829845DC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829845E0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984600
	if (cr6.eq) goto loc_82984600;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82984600;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82984600:
	// lwz r11,10528(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10528);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x8298472c
	if (cr6.eq) goto loc_8298472C;
	// lbz r11,10540(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 10540);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// beq 0x82984698
	if (cr0.eq) goto loc_82984698;
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// lwz r8,10664(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10664);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8298472c
	if (cr6.eq) goto loc_8298472C;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82984660
	if (cr6.lt) goto loc_82984660;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82984660
	if (!cr6.lt) goto loc_82984660;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82984664
	goto loc_82984664;
loc_82984660:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984664:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298467c
	if (cr6.eq) goto loc_8298467C;
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82984678;
	sub_8244CD90(ctx, base);
	// b 0x82984680
	goto loc_82984680;
loc_8298467C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984680:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298472c
	if (cr6.eq) goto loc_8298472C;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// b 0x8298472c
	goto loc_8298472C;
loc_82984698:
	// lwz r7,324(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// lwz r6,10664(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10664);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x8298472c
	if (cr6.eq) goto loc_8298472C;
	// lwz r11,68(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x829846dc
	if (cr6.lt) goto loc_829846DC;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x829846dc
	if (!cr6.lt) goto loc_829846DC;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x829846e0
	goto loc_829846E0;
loc_829846DC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829846E0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829846f8
	if (cr6.eq) goto loc_829846F8;
	// extsh r5,r6
	ctx.r5.s64 = ctx.r6.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x829846F4;
	sub_8244CD90(ctx, base);
	// b 0x829846fc
	goto loc_829846FC;
loc_829846F8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829846FC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298472c
	if (cr6.eq) goto loc_8298472C;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// lwz r7,68(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449c50
	ctx.lr = 0x8298471C;
	sub_82449C50(ctx, base);
	// cmpw cr6,r3,r6
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r6.s32, xer);
	// bne cr6,0x8298472c
	if (!cr6.eq) goto loc_8298472C;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449ae8
	ctx.lr = 0x8298472C;
	sub_82449AE8(ctx, base);
loc_8298472C:
	// lwz r11,10528(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10528);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x82984d18
	if (cr6.eq) goto loc_82984D18;
	// lbz r11,10542(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 10542);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// beq 0x82984a30
	if (cr0.eq) goto loc_82984A30;
	// lwz r7,324(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// lwz r6,10644(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10644);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x829847dc
	if (cr6.eq) goto loc_829847DC;
	// lwz r11,68(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x8298478c
	if (cr6.lt) goto loc_8298478C;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x8298478c
	if (!cr6.lt) goto loc_8298478C;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82984790
	goto loc_82984790;
loc_8298478C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984790:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829847a8
	if (cr6.eq) goto loc_829847A8;
	// extsh r5,r6
	ctx.r5.s64 = ctx.r6.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x829847A4;
	sub_8244CD90(ctx, base);
	// b 0x829847ac
	goto loc_829847AC;
loc_829847A8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829847AC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829847dc
	if (cr6.eq) goto loc_829847DC;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// lwz r7,68(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449c50
	ctx.lr = 0x829847CC;
	sub_82449C50(ctx, base);
	// cmpw cr6,r3,r6
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r6.s32, xer);
	// bne cr6,0x829847dc
	if (!cr6.eq) goto loc_829847DC;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449ae8
	ctx.lr = 0x829847DC;
	sub_82449AE8(ctx, base);
loc_829847DC:
	// lwz r11,10528(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10528);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82984880
	if (cr6.eq) goto loc_82984880;
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// lwz r6,10648(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10648);
	// lwz r7,324(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82984880
	if (cr6.eq) goto loc_82984880;
	// lwz r11,68(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82984830
	if (cr6.lt) goto loc_82984830;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82984830
	if (!cr6.lt) goto loc_82984830;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82984834
	goto loc_82984834;
loc_82984830:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984834:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298484c
	if (cr6.eq) goto loc_8298484C;
	// extsh r5,r6
	ctx.r5.s64 = ctx.r6.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82984848;
	sub_8244CD90(ctx, base);
	// b 0x82984850
	goto loc_82984850;
loc_8298484C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984850:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984880
	if (cr6.eq) goto loc_82984880;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// lwz r7,68(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449c50
	ctx.lr = 0x82984870;
	sub_82449C50(ctx, base);
	// cmpw cr6,r3,r6
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r6.s32, xer);
	// bne cr6,0x82984880
	if (!cr6.eq) goto loc_82984880;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449ae8
	ctx.lr = 0x82984880;
	sub_82449AE8(ctx, base);
loc_82984880:
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// lwz r8,10668(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10668);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829848fc
	if (cr6.eq) goto loc_829848FC;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x829848c8
	if (cr6.lt) goto loc_829848C8;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x829848c8
	if (!cr6.lt) goto loc_829848C8;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x829848cc
	goto loc_829848CC;
loc_829848C8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829848CC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829848e4
	if (cr6.eq) goto loc_829848E4;
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x829848E0;
	sub_8244CD90(ctx, base);
	// b 0x829848e8
	goto loc_829848E8;
loc_829848E4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829848E8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829848fc
	if (cr6.eq) goto loc_829848FC;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
loc_829848FC:
	// lbz r11,10569(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 10569);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// beq 0x82984988
	if (cr0.eq) goto loc_82984988;
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// lwz r8,10652(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10652);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82984a1c
	if (cr6.eq) goto loc_82984A1C;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82984950
	if (cr6.lt) goto loc_82984950;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82984950
	if (!cr6.lt) goto loc_82984950;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82984954
	goto loc_82984954;
loc_82984950:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984954:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298496c
	if (cr6.eq) goto loc_8298496C;
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82984968;
	sub_8244CD90(ctx, base);
	// b 0x82984970
	goto loc_82984970;
loc_8298496C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984970:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984a1c
	if (cr6.eq) goto loc_82984A1C;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// b 0x82984a1c
	goto loc_82984A1C;
loc_82984988:
	// lwz r7,324(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// lwz r6,10652(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10652);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82984a1c
	if (cr6.eq) goto loc_82984A1C;
	// lwz r11,68(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x829849cc
	if (cr6.lt) goto loc_829849CC;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x829849cc
	if (!cr6.lt) goto loc_829849CC;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x829849d0
	goto loc_829849D0;
loc_829849CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829849D0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829849e8
	if (cr6.eq) goto loc_829849E8;
	// extsh r5,r6
	ctx.r5.s64 = ctx.r6.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x829849E4;
	sub_8244CD90(ctx, base);
	// b 0x829849ec
	goto loc_829849EC;
loc_829849E8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829849EC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984a1c
	if (cr6.eq) goto loc_82984A1C;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// lwz r7,68(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449c50
	ctx.lr = 0x82984A0C;
	sub_82449C50(ctx, base);
	// cmpw cr6,r3,r6
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r6.s32, xer);
	// bne cr6,0x82984a1c
	if (!cr6.eq) goto loc_82984A1C;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449ae8
	ctx.lr = 0x82984A1C;
	sub_82449AE8(ctx, base);
loc_82984A1C:
	// lwz r11,10668(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10668);
	// lwz r3,10572(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x82429e90
	ctx.lr = 0x82984A2C;
	sub_82429E90(ctx, base);
	// b 0x82984d18
	goto loc_82984D18;
loc_82984A30:
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// lwz r8,10644(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10644);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82984aa8
	if (cr6.eq) goto loc_82984AA8;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82984a74
	if (cr6.lt) goto loc_82984A74;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82984a74
	if (!cr6.lt) goto loc_82984A74;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82984a78
	goto loc_82984A78;
loc_82984A74:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984A78:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984a90
	if (cr6.eq) goto loc_82984A90;
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82984A8C;
	sub_8244CD90(ctx, base);
	// b 0x82984a94
	goto loc_82984A94;
loc_82984A90:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984A94:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984aa8
	if (cr6.eq) goto loc_82984AA8;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
loc_82984AA8:
	// lwz r11,10528(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10528);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82984b6c
	if (cr6.eq) goto loc_82984B6C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82984b6c
	if (cr6.eq) goto loc_82984B6C;
	// lwz r11,10544(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10544);
	// mulli r11,r11,5100
	ctx.r11.s64 = ctx.r11.s64 * 5100;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lbz r11,2011(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2011);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// bge cr6,0x82984b54
	if (!cr6.lt) goto loc_82984B54;
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// lwz r8,10648(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10648);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82984b6c
	if (cr6.eq) goto loc_82984B6C;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82984b1c
	if (cr6.lt) goto loc_82984B1C;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82984b1c
	if (!cr6.lt) goto loc_82984B1C;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82984b20
	goto loc_82984B20;
loc_82984B1C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984B20:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984b38
	if (cr6.eq) goto loc_82984B38;
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82984B34;
	sub_8244CD90(ctx, base);
	// b 0x82984b3c
	goto loc_82984B3C;
loc_82984B38:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984B3C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984b6c
	if (cr6.eq) goto loc_82984B6C;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// b 0x82984b6c
	goto loc_82984B6C;
loc_82984B54:
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984b6c
	if (cr6.eq) goto loc_82984B6C;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,10648(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10648);
	// bl 0x8242a228
	ctx.lr = 0x82984B6C;
	sub_8242A228(ctx, base);
loc_82984B6C:
	// lwz r11,10644(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10644);
	// lwz r3,10572(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x82429e90
	ctx.lr = 0x82984B7C;
	sub_82429E90(ctx, base);
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// lwz r8,10668(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10668);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82984bf8
	if (cr6.eq) goto loc_82984BF8;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82984bc4
	if (cr6.lt) goto loc_82984BC4;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82984bc4
	if (!cr6.lt) goto loc_82984BC4;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82984bc8
	goto loc_82984BC8;
loc_82984BC4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984BC8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984be0
	if (cr6.eq) goto loc_82984BE0;
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82984BDC;
	sub_8244CD90(ctx, base);
	// b 0x82984be4
	goto loc_82984BE4;
loc_82984BE0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984BE4:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984bf8
	if (cr6.eq) goto loc_82984BF8;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
loc_82984BF8:
	// lbz r11,10569(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 10569);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// beq 0x82984c84
	if (cr0.eq) goto loc_82984C84;
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// lwz r8,10652(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10652);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82984d18
	if (cr6.eq) goto loc_82984D18;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82984c4c
	if (cr6.lt) goto loc_82984C4C;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82984c4c
	if (!cr6.lt) goto loc_82984C4C;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82984c50
	goto loc_82984C50;
loc_82984C4C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984C50:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984c68
	if (cr6.eq) goto loc_82984C68;
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82984C64;
	sub_8244CD90(ctx, base);
	// b 0x82984c6c
	goto loc_82984C6C;
loc_82984C68:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984C6C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984d18
	if (cr6.eq) goto loc_82984D18;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// b 0x82984d18
	goto loc_82984D18;
loc_82984C84:
	// lwz r7,324(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// lwz r6,10652(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10652);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82984d18
	if (cr6.eq) goto loc_82984D18;
	// lwz r11,68(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82984cc8
	if (cr6.lt) goto loc_82984CC8;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82984cc8
	if (!cr6.lt) goto loc_82984CC8;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82984ccc
	goto loc_82984CCC;
loc_82984CC8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984CCC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984ce4
	if (cr6.eq) goto loc_82984CE4;
	// extsh r5,r6
	ctx.r5.s64 = ctx.r6.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82984CE0;
	sub_8244CD90(ctx, base);
	// b 0x82984ce8
	goto loc_82984CE8;
loc_82984CE4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984CE8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984d18
	if (cr6.eq) goto loc_82984D18;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// lwz r7,68(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449c50
	ctx.lr = 0x82984D08;
	sub_82449C50(ctx, base);
	// cmpw cr6,r3,r6
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r6.s32, xer);
	// bne cr6,0x82984d18
	if (!cr6.eq) goto loc_82984D18;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449ae8
	ctx.lr = 0x82984D18;
	sub_82449AE8(ctx, base);
loc_82984D18:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,10528(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10528);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// lwz r31,32468(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// beq cr6,0x82984ecc
	if (cr6.eq) goto loc_82984ECC;
	// lwz r11,10536(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10536);
	// li r10,4
	ctx.r10.s64 = 4;
	// lis r9,6
	ctx.r9.s64 = 393216;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// ori r9,r9,15492
	ctx.r9.u64 = ctx.r9.u64 | 15492;
	// subfc r10,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// li r8,32
	ctx.r8.s64 = 32;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lbzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// subfc r9,r8,r10
	xer.ca = ctx.r10.u32 >= ctx.r8.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r8.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// mulli r10,r10,10792
	ctx.r10.s64 = ctx.r10.s64 * 10792;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lbz r10,25070(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 25070);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82984e30
	if (cr0.eq) goto loc_82984E30;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// ori r10,r10,9464
	ctx.r10.u64 = ctx.r10.u64 | 9464;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x82984e30
	if (!cr6.lt) goto loc_82984E30;
	// lwz r11,10544(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10544);
	// lis r10,6
	ctx.r10.s64 = 393216;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// ori r10,r10,9472
	ctx.r10.u64 = ctx.r10.u64 | 9472;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82984e30
	if (!cr6.eq) goto loc_82984E30;
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// lwz r8,10656(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10656);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82984ecc
	if (cr6.eq) goto loc_82984ECC;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82984df8
	if (cr6.lt) goto loc_82984DF8;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82984df8
	if (!cr6.lt) goto loc_82984DF8;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82984dfc
	goto loc_82984DFC;
loc_82984DF8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984DFC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984e14
	if (cr6.eq) goto loc_82984E14;
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82984E10;
	sub_8244CD90(ctx, base);
	// b 0x82984e18
	goto loc_82984E18;
loc_82984E14:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984E18:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984ecc
	if (cr6.eq) goto loc_82984ECC;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// b 0x82984ecc
	goto loc_82984ECC;
loc_82984E30:
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// lwz r6,10656(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10656);
	// lwz r7,324(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82984ecc
	if (cr6.eq) goto loc_82984ECC;
	// lwz r11,68(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82984e78
	if (cr6.lt) goto loc_82984E78;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82984e78
	if (!cr6.lt) goto loc_82984E78;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82984e7c
	goto loc_82984E7C;
loc_82984E78:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984E7C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984e94
	if (cr6.eq) goto loc_82984E94;
	// extsh r5,r6
	ctx.r5.s64 = ctx.r6.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82984E90;
	sub_8244CD90(ctx, base);
	// b 0x82984e98
	goto loc_82984E98;
loc_82984E94:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984E98:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984ecc
	if (cr6.eq) goto loc_82984ECC;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// lwz r7,68(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449c50
	ctx.lr = 0x82984EB8;
	sub_82449C50(ctx, base);
	// cmpw cr6,r3,r6
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r6.s32, xer);
	// bne cr6,0x82984ecc
	if (!cr6.eq) goto loc_82984ECC;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449ae8
	ctx.lr = 0x82984EC8;
	sub_82449AE8(ctx, base);
	// lwz r31,32468(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
loc_82984ECC:
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// lwz r8,10660(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10660);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82984f48
	if (cr6.eq) goto loc_82984F48;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82984f14
	if (cr6.lt) goto loc_82984F14;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82984f14
	if (!cr6.lt) goto loc_82984F14;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82984f18
	goto loc_82984F18;
loc_82984F14:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984F18:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984f30
	if (cr6.eq) goto loc_82984F30;
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82984F2C;
	sub_8244CD90(ctx, base);
	// b 0x82984f34
	goto loc_82984F34;
loc_82984F30:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984F34:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984f48
	if (cr6.eq) goto loc_82984F48;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
loc_82984F48:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829851f8
	if (!cr6.eq) goto loc_829851F8;
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// lwz r6,10644(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10644);
	// lwz r7,324(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82984ff4
	if (cr6.eq) goto loc_82984FF4;
	// lwz r11,68(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82984fa4
	if (cr6.lt) goto loc_82984FA4;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82984fa4
	if (!cr6.lt) goto loc_82984FA4;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82984fa8
	goto loc_82984FA8;
loc_82984FA4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984FA8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984fc0
	if (cr6.eq) goto loc_82984FC0;
	// extsh r5,r6
	ctx.r5.s64 = ctx.r6.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82984FBC;
	sub_8244CD90(ctx, base);
	// b 0x82984fc4
	goto loc_82984FC4;
loc_82984FC0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82984FC4:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82984ff4
	if (cr6.eq) goto loc_82984FF4;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// lwz r7,68(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449c50
	ctx.lr = 0x82984FE4;
	sub_82449C50(ctx, base);
	// cmpw cr6,r3,r6
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r6.s32, xer);
	// bne cr6,0x82984ff4
	if (!cr6.eq) goto loc_82984FF4;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449ae8
	ctx.lr = 0x82984FF4;
	sub_82449AE8(ctx, base);
loc_82984FF4:
	// lwz r11,10528(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10528);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x829850a0
	if (cr6.eq) goto loc_829850A0;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x829850a0
	if (cr6.eq) goto loc_829850A0;
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// lwz r6,10648(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10648);
	// lwz r7,324(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x829850a0
	if (cr6.eq) goto loc_829850A0;
	// lwz r11,68(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82985050
	if (cr6.lt) goto loc_82985050;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82985050
	if (!cr6.lt) goto loc_82985050;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82985054
	goto loc_82985054;
loc_82985050:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82985054:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298506c
	if (cr6.eq) goto loc_8298506C;
	// extsh r5,r6
	ctx.r5.s64 = ctx.r6.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82985068;
	sub_8244CD90(ctx, base);
	// b 0x82985070
	goto loc_82985070;
loc_8298506C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82985070:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829850a0
	if (cr6.eq) goto loc_829850A0;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// lwz r7,68(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449c50
	ctx.lr = 0x82985090;
	sub_82449C50(ctx, base);
	// cmpw cr6,r3,r6
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r6.s32, xer);
	// bne cr6,0x829850a0
	if (!cr6.eq) goto loc_829850A0;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449ae8
	ctx.lr = 0x829850A0;
	sub_82449AE8(ctx, base);
loc_829850A0:
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// lwz r6,10664(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10664);
	// lwz r7,324(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82985138
	if (cr6.eq) goto loc_82985138;
	// lwz r11,68(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x829850e8
	if (cr6.lt) goto loc_829850E8;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x829850e8
	if (!cr6.lt) goto loc_829850E8;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x829850ec
	goto loc_829850EC;
loc_829850E8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829850EC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82985104
	if (cr6.eq) goto loc_82985104;
	// extsh r5,r6
	ctx.r5.s64 = ctx.r6.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82985100;
	sub_8244CD90(ctx, base);
	// b 0x82985108
	goto loc_82985108;
loc_82985104:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82985108:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82985138
	if (cr6.eq) goto loc_82985138;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// lwz r7,68(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449c50
	ctx.lr = 0x82985128;
	sub_82449C50(ctx, base);
	// cmpw cr6,r3,r6
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r6.s32, xer);
	// bne cr6,0x82985138
	if (!cr6.eq) goto loc_82985138;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449ae8
	ctx.lr = 0x82985138;
	sub_82449AE8(ctx, base);
loc_82985138:
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// lwz r6,10672(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10672);
	// lwz r7,324(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x829851d0
	if (cr6.eq) goto loc_829851D0;
	// lwz r11,68(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82985180
	if (cr6.lt) goto loc_82985180;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82985180
	if (!cr6.lt) goto loc_82985180;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82985184
	goto loc_82985184;
loc_82985180:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82985184:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298519c
	if (cr6.eq) goto loc_8298519C;
	// extsh r5,r6
	ctx.r5.s64 = ctx.r6.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82985198;
	sub_8244CD90(ctx, base);
	// b 0x829851a0
	goto loc_829851A0;
loc_8298519C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829851A0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829851d0
	if (cr6.eq) goto loc_829851D0;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// lwz r7,68(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449c50
	ctx.lr = 0x829851C0;
	sub_82449C50(ctx, base);
	// cmpw cr6,r3,r6
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r6.s32, xer);
	// bne cr6,0x829851d0
	if (!cr6.eq) goto loc_829851D0;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449ae8
	ctx.lr = 0x829851D0;
	sub_82449AE8(ctx, base);
loc_829851D0:
	// lbz r11,10569(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 10569);
	// lwz r3,10572(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829851e8
	if (cr0.eq) goto loc_829851E8;
	// lwz r11,10652(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10652);
	// b 0x829851ec
	goto loc_829851EC;
loc_829851E8:
	// lwz r11,10660(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10660);
loc_829851EC:
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x82429e90
	ctx.lr = 0x829851F4;
	sub_82429E90(ctx, base);
	// lwz r31,32468(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
loc_829851F8:
	// lis r11,6
	ctx.r11.s64 = 393216;
	// ori r11,r11,9474
	ctx.r11.u64 = ctx.r11.u64 | 9474;
	// lbzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x829852fc
	if (!cr6.eq) goto loc_829852FC;
	// lis r11,6
	ctx.r11.s64 = 393216;
	// ori r11,r11,9475
	ctx.r11.u64 = ctx.r11.u64 | 9475;
	// lbzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x829852fc
	if (!cr6.eq) goto loc_829852FC;
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// lwz r6,10644(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10644);
	// lwz r7,324(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x829852b8
	if (cr6.eq) goto loc_829852B8;
	// lwz r11,68(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82985268
	if (cr6.lt) goto loc_82985268;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82985268
	if (!cr6.lt) goto loc_82985268;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x8298526c
	goto loc_8298526C;
loc_82985268:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8298526C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82985284
	if (cr6.eq) goto loc_82985284;
	// extsh r5,r6
	ctx.r5.s64 = ctx.r6.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82985280;
	sub_8244CD90(ctx, base);
	// b 0x82985288
	goto loc_82985288;
loc_82985284:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82985288:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829852b8
	if (cr6.eq) goto loc_829852B8;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// lwz r7,68(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449c50
	ctx.lr = 0x829852A8;
	sub_82449C50(ctx, base);
	// cmpw cr6,r3,r6
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r6.s32, xer);
	// bne cr6,0x829852b8
	if (!cr6.eq) goto loc_829852B8;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449ae8
	ctx.lr = 0x829852B8;
	sub_82449AE8(ctx, base);
loc_829852B8:
	// lwz r11,10528(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10528);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x829852e8
	if (cr6.eq) goto loc_829852E8;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x829852e8
	if (cr6.eq) goto loc_829852E8;
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829852e8
	if (cr6.eq) goto loc_829852E8;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,10648(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10648);
	// bl 0x8242a228
	ctx.lr = 0x829852E8;
	sub_8242A228(ctx, base);
loc_829852E8:
	// lwz r11,10660(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10660);
	// lwz r3,10572(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x82429e90
	ctx.lr = 0x829852F8;
	sub_82429E90(ctx, base);
	// lwz r31,32468(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
loc_829852FC:
	// lwz r11,10528(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10528);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x8298544c
	if (!cr6.eq) goto loc_8298544C;
	// lbz r11,10543(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 10543);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8298544c
	if (!cr0.eq) goto loc_8298544C;
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// lwz r6,10672(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10672);
	// lwz r7,324(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x829853b0
	if (cr6.eq) goto loc_829853B0;
	// lwz r11,68(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x8298535c
	if (cr6.lt) goto loc_8298535C;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x8298535c
	if (!cr6.lt) goto loc_8298535C;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82985360
	goto loc_82985360;
loc_8298535C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82985360:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82985378
	if (cr6.eq) goto loc_82985378;
	// extsh r5,r6
	ctx.r5.s64 = ctx.r6.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82985374;
	sub_8244CD90(ctx, base);
	// b 0x8298537c
	goto loc_8298537C;
loc_82985378:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8298537C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829853b0
	if (cr6.eq) goto loc_829853B0;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// lwz r7,68(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449c50
	ctx.lr = 0x8298539C;
	sub_82449C50(ctx, base);
	// cmpw cr6,r3,r6
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r6.s32, xer);
	// bne cr6,0x829853b0
	if (!cr6.eq) goto loc_829853B0;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449ae8
	ctx.lr = 0x829853AC;
	sub_82449AE8(ctx, base);
	// lwz r31,32468(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
loc_829853B0:
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// lwz r6,10664(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10664);
	// lwz r7,324(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x8298544c
	if (cr6.eq) goto loc_8298544C;
	// lwz r11,68(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x829853f8
	if (cr6.lt) goto loc_829853F8;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x829853f8
	if (!cr6.lt) goto loc_829853F8;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x829853fc
	goto loc_829853FC;
loc_829853F8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829853FC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82985414
	if (cr6.eq) goto loc_82985414;
	// extsh r5,r6
	ctx.r5.s64 = ctx.r6.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82985410;
	sub_8244CD90(ctx, base);
	// b 0x82985418
	goto loc_82985418;
loc_82985414:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82985418:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298544c
	if (cr6.eq) goto loc_8298544C;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// lwz r7,68(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449c50
	ctx.lr = 0x82985438;
	sub_82449C50(ctx, base);
	// cmpw cr6,r3,r6
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r6.s32, xer);
	// bne cr6,0x8298544c
	if (!cr6.eq) goto loc_8298544C;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449ae8
	ctx.lr = 0x82985448;
	sub_82449AE8(ctx, base);
	// lwz r31,32468(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
loc_8298544C:
	// lwz r11,10528(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10528);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x82985518
	if (!cr6.eq) goto loc_82985518;
	// addis r4,r31,6
	ctx.r4.s64 = ctx.r31.s64 + 393216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r4,-10612
	ctx.r4.s64 = ctx.r4.s64 + -10612;
	// li r5,396
	ctx.r5.s64 = 396;
	// bl 0x82a12c20
	ctx.lr = 0x8298546C;
	sub_82A12C20(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82985480
	if (cr6.eq) goto loc_82985480;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x82985518
	if (!cr6.eq) goto loc_82985518;
loc_82985480:
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// lwz r6,10672(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10672);
	// lwz r7,324(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82985518
	if (cr6.eq) goto loc_82985518;
	// lwz r11,68(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x829854c8
	if (cr6.lt) goto loc_829854C8;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x829854c8
	if (!cr6.lt) goto loc_829854C8;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x829854cc
	goto loc_829854CC;
loc_829854C8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829854CC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829854e4
	if (cr6.eq) goto loc_829854E4;
	// extsh r5,r6
	ctx.r5.s64 = ctx.r6.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x829854E0;
	sub_8244CD90(ctx, base);
	// b 0x829854e8
	goto loc_829854E8;
loc_829854E4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829854E8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82985518
	if (cr6.eq) goto loc_82985518;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// lwz r7,68(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449c50
	ctx.lr = 0x82985508;
	sub_82449C50(ctx, base);
	// cmpw cr6,r3,r6
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r6.s32, xer);
	// bne cr6,0x82985518
	if (!cr6.eq) goto loc_82985518;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449ae8
	ctx.lr = 0x82985518;
	sub_82449AE8(ctx, base);
loc_82985518:
	// lwz r11,10572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10572);
	// lwz r31,324(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829855f0
	if (cr6.eq) goto loc_829855F0;
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298554c
	if (cr6.eq) goto loc_8298554C;
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// b 0x82985544
	goto loc_82985544;
loc_8298553C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
loc_82985544:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8298553c
	if (!cr6.eq) goto loc_8298553C;
loc_8298554C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82985560;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82985594
	if (cr6.lt) goto loc_82985594;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82985594
	if (!cr6.lt) goto loc_82985594;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82985598
	goto loc_82985598;
loc_82985594:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82985598:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829855c8
	goto loc_829855C8;
loc_829855A8:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x829855c4
	if (!cr6.eq) goto loc_829855C4;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82985614
	if (cr6.eq) goto loc_82985614;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_829855C4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829855C8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829855a8
	if (!cr6.eq) goto loc_829855A8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829855D4:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,12
	ctx.r4.s64 = 786432;
	// ori r4,r4,134
	ctx.r4.u64 = ctx.r4.u64 | 134;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829855F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829855F0:
	// li r10,1
	ctx.r10.s64 = 1;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stb r10,10566(r29)
	PPC_STORE_U8(ctx.r29.u32 + 10566, ctx.r10.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r10,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r10.u8);
	// bl 0x82c8b240
	ctx.lr = 0x8298560C;
	sub_82C8B240(ctx, base);
	// addi r1,r1,512
	ctx.r1.s64 = ctx.r1.s64 + 512;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82985614:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x829855d4
	goto loc_829855D4;
}

__attribute__((alias("__imp__sub_8298561C"))) PPC_WEAK_FUNC(sub_8298561C);
PPC_FUNC_IMPL(__imp__sub_8298561C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82985620"))) PPC_WEAK_FUNC(sub_82985620);
PPC_FUNC_IMPL(__imp__sub_82985620) {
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
	// lwz r3,324(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298565c
	if (cr6.eq) goto loc_8298565C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82985658;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r30.u32);
loc_8298565C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32456);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82985678
	if (cr6.eq) goto loc_82985678;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r10,r10,0,27,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
loc_82985678:
	// lwz r3,10748(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10748);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298569c
	if (cr6.eq) goto loc_8298569C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82985698;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,10748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10748, ctx.r30.u32);
loc_8298569C:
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

__attribute__((alias("__imp__sub_829856B8"))) PPC_WEAK_FUNC(sub_829856B8);
PPC_FUNC_IMPL(__imp__sub_829856B8) {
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
	ctx.lr = 0x829856C0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,251
	cr6.compare<int32_t>(ctx.r4.s32, 251, xer);
	// beq cr6,0x82985dc4
	if (cr6.eq) goto loc_82985DC4;
	// cmpwi cr6,r4,252
	cr6.compare<int32_t>(ctx.r4.s32, 252, xer);
	// beq cr6,0x82985e04
	if (cr6.eq) goto loc_82985E04;
	// cmpwi cr6,r4,253
	cr6.compare<int32_t>(ctx.r4.s32, 253, xer);
	// beq cr6,0x82985808
	if (cr6.eq) goto loc_82985808;
	// cmpwi cr6,r4,255
	cr6.compare<int32_t>(ctx.r4.s32, 255, xer);
	// beq cr6,0x829857e0
	if (cr6.eq) goto loc_829857E0;
	// cmpwi cr6,r4,263
	cr6.compare<int32_t>(ctx.r4.s32, 263, xer);
	// beq cr6,0x82985764
	if (cr6.eq) goto loc_82985764;
	// cmpwi cr6,r4,264
	cr6.compare<int32_t>(ctx.r4.s32, 264, xer);
	// beq cr6,0x8298575c
	if (cr6.eq) goto loc_8298575C;
	// cmpwi cr6,r4,265
	cr6.compare<int32_t>(ctx.r4.s32, 265, xer);
	// bne cr6,0x82985df4
	if (!cr6.eq) goto loc_82985DF4;
	// lwz r3,10572(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10572);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298571c
	if (cr6.eq) goto loc_8298571C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298571C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8298571C:
	// lwz r11,10528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10528);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8298574c
	if (cr6.eq) goto loc_8298574C;
	// bl 0x82415548
	ctx.lr = 0x8298572C;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x82985730;
	sub_824156B0(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x82985734;
	sub_82418978(ctx, base);
	// bl 0x82418b58
	ctx.lr = 0x82985738;
	sub_82418B58(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,-31874(r10)
	PPC_STORE_U8(ctx.r10.u32 + -31874, ctx.r11.u8);
	// bl 0x824164b8
	ctx.lr = 0x8298574C;
	sub_824164B8(ctx, base);
loc_8298574C:
	// li r10,252
	ctx.r10.s64 = 252;
loc_82985750:
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// b 0x82985df4
	goto loc_82985DF4;
loc_8298575C:
	// li r10,263
	ctx.r10.s64 = 263;
	// b 0x82985750
	goto loc_82985750;
loc_82985764:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82985778;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,10568(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10568);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829857d8
	if (!cr0.eq) goto loc_829857D8;
	// lwz r11,10528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10528);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x829857d8
	if (cr6.eq) goto loc_829857D8;
	// lwz r10,10752(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,132(r10)
	PPC_STORE_U32(ctx.r10.u32 + 132, ctx.r11.u32);
	// lwz r10,10752(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// stw r11,136(r10)
	PPC_STORE_U32(ctx.r10.u32 + 136, ctx.r11.u32);
	// lwz r3,10572(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829857d0
	if (cr6.eq) goto loc_829857D0;
	// lwz r11,10652(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10652);
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x82429e90
	ctx.lr = 0x829857BC;
	sub_82429E90(ctx, base);
	// lwz r3,10572(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829857D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829857D0:
	// li r10,253
	ctx.r10.s64 = 253;
	// b 0x82985750
	goto loc_82985750;
loc_829857D8:
	// li r10,250
	ctx.r10.s64 = 250;
	// b 0x82985750
	goto loc_82985750;
loc_829857E0:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// bl 0x829860f0
	ctx.lr = 0x829857F8;
	sub_829860F0(ctx, base);
	// lwz r10,10752(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r11,262
	ctx.r11.s64 = 262;
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
	// b 0x82985df4
	goto loc_82985DF4;
loc_82985808:
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82985824;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r8,10572(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// lwz r11,324(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82985850
	if (!cr6.eq) goto loc_82985850;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// b 0x8298585c
	goto loc_8298585C;
loc_82985850:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x82985858;
	sub_82449C00(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
loc_8298585C:
	// addi r11,r11,2651
	ctx.r11.s64 = ctx.r11.s64 + 2651;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bgt cr6,0x8298574c
	if (cr6.gt) goto loc_8298574C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-14768
	ctx.r12.s64 = ctx.r12.s64 + -14768;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32104
	ctx.r12.s64 = -2103967744;
	// addi r12,r12,22348
	ctx.r12.s64 = ctx.r12.s64 + 22348;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82985898;
	case 1:
		goto loc_829859E8;
	case 2:
		goto loc_82985B0C;
	case 3:
		goto loc_82985AC4;
	case 4:
		goto loc_82985A6C;
	case 5:
		goto loc_82985C68;
	case 6:
		goto loc_82985BD0;
	case 7:
		goto loc_82985C14;
	case 8:
		goto loc_82985D68;
	case 9:
		goto loc_82985D68;
	default:
		return;
	}
loc_82985898:
	// lwz r11,10528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10528);
	// addi r30,r31,10528
	ctx.r30.s64 = ctx.r31.s64 + 10528;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x82985944
	if (!cr6.eq) goto loc_82985944;
loc_829858A8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r29,-30972(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x82985928
	if (!cr6.gt) goto loc_82985928;
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// addi r30,r29,12
	ctx.r30.s64 = ctx.r29.s64 + 12;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x829858f8
	if (cr6.eq) goto loc_829858F8;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mulli r9,r11,28
	ctx.r9.s64 = ctx.r11.s64 * 28;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// bne cr6,0x829858f4
	if (!cr6.eq) goto loc_829858F4;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82985928
	if (cr6.eq) goto loc_82985928;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82985928
	if (cr6.eq) goto loc_82985928;
loc_829858F4:
	// bl 0x8245fea0
	ctx.lr = 0x829858F8;
	sub_8245FEA0(ctx, base);
loc_829858F8:
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r11,36(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r6,r11,32
	ctx.r6.s64 = ctx.r11.s64 + 32;
	// addi r3,r10,28
	ctx.r3.s64 = ctx.r10.s64 + 28;
	// lfs f1,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8245fa88
	ctx.lr = 0x82985918;
	sub_8245FA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82985928
	if (cr0.eq) goto loc_82985928;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
loc_82985928:
	// lwz r10,10752(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r8,251
	ctx.r8.s64 = 251;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,-31874(r9)
	PPC_STORE_U8(ctx.r9.u32 + -31874, ctx.r11.u8);
	// stw r8,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r8.u32);
	// b 0x82985df4
	goto loc_82985DF4;
loc_82985944:
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r8,92(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// stb r11,-31874(r9)
	PPC_STORE_U8(ctx.r9.u32 + -31874, ctx.r11.u8);
	// rlwinm r11,r8,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,92(r10)
	PPC_STORE_U32(ctx.r10.u32 + 92, ctx.r11.u32);
	// bl 0x82c8b240
	ctx.lr = 0x82985968;
	sub_82C8B240(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,10576
	ctx.r3.s64 = 10576;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// li r11,9
	ctx.r11.s64 = 9;
	// beq cr6,0x82985980
	if (cr6.eq) goto loc_82985980;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82985980:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x82985988;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829859a8
	if (cr0.eq) goto loc_829859A8;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r5,r31,10536
	ctx.r5.s64 = ctx.r31.s64 + 10536;
	// addi r4,r31,328
	ctx.r4.s64 = ctx.r31.s64 + 328;
	// bl 0x826fd0b0
	ctx.lr = 0x829859A4;
	sub_826FD0B0(ctx, base);
	// b 0x829859ac
	goto loc_829859AC;
loc_829859A8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829859AC:
	// rotlwi r4,r3,0
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// stw r3,10584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10584, ctx.r3.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829859c4
	if (cr6.eq) goto loc_829859C4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829859C4;
	sub_821B1B88(ctx, base);
loc_829859C4:
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r10,254
	ctx.r10.s64 = 254;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,37
	ctx.r4.u64 = ctx.r4.u64 | 37;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// bl 0x82416ac0
	ctx.lr = 0x829859E4;
	sub_82416AC0(ctx, base);
	// b 0x82985df4
	goto loc_82985DF4;
loc_829859E8:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,10576
	ctx.r3.s64 = 10576;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// bl 0x821b0158
	ctx.lr = 0x82985A08;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82985a3c
	if (cr0.eq) goto loc_82985A3C;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r31,10528
	ctx.r6.s64 = ctx.r31.s64 + 10528;
	// addi r5,r31,10536
	ctx.r5.s64 = ctx.r31.s64 + 10536;
	// addi r4,r31,328
	ctx.r4.s64 = ctx.r31.s64 + 328;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x826fd0b0
	ctx.lr = 0x82985A28;
	sub_826FD0B0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r11,26672
	ctx.r11.s64 = ctx.r11.s64 + 26672;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x82985a40
	goto loc_82985A40;
loc_82985A3C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82985A40:
	// stw r4,10796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10796, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82985a54
	if (cr0.eq) goto loc_82985A54;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82985A54;
	sub_821B1B88(ctx, base);
loc_82985A54:
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r10,254
	ctx.r10.s64 = 254;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// bl 0x82c8b240
	ctx.lr = 0x82985A68;
	sub_82C8B240(ctx, base);
	// b 0x82985df4
	goto loc_82985DF4;
loc_82985A6C:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,356
	ctx.r3.u64 = ctx.r3.u64 | 356;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r30,10536(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10536);
	// bl 0x821b0158
	ctx.lr = 0x82985A8C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82985aa4
	if (cr0.eq) goto loc_82985AA4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x829a4f80
	ctx.lr = 0x82985A9C;
	sub_829A4F80(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82985aa8
	goto loc_82985AA8;
loc_82985AA4:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82985AA8:
	// stw r4,10600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10600, ctx.r4.u32);
loc_82985AAC:
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
loc_82985AB0:
	// beq 0x82985abc
	if (cr0.eq) goto loc_82985ABC;
loc_82985AB4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82985ABC;
	sub_821B1B88(ctx, base);
loc_82985ABC:
	// li r10,254
	ctx.r10.s64 = 254;
	// b 0x82985750
	goto loc_82985750;
loc_82985AC4:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r3,10864
	ctx.r3.s64 = 10864;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// bl 0x821b0158
	ctx.lr = 0x82985ADC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82985b00
	if (cr0.eq) goto loc_82985B00;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r31,328
	ctx.r4.s64 = ctx.r31.s64 + 328;
	// bl 0x8236ede8
	ctx.lr = 0x82985AF8;
	sub_8236EDE8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82985b04
	goto loc_82985B04;
loc_82985B00:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82985B04:
	// stw r4,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r4.u32);
	// b 0x82985aac
	goto loc_82985AAC;
loc_82985B0C:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,10528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10528);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82985b58
	if (!cr6.gt) goto loc_82985B58;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// ble cr6,0x82985bbc
	if (!cr6.gt) goto loc_82985BBC;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82985bb4
	if (cr6.eq) goto loc_82985BB4;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82985bac
	if (cr6.eq) goto loc_82985BAC;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82985ba4
	if (cr6.eq) goto loc_82985BA4;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x82985b9c
	if (cr6.eq) goto loc_82985B9C;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82985bb4
	if (cr6.eq) goto loc_82985BB4;
loc_82985B58:
	// li r29,1
	ctx.r29.s64 = 1;
loc_82985B5C:
	// lwz r11,10532(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10532);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// blt cr6,0x82985b74
	if (cr6.lt) goto loc_82985B74;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bgt cr6,0x82985b74
	if (cr6.gt) goto loc_82985B74;
	// li r29,8
	ctx.r29.s64 = 8;
loc_82985B74:
	// li r3,364
	ctx.r3.s64 = 364;
	// lwz r30,10536(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10536);
	// bl 0x821b0158
	ctx.lr = 0x82985B80;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82985bc4
	if (cr0.eq) goto loc_82985BC4;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82348238
	ctx.lr = 0x82985B94;
	sub_82348238(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82985bc8
	goto loc_82985BC8;
loc_82985B9C:
	// li r29,6
	ctx.r29.s64 = 6;
	// b 0x82985b5c
	goto loc_82985B5C;
loc_82985BA4:
	// li r29,4
	ctx.r29.s64 = 4;
	// b 0x82985b5c
	goto loc_82985B5C;
loc_82985BAC:
	// li r29,5
	ctx.r29.s64 = 5;
	// b 0x82985b5c
	goto loc_82985B5C;
loc_82985BB4:
	// li r29,3
	ctx.r29.s64 = 3;
	// b 0x82985b5c
	goto loc_82985B5C;
loc_82985BBC:
	// li r29,2
	ctx.r29.s64 = 2;
	// b 0x82985b5c
	goto loc_82985B5C;
loc_82985BC4:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82985BC8:
	// stw r4,10580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10580, ctx.r4.u32);
	// b 0x82985aac
	goto loc_82985AAC;
loc_82985BD0:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r4,1024
	ctx.r4.s64 = 1024;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,10528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10528);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// lwz r3,10536(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10536);
	// beq cr6,0x82985bfc
	if (cr6.eq) goto loc_82985BFC;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82985BFC:
	// bl 0x829835e8
	ctx.lr = 0x82985C00;
	sub_829835E8(ctx, base);
	// rotlwi r4,r3,0
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// stw r3,10576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10576, ctx.r3.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82985abc
	if (cr6.eq) goto loc_82985ABC;
	// b 0x82985ab4
	goto loc_82985AB4;
loc_82985C14:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r30,10536(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10536);
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
	// bl 0x82987208
	ctx.lr = 0x82985C34;
	sub_82987208(ctx, base);
	// lwz r11,10528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10528);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// lbz r4,10566(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10566);
	// addi r11,r11,-13
	ctx.r11.s64 = ctx.r11.s64 + -13;
	// li r6,0
	ctx.r6.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r7,r11,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82983688
	ctx.lr = 0x82985C5C;
	sub_82983688(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,10592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10592, ctx.r4.u32);
	// b 0x82985ab0
	goto loc_82985AB0;
loc_82985C68:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824163b8
	ctx.lr = 0x82985C70;
	sub_824163B8(ctx, base);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,10528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10528);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x82985d1c
	if (!cr6.eq) goto loc_82985D1C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r29,-30972(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x82985d0c
	if (!cr6.gt) goto loc_82985D0C;
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// addi r30,r29,12
	ctx.r30.s64 = ctx.r29.s64 + 12;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82985cdc
	if (cr6.eq) goto loc_82985CDC;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mulli r9,r11,28
	ctx.r9.s64 = ctx.r11.s64 * 28;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82985cd8
	if (!cr6.eq) goto loc_82985CD8;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82985d0c
	if (cr6.eq) goto loc_82985D0C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82985d0c
	if (cr6.eq) goto loc_82985D0C;
loc_82985CD8:
	// bl 0x8245fea0
	ctx.lr = 0x82985CDC;
	sub_8245FEA0(ctx, base);
loc_82985CDC:
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r11,36(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r6,r11,32
	ctx.r6.s64 = ctx.r11.s64 + 32;
	// addi r3,r10,28
	ctx.r3.s64 = ctx.r10.s64 + 28;
	// lfs f1,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8245fa88
	ctx.lr = 0x82985CFC;
	sub_8245FA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82985d0c
	if (cr0.eq) goto loc_82985D0C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
loc_82985D0C:
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r10,251
	ctx.r10.s64 = 251;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// b 0x82985d3c
	goto loc_82985D3C;
loc_82985D1C:
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r10,254
	ctx.r10.s64 = 254;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,23
	ctx.r4.u64 = ctx.r4.u64 | 23;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// bl 0x82416ac0
	ctx.lr = 0x82985D3C;
	sub_82416AC0(ctx, base);
loc_82985D3C:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82c8b240
	ctx.lr = 0x82985D44;
	sub_82C8B240(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r10,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r10.u8);
	// bl 0x82415548
	ctx.lr = 0x82985D58;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x82985D5C;
	sub_824156B0(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x82985D60;
	sub_82418978(ctx, base);
	// bl 0x82418b58
	ctx.lr = 0x82985D64;
	sub_82418B58(ctx, base);
	// b 0x82985df4
	goto loc_82985DF4;
loc_82985D68:
	// lwz r11,10528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10528);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82985d7c
	if (!cr6.eq) goto loc_82985D7C;
	// li r10,251
	ctx.r10.s64 = 251;
	// b 0x82985750
	goto loc_82985750;
loc_82985D7C:
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x82985dbc
	if (!cr6.eq) goto loc_82985DBC;
	// lwz r11,324(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82985d9c
	if (!cr6.eq) goto loc_82985D9C;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// b 0x82985da8
	goto loc_82985DA8;
loc_82985D9C:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x82985DA4;
	sub_82449C00(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
loc_82985DA8:
	// addi r11,r11,2651
	ctx.r11.s64 = ctx.r11.s64 + 2651;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x829858a8
	if (cr6.eq) goto loc_829858A8;
loc_82985DBC:
	// li r10,255
	ctx.r10.s64 = 255;
	// b 0x82985750
	goto loc_82985750;
loc_82985DC4:
	// lwz r11,10528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10528);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x82985dfc
	if (!cr6.eq) goto loc_82985DFC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30972(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// ble cr6,0x82985dfc
	if (!cr6.gt) goto loc_82985DFC;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82985dfc
	if (!cr6.eq) goto loc_82985DFC;
loc_82985DF4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82985e08
	goto loc_82985E08;
loc_82985DFC:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,10567(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10567, ctx.r11.u8);
loc_82985E04:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82985E08:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82985E10"))) PPC_WEAK_FUNC(sub_82985E10);
PPC_FUNC_IMPL(__imp__sub_82985E10) {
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
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r9,10567(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10567);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// stb r11,-31874(r10)
	PPC_STORE_U8(ctx.r10.u32 + -31874, ctx.r11.u8);
	// beq 0x82986094
	if (cr0.eq) goto loc_82986094;
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,10528(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10528);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82985e7c
	if (!cr6.eq) goto loc_82985E7C;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// ori r4,r4,26
	ctx.r4.u64 = ctx.r4.u64 | 26;
loc_82985E6C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82985E78;
	sub_82416AC0(ctx, base);
	// b 0x829860d4
	goto loc_829860D4;
loc_82985E7C:
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x82985fc0
	if (!cr6.eq) goto loc_82985FC0;
	// bl 0x82415548
	ctx.lr = 0x82985E88;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x82985E8C;
	sub_824156B0(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x82985E90;
	sub_82418978(ctx, base);
	// bl 0x82418b58
	ctx.lr = 0x82985E94;
	sub_82418B58(ctx, base);
	// lwz r11,10572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82985eb0
	if (!cr6.eq) goto loc_82985EB0;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// b 0x82985ebc
	goto loc_82985EBC;
loc_82985EB0:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x82985EB8;
	sub_82449C00(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
loc_82985EBC:
	// addi r11,r11,2651
	ctx.r11.s64 = ctx.r11.s64 + 2651;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82985f80
	if (cr6.eq) goto loc_82985F80;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82985f74
	if (cr6.eq) goto loc_82985F74;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x82985f60
	if (cr6.eq) goto loc_82985F60;
loc_82985EE0:
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x829860d4
	if (!cr6.eq) goto loc_829860D4;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,26
	ctx.r4.u64 = ctx.r4.u64 | 26;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82985EFC;
	sub_82416AC0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r30,-30972(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x829860d4
	if (!cr6.gt) goto loc_829860D4;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// addi r31,r30,12
	ctx.r31.s64 = ctx.r30.s64 + 12;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82985f4c
	if (cr6.eq) goto loc_82985F4C;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r9,r11,28
	ctx.r9.s64 = ctx.r11.s64 * 28;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82985f48
	if (!cr6.eq) goto loc_82985F48;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x829860d4
	if (cr6.eq) goto loc_829860D4;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x829860d4
	if (cr6.eq) goto loc_829860D4;
loc_82985F48:
	// bl 0x8245fea0
	ctx.lr = 0x82985F4C;
	sub_8245FEA0(ctx, base);
loc_82985F4C:
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r6,r11,32
	ctx.r6.s64 = ctx.r11.s64 + 32;
	// addi r3,r10,28
	ctx.r3.s64 = ctx.r10.s64 + 28;
	// b 0x82986070
	goto loc_82986070;
loc_82985F60:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824164b8
	ctx.lr = 0x82985F68;
	sub_824164B8(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// ori r4,r4,35
	ctx.r4.u64 = ctx.r4.u64 | 35;
	// b 0x82985e6c
	goto loc_82985E6C;
loc_82985F74:
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// ori r4,r4,33
	ctx.r4.u64 = ctx.r4.u64 | 33;
	// b 0x82985fa8
	goto loc_82985FA8;
loc_82985F80:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// ori r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 16;
	// ori r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 16;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// ori r4,r4,34
	ctx.r4.u64 = ctx.r4.u64 | 34;
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r10,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r10.u32);
loc_82985FA8:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82985FB4;
	sub_82416AC0(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82c8b240
	ctx.lr = 0x82985FBC;
	sub_82C8B240(ctx, base);
	// b 0x829860d4
	goto loc_829860D4;
loc_82985FC0:
	// lwz r11,10572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82985fdc
	if (!cr6.eq) goto loc_82985FDC;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// b 0x82985fe8
	goto loc_82985FE8;
loc_82985FDC:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x82985FE4;
	sub_82449C00(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
loc_82985FE8:
	// addi r11,r11,2651
	ctx.r11.s64 = ctx.r11.s64 + 2651;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x82985ee0
	if (!cr6.eq) goto loc_82985EE0;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,25
	ctx.r4.u64 = ctx.r4.u64 | 25;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82986010;
	sub_82416AC0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r30,-30972(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x829860d4
	if (!cr6.gt) goto loc_829860D4;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// addi r31,r30,12
	ctx.r31.s64 = ctx.r30.s64 + 12;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82986060
	if (cr6.eq) goto loc_82986060;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r9,r11,28
	ctx.r9.s64 = ctx.r11.s64 * 28;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8298605c
	if (!cr6.eq) goto loc_8298605C;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x829860d4
	if (cr6.eq) goto loc_829860D4;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x829860d4
	if (cr6.eq) goto loc_829860D4;
loc_8298605C:
	// bl 0x8245fea0
	ctx.lr = 0x82986060;
	sub_8245FEA0(ctx, base);
loc_82986060:
	// lwz r10,36(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r6,r10,32
	ctx.r6.s64 = ctx.r10.s64 + 32;
	// addi r3,r11,28
	ctx.r3.s64 = ctx.r11.s64 + 28;
loc_82986070:
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lfs f1,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8245fa88
	ctx.lr = 0x82986080;
	sub_8245FA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829860d4
	if (cr0.eq) goto loc_829860D4;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// b 0x829860d4
	goto loc_829860D4;
loc_82986094:
	// lwz r11,10528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10528);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x829860b4
	if (!cr6.eq) goto loc_829860B4;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x82416ac0
	ctx.lr = 0x829860B0;
	sub_82416AC0(ctx, base);
	// b 0x829860c4
	goto loc_829860C4;
loc_829860B4:
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82416ac0
	ctx.lr = 0x829860BC;
	sub_82416AC0(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82c8b240
	ctx.lr = 0x829860C4;
	sub_82C8B240(ctx, base);
loc_829860C4:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r10,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r10.u8);
loc_829860D4:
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

__attribute__((alias("__imp__sub_829860EC"))) PPC_WEAK_FUNC(sub_829860EC);
PPC_FUNC_IMPL(__imp__sub_829860EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829860F0"))) PPC_WEAK_FUNC(sub_829860F0);
PPC_FUNC_IMPL(__imp__sub_829860F0) {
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
	// lwz r3,10536(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10536);
	// bl 0x82419fd0
	ctx.lr = 0x8298610C;
	sub_82419FD0(ctx, base);
	// lwz r11,10528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10528);
	// stw r3,10588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10588, ctx.r3.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82986124
	if (cr6.eq) goto loc_82986124;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bne cr6,0x82986140
	if (!cr6.eq) goto loc_82986140;
loc_82986124:
	// bl 0x8227a240
	ctx.lr = 0x82986128;
	sub_8227A240(ctx, base);
	// lbz r11,19(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 19);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82986140
	if (cr0.eq) goto loc_82986140;
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// addi r4,r11,8024
	ctx.r4.s64 = ctx.r11.s64 + 8024;
	// b 0x82986220
	goto loc_82986220;
loc_82986140:
	// lwz r11,10528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10528);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x8298616c
	if (!cr6.eq) goto loc_8298616C;
	// bl 0x8227a240
	ctx.lr = 0x82986150;
	sub_8227A240(ctx, base);
	// lbz r11,19(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 19);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8298616c
	if (cr0.eq) goto loc_8298616C;
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// addi r11,r11,8028
	ctx.r11.s64 = ctx.r11.s64 + 8028;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// b 0x82986220
	goto loc_82986220;
loc_8298616C:
	// lwz r11,10532(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10532);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x82986218
	if (cr6.eq) goto loc_82986218;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82986218
	if (cr6.eq) goto loc_82986218;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82986218
	if (cr6.eq) goto loc_82986218;
	// lwz r11,10528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10528);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x829861f0
	if (!cr6.eq) goto loc_829861F0;
	// lwz r11,10572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829861b0
	if (!cr6.eq) goto loc_829861B0;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// b 0x829861bc
	goto loc_829861BC;
loc_829861B0:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x829861B8;
	sub_82449C00(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
loc_829861BC:
	// addi r11,r11,2651
	ctx.r11.s64 = ctx.r11.s64 + 2651;
	// lwz r3,10588(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10588);
	// li r5,1
	ctx.r5.s64 = 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// bne cr6,0x829861e4
	if (!cr6.eq) goto loc_829861E4;
	// addi r4,r11,8040
	ctx.r4.s64 = ctx.r11.s64 + 8040;
	// b 0x82986228
	goto loc_82986228;
loc_829861E4:
	// addi r11,r11,8040
	ctx.r11.s64 = ctx.r11.s64 + 8040;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// b 0x82986228
	goto loc_82986228;
loc_829861F0:
	// lwz r3,10588(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10588);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne cr6,0x8298620c
	if (!cr6.eq) goto loc_8298620C;
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// addi r4,r11,8048
	ctx.r4.s64 = ctx.r11.s64 + 8048;
	// b 0x82986228
	goto loc_82986228;
loc_8298620C:
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// addi r4,r11,8052
	ctx.r4.s64 = ctx.r11.s64 + 8052;
	// b 0x82986228
	goto loc_82986228;
loc_82986218:
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// addi r4,r11,8036
	ctx.r4.s64 = ctx.r11.s64 + 8036;
loc_82986220:
	// lwz r3,10588(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10588);
	// li r5,1
	ctx.r5.s64 = 1;
loc_82986228:
	// bl 0x8241ea10
	ctx.lr = 0x8298622C;
	sub_8241EA10(ctx, base);
	// lwz r4,10588(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10588);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82986240
	if (cr6.eq) goto loc_82986240;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82986240;
	sub_821B1B88(ctx, base);
loc_82986240:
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

__attribute__((alias("__imp__sub_82986254"))) PPC_WEAK_FUNC(sub_82986254);
PPC_FUNC_IMPL(__imp__sub_82986254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82986258"))) PPC_WEAK_FUNC(sub_82986258);
PPC_FUNC_IMPL(__imp__sub_82986258) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb3c
	ctx.lr = 0x82986260;
	__savegprlr_17(ctx, base);
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,10528(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10528);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x8298677c
	if (cr6.eq) goto loc_8298677C;
	// lwz r11,10536(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10536);
	// li r18,4
	ctx.r18.s64 = 4;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lis r21,-31920
	ctx.r21.s64 = -2091909120;
	// subfc r9,r18,r11
	xer.ca = ctx.r11.u32 >= ctx.r18.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r18.s64;
	// ori r20,r10,15492
	ctx.r20.u64 = ctx.r10.u64 | 15492;
	// subfe r10,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// lis r9,6
	ctx.r9.s64 = 393216;
	// lwz r7,32468(r21)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r21.u32 + 32468);
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
	// li r19,32
	ctx.r19.s64 = 32;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// ori r31,r9,9464
	ctx.r31.u64 = ctx.r9.u64 | 9464;
	// li r17,1
	ctx.r17.s64 = 1;
	// li r22,0
	ctx.r22.s64 = 0;
	// lbzx r10,r10,r20
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r20.u32);
	// subfc r9,r19,r10
	xer.ca = ctx.r10.u32 >= ctx.r19.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r19.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// mulli r10,r10,10792
	ctx.r10.s64 = ctx.r10.s64 * 10792;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// lbz r10,25070(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 25070);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82986388
	if (cr0.eq) goto loc_82986388;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lbzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x82986388
	if (!cr6.lt) goto loc_82986388;
	// lwz r11,10544(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10544);
	// lis r10,6
	ctx.r10.s64 = 393216;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// ori r10,r10,9472
	ctx.r10.u64 = ctx.r10.u64 | 9472;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82986388
	if (!cr6.eq) goto loc_82986388;
	// lwz r11,10572(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10572);
	// lwz r8,10656(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10656);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829863ac
	if (cr6.eq) goto loc_829863AC;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82986350
	if (cr6.lt) goto loc_82986350;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82986350
	if (!cr6.lt) goto loc_82986350;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82986354
	goto loc_82986354;
loc_82986350:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
loc_82986354:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298636c
	if (cr6.eq) goto loc_8298636C;
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82986368;
	sub_8244CD90(ctx, base);
	// b 0x82986370
	goto loc_82986370;
loc_8298636C:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
loc_82986370:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829863ac
	if (cr6.eq) goto loc_829863AC;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// b 0x829863ac
	goto loc_829863AC;
loc_82986388:
	// lwz r11,10572(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 10572);
	// stb r17,10566(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10566, ctx.r17.u8);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829863ac
	if (cr6.eq) goto loc_829863AC;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,10656(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 10656);
	// bl 0x8242a228
	ctx.lr = 0x829863A8;
	sub_8242A228(ctx, base);
	// lwz r7,32468(r21)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r21.u32 + 32468);
loc_829863AC:
	// lis r10,6
	ctx.r10.s64 = 393216;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// ori r8,r10,9474
	ctx.r8.u64 = ctx.r10.u64 | 9474;
loc_829863B8:
	// add r6,r11,r30
	ctx.r6.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lbz r10,10800(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 10800);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x829863ec
	if (!cr6.eq) goto loc_829863EC;
	// add r10,r11,r7
	ctx.r10.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lbzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x829863ec
	if (cr6.eq) goto loc_829863EC;
	// mulli r10,r11,5100
	ctx.r10.s64 = ctx.r11.s64 * 5100;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// addi r9,r10,2140
	ctx.r9.s64 = ctx.r10.s64 + 2140;
	// lhz r9,2310(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2310);
	// stw r9,2308(r10)
	PPC_STORE_U32(ctx.r10.u32 + 2308, ctx.r9.u32);
loc_829863EC:
	// add r10,r11,r7
	ctx.r10.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lbzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// addi r10,r10,-255
	ctx.r10.s64 = ctx.r10.s64 + -255;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stb r10,10800(r6)
	PPC_STORE_U8(ctx.r6.u32 + 10800, ctx.r10.u8);
	// blt cr6,0x829863b8
	if (cr6.lt) goto loc_829863B8;
	// lwz r11,10536(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 10536);
	// lwz r10,10544(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 10544);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lbzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82986510
	if (cr6.eq) goto loc_82986510;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x82986510
	if (!cr6.lt) goto loc_82986510;
	// lwz r10,10528(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 10528);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82986510
	if (cr6.eq) goto loc_82986510;
	// stw r11,10544(r30)
	PPC_STORE_U32(ctx.r30.u32 + 10544, ctx.r11.u32);
	// mulli r11,r11,5100
	ctx.r11.s64 = ctx.r11.s64 * 5100;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// lbz r8,2011(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2011);
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// stb r8,25075(r9)
	PPC_STORE_U8(ctx.r9.u32 + 25075, ctx.r8.u8);
	// cmplwi cr6,r8,8
	cr6.compare<uint32_t>(ctx.r8.u32, 8, xer);
	// bge cr6,0x829864f4
	if (!cr6.lt) goto loc_829864F4;
	// lbz r11,10542(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 10542);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829864f4
	if (!cr0.eq) goto loc_829864F4;
	// lwz r11,10572(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 10572);
	// lwz r8,10648(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 10648);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82986510
	if (cr6.eq) goto loc_82986510;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x829864bc
	if (cr6.lt) goto loc_829864BC;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x829864bc
	if (!cr6.lt) goto loc_829864BC;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x829864c0
	goto loc_829864C0;
loc_829864BC:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
loc_829864C0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829864d8
	if (cr6.eq) goto loc_829864D8;
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x829864D4;
	sub_8244CD90(ctx, base);
	// b 0x829864dc
	goto loc_829864DC;
loc_829864D8:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
loc_829864DC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82986510
	if (cr6.eq) goto loc_82986510;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// b 0x82986510
	goto loc_82986510;
loc_829864F4:
	// lwz r11,10572(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 10572);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82986510
	if (cr6.eq) goto loc_82986510;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,10648(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 10648);
	// bl 0x8242a228
	ctx.lr = 0x82986510;
	sub_8242A228(ctx, base);
loc_82986510:
	// addi r4,r30,10684
	ctx.r4.s64 = ctx.r30.s64 + 10684;
	// addi r3,r30,10716
	ctx.r3.s64 = ctx.r30.s64 + 10716;
	// bl 0x829872f8
	ctx.lr = 0x8298651C;
	sub_829872F8(ctx, base);
	// addi r4,r30,10700
	ctx.r4.s64 = ctx.r30.s64 + 10700;
	// addi r3,r30,10732
	ctx.r3.s64 = ctx.r30.s64 + 10732;
	// bl 0x829872f8
	ctx.lr = 0x82986528;
	sub_829872F8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82983e40
	ctx.lr = 0x82986530;
	sub_82983E40(ctx, base);
	// mr r26,r22
	ctx.r26.u64 = ctx.r22.u64;
	// lwz r29,32468(r21)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r21.u32 + 32468);
loc_82986538:
	// add r24,r26,r30
	ctx.r24.u64 = ctx.r26.u64 + ctx.r30.u64;
	// addi r11,r26,668
	ctx.r11.s64 = ctx.r26.s64 + 668;
	// rlwinm r23,r11,4,0,27
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// stb r22,10564(r24)
	PPC_STORE_U8(ctx.r24.u32 + 10564, ctx.r22.u8);
	// lwzx r11,r23,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + ctx.r30.u32);
	// lwz r28,0(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// beq cr6,0x829866ac
	if (cr6.eq) goto loc_829866AC;
	// rlwinm r11,r26,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r26,670
	ctx.r10.s64 = ctx.r26.s64 + 670;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// rlwinm r25,r10,4,0,27
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r27,r11,10716
	ctx.r27.s64 = ctx.r11.s64 + 10716;
loc_82986570:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r31,r28,12
	ctx.r31.s64 = ctx.r28.s64 + 12;
	// lwzx r8,r25,r30
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r25.u32 + ctx.r30.u32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r9,21(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x829865bc
	if (!cr0.eq) goto loc_829865BC;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_82986594:
	// lwz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r7,r9
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r9.s32, xer);
	// bge cr6,0x829865a8
	if (!cr6.lt) goto loc_829865A8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x829865b0
	goto loc_829865B0;
loc_829865A8:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829865B0:
	// lbz r7,21(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq 0x82986594
	if (cr0.eq) goto loc_82986594;
loc_829865BC:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x829865e4
	if (cr6.eq) goto loc_829865E4;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// blt cr6,0x829865e4
	if (cr6.lt) goto loc_829865E4;
	// addi r11,r1,84
	ctx.r11.s64 = ctx.r1.s64 + 84;
	// b 0x829865ec
	goto loc_829865EC;
loc_829865E4:
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// addi r11,r1,88
	ctx.r11.s64 = ctx.r1.s64 + 88;
loc_829865EC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x829865fc
	if (!cr6.eq) goto loc_829865FC;
	// stb r17,10564(r24)
	PPC_STORE_U8(ctx.r24.u32 + 10564, ctx.r17.u8);
loc_829865FC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8295e278
	ctx.lr = 0x82986608;
	sub_8295E278(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82986624
	if (!cr6.eq) goto loc_82986624;
	// lwz r11,16(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82986624
	if (!cr6.eq) goto loc_82986624;
	// stb r17,10564(r24)
	PPC_STORE_U8(ctx.r24.u32 + 10564, ctx.r17.u8);
loc_82986624:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8295e278
	ctx.lr = 0x82986630;
	sub_8295E278(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r29,32468(r21)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r21.u32 + 32468);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82986694
	if (!cr6.eq) goto loc_82986694;
	// lwz r11,16(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82986694
	if (!cr6.eq) goto loc_82986694;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x82986660
	if (cr6.lt) goto loc_82986660;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// b 0x82986668
	goto loc_82986668;
loc_82986660:
	// add r10,r11,r30
	ctx.r10.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lbz r10,10802(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 10802);
loc_82986668:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x82986678
	if (cr6.lt) goto loc_82986678;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x82986680
	goto loc_82986680;
loc_82986678:
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lbzx r11,r11,r20
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r20.u32);
loc_82986680:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82986694
	if (cr6.eq) goto loc_82986694;
	// stb r17,10564(r24)
	PPC_STORE_U8(ctx.r24.u32 + 10564, ctx.r17.u8);
loc_82986694:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82739228
	ctx.lr = 0x8298669C;
	sub_82739228(ctx, base);
	// lwzx r11,r23,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + ctx.r30.u32);
	// lwz r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// bne cr6,0x82986570
	if (!cr6.eq) goto loc_82986570;
loc_829866AC:
	// addi r11,r26,1
	ctx.r11.s64 = ctx.r26.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x82986538
	if (!cr6.gt) goto loc_82986538;
	// add r28,r29,r20
	ctx.r28.u64 = ctx.r29.u64 + ctx.r20.u64;
	// addi r3,r30,10802
	ctx.r3.s64 = ctx.r30.s64 + 10802;
	// li r5,36
	ctx.r5.s64 = 36;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829866D4;
	sub_82A12C20(ctx, base);
	// lwz r11,10528(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 10528);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x8298677c
	if (!cr6.eq) goto loc_8298677C;
	// mr r27,r22
	ctx.r27.u64 = ctx.r22.u64;
loc_829866E4:
	// clrlwi r31,r27,24
	ctx.r31.u64 = ctx.r27.u32 & 0xFF;
	// subfc r11,r18,r31
	xer.ca = ctx.r31.u32 >= ctx.r18.u32;
	ctx.r11.s64 = ctx.r31.s64 - ctx.r18.s64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 & ctx.r31.u64;
	// lbzx r10,r28,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r10.u32);
	// subfc r9,r19,r10
	xer.ca = ctx.r10.u32 >= ctx.r19.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r19.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// mulli r10,r10,10792
	ctx.r10.s64 = ctx.r10.s64 * 10792;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// lbz r10,25070(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 25070);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82986770
	if (!cr6.eq) goto loc_82986770;
	// subfc r10,r18,r31
	xer.ca = ctx.r31.u32 >= ctx.r18.u32;
	ctx.r10.s64 = ctx.r31.s64 - ctx.r18.s64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r5,160
	ctx.r5.s64 = 160;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// lbzx r11,r28,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r11.u32);
	// subfc r10,r19,r11
	xer.ca = ctx.r11.u32 >= ctx.r19.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r19.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// addi r4,r11,172
	ctx.r4.s64 = ctx.r11.s64 + 172;
	// bl 0x82a12c20
	ctx.lr = 0x82986754;
	sub_82A12C20(ctx, base);
	// stb r22,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r22.u8);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822783d8
	ctx.lr = 0x82986768;
	sub_822783D8(ctx, base);
	// stb r22,10565(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10565, ctx.r22.u8);
	// stb r22,10564(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10564, ctx.r22.u8);
loc_82986770:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r27,4
	cr6.compare<int32_t>(ctx.r27.s32, 4, xer);
	// blt cr6,0x829866e4
	if (cr6.lt) goto loc_829866E4;
loc_8298677C:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82986784"))) PPC_WEAK_FUNC(sub_82986784);
PPC_FUNC_IMPL(__imp__sub_82986784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82986788"))) PPC_WEAK_FUNC(sub_82986788);
PPC_FUNC_IMPL(__imp__sub_82986788) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82986790;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,10564(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10564);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82986858
	if (!cr0.eq) goto loc_82986858;
	// lbz r11,10565(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10565);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82986858
	if (!cr0.eq) goto loc_82986858;
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829867f4
	goto loc_829867F4;
loc_829867D4:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,14
	cr6.compare<uint32_t>(ctx.r8.u32, 14, xer);
	// bne cr6,0x829867f0
	if (!cr6.eq) goto loc_829867F0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82986800
	if (cr6.eq) goto loc_82986800;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829867F0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829867F4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829867d4
	if (!cr6.eq) goto loc_829867D4;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82986800:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82986818;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,10572(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298682C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,10752(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,250
	ctx.r10.s64 = 250;
	// stw r11,192(r9)
	PPC_STORE_U32(ctx.r9.u32 + 192, ctx.r11.u32);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// stw r9,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r9.u32);
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// b 0x829868d4
	goto loc_829868D4;
loc_82986858:
	// lwz r10,10752(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r3,10864
	ctx.r3.s64 = 10864;
	// stw r11,132(r10)
	PPC_STORE_U32(ctx.r10.u32 + 132, ctx.r11.u32);
	// lwz r10,10752(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// stw r11,136(r10)
	PPC_STORE_U32(ctx.r10.u32 + 136, ctx.r11.u32);
	// lbz r29,10564(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10564);
	// lbz r30,10565(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10565);
	// bl 0x821b0158
	ctx.lr = 0x8298687C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829868a0
	if (cr0.eq) goto loc_829868A0;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,328
	ctx.r4.s64 = ctx.r31.s64 + 328;
	// bl 0x8236ede8
	ctx.lr = 0x82986898;
	sub_8236EDE8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x829868a4
	goto loc_829868A4;
loc_829868A0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829868A4:
	// stw r4,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x829868b8
	if (cr0.eq) goto loc_829868B8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829868B8;
	sub_821B1B88(ctx, base);
loc_829868B8:
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r10,254
	ctx.r10.s64 = 254;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// stb r9,10564(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10564, ctx.r9.u8);
	// stb r8,10565(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10565, ctx.r8.u8);
loc_829868D4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829868DC"))) PPC_WEAK_FUNC(sub_829868DC);
PPC_FUNC_IMPL(__imp__sub_829868DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829868E0"))) PPC_WEAK_FUNC(sub_829868E0);
PPC_FUNC_IMPL(__imp__sub_829868E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829868E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// ori r4,r10,27
	ctx.r4.u64 = ctx.r10.u64 | 27;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// bgt cr6,0x82987154
	if (cr6.gt) goto loc_82987154;
	// beq cr6,0x829871f0
	if (cr6.eq) goto loc_829871F0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82987104
	if (cr6.eq) goto loc_82987104;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82986e68
	if (cr6.eq) goto loc_82986E68;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82986a10
	if (cr6.eq) goto loc_82986A10;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,24
	ctx.r10.u64 = ctx.r10.u64 | 24;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829871fc
	if (!cr6.eq) goto loc_829871FC;
	// lwz r11,10752(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10752);
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r30,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r30.u32);
	// lwz r11,10752(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10752);
	// stw r30,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r30.u32);
	// lwz r11,10752(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10752);
	// stw r30,192(r11)
	PPC_STORE_U32(ctx.r11.u32 + 192, ctx.r30.u32);
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,10572(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10572);
	// bl 0x82415f18
	ctx.lr = 0x82986968;
	sub_82415F18(ctx, base);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// li r29,0
	ctx.r29.s64 = 0;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829869b0
	goto loc_829869B0;
loc_82986990:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,14
	cr6.compare<uint32_t>(ctx.r8.u32, 14, xer);
	// bne cr6,0x829869ac
	if (!cr6.eq) goto loc_829869AC;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x829869bc
	if (cr6.eq) goto loc_829869BC;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829869AC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829869B0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82986990
	if (!cr6.eq) goto loc_82986990;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_829869BC:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829869D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824164b8
	ctx.lr = 0x829869DC;
	sub_824164B8(ctx, base);
	// bl 0x82415548
	ctx.lr = 0x829869E0;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x829869E4;
	sub_824155E0(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x829869E8;
	sub_82418978(ctx, base);
	// bl 0x82418a00
	ctx.lr = 0x829869EC;
	sub_82418A00(ctx, base);
	// lwz r10,10752(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r11,250
	ctx.r11.s64 = 250;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
	// bl 0x82c8b240
	ctx.lr = 0x82986A00;
	sub_82C8B240(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r30,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r30.u8);
	// b 0x829871fc
	goto loc_829871FC;
loc_82986A10:
	// lwz r11,10588(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10588);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82986aec
	if (cr6.eq) goto loc_82986AEC;
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmpwi cr6,r10,262
	cr6.compare<int32_t>(ctx.r10.s32, 262, xer);
	// bne cr6,0x82986aec
	if (!cr6.eq) goto loc_82986AEC;
	// li r10,250
	ctx.r10.s64 = 250;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// lwz r3,10588(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10588);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82986A48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r29,10588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10588, ctx.r29.u32);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,10572(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82986A74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,10752(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// stw r11,192(r10)
	PPC_STORE_U32(ctx.r10.u32 + 192, ctx.r11.u32);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82986ac4
	goto loc_82986AC4;
loc_82986AA4:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,14
	cr6.compare<uint32_t>(ctx.r8.u32, 14, xer);
	// bne cr6,0x82986ac0
	if (!cr6.eq) goto loc_82986AC0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82986ad0
	if (cr6.eq) goto loc_82986AD0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82986AC0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82986AC4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82986aa4
	if (!cr6.eq) goto loc_82986AA4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82986AD0:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82986AE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829871fc
	goto loc_829871FC;
loc_82986AEC:
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmpwi cr6,r10,254
	cr6.compare<int32_t>(ctx.r10.s32, 254, xer);
	// beq cr6,0x82986b08
	if (cr6.eq) goto loc_82986B08;
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,265
	ctx.r9.s64 = 265;
	// b 0x829870f4
	goto loc_829870F4;
loc_82986B08:
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r30,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r30.u32);
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// stw r30,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r30.u32);
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// stw r30,192(r11)
	PPC_STORE_U32(ctx.r11.u32 + 192, ctx.r30.u32);
	// lwz r3,10584(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10584);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82986b50
	if (cr6.eq) goto loc_82986B50;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stb r30,-31874(r11)
	PPC_STORE_U8(ctx.r11.u32 + -31874, ctx.r30.u8);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82986B44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,10584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10584, ctx.r11.u32);
	// b 0x82986b74
	goto loc_82986B74;
loc_82986B50:
	// lwz r3,10796(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10796);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82986b94
	if (cr6.eq) goto loc_82986B94;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82986B6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,10796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10796, ctx.r11.u32);
loc_82986B74:
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,38
	ctx.r4.u64 = ctx.r4.u64 | 38;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82986B88;
	sub_82416AC0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c8b240
	ctx.lr = 0x82986B90;
	sub_82C8B240(ctx, base);
	// b 0x82986e5c
	goto loc_82986E5C;
loc_82986B94:
	// lwz r3,10600(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10600);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82986bcc
	if (cr6.eq) goto loc_82986BCC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82986BB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,10600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10600, ctx.r11.u32);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// b 0x82986e34
	goto loc_82986E34;
loc_82986BCC:
	// lwz r11,10580(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10580);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82986db0
	if (cr6.eq) goto loc_82986DB0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82986258
	ctx.lr = 0x82986BE0;
	sub_82986258(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// stw r29,10580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10580, ctx.r29.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,31
	ctx.r4.u64 = ctx.r4.u64 | 31;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82986BFC;
	sub_82416AC0(ctx, base);
	// lis r10,6
	ctx.r10.s64 = 393216;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// ori r9,r10,9464
	ctx.r9.u64 = ctx.r10.u64 | 9464;
	// lwz r10,10536(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10536);
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x82986c34
	if (!cr6.eq) goto loc_82986C34;
	// li r10,265
	ctx.r10.s64 = 265;
loc_82986C28:
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// b 0x829871fc
	goto loc_829871FC;
loc_82986C34:
	// lis r10,6
	ctx.r10.s64 = 393216;
	// ori r10,r10,9474
	ctx.r10.u64 = ctx.r10.u64 | 9474;
	// lbzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// bne cr6,0x82986ca4
	if (!cr6.eq) goto loc_82986CA4;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// ori r10,r10,9475
	ctx.r10.u64 = ctx.r10.u64 | 9475;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82986ca4
	if (!cr6.eq) goto loc_82986CA4;
	// lwz r11,10572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82986c78
	if (cr6.eq) goto loc_82986C78;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,10644(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10644);
	// bl 0x8242a228
	ctx.lr = 0x82986C78;
	sub_8242A228(ctx, base);
loc_82986C78:
	// lwz r11,10528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10528);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82986e5c
	if (cr6.eq) goto loc_82986E5C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82986e5c
	if (cr6.eq) goto loc_82986E5C;
	// lwz r11,10572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82986e5c
	if (cr6.eq) goto loc_82986E5C;
	// lwz r4,10648(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10648);
	// b 0x82986d18
	goto loc_82986D18;
loc_82986CA4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82986d24
	if (!cr6.eq) goto loc_82986D24;
	// lwz r11,10572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82986cd4
	if (cr6.eq) goto loc_82986CD4;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,10644(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10644);
	// bl 0x8242a228
	ctx.lr = 0x82986CD4;
	sub_8242A228(ctx, base);
loc_82986CD4:
	// lwz r11,10528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10528);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82986d04
	if (cr6.eq) goto loc_82986D04;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82986d04
	if (cr6.eq) goto loc_82986D04;
	// lwz r11,10572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82986d04
	if (cr6.eq) goto loc_82986D04;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,10648(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10648);
	// bl 0x8242a228
	ctx.lr = 0x82986D04;
	sub_8242A228(ctx, base);
loc_82986D04:
	// lwz r11,10572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82986e5c
	if (cr6.eq) goto loc_82986E5C;
	// lwz r4,10664(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10664);
loc_82986D18:
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8242a228
	ctx.lr = 0x82986D20;
	sub_8242A228(ctx, base);
	// b 0x82986e5c
	goto loc_82986E5C;
loc_82986D24:
	// lbz r11,10542(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10542);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82986e5c
	if (!cr0.eq) goto loc_82986E5C;
	// lwz r11,10572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// lwz r8,10644(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10644);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82986e5c
	if (cr6.eq) goto loc_82986E5C;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82986d78
	if (cr6.lt) goto loc_82986D78;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82986d78
	if (!cr6.lt) goto loc_82986D78;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82986d7c
	goto loc_82986D7C;
loc_82986D78:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82986D7C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82986d94
	if (cr6.eq) goto loc_82986D94;
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82986D90;
	sub_8244CD90(ctx, base);
	// b 0x82986d98
	goto loc_82986D98;
loc_82986D94:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82986D98:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82986e5c
	if (cr6.eq) goto loc_82986E5C;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// b 0x82986e5c
	goto loc_82986E5C;
loc_82986DB0:
	// lwz r3,10596(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10596);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82986dd8
	if (cr6.eq) goto loc_82986DD8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82986DCC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r11.u32);
	// b 0x82986df8
	goto loc_82986DF8;
loc_82986DD8:
	// lwz r11,10576(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10576);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82986e10
	if (cr6.eq) goto loc_82986E10;
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r29,10576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10576, ctx.r29.u32);
	// bl 0x82986258
	ctx.lr = 0x82986DF4;
	sub_82986258(ctx, base);
	// stw r29,10580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10580, ctx.r29.u32);
loc_82986DF8:
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,31
	ctx.r4.u64 = ctx.r4.u64 | 31;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82986E0C;
	sub_82416AC0(ctx, base);
	// b 0x82986e5c
	goto loc_82986E5C;
loc_82986E10:
	// lwz r11,10592(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10592);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82986e5c
	if (cr6.eq) goto loc_82986E5C;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// stw r11,10592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10592, ctx.r11.u32);
	// lwz r11,92(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,92(r10)
	PPC_STORE_U32(ctx.r10.u32 + 92, ctx.r11.u32);
loc_82986E34:
	// lwz r3,10572(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82986E48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,10752(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r11,250
	ctx.r11.s64 = 250;
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// stw r30,192(r11)
	PPC_STORE_U32(ctx.r11.u32 + 192, ctx.r30.u32);
loc_82986E5C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82986788
	ctx.lr = 0x82986E64;
	sub_82986788(ctx, base);
	// b 0x829871fc
	goto loc_829871FC;
loc_82986E68:
	// lwz r3,10584(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10584);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82986eb8
	if (cr6.eq) goto loc_82986EB8;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,-31874(r10)
	PPC_STORE_U8(ctx.r10.u32 + -31874, ctx.r11.u8);
	// lwz r11,20(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82986E90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,10584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10584, ctx.r11.u32);
	// bl 0x82986788
	ctx.lr = 0x82986EA0;
	sub_82986788(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,38
	ctx.r4.u64 = ctx.r4.u64 | 38;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82986EB4;
	sub_82416AC0(ctx, base);
	// b 0x82986f40
	goto loc_82986F40;
loc_82986EB8:
	// lwz r3,10600(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10600);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82986f14
	if (cr6.eq) goto loc_82986F14;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82986ED4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,10600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10600, ctx.r11.u32);
loc_82986EDC:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,10572(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82986F00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,10752(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,250
	ctx.r10.s64 = 250;
	// stw r11,192(r9)
	PPC_STORE_U32(ctx.r9.u32 + 192, ctx.r11.u32);
	// b 0x82986c28
	goto loc_82986C28;
loc_82986F14:
	// lwz r3,10796(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10796);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82986f4c
	if (cr6.eq) goto loc_82986F4C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82986F30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,10796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10796, ctx.r11.u32);
	// bl 0x82986788
	ctx.lr = 0x82986F40;
	sub_82986788(ctx, base);
loc_82986F40:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c8b240
	ctx.lr = 0x82986F48;
	sub_82C8B240(ctx, base);
	// b 0x829871fc
	goto loc_829871FC;
loc_82986F4C:
	// lwz r3,10596(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10596);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82986f74
	if (cr6.eq) goto loc_82986F74;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82986F68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r11.u32);
	// b 0x82987088
	goto loc_82987088;
loc_82986F74:
	// lwz r11,10580(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10580);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82987038
	if (cr6.eq) goto loc_82987038;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82986258
	ctx.lr = 0x82986F88;
	sub_82986258(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,10580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10580, ctx.r11.u32);
	// lbz r11,10564(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10564);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82986e5c
	if (!cr0.eq) goto loc_82986E5C;
	// lbz r11,10565(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10565);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82986e5c
	if (!cr0.eq) goto loc_82986E5C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// ori r10,r10,9474
	ctx.r10.u64 = ctx.r10.u64 | 9474;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lbzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// bne cr6,0x82986e5c
	if (!cr6.eq) goto loc_82986E5C;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// ori r10,r10,9475
	ctx.r10.u64 = ctx.r10.u64 | 9475;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82986e5c
	if (!cr6.eq) goto loc_82986E5C;
	// lwz r11,10572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82986ff4
	if (cr6.eq) goto loc_82986FF4;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,10644(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10644);
	// bl 0x8242a228
	ctx.lr = 0x82986FF4;
	sub_8242A228(ctx, base);
loc_82986FF4:
	// lwz r11,10528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10528);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82987024
	if (cr6.eq) goto loc_82987024;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82987024
	if (cr6.eq) goto loc_82987024;
	// lwz r11,10572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82987024
	if (cr6.eq) goto loc_82987024;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,10648(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10648);
	// bl 0x8242a228
	ctx.lr = 0x82987024;
	sub_8242A228(ctx, base);
loc_82987024:
	// lwz r11,10660(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10660);
	// lwz r3,10572(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x82429e90
	ctx.lr = 0x82987034;
	sub_82429E90(ctx, base);
	// b 0x82986e5c
	goto loc_82986E5C;
loc_82987038:
	// lwz r11,10588(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10588);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82987078
	if (cr6.eq) goto loc_82987078;
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r11,5
	ctx.r11.s64 = 5;
	// lwz r9,10752(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,251
	ctx.r7.s64 = 251;
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// stw r10,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r10.u32);
	// stb r8,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r8.u8);
	// stw r7,84(r9)
	PPC_STORE_U32(ctx.r9.u32 + 84, ctx.r7.u32);
	// b 0x829871fc
	goto loc_829871FC;
loc_82987078:
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmpwi cr6,r10,254
	cr6.compare<int32_t>(ctx.r10.s32, 254, xer);
	// bne cr6,0x829870dc
	if (!cr6.eq) goto loc_829870DC;
loc_82987088:
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,31
	ctx.r4.u64 = ctx.r4.u64 | 31;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x8298709C;
	sub_82416AC0(ctx, base);
	// lwz r10,10752(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r11,250
	ctx.r11.s64 = 250;
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r3,10572(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10572);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829870CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,10752(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,192(r10)
	PPC_STORE_U32(ctx.r10.u32 + 192, ctx.r11.u32);
	// b 0x829871fc
	goto loc_829871FC;
loc_829870DC:
	// cmpwi cr6,r10,250
	cr6.compare<int32_t>(ctx.r10.s32, 250, xer);
	// bne cr6,0x829871fc
	if (!cr6.eq) goto loc_829871FC;
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,253
	ctx.r9.s64 = 253;
	// stw r10,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r10.u32);
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
loc_829870F4:
	// stw r10,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r10.u32);
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// stw r9,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r9.u32);
	// b 0x829871fc
	goto loc_829871FC;
loc_82987104:
	// lwz r11,10576(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10576);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82987140
	if (cr6.eq) goto loc_82987140;
	// stw r29,10576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10576, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82986258
	ctx.lr = 0x82987120;
	sub_82986258(ctx, base);
	// stw r29,10580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10580, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82986788
	ctx.lr = 0x8298712C;
	sub_82986788(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,31
	ctx.r4.u64 = ctx.r4.u64 | 31;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82987140;
	sub_82416AC0(ctx, base);
loc_82987140:
	// lwz r11,10592(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10592);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829871fc
	if (cr6.eq) goto loc_829871FC;
	// stw r29,10592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10592, ctx.r29.u32);
	// b 0x82986edc
	goto loc_82986EDC;
loc_82987154:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r4,r10,28
	ctx.r4.u64 = ctx.r10.u64 | 28;
	// subf. r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829871f0
	if (cr0.eq) goto loc_829871F0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x829871e8
	if (cr6.eq) goto loc_829871E8;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// beq cr6,0x829871d8
	if (cr6.eq) goto loc_829871D8;
	// lis r10,1023
	ctx.r10.s64 = 67043328;
	// ori r10,r10,65509
	ctx.r10.u64 = ctx.r10.u64 | 65509;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829871fc
	if (!cr6.eq) goto loc_829871FC;
	// li r5,5100
	ctx.r5.s64 = 5100;
	// addi r4,r30,16
	ctx.r4.s64 = ctx.r30.s64 + 16;
	// addi r3,r31,328
	ctx.r3.s64 = ctx.r31.s64 + 328;
	// bl 0x82a12c20
	ctx.lr = 0x82987194;
	sub_82A12C20(ctx, base);
	// li r5,5100
	ctx.r5.s64 = 5100;
	// addi r4,r30,5116
	ctx.r4.s64 = ctx.r30.s64 + 5116;
	// addi r3,r31,5428
	ctx.r3.s64 = ctx.r31.s64 + 5428;
	// bl 0x82a12c20
	ctx.lr = 0x829871A4;
	sub_82A12C20(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_829871A8:
	// add r9,r11,r31
	ctx.r9.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mulli r10,r11,5100
	ctx.r10.s64 = ctx.r11.s64 * 5100;
	// lbz r9,10570(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 10570);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// stb r9,2120(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2120, ctx.r9.u8);
	// blt cr6,0x829871a8
	if (cr6.lt) goto loc_829871A8;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// ori r4,r4,31
	ctx.r4.u64 = ctx.r4.u64 | 31;
	// b 0x829871f0
	goto loc_829871F0;
loc_829871D8:
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r10,192(r11)
	PPC_STORE_U32(ctx.r11.u32 + 192, ctx.r10.u32);
	// b 0x829871fc
	goto loc_829871FC;
loc_829871E8:
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// ori r4,r4,29
	ctx.r4.u64 = ctx.r4.u64 | 29;
loc_829871F0:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x829871FC;
	sub_82416AC0(ctx, base);
loc_829871FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82987208"))) PPC_WEAK_FUNC(sub_82987208);
PPC_FUNC_IMPL(__imp__sub_82987208) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// li r11,8
	ctx.r11.s64 = 8;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// lis r7,-31920
	ctx.r7.s64 = -2091909120;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// and r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,32468(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 32468);
	// mulli r10,r10,160
	ctx.r10.s64 = ctx.r10.s64 * 160;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r5,160
	ctx.r5.s64 = 160;
	// addis r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 393216;
	// addi r4,r4,8184
	ctx.r4.s64 = ctx.r4.s64 + 8184;
	// bl 0x82a12c20
	ctx.lr = 0x8298725C;
	sub_82A12C20(ctx, base);
	// lbz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829872ac
	if (!cr6.eq) goto loc_829872AC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298726C:
	// lwz r10,10544(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10544);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mulli r10,r10,5100
	ctx.r10.s64 = ctx.r10.s64 * 5100;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lbz r10,2140(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2140);
	// srw r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x829872c4
	if (!cr0.eq) goto loc_829872C4;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// beq cr6,0x829872ec
	if (cr6.eq) goto loc_829872EC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// blt cr6,0x8298726c
	if (cr6.lt) goto loc_8298726C;
loc_829872AC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_829872B0:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_829872C4:
	// lwz r10,10544(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10544);
	// mulli r10,r10,5100
	ctx.r10.s64 = ctx.r10.s64 * 5100;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,2140(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2140);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,491(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 491);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829872ac
	if (!cr0.eq) goto loc_829872AC;
loc_829872EC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829872b0
	goto loc_829872B0;
}

__attribute__((alias("__imp__sub_829872F4"))) PPC_WEAK_FUNC(sub_829872F4);
PPC_FUNC_IMPL(__imp__sub_829872F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829872F8"))) PPC_WEAK_FUNC(sub_829872F8);
PPC_FUNC_IMPL(__imp__sub_829872F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82987300;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x829873a8
	if (cr6.eq) goto loc_829873A8;
	// bl 0x821be9c0
	ctx.lr = 0x82987318;
	sub_821BE9C0(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r29,4(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x829873b8
	ctx.lr = 0x82987330;
	sub_829873B8(ctx, base);
	// stw r3,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r3.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lbz r9,21(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x8298739c
	if (!cr0.eq) goto loc_8298739C;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82987360
	goto loc_82987360;
loc_82987358:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// lwz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
loc_82987360:
	// lbz r8,21(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 21);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82987358
	if (cr0.eq) goto loc_82987358;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,4(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x82987388
	goto loc_82987388;
loc_82987380:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82987388:
	// lbz r8,21(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82987380
	if (cr0.eq) goto loc_82987380;
	// stw r10,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r10.u32);
	// b 0x829873a8
	goto loc_829873A8;
loc_8298739C:
	// stw r10,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r10.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r11.u32);
loc_829873A8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829873B4"))) PPC_WEAK_FUNC(sub_829873B4);
PPC_FUNC_IMPL(__imp__sub_829873B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829873B8"))) PPC_WEAK_FUNC(sub_829873B8);
PPC_FUNC_IMPL(__imp__sub_829873B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829873C0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,21(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 21);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r28,4(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82987444
	if (!cr0.eq) goto loc_82987444;
	// bl 0x828d2210
	ctx.lr = 0x829873E4;
	sub_828D2210(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addic. r11,r3,12
	xer.ca = ctx.r3.u32 > 4294967283;
	ctx.r11.s64 = ctx.r3.s64 + 12;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82987400
	if (cr0.eq) goto loc_82987400;
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
loc_82987400:
	// stw r27,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r27.u32);
	// lbz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 20);
	// stb r11,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r11.u8);
	// lbz r11,21(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8298741c
	if (cr0.eq) goto loc_8298741C;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
loc_8298741C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829873b8
	ctx.lr = 0x8298742C;
	sub_829873B8(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829873b8
	ctx.lr = 0x82987440;
	sub_829873B8(ctx, base);
	// stw r3,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r3.u32);
loc_82987444:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82987450"))) PPC_WEAK_FUNC(sub_82987450);
PPC_FUNC_IMPL(__imp__sub_82987450) {
	PPC_FUNC_PROLOGUE();
	// lis r3,22
	ctx.r3.s64 = 1441792;
	// ori r3,r3,16
	ctx.r3.u64 = ctx.r3.u64 | 16;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298745C"))) PPC_WEAK_FUNC(sub_8298745C);
PPC_FUNC_IMPL(__imp__sub_8298745C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82987460"))) PPC_WEAK_FUNC(sub_82987460);
PPC_FUNC_IMPL(__imp__sub_82987460) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// li r10,11
	ctx.r10.s64 = 11;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82987474:
	// lbz r9,40(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 40);
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mulli r9,r9,5100
	ctx.r9.s64 = ctx.r9.s64 * 5100;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lbz r10,1793(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1793);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x829874c4
	if (!cr6.eq) goto loc_829874C4;
	// lbz r9,40(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 40);
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mulli r9,r9,5100
	ctx.r9.s64 = ctx.r9.s64 * 5100;
	// add r7,r10,r9
	ctx.r7.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 + ctx.r8.u64;
	// lbz r7,1812(r7)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r7.u32 + 1812);
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lbz r10,323(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 323);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x829874c4
	if (!cr0.eq) goto loc_829874C4;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
loc_829874C4:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// bdnz 0x82987474
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82987474;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829874D0"))) PPC_WEAK_FUNC(sub_829874D0);
PPC_FUNC_IMPL(__imp__sub_829874D0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// addi r3,r11,-2
	ctx.r3.s64 = ctx.r11.s64 + -2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829874DC"))) PPC_WEAK_FUNC(sub_829874DC);
PPC_FUNC_IMPL(__imp__sub_829874DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829874E0"))) PPC_WEAK_FUNC(sub_829874E0);
PPC_FUNC_IMPL(__imp__sub_829874E0) {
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
	// bl 0x82987460
	ctx.lr = 0x829874F0;
	sub_82987460(ctx, base);
	// addi r3,r3,-2
	ctx.r3.s64 = ctx.r3.s64 + -2;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82987504"))) PPC_WEAK_FUNC(sub_82987504);
PPC_FUNC_IMPL(__imp__sub_82987504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82987508"))) PPC_WEAK_FUNC(sub_82987508);
PPC_FUNC_IMPL(__imp__sub_82987508) {
	PPC_FUNC_PROLOGUE();
	// lis r3,22
	ctx.r3.s64 = 1441792;
	// ori r3,r3,17
	ctx.r3.u64 = ctx.r3.u64 | 17;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82987514"))) PPC_WEAK_FUNC(sub_82987514);
PPC_FUNC_IMPL(__imp__sub_82987514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82987518"))) PPC_WEAK_FUNC(sub_82987518);
PPC_FUNC_IMPL(__imp__sub_82987518) {
	PPC_FUNC_PROLOGUE();
	// b 0x82987460
	sub_82987460(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8298751C"))) PPC_WEAK_FUNC(sub_8298751C);
PPC_FUNC_IMPL(__imp__sub_8298751C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82987520"))) PPC_WEAK_FUNC(sub_82987520);
PPC_FUNC_IMPL(__imp__sub_82987520) {
	PPC_FUNC_PROLOGUE();
	// lis r3,22
	ctx.r3.s64 = 1441792;
	// ori r3,r3,18
	ctx.r3.u64 = ctx.r3.u64 | 18;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298752C"))) PPC_WEAK_FUNC(sub_8298752C);
PPC_FUNC_IMPL(__imp__sub_8298752C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82987530"))) PPC_WEAK_FUNC(sub_82987530);
PPC_FUNC_IMPL(__imp__sub_82987530) {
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
	// addi r11,r11,18624
	ctx.r11.s64 = ctx.r11.s64 + 18624;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8237d598
	ctx.lr = 0x8298755C;
	sub_8237D598(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298756c
	if (cr0.eq) goto loc_8298756C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8298756C;
	sub_82A10550(ctx, base);
loc_8298756C:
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

__attribute__((alias("__imp__sub_82987588"))) PPC_WEAK_FUNC(sub_82987588);
PPC_FUNC_IMPL(__imp__sub_82987588) {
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
	// li r3,324
	ctx.r3.s64 = 324;
	// bl 0x821b0158
	ctx.lr = 0x829875A0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829875dc
	if (cr0.eq) goto loc_829875DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421468
	ctx.lr = 0x829875B0;
	sub_82421468(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,29104
	ctx.r11.s64 = ctx.r11.s64 + 29104;
	// stb r10,320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 320, ctx.r10.u8);
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,-26800(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26800);
	// bl 0x82416b58
	ctx.lr = 0x829875D4;
	sub_82416B58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x829875e0
	goto loc_829875E0;
loc_829875DC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829875E0:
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

__attribute__((alias("__imp__sub_829875F4"))) PPC_WEAK_FUNC(sub_829875F4);
PPC_FUNC_IMPL(__imp__sub_829875F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829875F8"))) PPC_WEAK_FUNC(sub_829875F8);
PPC_FUNC_IMPL(__imp__sub_829875F8) {
	PPC_FUNC_PROLOGUE();
	// lis r3,12
	ctx.r3.s64 = 786432;
	// ori r3,r3,28
	ctx.r3.u64 = ctx.r3.u64 | 28;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82987604"))) PPC_WEAK_FUNC(sub_82987604);
PPC_FUNC_IMPL(__imp__sub_82987604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82987608"))) PPC_WEAK_FUNC(sub_82987608);
PPC_FUNC_IMPL(__imp__sub_82987608) {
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
	// li r3,392
	ctx.r3.s64 = 392;
	// bl 0x821b0158
	ctx.lr = 0x82987620;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8298764c
	if (cr0.eq) goto loc_8298764C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8242aef8
	ctx.lr = 0x82987638;
	sub_8242AEF8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,8320
	ctx.r11.s64 = ctx.r11.s64 + 8320;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82987650
	goto loc_82987650;
loc_8298764C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82987650:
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

__attribute__((alias("__imp__sub_82987664"))) PPC_WEAK_FUNC(sub_82987664);
PPC_FUNC_IMPL(__imp__sub_82987664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82987668"))) PPC_WEAK_FUNC(sub_82987668);
PPC_FUNC_IMPL(__imp__sub_82987668) {
	PPC_FUNC_PROLOGUE();
	// lis r3,12
	ctx.r3.s64 = 786432;
	// ori r3,r3,41
	ctx.r3.u64 = ctx.r3.u64 | 41;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82987674"))) PPC_WEAK_FUNC(sub_82987674);
PPC_FUNC_IMPL(__imp__sub_82987674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82987678"))) PPC_WEAK_FUNC(sub_82987678);
PPC_FUNC_IMPL(__imp__sub_82987678) {
	PPC_FUNC_PROLOGUE();
	// lis r3,22
	ctx.r3.s64 = 1441792;
	// ori r3,r3,5
	ctx.r3.u64 = ctx.r3.u64 | 5;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82987684"))) PPC_WEAK_FUNC(sub_82987684);
PPC_FUNC_IMPL(__imp__sub_82987684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82987688"))) PPC_WEAK_FUNC(sub_82987688);
PPC_FUNC_IMPL(__imp__sub_82987688) {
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
	// li r3,392
	ctx.r3.s64 = 392;
	// bl 0x821b0158
	ctx.lr = 0x829876A0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829876cc
	if (cr0.eq) goto loc_829876CC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8242aef8
	ctx.lr = 0x829876B8;
	sub_8242AEF8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,7864
	ctx.r11.s64 = ctx.r11.s64 + 7864;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x829876d0
	goto loc_829876D0;
loc_829876CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829876D0:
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

__attribute__((alias("__imp__sub_829876E4"))) PPC_WEAK_FUNC(sub_829876E4);
PPC_FUNC_IMPL(__imp__sub_829876E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829876E8"))) PPC_WEAK_FUNC(sub_829876E8);
PPC_FUNC_IMPL(__imp__sub_829876E8) {
	PPC_FUNC_PROLOGUE();
	// lis r3,12
	ctx.r3.s64 = 786432;
	// ori r3,r3,134
	ctx.r3.u64 = ctx.r3.u64 | 134;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829876F4"))) PPC_WEAK_FUNC(sub_829876F4);
PPC_FUNC_IMPL(__imp__sub_829876F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829876F8"))) PPC_WEAK_FUNC(sub_829876F8);
PPC_FUNC_IMPL(__imp__sub_829876F8) {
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
	// li r3,392
	ctx.r3.s64 = 392;
	// bl 0x821b0158
	ctx.lr = 0x82987710;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8298773c
	if (cr0.eq) goto loc_8298773C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8242aef8
	ctx.lr = 0x82987728;
	sub_8242AEF8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,8776
	ctx.r11.s64 = ctx.r11.s64 + 8776;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82987740
	goto loc_82987740;
loc_8298773C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82987740:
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

__attribute__((alias("__imp__sub_82987754"))) PPC_WEAK_FUNC(sub_82987754);
PPC_FUNC_IMPL(__imp__sub_82987754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82987758"))) PPC_WEAK_FUNC(sub_82987758);
PPC_FUNC_IMPL(__imp__sub_82987758) {
	PPC_FUNC_PROLOGUE();
	// lis r3,108
	ctx.r3.s64 = 7077888;
	// ori r3,r3,91
	ctx.r3.u64 = ctx.r3.u64 | 91;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82987764"))) PPC_WEAK_FUNC(sub_82987764);
PPC_FUNC_IMPL(__imp__sub_82987764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82987768"))) PPC_WEAK_FUNC(sub_82987768);
PPC_FUNC_IMPL(__imp__sub_82987768) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// addi r9,r11,-25352
	ctx.r9.s64 = ctx.r11.s64 + -25352;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r10,r10,153
	ctx.r10.u64 = ctx.r10.u64 | 153;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x8228d1c0
	ctx.lr = 0x829877B0;
	sub_8228D1C0(ctx, base);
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

__attribute__((alias("__imp__sub_829877C8"))) PPC_WEAK_FUNC(sub_829877C8);
PPC_FUNC_IMPL(__imp__sub_829877C8) {
	PPC_FUNC_PROLOGUE();
	// lis r3,13
	ctx.r3.s64 = 851968;
	// ori r3,r3,5
	ctx.r3.u64 = ctx.r3.u64 | 5;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829877D4"))) PPC_WEAK_FUNC(sub_829877D4);
PPC_FUNC_IMPL(__imp__sub_829877D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829877D8"))) PPC_WEAK_FUNC(sub_829877D8);
PPC_FUNC_IMPL(__imp__sub_829877D8) {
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
	// bl 0x824164b8
	ctx.lr = 0x829877F0;
	sub_824164B8(ctx, base);
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82987804
	if (!cr0.eq) goto loc_82987804;
	// bl 0x82418978
	ctx.lr = 0x82987800;
	sub_82418978(ctx, base);
	// bl 0x82418b58
	ctx.lr = 0x82987804;
	sub_82418B58(ctx, base);
loc_82987804:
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

__attribute__((alias("__imp__sub_8298781C"))) PPC_WEAK_FUNC(sub_8298781C);
PPC_FUNC_IMPL(__imp__sub_8298781C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82987820"))) PPC_WEAK_FUNC(sub_82987820);
PPC_FUNC_IMPL(__imp__sub_82987820) {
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
	// addi r11,r11,18792
	ctx.r11.s64 = ctx.r11.s64 + 18792;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8242b038
	ctx.lr = 0x8298784C;
	sub_8242B038(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298785c
	if (cr0.eq) goto loc_8298785C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8298785C;
	sub_82A10550(ctx, base);
loc_8298785C:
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

__attribute__((alias("__imp__sub_82987878"))) PPC_WEAK_FUNC(sub_82987878);
PPC_FUNC_IMPL(__imp__sub_82987878) {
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
	// li r3,396
	ctx.r3.s64 = 396;
	// bl 0x821b0158
	ctx.lr = 0x82987894;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829878a8
	if (cr0.eq) goto loc_829878A8;
	// lwz r4,104(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// bl 0x82988000
	ctx.lr = 0x829878A4;
	sub_82988000(ctx, base);
	// b 0x829878ac
	goto loc_829878AC;
loc_829878A8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829878AC:
	// stw r3,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_829878C4"))) PPC_WEAK_FUNC(sub_829878C4);
PPC_FUNC_IMPL(__imp__sub_829878C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829878C8"))) PPC_WEAK_FUNC(sub_829878C8);
PPC_FUNC_IMPL(__imp__sub_829878C8) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,10528
	ctx.r11.s64 = ctx.r11.s64 + 10528;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82415548
	ctx.lr = 0x829878F4;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x829878F8;
	sub_824156B0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,14972
	ctx.r11.s64 = ctx.r11.s64 + 14972;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x8298790C;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298791c
	if (cr0.eq) goto loc_8298791C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8298791C;
	sub_82A10550(ctx, base);
loc_8298791C:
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

__attribute__((alias("__imp__sub_82987938"))) PPC_WEAK_FUNC(sub_82987938);
PPC_FUNC_IMPL(__imp__sub_82987938) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,10560
	ctx.r11.s64 = ctx.r11.s64 + 10560;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82415548
	ctx.lr = 0x82987964;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x82987968;
	sub_824156B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82987970;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82987980
	if (cr0.eq) goto loc_82987980;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82987980;
	sub_82A10550(ctx, base);
loc_82987980:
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

__attribute__((alias("__imp__sub_8298799C"))) PPC_WEAK_FUNC(sub_8298799C);
PPC_FUNC_IMPL(__imp__sub_8298799C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829879A0"))) PPC_WEAK_FUNC(sub_829879A0);
PPC_FUNC_IMPL(__imp__sub_829879A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// lis r7,-32240
	ctx.r7.s64 = -2112880640;
	// li r10,5
	ctx.r10.s64 = 5;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r6,r8,7096
	ctx.r6.s64 = ctx.r8.s64 + 7096;
	// lwz r9,32468(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32468);
	// addi r8,r1,-18
	ctx.r8.s64 = ctx.r1.s64 + -18;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// lfs f0,9988(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// addi r9,r9,40
	ctx.r9.s64 = ctx.r9.s64 + 40;
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stfs f0,24(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// stw r6,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r6.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
loc_829879EC:
	// lhzu r10,2(r9)
	ea = 2 + ctx.r9.u32;
	ctx.r10.u64 = PPC_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// sthu r10,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x829879ec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829879EC;
	// lbz r10,-16(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + -16);
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82987a44
	if (cr6.eq) goto loc_82987A44;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x82987a40
	if (cr6.eq) goto loc_82987A40;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82987a38
	if (cr6.eq) goto loc_82987A38;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82987a30
	if (cr6.eq) goto loc_82987A30;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82987a44
	goto loc_82987A44;
loc_82987A30:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82987a44
	goto loc_82987A44;
loc_82987A38:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82987a44
	goto loc_82987A44;
loc_82987A40:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82987A44:
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82987A4C"))) PPC_WEAK_FUNC(sub_82987A4C);
PPC_FUNC_IMPL(__imp__sub_82987A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82987A50"))) PPC_WEAK_FUNC(sub_82987A50);
PPC_FUNC_IMPL(__imp__sub_82987A50) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,5
	ctx.r11.s64 = 5;
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// addi r10,r1,78
	ctx.r10.s64 = ctx.r1.s64 + 78;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lwz r11,32468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32468);
	// addi r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 + 40;
loc_82987A80:
	// lhzu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82987a80
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82987A80;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82987AA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82987ae0
	if (cr6.lt) goto loc_82987AE0;
	// beq cr6,0x82987ad8
	if (cr6.eq) goto loc_82987AD8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82987ad0
	if (cr6.lt) goto loc_82987AD0;
	// beq cr6,0x82987ac8
	if (cr6.eq) goto loc_82987AC8;
	// cmplwi cr6,r3,5
	cr6.compare<uint32_t>(ctx.r3.u32, 5, xer);
	// bge cr6,0x82987ae8
	if (!cr6.lt) goto loc_82987AE8;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82987ae4
	goto loc_82987AE4;
loc_82987AC8:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82987ae4
	goto loc_82987AE4;
loc_82987AD0:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82987ae4
	goto loc_82987AE4;
loc_82987AD8:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82987ae4
	goto loc_82987AE4;
loc_82987AE0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82987AE4:
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
loc_82987AE8:
	// li r11,5
	ctx.r11.s64 = 5;
	// lwz r10,32468(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32468);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r10,40
	ctx.r8.s64 = ctx.r10.s64 + 40;
	// addi r10,r9,-2
	ctx.r10.s64 = ctx.r9.s64 + -2;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82987B00:
	// lhzu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// sthu r11,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82987b00
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82987B00;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82987B20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82987B3C"))) PPC_WEAK_FUNC(sub_82987B3C);
PPC_FUNC_IMPL(__imp__sub_82987B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82987B40"))) PPC_WEAK_FUNC(sub_82987B40);
PPC_FUNC_IMPL(__imp__sub_82987B40) {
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
	// lis r11,22
	ctx.r11.s64 = 1441792;
	// lis r10,13
	ctx.r10.s64 = 851968;
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// ori r10,r10,43
	ctx.r10.u64 = ctx.r10.u64 | 43;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r9,10
	ctx.r9.s64 = 655360;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lis r11,13
	ctx.r11.s64 = 851968;
	// lis r10,13
	ctx.r10.s64 = 851968;
	// ori r9,r9,7
	ctx.r9.u64 = ctx.r9.u64 | 7;
	// ori r11,r11,9
	ctx.r11.u64 = ctx.r11.u64 | 9;
	// ori r10,r10,10
	ctx.r10.u64 = ctx.r10.u64 | 10;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// li r5,5
	ctx.r5.s64 = 5;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8237d968
	ctx.lr = 0x82987B9C;
	sub_8237D968(ctx, base);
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

__attribute__((alias("__imp__sub_82987BB4"))) PPC_WEAK_FUNC(sub_82987BB4);
PPC_FUNC_IMPL(__imp__sub_82987BB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82987BB8"))) PPC_WEAK_FUNC(sub_82987BB8);
PPC_FUNC_IMPL(__imp__sub_82987BB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82987BC0;
	__savegprlr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// addi r10,r10,18468
	ctx.r10.s64 = ctx.r10.s64 + 18468;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r10,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
	// addi r9,r9,-6196
	ctx.r9.s64 = ctx.r9.s64 + -6196;
	// addi r11,r11,1280
	ctx.r11.s64 = ctx.r11.s64 + 1280;
	// addi r10,r7,-1344
	ctx.r10.s64 = ctx.r7.s64 + -1344;
	// stw r9,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// lis r6,-32237
	ctx.r6.s64 = -2112684032;
	// stw r10,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// lis r5,-32237
	ctx.r5.s64 = -2112684032;
	// lis r4,-32235
	ctx.r4.s64 = -2112552960;
	// addi r8,r8,-7036
	ctx.r8.s64 = ctx.r8.s64 + -7036;
	// addi r9,r6,1616
	ctx.r9.s64 = ctx.r6.s64 + 1616;
	// addi r10,r5,1340
	ctx.r10.s64 = ctx.r5.s64 + 1340;
	// stw r8,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r8.u32);
	// addi r11,r4,7076
	ctx.r11.s64 = ctx.r4.s64 + 7076;
	// stw r9,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r9.u32);
	// addi r31,r3,4
	ctx.r31.s64 = ctx.r3.s64 + 4;
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// lis r30,-32235
	ctx.r30.s64 = -2112552960;
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// lis r28,-32235
	ctx.r28.s64 = -2112552960;
	// lis r3,-32235
	ctx.r3.s64 = -2112552960;
	// addi r10,r30,7084
	ctx.r10.s64 = ctx.r30.s64 + 7084;
	// addi r8,r28,7088
	ctx.r8.s64 = ctx.r28.s64 + 7088;
	// addi r9,r3,7080
	ctx.r9.s64 = ctx.r3.s64 + 7080;
	// stw r10,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r10.u32);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// stw r8,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r8.u32);
	// stw r9,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r9.u32);
	// li r30,10
	ctx.r30.s64 = 10;
	// addi r28,r11,-4
	ctx.r28.s64 = ctx.r11.s64 + -4;
loc_82987C6C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwzu r4,4(r28)
	ea = 4 + ctx.r28.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r28.u32 = ea;
	// bl 0x821ba028
	ctx.lr = 0x82987C78;
	sub_821BA028(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ff140
	ctx.lr = 0x82987C84;
	sub_821FF140(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82987C94;
	sub_821BABE8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82987c6c
	if (!cr0.eq) goto loc_82987C6C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82987CA8"))) PPC_WEAK_FUNC(sub_82987CA8);
PPC_FUNC_IMPL(__imp__sub_82987CA8) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82987CD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82987460
	ctx.lr = 0x82987CDC;
	sub_82987460(ctx, base);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// ble cr6,0x82987d1c
	if (!cr6.gt) goto loc_82987D1C;
	// subf r9,r3,r31
	ctx.r9.s64 = ctx.r31.s64 - ctx.r3.s64;
	// li r10,10
	ctx.r10.s64 = 10;
loc_82987CEC:
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r8,1793(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1793);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne 0x82987d10
	if (!cr0.eq) goto loc_82987D10;
	// li r8,1
	ctx.r8.s64 = 1;
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stb r8,1793(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1793, ctx.r8.u8);
	// ble 0x82987d18
	if (!cr0.gt) goto loc_82987D18;
loc_82987D10:
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bge 0x82987cec
	if (!cr0.lt) goto loc_82987CEC;
loc_82987D18:
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
loc_82987D1C:
	// bge cr6,0x82987d58
	if (!cr6.lt) goto loc_82987D58;
	// subf r9,r31,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r31.s64;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82987D28:
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r8,1793(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1793);
	// cmplwi cr6,r8,1
	cr6.compare<uint32_t>(ctx.r8.u32, 1, xer);
	// bne cr6,0x82987d4c
	if (!cr6.eq) goto loc_82987D4C;
	// li r8,0
	ctx.r8.s64 = 0;
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stb r8,1793(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1793, ctx.r8.u8);
	// ble 0x82987d58
	if (!cr0.gt) goto loc_82987D58;
loc_82987D4C:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,11
	cr6.compare<int32_t>(ctx.r10.s32, 11, xer);
	// blt cr6,0x82987d28
	if (cr6.lt) goto loc_82987D28;
loc_82987D58:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82987D6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82987D88"))) PPC_WEAK_FUNC(sub_82987D88);
PPC_FUNC_IMPL(__imp__sub_82987D88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82987D90;
	__savegprlr_25(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,11
	ctx.r10.s64 = 11;
	// lbz r9,40(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 40);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// lwz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// lis r6,-32237
	ctx.r6.s64 = -2112684032;
	// addi r8,r8,-7056
	ctx.r8.s64 = ctx.r8.s64 + -7056;
	// addi r6,r6,-7032
	ctx.r6.s64 = ctx.r6.s64 + -7032;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stw r8,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// lis r4,-32237
	ctx.r4.s64 = -2112684032;
	// stw r6,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r6.u32);
	// lis r3,-32237
	ctx.r3.s64 = -2112684032;
	// addi r10,r10,1280
	ctx.r10.s64 = ctx.r10.s64 + 1280;
	// addi r8,r4,-7036
	ctx.r8.s64 = ctx.r4.s64 + -7036;
	// addi r6,r3,-1344
	ctx.r6.s64 = ctx.r3.s64 + -1344;
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// lis r29,-32235
	ctx.r29.s64 = -2112552960;
	// stw r8,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r8.u32);
	// lis r30,-32237
	ctx.r30.s64 = -2112684032;
	// stw r6,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r6.u32);
	// lis r31,-32237
	ctx.r31.s64 = -2112684032;
	// addi r10,r29,7076
	ctx.r10.s64 = ctx.r29.s64 + 7076;
	// addi r6,r30,1340
	ctx.r6.s64 = ctx.r30.s64 + 1340;
	// addi r8,r31,1616
	ctx.r8.s64 = ctx.r31.s64 + 1616;
	// stw r10,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r10.u32);
	// lis r25,-32235
	ctx.r25.s64 = -2112552960;
	// stw r6,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r6.u32);
	// lis r5,-32237
	ctx.r5.s64 = -2112684032;
	// stw r8,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r8.u32);
	// lis r27,-32235
	ctx.r27.s64 = -2112552960;
	// lis r26,-32235
	ctx.r26.s64 = -2112552960;
	// addi r10,r25,7088
	ctx.r10.s64 = ctx.r25.s64 + 7088;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r5,-6196
	ctx.r5.s64 = ctx.r5.s64 + -6196;
	// stw r10,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r10.u32);
	// addi r8,r27,7080
	ctx.r8.s64 = ctx.r27.s64 + 7080;
	// addi r6,r26,7084
	ctx.r6.s64 = ctx.r26.s64 + 7084;
	// stw r5,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r5.u32);
	// stw r8,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r8.u32);
	// li r30,12
	ctx.r30.s64 = 12;
	// stw r6,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r6.u32);
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// mulli r9,r9,5100
	ctx.r9.s64 = ctx.r9.s64 * 5100;
loc_82987E48:
	// add r8,r11,r9
	ctx.r8.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lbz r8,1812(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 1812);
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + ctx.r11.u64;
	// lbz r8,5423(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 5423);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82987e68
	if (cr0.eq) goto loc_82987E68;
	// addi r30,r30,-1
	ctx.r30.s64 = ctx.r30.s64 + -1;
loc_82987E68:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82987e48
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82987E48;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r7,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r7.u32);
	// stw r7,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r7.u32);
	// addi r31,r28,4
	ctx.r31.s64 = ctx.r28.s64 + 4;
	// addi r10,r11,18468
	ctx.r10.s64 = ctx.r11.s64 + 18468;
	// stw r7,12(r28)
	PPC_STORE_U32(ctx.r28.u32 + 12, ctx.r7.u32);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// stw r10,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// ble cr6,0x82987ecc
	if (!cr6.gt) goto loc_82987ECC;
	// addi r29,r11,-4
	ctx.r29.s64 = ctx.r11.s64 + -4;
loc_82987E9C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwzu r4,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// bl 0x821ba028
	ctx.lr = 0x82987EA8;
	sub_821BA028(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ff140
	ctx.lr = 0x82987EB4;
	sub_821FF140(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82987EC4;
	sub_821BABE8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82987e9c
	if (!cr0.eq) goto loc_82987E9C;
loc_82987ECC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82987ED8"))) PPC_WEAK_FUNC(sub_82987ED8);
PPC_FUNC_IMPL(__imp__sub_82987ED8) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82987F00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82987460
	ctx.lr = 0x82987F0C;
	sub_82987460(ctx, base);
	// cmpw cr6,r30,r3
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r3.s32, xer);
	// ble cr6,0x82987f74
	if (!cr6.gt) goto loc_82987F74;
	// subf r6,r3,r30
	ctx.r6.s64 = ctx.r30.s64 - ctx.r3.s64;
	// li r7,0
	ctx.r7.s64 = 0;
loc_82987F1C:
	// lbz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 40);
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// mulli r9,r11,5100
	ctx.r9.s64 = ctx.r11.s64 * 5100;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lbz r8,1793(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1793);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne 0x82987f64
	if (!cr0.eq) goto loc_82987F64;
	// lbz r8,1812(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1812);
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lbz r10,323(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 323);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82987f64
	if (!cr0.eq) goto loc_82987F64;
	// li r10,1
	ctx.r10.s64 = 1;
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// stb r10,1793(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1793, ctx.r10.u8);
	// ble 0x82987f70
	if (!cr0.gt) goto loc_82987F70;
loc_82987F64:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmpwi cr6,r7,11
	cr6.compare<int32_t>(ctx.r7.s32, 11, xer);
	// blt cr6,0x82987f1c
	if (cr6.lt) goto loc_82987F1C;
loc_82987F70:
	// cmpw cr6,r30,r3
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r3.s32, xer);
loc_82987F74:
	// bge cr6,0x82987fcc
	if (!cr6.lt) goto loc_82987FCC;
	// subf r6,r30,r3
	ctx.r6.s64 = ctx.r3.s64 - ctx.r30.s64;
	// li r7,10
	ctx.r7.s64 = 10;
loc_82987F80:
	// lbz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 40);
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// mulli r9,r11,5100
	ctx.r9.s64 = ctx.r11.s64 * 5100;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lbz r8,1793(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1793);
	// cmplwi cr6,r8,1
	cr6.compare<uint32_t>(ctx.r8.u32, 1, xer);
	// bne cr6,0x82987fc4
	if (!cr6.eq) goto loc_82987FC4;
	// lbz r8,1812(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1812);
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lbz r10,323(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 323);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82987fc4
	if (!cr0.eq) goto loc_82987FC4;
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// stb r10,1793(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1793, ctx.r10.u8);
	// ble 0x82987fcc
	if (!cr0.gt) goto loc_82987FCC;
loc_82987FC4:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bge 0x82987f80
	if (!cr0.lt) goto loc_82987F80;
loc_82987FCC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82987FE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82987FFC"))) PPC_WEAK_FUNC(sub_82987FFC);
PPC_FUNC_IMPL(__imp__sub_82987FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82988000"))) PPC_WEAK_FUNC(sub_82988000);
PPC_FUNC_IMPL(__imp__sub_82988000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82988008;
	__savegprlr_27(ctx, base);
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x8242aef8
	ctx.lr = 0x82988024;
	sub_8242AEF8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,10072
	ctx.r11.s64 = ctx.r11.s64 + 10072;
	// stb r31,392(r27)
	PPC_STORE_U8(ctx.r27.u32 + 392, ctx.r31.u8);
	// li r3,40
	ctx.r3.s64 = 40;
	// stw r11,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x82988040;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82988054
	if (cr0.eq) goto loc_82988054;
	// bl 0x829879a0
	ctx.lr = 0x8298804C;
	sub_829879A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82988058
	goto loc_82988058;
loc_82988054:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82988058:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8242b368
	ctx.lr = 0x82988064;
	sub_8242B368(ctx, base);
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x821b0158
	ctx.lr = 0x8298806C;
	sub_821B0158(ctx, base);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// lfs f31,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// addi r29,r11,7288
	ctx.r29.s64 = ctx.r11.s64 + 7288;
	// beq 0x829880c8
	if (cr0.eq) goto loc_829880C8;
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r31,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r31.u32);
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// stw r31,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r31.u32);
	// stfs f31,24(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 24, temp.u32);
	// stw r31,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r31.u32);
	// stw r29,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r29.u32);
	// stw r28,32(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32, ctx.r28.u32);
	// stb r31,40(r30)
	PPC_STORE_U8(ctx.r30.u32 + 40, ctx.r31.u8);
	// bl 0x82987460
	ctx.lr = 0x829880B0;
	sub_82987460(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r3,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r3.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r11,7480
	ctx.r11.s64 = ctx.r11.s64 + 7480;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x829880cc
	goto loc_829880CC;
loc_829880C8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_829880CC:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8242b368
	ctx.lr = 0x829880D8;
	sub_8242B368(ctx, base);
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x821b0158
	ctx.lr = 0x829880E0;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82988130
	if (cr0.eq) goto loc_82988130;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// stw r31,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r31.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// stw r31,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r31.u32);
	// stfs f31,24(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 24, temp.u32);
	// stw r31,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r31.u32);
	// stw r29,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r29.u32);
	// stw r28,32(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32, ctx.r28.u32);
	// stb r11,40(r30)
	PPC_STORE_U8(ctx.r30.u32 + 40, ctx.r11.u8);
	// bl 0x82987460
	ctx.lr = 0x82988118;
	sub_82987460(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r3,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r3.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r11,7672
	ctx.r11.s64 = ctx.r11.s64 + 7672;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x82988134
	goto loc_82988134;
loc_82988130:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82988134:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8242b368
	ctx.lr = 0x82988140;
	sub_8242B368(ctx, base);
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x821b0158
	ctx.lr = 0x82988148;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82988178
	if (cr0.eq) goto loc_82988178;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r11,r11,9568
	ctx.r11.s64 = ctx.r11.s64 + 9568;
	// stw r31,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r31.u32);
	// stw r31,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r31.u32);
	// stfs f31,24(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x8298817c
	goto loc_8298817C;
loc_82988178:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_8298817C:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8242b368
	ctx.lr = 0x82988188;
	sub_8242B368(ctx, base);
	// lwz r11,10216(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 10216);
	// mulli r11,r11,5100
	ctx.r11.s64 = ctx.r11.s64 * 5100;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lbz r11,1683(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1683);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x829881bc
	if (!cr6.eq) goto loc_829881BC;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x821b0158
	ctx.lr = 0x829881A8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829881fc
	if (cr0.eq) goto loc_829881FC;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,9400
	ctx.r11.s64 = ctx.r11.s64 + 9400;
	// b 0x829881dc
	goto loc_829881DC;
loc_829881BC:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bge cr6,0x8298820c
	if (!cr6.lt) goto loc_8298820C;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x821b0158
	ctx.lr = 0x829881CC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829881fc
	if (cr0.eq) goto loc_829881FC;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,9232
	ctx.r11.s64 = ctx.r11.s64 + 9232;
loc_829881DC:
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// stw r31,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r31.u32);
	// stw r31,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r31.u32);
	// stfs f31,24(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x82988200
	goto loc_82988200;
loc_829881FC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82988200:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8242b368
	ctx.lr = 0x8298820C;
	sub_8242B368(ctx, base);
loc_8298820C:
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x821b0158
	ctx.lr = 0x82988214;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82988244
	if (cr0.eq) goto loc_82988244;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r11,r11,9736
	ctx.r11.s64 = ctx.r11.s64 + 9736;
	// stw r31,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r31.u32);
	// stw r31,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r31.u32);
	// stfs f31,24(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x82988248
	goto loc_82988248;
loc_82988244:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82988248:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8242b368
	ctx.lr = 0x82988254;
	sub_8242B368(ctx, base);
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x821b0158
	ctx.lr = 0x8298825C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8298828c
	if (cr0.eq) goto loc_8298828C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r11,r11,9904
	ctx.r11.s64 = ctx.r11.s64 + 9904;
	// stw r31,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r31.u32);
	// stw r31,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r31.u32);
	// stfs f31,24(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x82988290
	goto loc_82988290;
loc_8298828C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82988290:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8242b368
	ctx.lr = 0x8298829C;
	sub_8242B368(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82416400
	ctx.lr = 0x829882B0;
	sub_82416400(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x829882B4;
	sub_82418978(ctx, base);
	// bl 0x82418a00
	ctx.lr = 0x829882B8;
	sub_82418A00(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829882C8"))) PPC_WEAK_FUNC(sub_829882C8);
PPC_FUNC_IMPL(__imp__sub_829882C8) {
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
	// bl 0x8237d598
	ctx.lr = 0x829882E8;
	sub_8237D598(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82988300
	if (cr0.eq) goto loc_82988300;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82988300
	if (cr6.eq) goto loc_82988300;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82988300;
	sub_82A10550(ctx, base);
loc_82988300:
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

__attribute__((alias("__imp__sub_8298831C"))) PPC_WEAK_FUNC(sub_8298831C);
PPC_FUNC_IMPL(__imp__sub_8298831C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82988320"))) PPC_WEAK_FUNC(sub_82988320);
PPC_FUNC_IMPL(__imp__sub_82988320) {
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
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// lis r9,1280
	ctx.r9.s64 = 83886080;
	// ori r11,r11,1290
	ctx.r11.u64 = ctx.r11.u64 | 1290;
	// ori r10,r10,1277
	ctx.r10.u64 = ctx.r10.u64 | 1277;
	// ori r9,r9,12
	ctx.r9.u64 = ctx.r9.u64 | 12;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r5,3
	ctx.r5.s64 = 3;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8237d968
	ctx.lr = 0x82988364;
	sub_8237D968(ctx, base);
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

__attribute__((alias("__imp__sub_8298837C"))) PPC_WEAK_FUNC(sub_8298837C);
PPC_FUNC_IMPL(__imp__sub_8298837C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82988380"))) PPC_WEAK_FUNC(sub_82988380);
PPC_FUNC_IMPL(__imp__sub_82988380) {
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
	// lwz r10,84(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bne cr6,0x829883d4
	if (!cr6.eq) goto loc_829883D4;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// lis r9,1024
	ctx.r9.s64 = 67108864;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// addi r11,r10,-13460
	ctx.r11.s64 = ctx.r10.s64 + -13460;
	// ori r10,r9,26
	ctx.r10.u64 = ctx.r9.u64 | 26;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// beq cr6,0x829883d4
	if (cr6.eq) goto loc_829883D4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x829883D4;
	sub_821B14C8(ctx, base);
loc_829883D4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829883E4"))) PPC_WEAK_FUNC(sub_829883E4);
PPC_FUNC_IMPL(__imp__sub_829883E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829883E8"))) PPC_WEAK_FUNC(sub_829883E8);
PPC_FUNC_IMPL(__imp__sub_829883E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829883F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r10,r10,31
	ctx.r10.u64 = ctx.r10.u64 | 31;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x829886e0
	if (cr6.gt) goto loc_829886E0;
	// beq cr6,0x82988464
	if (cr6.eq) goto loc_82988464;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x829885fc
	if (cr6.eq) goto loc_829885FC;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x829884cc
	if (cr6.eq) goto loc_829884CC;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,23
	ctx.r10.u64 = ctx.r10.u64 | 23;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82988464
	if (cr6.eq) goto loc_82988464;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,24
	ctx.r10.u64 = ctx.r10.u64 | 24;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829884a0
	if (cr6.eq) goto loc_829884A0;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,25
	ctx.r10.u64 = ctx.r10.u64 | 25;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82988494
	if (!cr6.gt) goto loc_82988494;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,29
	ctx.r10.u64 = ctx.r10.u64 | 29;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82988494
	if (cr6.gt) goto loc_82988494;
loc_82988464:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r11,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r11.u32);
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r10,-13460
	ctx.r11.s64 = ctx.r10.s64 + -13460;
	// stw r31,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r31.u32);
	// stb r9,188(r1)
	PPC_STORE_U8(ctx.r1.u32 + 188, ctx.r9.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// beq cr6,0x82988494
	if (cr6.eq) goto loc_82988494;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// bl 0x821b14c8
	ctx.lr = 0x82988494;
	sub_821B14C8(ctx, base);
loc_82988494:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_829884A0:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r9,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r9.u8);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1558
	ctx.lr = 0x829884C8;
	sub_821B1558(ctx, base);
	// b 0x82988494
	goto loc_82988494;
loc_829884CC:
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82988524
	if (!cr6.eq) goto loc_82988524;
loc_829884D8:
	// lwz r11,10324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10324);
	// li r5,10220
	ctx.r5.s64 = 10220;
	// addi r3,r31,104
	ctx.r3.s64 = ctx.r31.s64 + 104;
	// addi r4,r11,328
	ctx.r4.s64 = ctx.r11.s64 + 328;
	// bl 0x82a12c20
	ctx.lr = 0x829884EC;
	sub_82A12C20(ctx, base);
	// lwz r3,92(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// bl 0x8242a870
	ctx.lr = 0x829884F4;
	sub_8242A870(ctx, base);
	// lwz r3,10324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10324);
	// li r11,1
	ctx.r11.s64 = 1;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// beq cr6,0x82988494
	if (cr6.eq) goto loc_82988494;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82988518;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,10324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10324, ctx.r11.u32);
	// b 0x82988494
	goto loc_82988494;
loc_82988524:
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82988550
	if (!cr6.eq) goto loc_82988550;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82988494
	if (cr6.eq) goto loc_82988494;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r10.u8);
	// b 0x82988494
	goto loc_82988494;
loc_82988550:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// stb r29,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r29.u8);
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r30,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r30.u32);
	// beq cr6,0x82988584
	if (cr6.eq) goto loc_82988584;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x821b14c8
	ctx.lr = 0x82988584;
	sub_821B14C8(ctx, base);
loc_82988584:
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// stw r30,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r30.u32);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// addi r9,r10,-2
	ctx.r9.s64 = ctx.r10.s64 + -2;
	// lwz r10,32468(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 32468);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r11,r10,40
	ctx.r11.s64 = ctx.r10.s64 + 40;
loc_829885A4:
	// lhzu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r10.u64 = PPC_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// sthu r10,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x829885a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829885A4;
	// lbz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 88);
	// lwz r10,88(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x829885f0
	if (cr6.eq) goto loc_829885F0;
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// stw r30,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r30.u32);
	// ori r11,r11,33
	ctx.r11.u64 = ctx.r11.u64 | 33;
	// stw r31,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r31.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r29,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r29.u8);
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// beq cr6,0x829885ec
	if (cr6.eq) goto loc_829885EC;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x821b14c8
	ctx.lr = 0x829885EC;
	sub_821B14C8(ctx, base);
loc_829885EC:
	// stw r30,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r30.u32);
loc_829885F0:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82c8b240
	ctx.lr = 0x829885F8;
	sub_82C8B240(ctx, base);
	// b 0x82988494
	goto loc_82988494;
loc_829885FC:
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82988614
	if (cr6.eq) goto loc_82988614;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82988494
	if (!cr6.eq) goto loc_82988494;
	// b 0x829884d8
	goto loc_829884D8;
loc_82988614:
	// lwz r11,8(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82988494
	if (cr6.eq) goto loc_82988494;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829886d4
	if (cr6.lt) goto loc_829886D4;
	// beq cr6,0x8298866c
	if (cr6.eq) goto loc_8298866C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82988494
	if (!cr6.lt) goto loc_82988494;
	// li r11,6
	ctx.r11.s64 = 6;
	// li r3,10840
	ctx.r3.s64 = 10840;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x82988648;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82988660
	if (cr0.eq) goto loc_82988660;
	// addi r4,r31,104
	ctx.r4.s64 = ctx.r31.s64 + 104;
	// bl 0x829837d8
	ctx.lr = 0x82988658;
	sub_829837D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82988664
	goto loc_82988664;
loc_82988660:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82988664:
	// stw r4,10324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10324, ctx.r4.u32);
	// b 0x829886c0
	goto loc_829886C0;
loc_8298866C:
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// li r3,10576
	ctx.r3.s64 = 10576;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x821b0158
	ctx.lr = 0x82988684;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x829886b8
	if (cr0.eq) goto loc_829886B8;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r31,10304
	ctx.r6.s64 = ctx.r31.s64 + 10304;
	// addi r5,r31,10312
	ctx.r5.s64 = ctx.r31.s64 + 10312;
	// addi r4,r31,104
	ctx.r4.s64 = ctx.r31.s64 + 104;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x826fd0b0
	ctx.lr = 0x829886A4;
	sub_826FD0B0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r11,26672
	ctx.r11.s64 = ctx.r11.s64 + 26672;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x829886bc
	goto loc_829886BC;
loc_829886B8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829886BC:
	// stw r4,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r4.u32);
loc_829886C0:
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82988494
	if (cr0.eq) goto loc_82988494;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829886D0;
	sub_821B1B88(ctx, base);
	// b 0x82988494
	goto loc_82988494;
loc_829886D4:
	// li r11,4
	ctx.r11.s64 = 4;
loc_829886D8:
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// b 0x82988494
	goto loc_82988494;
loc_829886E0:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r30,r10,38
	ctx.r30.u64 = ctx.r10.u64 | 38;
	// subf. r10,r30,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r30.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82988464
	if (cr0.eq) goto loc_82988464;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// beq cr6,0x8298879c
	if (cr6.eq) goto loc_8298879C;
	// cmplwi cr6,r10,33
	cr6.compare<uint32_t>(ctx.r10.u32, 33, xer);
	// beq cr6,0x82988794
	if (cr6.eq) goto loc_82988794;
	// lis r11,1023
	ctx.r11.s64 = 67043328;
	// ori r11,r11,65499
	ctx.r11.u64 = ctx.r11.u64 | 65499;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82988494
	if (!cr6.eq) goto loc_82988494;
	// li r5,5100
	ctx.r5.s64 = 5100;
	// addi r4,r29,16
	ctx.r4.s64 = ctx.r29.s64 + 16;
	// addi r3,r31,104
	ctx.r3.s64 = ctx.r31.s64 + 104;
	// bl 0x82a12c20
	ctx.lr = 0x82988720;
	sub_82A12C20(ctx, base);
	// li r5,5100
	ctx.r5.s64 = 5100;
	// addi r4,r29,5116
	ctx.r4.s64 = ctx.r29.s64 + 5116;
	// addi r3,r31,5204
	ctx.r3.s64 = ctx.r31.s64 + 5204;
	// bl 0x82a12c20
	ctx.lr = 0x82988730;
	sub_82A12C20(ctx, base);
	// lwz r3,92(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// bl 0x8242a870
	ctx.lr = 0x82988738;
	sub_8242A870(ctx, base);
	// lwz r3,100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298875c
	if (cr6.eq) goto loc_8298875C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82988754;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
loc_8298875C:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r31,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r30,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r29,172(r1)
	PPC_STORE_U8(ctx.r1.u32 + 172, ctx.r29.u8);
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// beq cr6,0x8298878c
	if (cr6.eq) goto loc_8298878C;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// bl 0x821b14c8
	ctx.lr = 0x8298878C;
	sub_821B14C8(ctx, base);
loc_8298878C:
	// stw r29,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r29.u32);
	// b 0x82988494
	goto loc_82988494;
loc_82988794:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x829886d8
	goto loc_829886D8;
loc_8298879C:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x829886d8
	goto loc_829886D8;
}

__attribute__((alias("__imp__sub_829887A4"))) PPC_WEAK_FUNC(sub_829887A4);
PPC_FUNC_IMPL(__imp__sub_829887A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829887A8"))) PPC_WEAK_FUNC(sub_829887A8);
PPC_FUNC_IMPL(__imp__sub_829887A8) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,10616
	ctx.r11.s64 = ctx.r11.s64 + 10616;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x829887D4;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829887e4
	if (cr0.eq) goto loc_829887E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829887E4;
	sub_82A10550(ctx, base);
loc_829887E4:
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

__attribute__((alias("__imp__sub_82988800"))) PPC_WEAK_FUNC(sub_82988800);
PPC_FUNC_IMPL(__imp__sub_82988800) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,10744
	ctx.r11.s64 = ctx.r11.s64 + 10744;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,10740(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10740, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r10,10720(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10720, ctx.r10.u32);
	// bl 0x82421510
	ctx.lr = 0x8298883C;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298884c
	if (cr0.eq) goto loc_8298884C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8298884C;
	sub_82A10550(ctx, base);
loc_8298884C:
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

__attribute__((alias("__imp__sub_82988868"))) PPC_WEAK_FUNC(sub_82988868);
PPC_FUNC_IMPL(__imp__sub_82988868) {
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
	// bl 0x8241dc50
	ctx.lr = 0x82988880;
	sub_8241DC50(ctx, base);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmpwi cr6,r11,250
	cr6.compare<int32_t>(ctx.r11.s32, 250, xer);
	// beq cr6,0x829888c0
	if (cr6.eq) goto loc_829888C0;
	// cmpwi cr6,r11,254
	cr6.compare<int32_t>(ctx.r11.s32, 254, xer);
	// beq cr6,0x829888ac
	if (cr6.eq) goto loc_829888AC;
	// cmpwi cr6,r11,261
	cr6.compare<int32_t>(ctx.r11.s32, 261, xer);
	// ble cr6,0x829888dc
	if (!cr6.gt) goto loc_829888DC;
	// cmpwi cr6,r11,263
	cr6.compare<int32_t>(ctx.r11.s32, 263, xer);
	// bgt cr6,0x829888dc
	if (cr6.gt) goto loc_829888DC;
	// li r11,264
	ctx.r11.s64 = 264;
	// b 0x829888d8
	goto loc_829888D8;
loc_829888AC:
	// li r11,255
	ctx.r11.s64 = 255;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r10,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r10.u32);
	// b 0x829888dc
	goto loc_829888DC;
loc_829888C0:
	// bl 0x82330c78
	ctx.lr = 0x829888C4;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x829888D4;
	sub_82441700(ctx, base);
	// li r11,284
	ctx.r11.s64 = 284;
loc_829888D8:
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_829888DC:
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

__attribute__((alias("__imp__sub_829888F0"))) PPC_WEAK_FUNC(sub_829888F0);
PPC_FUNC_IMPL(__imp__sub_829888F0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,282
	cr6.compare<int32_t>(ctx.r11.s32, 282, xer);
	// beq cr6,0x82988918
	if (cr6.eq) goto loc_82988918;
	// cmpwi cr6,r11,266
	cr6.compare<int32_t>(ctx.r11.s32, 266, xer);
	// bne cr6,0x82988920
	if (!cr6.eq) goto loc_82988920;
loc_82988918:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241dc50
	ctx.lr = 0x82988920;
	sub_8241DC50(ctx, base);
loc_82988920:
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmpwi cr6,r11,254
	cr6.compare<int32_t>(ctx.r11.s32, 254, xer);
	// bne cr6,0x82988934
	if (!cr6.eq) goto loc_82988934;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241dc50
	ctx.lr = 0x82988934;
	sub_8241DC50(ctx, base);
loc_82988934:
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmpwi cr6,r11,276
	cr6.compare<int32_t>(ctx.r11.s32, 276, xer);
	// bne cr6,0x82988948
	if (!cr6.eq) goto loc_82988948;
	// li r11,277
	ctx.r11.s64 = 277;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_82988948:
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

__attribute__((alias("__imp__sub_8298895C"))) PPC_WEAK_FUNC(sub_8298895C);
PPC_FUNC_IMPL(__imp__sub_8298895C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82988960"))) PPC_WEAK_FUNC(sub_82988960);
PPC_FUNC_IMPL(__imp__sub_82988960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82988968;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82421468
	ctx.lr = 0x82988980;
	sub_82421468(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,10744
	ctx.r11.s64 = ctx.r11.s64 + 10744;
	// stw r30,10600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10600, ctx.r30.u32);
	// addi r3,r31,10720
	ctx.r3.s64 = ctx.r31.s64 + 10720;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r30,10636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10636, ctx.r30.u32);
	// bl 0x821b32c0
	ctx.lr = 0x829889A0;
	sub_821B32C0(ctx, base);
	// addi r3,r31,10740
	ctx.r3.s64 = ctx.r31.s64 + 10740;
	// bl 0x821b32c0
	ctx.lr = 0x829889A8;
	sub_821B32C0(ctx, base);
	// stw r30,10700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10700, ctx.r30.u32);
	// stw r30,10704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10704, ctx.r30.u32);
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r30,10708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10708, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,10712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10712, ctx.r30.u32);
	// addi r3,r31,10672
	ctx.r3.s64 = ctx.r31.s64 + 10672;
	// stw r30,10716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10716, ctx.r30.u32);
	// stb r30,10633(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10633, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x829889D0;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r30,10648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10648, ctx.r30.u32);
	// stw r30,10668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10668, ctx.r30.u32);
	// li r26,1
	ctx.r26.s64 = 1;
	// stb r30,10757(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10757, ctx.r30.u8);
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,6576(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6576);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// beq cr6,0x82988a30
	if (cr6.eq) goto loc_82988A30;
	// cmplwi cr6,r11,33
	cr6.compare<uint32_t>(ctx.r11.u32, 33, xer);
	// beq cr6,0x82988a24
	if (cr6.eq) goto loc_82988A24;
	// cmplwi cr6,r11,34
	cr6.compare<uint32_t>(ctx.r11.u32, 34, xer);
	// beq cr6,0x82988a1c
	if (cr6.eq) goto loc_82988A1C;
	// cmplwi cr6,r11,35
	cr6.compare<uint32_t>(ctx.r11.u32, 35, xer);
	// beq cr6,0x82988a14
	if (cr6.eq) goto loc_82988A14;
	// stw r30,10656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10656, ctx.r30.u32);
	// b 0x82988a34
	goto loc_82988A34;
loc_82988A14:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82988a28
	goto loc_82988A28;
loc_82988A1C:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82988a28
	goto loc_82988A28;
loc_82988A24:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82988A28:
	// stw r11,10656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10656, ctx.r11.u32);
	// b 0x82988a34
	goto loc_82988A34;
loc_82988A30:
	// stw r26,10656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10656, ctx.r26.u32);
loc_82988A34:
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1046
	ctx.r4.u64 = ctx.r4.u64 | 1046;
	// bl 0x82416b58
	ctx.lr = 0x82988A44;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1040
	ctx.r4.u64 = ctx.r4.u64 | 1040;
	// bl 0x82416b58
	ctx.lr = 0x82988A54;
	sub_82416B58(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,3
	ctx.r4.u64 = ctx.r4.u64 | 3;
	// bl 0x82416b58
	ctx.lr = 0x82988A64;
	sub_82416B58(ctx, base);
	// li r5,10272
	ctx.r5.s64 = 10272;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// bl 0x82a12c20
	ctx.lr = 0x82988A74;
	sub_82A12C20(ctx, base);
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r30,10608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10608, ctx.r30.u32);
	// beq 0x82988a88
	if (cr0.eq) goto loc_82988A88;
	// stw r26,10640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10640, ctx.r26.u32);
	// b 0x82988a8c
	goto loc_82988A8C;
loc_82988A88:
	// stw r30,10640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10640, ctx.r30.u32);
loc_82988A8C:
	// lwz r11,10264(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10264);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,10644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10644, ctx.r11.u32);
	// lbz r11,8684(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 8684);
	// stw r11,10652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10652, ctx.r11.u32);
	// stw r30,10612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10612, ctx.r30.u32);
	// stw r30,10616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10616, ctx.r30.u32);
	// stw r30,10620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10620, ctx.r30.u32);
	// stb r30,10660(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10660, ctx.r30.u8);
	// stb r30,10661(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10661, ctx.r30.u8);
	// stb r30,10662(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10662, ctx.r30.u8);
	// stw r30,10664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10664, ctx.r30.u32);
	// stw r30,10624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10624, ctx.r30.u32);
	// stw r27,10628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10628, ctx.r27.u32);
	// stw r30,10592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10592, ctx.r30.u32);
	// stw r30,10604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10604, ctx.r30.u32);
	// stw r30,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r30.u32);
	// stw r30,10760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10760, ctx.r30.u32);
	// stb r30,10632(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10632, ctx.r30.u8);
	// stb r30,10736(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10736, ctx.r30.u8);
	// stb r30,10756(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10756, ctx.r30.u8);
	// stb r30,10764(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10764, ctx.r30.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82988AEC"))) PPC_WEAK_FUNC(sub_82988AEC);
PPC_FUNC_IMPL(__imp__sub_82988AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82988AF0"))) PPC_WEAK_FUNC(sub_82988AF0);
PPC_FUNC_IMPL(__imp__sub_82988AF0) {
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
	// lwz r3,10596(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10596);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82988b2c
	if (cr6.eq) goto loc_82988B2C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82988B28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r30.u32);
loc_82988B2C:
	// lwz r3,10600(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10600);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82988b4c
	if (cr6.eq) goto loc_82988B4C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82988B48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,10600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10600, ctx.r30.u32);
loc_82988B4C:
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

__attribute__((alias("__imp__sub_82988B68"))) PPC_WEAK_FUNC(sub_82988B68);
PPC_FUNC_IMPL(__imp__sub_82988B68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82988B70;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,10628(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10628);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82988b94
	if (cr6.eq) goto loc_82988B94;
	// lwz r10,8676(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8676);
	// stw r10,10644(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10644, ctx.r10.u32);
	// lwz r11,8680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8680);
	// stw r11,10648(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10648, ctx.r11.u32);
loc_82988B94:
	// lis r30,-31886
	ctx.r30.s64 = -2089680896;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r4,r11,10600
	ctx.r4.s64 = ctx.r11.s64 + 10600;
	// lwz r3,30724(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x82988BA8;
	sub_824446D8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x82988BB0;
	sub_82443C70(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r28,r11,65535
	ctx.r28.u64 = ctx.r11.u64 | 65535;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82448e40
	ctx.lr = 0x82988BCC;
	sub_82448E40(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,240
	ctx.r3.s64 = 240;
	// stw r11,10592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10592, ctx.r11.u32);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r9,r9,0,31,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// lwz r29,0(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r9,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r9.u32);
	// bl 0x821b0158
	ctx.lr = 0x82988BF0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82988c0c
	if (cr0.eq) goto loc_82988C0C;
	// bl 0x8241ddc0
	ctx.lr = 0x82988BFC;
	sub_8241DDC0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,10616
	ctx.r11.s64 = ctx.r11.s64 + 10616;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x82988c10
	goto loc_82988C10;
loc_82988C0C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82988C10:
	// stw r3,10636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10636, ctx.r3.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8241a9c0
	ctx.lr = 0x82988C20;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,10636(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// bl 0x82421890
	ctx.lr = 0x82988C2C;
	sub_82421890(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,30724(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 30724);
	// addi r4,r11,6428
	ctx.r4.s64 = ctx.r11.s64 + 6428;
	// bl 0x824446d8
	ctx.lr = 0x82988C3C;
	sub_824446D8(ctx, base);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82444780
	ctx.lr = 0x82988C4C;
	sub_82444780(ctx, base);
	// stw r3,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r3.u32);
	// lwz r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,320(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82988c88
	goto loc_82988C88;
loc_82988C68:
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82988c84
	if (!cr6.eq) goto loc_82988C84;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82988d90
	if (cr6.eq) goto loc_82988D90;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82988C84:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82988C88:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82988c68
	if (!cr6.eq) goto loc_82988C68;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82988C94:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,-7056
	ctx.r4.s64 = ctx.r11.s64 + -7056;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82988CB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,30724(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 30724);
	// addi r4,r11,10584
	ctx.r4.s64 = ctx.r11.s64 + 10584;
	// bl 0x824446d8
	ctx.lr = 0x82988CC0;
	sub_824446D8(ctx, base);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82444780
	ctx.lr = 0x82988CD0;
	sub_82444780(ctx, base);
	// stw r3,10600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10600, ctx.r3.u32);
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
	ctx.lr = 0x82988CEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r7,10636(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// li r9,3
	ctx.r9.s64 = 3;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r11,5
	ctx.r11.s64 = 5;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,148(r7)
	PPC_STORE_U32(ctx.r7.u32 + 148, ctx.r9.u32);
	// lwz r7,10636(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stw r9,152(r7)
	PPC_STORE_U32(ctx.r7.u32 + 152, ctx.r9.u32);
	// lwz r7,10636(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stw r9,156(r7)
	PPC_STORE_U32(ctx.r7.u32 + 156, ctx.r9.u32);
	// lwz r7,10636(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stw r9,160(r7)
	PPC_STORE_U32(ctx.r7.u32 + 160, ctx.r9.u32);
	// lwz r7,156(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 16;
	// ori r7,r7,16
	ctx.r7.u64 = ctx.r7.u64 | 16;
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r7,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r7.u32);
	// stw r10,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r10.u32);
	// lwz r7,156(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// ori r7,r7,32
	ctx.r7.u64 = ctx.r7.u64 | 32;
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r7,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r7.u32);
	// stw r10,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r10.u32);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,10592(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10592);
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// stw r9,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r9.u32);
	// stb r8,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r8.u8);
	// lwz r11,156(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82988D84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82988D90:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82988c94
	goto loc_82988C94;
}

__attribute__((alias("__imp__sub_82988D98"))) PPC_WEAK_FUNC(sub_82988D98);
PPC_FUNC_IMPL(__imp__sub_82988D98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82988DA0;
	__savegprlr_27(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-4144(r1)
	ea = -4144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,10640(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10640);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82988f24
	if (!cr6.eq) goto loc_82988F24;
	// lwz r11,10628(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10628);
	// lbz r11,8684(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8684);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82988e48
	if (cr6.eq) goto loc_82988E48;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82988e48
	if (cr6.eq) goto loc_82988E48;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// beq cr6,0x82988e48
	if (cr6.eq) goto loc_82988E48;
	// lwz r11,10596(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10596);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82988e14
	goto loc_82988E14;
loc_82988DF4:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82988e10
	if (!cr6.eq) goto loc_82988E10;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82988e40
	if (cr6.eq) goto loc_82988E40;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82988E10:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82988E14:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82988df4
	if (!cr6.eq) goto loc_82988DF4;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82988E20:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82988E3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82988f24
	goto loc_82988F24;
loc_82988E40:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82988e20
	goto loc_82988E20;
loc_82988E48:
	// bl 0x8227a2d0
	ctx.lr = 0x82988E4C;
	sub_8227A2D0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r10,6440
	ctx.r4.s64 = ctx.r10.s64 + 6440;
	// lwz r5,9620(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 9620);
	// bl 0x82a10960
	ctx.lr = 0x82988E64;
	sub_82A10960(ctx, base);
	// lwz r11,10596(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 10596);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,320(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x82988ea0
	goto loc_82988EA0;
loc_82988E80:
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82988e9c
	if (!cr6.eq) goto loc_82988E9C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82988eac
	if (cr6.eq) goto loc_82988EAC;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82988E9C:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82988EA0:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82988e80
	if (!cr6.eq) goto loc_82988E80;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82988EAC:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82988EC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,10596(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 10596);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82988f00
	goto loc_82988F00;
loc_82988EE0:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82988efc
	if (!cr6.eq) goto loc_82988EFC;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82989008
	if (cr6.eq) goto loc_82989008;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82988EFC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82988F00:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82988ee0
	if (!cr6.eq) goto loc_82988EE0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82988F0C:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82988F24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82988F24:
	// lwz r11,10640(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 10640);
	// li r27,1
	ctx.r27.s64 = 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829890ac
	if (!cr6.eq) goto loc_829890AC;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// lwz r31,32468(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32468);
	// addi r4,r31,20384
	ctx.r4.s64 = ctx.r31.s64 + 20384;
	// bl 0x82a12c20
	ctx.lr = 0x82988F4C;
	sub_82A12C20(ctx, base);
	// lis r11,6
	ctx.r11.s64 = 393216;
	// lwz r10,584(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 584);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// ori r11,r11,8012
	ctx.r11.u64 = ctx.r11.u64 | 8012;
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// lbzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// slw r11,r27,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r11.u8 & 0x3F));
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,584(r1)
	PPC_STORE_U32(ctx.r1.u32 + 584, ctx.r11.u32);
	// bl 0x82277438
	ctx.lr = 0x82988F74;
	sub_82277438(ctx, base);
	// lwz r11,10628(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 10628);
	// lbz r11,8684(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8684);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x829890a4
	if (cr6.eq) goto loc_829890A4;
	// lwz r31,32468(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32468);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// addi r4,r31,20384
	ctx.r4.s64 = ctx.r31.s64 + 20384;
	// bl 0x82a12c20
	ctx.lr = 0x82988F98;
	sub_82A12C20(ctx, base);
	// lwz r11,548(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 548);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// stw r11,548(r1)
	PPC_STORE_U32(ctx.r1.u32 + 548, ctx.r11.u32);
	// bl 0x82277438
	ctx.lr = 0x82988FB0;
	sub_82277438(ctx, base);
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lbz r11,-25802(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -25802);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82989010
	if (cr0.eq) goto loc_82989010;
	// lwz r3,10628(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 10628);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82988fdc
	if (cr6.eq) goto loc_82988FDC;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82988fe0
	if (!cr6.eq) goto loc_82988FE0;
loc_82988FDC:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82988FE0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82989010
	if (!cr0.eq) goto loc_82989010;
	// bl 0x82372590
	ctx.lr = 0x82988FEC;
	sub_82372590(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// lwz r31,32468(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32468);
	// addi r4,r31,20384
	ctx.r4.s64 = ctx.r31.s64 + 20384;
	// bl 0x82a12c20
	ctx.lr = 0x82989000;
	sub_82A12C20(ctx, base);
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// b 0x8298909c
	goto loc_8298909C;
loc_82989008:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82988f0c
	goto loc_82988F0C;
loc_82989010:
	// lwz r31,10628(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 10628);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8298902c
	if (cr6.eq) goto loc_8298902C;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82989030
	if (!cr6.eq) goto loc_82989030;
loc_8298902C:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82989030:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829890a4
	if (cr0.eq) goto loc_829890A4;
	// lwz r30,32468(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32468);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// addi r4,r30,20384
	ctx.r4.s64 = ctx.r30.s64 + 20384;
	// bl 0x82a12c20
	ctx.lr = 0x8298904C;
	sub_82A12C20(ctx, base);
	// lis r11,6
	ctx.r11.s64 = 393216;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// ori r11,r11,9474
	ctx.r11.u64 = ctx.r11.u64 | 9474;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// addi r11,r11,-255
	ctx.r11.s64 = ctx.r11.s64 + -255;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82373078
	ctx.lr = 0x82989070;
	sub_82373078(ctx, base);
	// lwz r11,136(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// bl 0x82372f50
	ctx.lr = 0x82989088;
	sub_82372F50(ctx, base);
	// lwz r10,140(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r11,32468(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32468);
	// add r10,r3,r10
	ctx.r10.u64 = ctx.r3.u64 + ctx.r10.u64;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// stw r10,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r10.u32);
loc_8298909C:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x82277438
	ctx.lr = 0x829890A4;
	sub_82277438(ctx, base);
loc_829890A4:
	// lwz r3,10628(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 10628);
	// bl 0x82372ce8
	ctx.lr = 0x829890AC;
	sub_82372CE8(ctx, base);
loc_829890AC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,262
	ctx.r9.s64 = 262;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r27,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r27.u8);
	// lwz r11,10636(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 10636);
	// stw r27,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r27.u32);
	// lwz r11,10636(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 10636);
	// stw r10,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r10.u32);
	// lwz r11,10636(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 10636);
	// stw r9,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r9.u32);
	// addi r1,r1,4144
	ctx.r1.s64 = ctx.r1.s64 + 4144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829890E0"))) PPC_WEAK_FUNC(sub_829890E0);
PPC_FUNC_IMPL(__imp__sub_829890E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829890E8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82429c58
	ctx.lr = 0x829890F8;
	sub_82429C58(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,10608(r29)
	PPC_STORE_U32(ctx.r29.u32 + 10608, ctx.r4.u32);
	// beq 0x8298910c
	if (cr0.eq) goto loc_8298910C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8298910C;
	sub_821B1B88(ctx, base);
loc_8298910C:
	// lwz r11,10640(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10640);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x829891e4
	if (!cr6.eq) goto loc_829891E4;
	// lwz r11,10648(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10648);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82989154
	if (cr6.eq) goto loc_82989154;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82989148
	if (cr6.eq) goto loc_82989148;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82989154
	if (cr6.eq) goto loc_82989154;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82989160
	if (!cr6.eq) goto loc_82989160;
	// lis r11,11
	ctx.r11.s64 = 720896;
	// ori r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 16;
	// b 0x8298915c
	goto loc_8298915C;
loc_82989148:
	// lis r11,10
	ctx.r11.s64 = 655360;
	// ori r11,r11,62
	ctx.r11.u64 = ctx.r11.u64 | 62;
	// b 0x8298915c
	goto loc_8298915C;
loc_82989154:
	// lis r11,10
	ctx.r11.s64 = 655360;
	// ori r11,r11,65
	ctx.r11.u64 = ctx.r11.u64 | 65;
loc_8298915C:
	// stw r11,10672(r29)
	PPC_STORE_U32(ctx.r29.u32 + 10672, ctx.r11.u32);
loc_82989160:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r28,r10,6364
	ctx.r28.s64 = ctx.r10.s64 + 6364;
loc_8298916C:
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r28,1612
	ctx.r9.s64 = ctx.r28.s64 + 1612;
	// addi r8,r11,2669
	ctx.r8.s64 = ctx.r11.s64 + 2669;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// stwx r10,r8,r29
	PPC_STORE_U32(ctx.r8.u32 + ctx.r29.u32, ctx.r10.u32);
	// blt cr6,0x8298916c
	if (cr6.lt) goto loc_8298916C;
	// lbz r11,10588(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 10588);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829891ac
	if (cr0.eq) goto loc_829891AC;
	// lis r10,10
	ctx.r10.s64 = 655360;
	// ori r10,r10,172
	ctx.r10.u64 = ctx.r10.u64 | 172;
	// stw r10,10688(r29)
	PPC_STORE_U32(ctx.r29.u32 + 10688, ctx.r10.u32);
loc_829891AC:
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x829891c0
	if (!cr6.eq) goto loc_829891C0;
	// lis r11,12
	ctx.r11.s64 = 786432;
	// ori r11,r11,123
	ctx.r11.u64 = ctx.r11.u64 | 123;
	// stw r11,10676(r29)
	PPC_STORE_U32(ctx.r29.u32 + 10676, ctx.r11.u32);
loc_829891C0:
	// lwz r10,10628(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10628);
	// lwz r11,8688(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8688);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x82989290
	if (cr6.eq) goto loc_82989290;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82989290
	if (cr6.eq) goto loc_82989290;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x829892c8
	if (!cr6.eq) goto loc_829892C8;
	// b 0x82989290
	goto loc_82989290;
loc_829891E4:
	// lwz r10,10628(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10628);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r28,r11,6364
	ctx.r28.s64 = ctx.r11.s64 + 6364;
	// lbz r11,8684(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 8684);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82989254
	if (cr6.lt) goto loc_82989254;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x82989224
	if (cr6.lt) goto loc_82989224;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82989254
	if (cr6.eq) goto loc_82989254;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82989224
	if (cr6.eq) goto loc_82989224;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// beq cr6,0x82989254
	if (cr6.eq) goto loc_82989254;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bne cr6,0x82989280
	if (!cr6.eq) goto loc_82989280;
loc_82989224:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82989228:
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r28,1628
	ctx.r9.s64 = ctx.r28.s64 + 1628;
	// addi r8,r11,2668
	ctx.r8.s64 = ctx.r11.s64 + 2668;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// stwx r10,r8,r29
	PPC_STORE_U32(ctx.r8.u32 + ctx.r29.u32, ctx.r10.u32);
	// blt cr6,0x82989228
	if (cr6.lt) goto loc_82989228;
	// b 0x82989280
	goto loc_82989280;
loc_82989254:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82989258:
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r28,-232
	ctx.r9.s64 = ctx.r28.s64 + -232;
	// addi r8,r11,2668
	ctx.r8.s64 = ctx.r11.s64 + 2668;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// stwx r10,r8,r29
	PPC_STORE_U32(ctx.r8.u32 + ctx.r29.u32, ctx.r10.u32);
	// blt cr6,0x82989258
	if (cr6.lt) goto loc_82989258;
loc_82989280:
	// lwz r10,10628(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10628);
	// lwz r11,8688(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8688);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x829892a0
	if (!cr6.eq) goto loc_829892A0;
loc_82989290:
	// lis r11,505
	ctx.r11.s64 = 33095680;
	// ori r11,r11,137
	ctx.r11.u64 = ctx.r11.u64 | 137;
	// stw r11,10688(r29)
	PPC_STORE_U32(ctx.r29.u32 + 10688, ctx.r11.u32);
	// b 0x829892c8
	goto loc_829892C8;
loc_829892A0:
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x829892b4
	if (!cr6.eq) goto loc_829892B4;
	// lis r11,10
	ctx.r11.s64 = 655360;
	// ori r11,r11,216
	ctx.r11.u64 = ctx.r11.u64 | 216;
	// b 0x829892c4
	goto loc_829892C4;
loc_829892B4:
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x829892c8
	if (!cr6.eq) goto loc_829892C8;
	// lis r11,10
	ctx.r11.s64 = 655360;
	// ori r11,r11,198
	ctx.r11.u64 = ctx.r11.u64 | 198;
loc_829892C4:
	// stw r11,10672(r29)
	PPC_STORE_U32(ctx.r29.u32 + 10672, ctx.r11.u32);
loc_829892C8:
	// lwz r11,10640(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10640);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8298958c
	if (!cr6.eq) goto loc_8298958C;
	// lwz r11,8688(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8688);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x8298935c
	if (cr6.eq) goto loc_8298935C;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x8298935c
	if (cr6.eq) goto loc_8298935C;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x8298935c
	if (cr6.eq) goto loc_8298935C;
	// lbz r11,8684(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 8684);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82989324
	if (cr6.eq) goto loc_82989324;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82989324
	if (cr6.eq) goto loc_82989324;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// beq cr6,0x82989324
	if (cr6.eq) goto loc_82989324;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82989324
	if (cr6.eq) goto loc_82989324;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82989324
	if (cr6.eq) goto loc_82989324;
	// li r5,5
	ctx.r5.s64 = 5;
	// b 0x82989360
	goto loc_82989360;
loc_82989324:
	// bl 0x8227a1c0
	ctx.lr = 0x82989328;
	sub_8227A1C0(ctx, base);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r29,10672
	ctx.r4.s64 = ctx.r29.s64 + 10672;
	// lwz r3,10608(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10608);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82989354
	if (cr0.eq) goto loc_82989354;
	// li r5,4
	ctx.r5.s64 = 4;
	// b 0x82989368
	goto loc_82989368;
loc_82989354:
	// li r5,5
	ctx.r5.s64 = 5;
	// b 0x82989368
	goto loc_82989368;
loc_8298935C:
	// li r5,4
	ctx.r5.s64 = 4;
loc_82989360:
	// lwz r3,10608(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10608);
	// addi r4,r29,10672
	ctx.r4.s64 = ctx.r29.s64 + 10672;
loc_82989368:
	// bl 0x82429d38
	ctx.lr = 0x8298936C;
	sub_82429D38(ctx, base);
	// lwz r11,10648(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10648);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82989398
	if (!cr6.eq) goto loc_82989398;
	// lwz r11,10608(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10608);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82989470
	if (cr6.eq) goto loc_82989470;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8242a228
	ctx.lr = 0x82989394;
	sub_8242A228(ctx, base);
	// b 0x82989470
	goto loc_82989470;
loc_82989398:
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
loc_829893A0:
	// lwz r11,32468(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// lis r10,6
	ctx.r10.s64 = 393216;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// ori r10,r10,9464
	ctx.r10.u64 = ctx.r10.u64 | 9464;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829893f8
	if (cr0.eq) goto loc_829893F8;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x829893f8
	if (cr6.eq) goto loc_829893F8;
	// lwz r11,10608(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10608);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829893e0
	if (cr6.eq) goto loc_829893E0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8242a228
	ctx.lr = 0x829893E0;
	sub_8242A228(ctx, base);
loc_829893E0:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x829893a0
	if (cr6.lt) goto loc_829893A0;
	// b 0x82989470
	goto loc_82989470;
loc_829893F8:
	// lwz r11,10608(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10608);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82989470
	if (cr6.eq) goto loc_82989470;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x8298943c
	if (cr6.lt) goto loc_8298943C;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x8298943c
	if (!cr6.lt) goto loc_8298943C;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82989440
	goto loc_82989440;
loc_8298943C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82989440:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82989458
	if (cr6.eq) goto loc_82989458;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82989454;
	sub_8244CD90(ctx, base);
	// b 0x8298945c
	goto loc_8298945C;
loc_82989458:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8298945C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82989470
	if (cr6.eq) goto loc_82989470;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
loc_82989470:
	// lwz r11,10608(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10608);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829894e8
	if (cr6.eq) goto loc_829894E8;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x829894b4
	if (cr6.lt) goto loc_829894B4;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x829894b4
	if (!cr6.lt) goto loc_829894B4;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x829894b8
	goto loc_829894B8;
loc_829894B4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829894B8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829894d0
	if (cr6.eq) goto loc_829894D0;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x829894CC;
	sub_8244CD90(ctx, base);
	// b 0x829894d4
	goto loc_829894D4;
loc_829894D0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829894D4:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829894e8
	if (cr6.eq) goto loc_829894E8;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
loc_829894E8:
	// lbz r11,10589(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 10589);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,10608(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10608);
	// bne 0x82989708
	if (!cr0.eq) goto loc_82989708;
	// lwz r7,324(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x8298979c
	if (cr6.eq) goto loc_8298979C;
	// lwz r11,68(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82989538
	if (cr6.lt) goto loc_82989538;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82989538
	if (!cr6.lt) goto loc_82989538;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x8298953c
	goto loc_8298953C;
loc_82989538:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8298953C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82989554
	if (cr6.eq) goto loc_82989554;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82989550;
	sub_8244CD90(ctx, base);
	// b 0x82989558
	goto loc_82989558;
loc_82989554:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82989558:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298979c
	if (cr6.eq) goto loc_8298979C;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// lwz r7,68(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 68);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449c50
	ctx.lr = 0x82989578;
	sub_82449C50(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x8298979c
	if (!cr6.eq) goto loc_8298979C;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82449ae8
	ctx.lr = 0x82989588;
	sub_82449AE8(ctx, base);
	// b 0x8298979c
	goto loc_8298979C;
loc_8298958C:
	// lbz r11,8684(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 8684);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829896c0
	if (cr6.lt) goto loc_829896C0;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x829895c0
	if (cr6.lt) goto loc_829895C0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x829896c0
	if (cr6.eq) goto loc_829896C0;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x829895c0
	if (cr6.eq) goto loc_829895C0;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// beq cr6,0x829896c0
	if (cr6.eq) goto loc_829896C0;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bne cr6,0x8298979c
	if (!cr6.eq) goto loc_8298979C;
loc_829895C0:
	// lwz r11,8688(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8688);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x8298960c
	if (cr6.eq) goto loc_8298960C;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x8298960c
	if (cr6.eq) goto loc_8298960C;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x8298960c
	if (cr6.eq) goto loc_8298960C;
	// bl 0x8227a1c0
	ctx.lr = 0x829895E0;
	sub_8227A1C0(ctx, base);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r29,10672
	ctx.r4.s64 = ctx.r29.s64 + 10672;
	// lwz r3,10608(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10608);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82989614
	if (!cr0.eq) goto loc_82989614;
	// li r5,4
	ctx.r5.s64 = 4;
	// b 0x82989618
	goto loc_82989618;
loc_8298960C:
	// lwz r3,10608(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10608);
	// addi r4,r29,10672
	ctx.r4.s64 = ctx.r29.s64 + 10672;
loc_82989614:
	// li r5,3
	ctx.r5.s64 = 3;
loc_82989618:
	// bl 0x82429d38
	ctx.lr = 0x8298961C;
	sub_82429D38(ctx, base);
	// lbz r11,10589(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 10589);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829896a8
	if (cr0.eq) goto loc_829896A8;
	// lwz r11,10628(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10628);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82989644
	if (cr6.eq) goto loc_82989644;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82989648
	if (!cr6.eq) goto loc_82989648;
loc_82989644:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82989648:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829896a8
	if (!cr0.eq) goto loc_829896A8;
	// lwz r11,10608(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10608);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8298979c
	if (cr6.eq) goto loc_8298979C;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82989694
	if (cr6.lt) goto loc_82989694;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82989694
	if (!cr6.lt) goto loc_82989694;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82989698
	goto loc_82989698;
loc_82989694:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82989698:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82989764
	if (cr6.eq) goto loc_82989764;
	// li r5,2
	ctx.r5.s64 = 2;
	// b 0x82989758
	goto loc_82989758;
loc_829896A8:
	// lwz r11,10608(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10608);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298979c
	if (cr6.eq) goto loc_8298979C;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82989794
	goto loc_82989794;
loc_829896C0:
	// li r5,5
	ctx.r5.s64 = 5;
	// lwz r3,10608(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10608);
	// addi r4,r29,10672
	ctx.r4.s64 = ctx.r29.s64 + 10672;
	// bl 0x82429d38
	ctx.lr = 0x829896D0;
	sub_82429D38(ctx, base);
	// lbz r11,10589(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 10589);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82989780
	if (cr0.eq) goto loc_82989780;
	// lwz r11,10628(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10628);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829896f8
	if (cr6.eq) goto loc_829896F8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x829896fc
	if (!cr6.eq) goto loc_829896FC;
loc_829896F8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829896FC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82989780
	if (!cr0.eq) goto loc_82989780;
	// lwz r11,10608(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10608);
loc_82989708:
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8298979c
	if (cr6.eq) goto loc_8298979C;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82989748
	if (cr6.lt) goto loc_82989748;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82989748
	if (!cr6.lt) goto loc_82989748;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x8298974c
	goto loc_8298974C;
loc_82989748:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8298974C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82989764
	if (cr6.eq) goto loc_82989764;
	// li r5,3
	ctx.r5.s64 = 3;
loc_82989758:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cd90
	ctx.lr = 0x82989760;
	sub_8244CD90(ctx, base);
	// b 0x82989768
	goto loc_82989768;
loc_82989764:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82989768:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298979c
	if (cr6.eq) goto loc_8298979C;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// b 0x8298979c
	goto loc_8298979C;
loc_82989780:
	// lwz r11,10608(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10608);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298979c
	if (cr6.eq) goto loc_8298979C;
	// li r4,3
	ctx.r4.s64 = 3;
loc_82989794:
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8242a228
	ctx.lr = 0x8298979C;
	sub_8242A228(ctx, base);
loc_8298979C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829897A0:
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,2675
	ctx.r9.s64 = ctx.r11.s64 + 2675;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// lwzx r10,r10,r28
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r28.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// stwx r10,r9,r29
	PPC_STORE_U32(ctx.r9.u32 + ctx.r29.u32, ctx.r10.u32);
	// blt cr6,0x829897a0
	if (cr6.lt) goto loc_829897A0;
	// lwz r11,10648(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10648);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// lwz r11,10608(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10608);
	// lwz r31,324(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// bne cr6,0x829898a0
	if (!cr6.eq) goto loc_829898A0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82989970
	if (cr6.eq) goto loc_82989970;
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82989804
	if (cr6.eq) goto loc_82989804;
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// b 0x829897fc
	goto loc_829897FC;
loc_829897F4:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
loc_829897FC:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x829897f4
	if (!cr6.eq) goto loc_829897F4;
loc_82989804:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82989818;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x8298984c
	if (cr6.lt) goto loc_8298984C;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x8298984c
	if (!cr6.lt) goto loc_8298984C;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82989850
	goto loc_82989850;
loc_8298984C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82989850:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82989880
	goto loc_82989880;
loc_82989860:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298987c
	if (!cr6.eq) goto loc_8298987C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82989898
	if (cr6.eq) goto loc_82989898;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8298987C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82989880:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82989860
	if (!cr6.eq) goto loc_82989860;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298988C:
	// lis r4,11
	ctx.r4.s64 = 720896;
	// ori r4,r4,12
	ctx.r4.u64 = ctx.r4.u64 | 12;
	// b 0x8298995c
	goto loc_8298995C;
loc_82989898:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8298988c
	goto loc_8298988C;
loc_829898A0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82989970
	if (cr6.eq) goto loc_82989970;
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829898cc
	if (cr6.eq) goto loc_829898CC;
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// b 0x829898c4
	goto loc_829898C4;
loc_829898BC:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
loc_829898C4:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x829898bc
	if (!cr6.eq) goto loc_829898BC;
loc_829898CC:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829898E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82989914
	if (cr6.lt) goto loc_82989914;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82989914
	if (!cr6.lt) goto loc_82989914;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82989918
	goto loc_82989918;
loc_82989914:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82989918:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82989948
	goto loc_82989948;
loc_82989928:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82989944
	if (!cr6.eq) goto loc_82989944;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82989980
	if (cr6.eq) goto loc_82989980;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_82989944:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82989948:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82989928
	if (!cr6.eq) goto loc_82989928;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82989954:
	// lis r4,11
	ctx.r4.s64 = 720896;
	// ori r4,r4,262
	ctx.r4.u64 = ctx.r4.u64 | 262;
loc_8298995C:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82989970;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82989970:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c8b240
	ctx.lr = 0x82989978;
	sub_82C8B240(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82989980:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x82989954
	goto loc_82989954;
}

__attribute__((alias("__imp__sub_82989988"))) PPC_WEAK_FUNC(sub_82989988);
PPC_FUNC_IMPL(__imp__sub_82989988) {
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
	ctx.lr = 0x82989990;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,-250
	ctx.r11.s64 = ctx.r4.s64 + -250;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,38
	cr6.compare<uint32_t>(ctx.r11.u32, 38, xer);
	// bgt cr6,0x8298a75c
	if (cr6.gt) goto loc_8298A75C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-14848
	ctx.r12.s64 = ctx.r12.s64 + -14848;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32103
	ctx.r12.s64 = -2103902208;
	// addi r12,r12,-26164
	ctx.r12.s64 = ctx.r12.s64 + -26164;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82989CCC;
	case 1:
		goto loc_8298A528;
	case 2:
		goto loc_8298A75C;
	case 3:
		goto loc_82989D1C;
	case 4:
		goto loc_8298A75C;
	case 5:
		goto loc_8298A75C;
	case 6:
		goto loc_8298A75C;
	case 7:
		goto loc_82989EDC;
	case 8:
		goto loc_8298A75C;
	case 9:
		goto loc_82989FE0;
	case 10:
		goto loc_8298A75C;
	case 11:
		goto loc_8298A75C;
	case 12:
		goto loc_829899CC;
	case 13:
		goto loc_82989A20;
	case 14:
		goto loc_82989A6C;
	case 15:
		goto loc_82989A88;
	case 16:
		goto loc_8298A75C;
	case 17:
		goto loc_82989B18;
	case 18:
		goto loc_82989B48;
	case 19:
		goto loc_8298A75C;
	case 20:
		goto loc_82989C0C;
	case 21:
		goto loc_8298A294;
	case 22:
		goto loc_8298A75C;
	case 23:
		goto loc_8298A3B4;
	case 24:
		goto loc_8298A720;
	case 25:
		goto loc_8298A75C;
	case 26:
		goto loc_8298A75C;
	case 27:
		goto loc_8298A75C;
	case 28:
		goto loc_8298A75C;
	case 29:
		goto loc_8298A75C;
	case 30:
		goto loc_8298A75C;
	case 31:
		goto loc_8298A75C;
	case 32:
		goto loc_8298A75C;
	case 33:
		goto loc_8298A75C;
	case 34:
		goto loc_82989C38;
	case 35:
		goto loc_8298A75C;
	case 36:
		goto loc_8298A75C;
	case 37:
		goto loc_8298A75C;
	case 38:
		goto loc_8298A1E0;
	default:
		return;
	}
loc_829899CC:
	// lwz r11,10628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10628);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829899e8
	if (cr6.eq) goto loc_829899E8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x829899ec
	if (!cr6.eq) goto loc_829899EC;
loc_829899E8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829899EC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829899fc
	if (cr0.eq) goto loc_829899FC;
loc_829899F4:
	// li r10,284
	ctx.r10.s64 = 284;
	// b 0x8298a1d4
	goto loc_8298A1D4;
loc_829899FC:
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,49
	ctx.r4.u64 = ctx.r4.u64 | 49;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82989A10;
	sub_82416AC0(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x82989A14;
	sub_822DCA78(ctx, base);
	// li r10,263
	ctx.r10.s64 = 263;
	// stw r3,10744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10744, ctx.r3.u32);
	// b 0x8298a1d4
	goto loc_8298A1D4;
loc_82989A20:
	// bl 0x822dca78
	ctx.lr = 0x82989A24;
	sub_822DCA78(ctx, base);
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82989a38
	if (cr6.eq) goto loc_82989A38;
	// lwz r11,10748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10748);
	// b 0x82989a3c
	goto loc_82989A3C;
loc_82989A38:
	// lwz r11,10744(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10744);
loc_82989A3C:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,4500
	cr6.compare<uint32_t>(ctx.r11.u32, 4500, xer);
	// blt cr6,0x8298a75c
	if (cr6.lt) goto loc_8298A75C;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,51
	ctx.r4.u64 = ctx.r4.u64 | 51;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82989A5C;
	sub_82416AC0(ctx, base);
	// lwz r10,10636(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// li r11,265
	ctx.r11.s64 = 265;
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
	// b 0x82989c00
	goto loc_82989C00;
loc_82989A6C:
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,51
	ctx.r4.u64 = ctx.r4.u64 | 51;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82989A80;
	sub_82416AC0(ctx, base);
	// li r11,265
	ctx.r11.s64 = 265;
	// b 0x82989d10
	goto loc_82989D10;
loc_82989A88:
	// bl 0x822dca78
	ctx.lr = 0x82989A8C;
	sub_822DCA78(ctx, base);
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82989aa0
	if (cr6.eq) goto loc_82989AA0;
	// lwz r11,10748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10748);
	// b 0x82989aa4
	goto loc_82989AA4;
loc_82989AA0:
	// lwz r11,10744(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10744);
loc_82989AA4:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,500
	cr6.compare<uint32_t>(ctx.r11.u32, 500, xer);
	// blt cr6,0x8298a75c
	if (cr6.lt) goto loc_8298A75C;
	// li r3,364
	ctx.r3.s64 = 364;
	// lwz r29,10628(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10628);
	// bl 0x821b0158
	ctx.lr = 0x82989ABC;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82989afc
	if (cr0.eq) goto loc_82989AFC;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829a97b0
	ctx.lr = 0x82989AD4;
	sub_829A97B0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,10
	ctx.r10.s64 = 655360;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,22576
	ctx.r11.s64 = ctx.r11.s64 + 22576;
	// ori r10,r10,223
	ctx.r10.u64 = ctx.r10.u64 | 223;
	// stw r9,360(r30)
	PPC_STORE_U32(ctx.r30.u32 + 360, ctx.r9.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r10,352(r30)
	PPC_STORE_U32(ctx.r30.u32 + 352, ctx.r10.u32);
	// b 0x82989b00
	goto loc_82989B00;
loc_82989AFC:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82989B00:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82989b10
	if (cr6.eq) goto loc_82989B10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82989B10;
	sub_821B1B88(ctx, base);
loc_82989B10:
	// li r10,266
	ctx.r10.s64 = 266;
	// b 0x82989bf8
	goto loc_82989BF8;
loc_82989B18:
	// bl 0x822dca78
	ctx.lr = 0x82989B1C;
	sub_822DCA78(ctx, base);
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82989b30
	if (cr6.eq) goto loc_82989B30;
	// lwz r11,10748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10748);
	// b 0x82989b34
	goto loc_82989B34;
loc_82989B30:
	// lwz r11,10744(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10744);
loc_82989B34:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,5000
	cr6.compare<uint32_t>(ctx.r11.u32, 5000, xer);
	// blt cr6,0x8298a75c
	if (cr6.lt) goto loc_8298A75C;
	// li r10,268
	ctx.r10.s64 = 268;
	// b 0x8298a1d4
	goto loc_8298A1D4;
loc_82989B48:
	// lwz r11,10628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10628);
	// lwz r11,8680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8680);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x829899f4
	if (!cr6.eq) goto loc_829899F4;
	// bl 0x822dca78
	ctx.lr = 0x82989B5C;
	sub_822DCA78(ctx, base);
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82989b70
	if (cr6.eq) goto loc_82989B70;
	// lwz r11,10748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10748);
	// b 0x82989b74
	goto loc_82989B74;
loc_82989B70:
	// lwz r11,10744(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10744);
loc_82989B74:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,500
	cr6.compare<uint32_t>(ctx.r11.u32, 500, xer);
	// blt cr6,0x8298a75c
	if (cr6.lt) goto loc_8298A75C;
	// li r3,432
	ctx.r3.s64 = 432;
	// lwz r29,10628(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10628);
	// bl 0x821b0158
	ctx.lr = 0x82989B8C;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82989be0
	if (cr0.eq) goto loc_82989BE0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829a97b0
	ctx.lr = 0x82989BA4;
	sub_829A97B0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r11,r11,22128
	ctx.r11.s64 = ctx.r11.s64 + 22128;
	// stw r29,360(r30)
	PPC_STORE_U32(ctx.r30.u32 + 360, ctx.r29.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r29,428(r30)
	PPC_STORE_U32(ctx.r30.u32 + 428, ctx.r29.u32);
	// ori r4,r4,1045
	ctx.r4.u64 = ctx.r4.u64 | 1045;
	// bl 0x82416b58
	ctx.lr = 0x82989BCC;
	sub_82416B58(ctx, base);
	// lis r11,10
	ctx.r11.s64 = 655360;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// ori r11,r11,221
	ctx.r11.u64 = ctx.r11.u64 | 221;
	// stw r11,352(r30)
	PPC_STORE_U32(ctx.r30.u32 + 352, ctx.r11.u32);
	// b 0x82989be4
	goto loc_82989BE4;
loc_82989BE0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82989BE4:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82989bf4
	if (cr6.eq) goto loc_82989BF4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82989BF4;
	sub_821B1B88(ctx, base);
loc_82989BF4:
	// li r10,269
	ctx.r10.s64 = 269;
loc_82989BF8:
	// lwz r11,10636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
loc_82989C00:
	// bl 0x822dca78
	ctx.lr = 0x82989C04;
	sub_822DCA78(ctx, base);
	// stw r3,10744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10744, ctx.r3.u32);
	// b 0x8298a75c
	goto loc_8298A75C;
loc_82989C0C:
	// bl 0x822dca78
	ctx.lr = 0x82989C10;
	sub_822DCA78(ctx, base);
	// lwz r11,10752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10752);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82989c24
	if (cr6.eq) goto loc_82989C24;
	// lwz r11,10748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10748);
	// b 0x82989c28
	goto loc_82989C28;
loc_82989C24:
	// lwz r11,10744(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10744);
loc_82989C28:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,5000
	cr6.compare<uint32_t>(ctx.r11.u32, 5000, xer);
	// blt cr6,0x8298a75c
	if (cr6.lt) goto loc_8298A75C;
	// b 0x829899f4
	goto loc_829899F4;
loc_82989C38:
	// li r3,360
	ctx.r3.s64 = 360;
	// lwz r30,10640(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10640);
	// bl 0x821b0158
	ctx.lr = 0x82989C44;
	sub_821B0158(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82989c5c
	if (cr0.eq) goto loc_82989C5C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x829aa270
	ctx.lr = 0x82989C58;
	sub_829AA270(ctx, base);
	// b 0x82989c60
	goto loc_82989C60;
loc_82989C5C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82989C60:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// stw r3,10624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10624, ctx.r3.u32);
loc_82989C68:
	// rlwinm r10,r6,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 5) & 0xFFFFFFE0;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82989C70:
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r8,10624(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10624);
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + ctx.r31.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lbz r9,10520(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 10520);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// stb r9,292(r8)
	PPC_STORE_U8(ctx.r8.u32 + 292, ctx.r9.u8);
	// blt cr6,0x82989c70
	if (cr6.lt) goto loc_82989C70;
	// addi r11,r6,1
	ctx.r11.s64 = ctx.r6.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82989c68
	if (cr6.lt) goto loc_82989C68;
	// lwz r4,10624(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10624);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82989cc4
	if (cr6.eq) goto loc_82989CC4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82989CC4;
	sub_821B1B88(ctx, base);
loc_82989CC4:
	// li r10,285
	ctx.r10.s64 = 285;
	// b 0x8298a1d4
	goto loc_8298A1D4;
loc_82989CCC:
	// lwz r3,10636(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// bl 0x8241dc50
	ctx.lr = 0x82989CD4;
	sub_8241DC50(ctx, base);
	// lwz r9,10636(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r11,284
	ctx.r11.s64 = 284;
	// stw r10,132(r9)
	PPC_STORE_U32(ctx.r9.u32 + 132, ctx.r10.u32);
	// lbz r10,10756(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10756);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82989d00
	if (cr0.eq) goto loc_82989D00;
	// lwz r10,10636(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,10756(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10756, ctx.r9.u8);
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
loc_82989D00:
	// lwz r10,10628(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10628);
	// lbz r10,8693(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 8693);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8298a75c
	if (cr0.eq) goto loc_8298A75C;
loc_82989D10:
	// lwz r10,10636(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
	// b 0x8298a75c
	goto loc_8298A75C;
loc_82989D1C:
	// bl 0x82418978
	ctx.lr = 0x82989D20;
	sub_82418978(ctx, base);
	// bl 0x82418a00
	ctx.lr = 0x82989D24;
	sub_82418A00(ctx, base);
	// lwz r11,10640(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10640);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82989d6c
	if (!cr6.eq) goto loc_82989D6C;
	// lwz r11,10628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10628);
	// lbz r11,8684(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8684);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82989d50
	if (cr6.eq) goto loc_82989D50;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82989d50
	if (cr6.eq) goto loc_82989D50;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bne cr6,0x82989d6c
	if (!cr6.eq) goto loc_82989D6C;
loc_82989D50:
	// lwz r3,10596(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10596);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82989D6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82989D6C:
	// lwz r3,10760(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10760);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82989d90
	if (cr6.eq) goto loc_82989D90;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82989D90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82989D90:
	// lwz r11,10636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// li r28,1
	ctx.r28.s64 = 1;
	// stw r28,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r28.u32);
	// lwz r3,10608(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82989dcc
	if (!cr6.eq) goto loc_82989DCC;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416400
	ctx.lr = 0x82989DBC;
	sub_82416400(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// b 0x82989dd4
	goto loc_82989DD4;
loc_82989DCC:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
loc_82989DD4:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82989DDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,10600(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10600);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82989DF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,14
	ctx.r4.s64 = 14;
	// lwz r3,10608(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// bl 0x82416618
	ctx.lr = 0x82989E04;
	sub_82416618(ctx, base);
	// lwz r9,10608(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lis r11,108
	ctx.r11.s64 = 7077888;
	// li r10,-1
	ctx.r10.s64 = -1;
	// ori r11,r11,36
	ctx.r11.u64 = ctx.r11.u64 | 36;
	// lwz r8,156(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 156);
	// lwz r7,208(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 208);
	// ori r8,r8,16
	ctx.r8.u64 = ctx.r8.u64 | 16;
	// ori r7,r7,16
	ctx.r7.u64 = ctx.r7.u64 | 16;
	// stw r8,156(r9)
	PPC_STORE_U32(ctx.r9.u32 + 156, ctx.r8.u32);
	// stw r7,208(r9)
	PPC_STORE_U32(ctx.r9.u32 + 208, ctx.r7.u32);
	// stw r11,100(r9)
	PPC_STORE_U32(ctx.r9.u32 + 100, ctx.r11.u32);
	// lwz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r8,156(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// lwz r9,208(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// ori r8,r8,32
	ctx.r8.u64 = ctx.r8.u64 | 32;
	// stw r9,208(r11)
	PPC_STORE_U32(ctx.r11.u32 + 208, ctx.r9.u32);
	// stw r8,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r8.u32);
	// stw r10,104(r11)
	PPC_STORE_U32(ctx.r11.u32 + 104, ctx.r10.u32);
	// lwz r11,10636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// lbz r10,124(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 124);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82989e64
	if (!cr0.eq) goto loc_82989E64;
	// stb r28,124(r11)
	PPC_STORE_U8(ctx.r11.u32 + 124, ctx.r28.u8);
loc_82989E64:
	// lwz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r10,256(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// lwz r9,252(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 252);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi. r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x82989e84
	if (cr0.gt) goto loc_82989E84;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82989e8c
	goto loc_82989E8C;
loc_82989E84:
	// lwz r11,252(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 252);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82989E8C:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8241dcc0
	ctx.lr = 0x82989E94;
	sub_8241DCC0(ctx, base);
	// lwz r9,10608(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r10,332(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 332);
	// lwz r11,324(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 324);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,332(r9)
	PPC_STORE_U32(ctx.r9.u32 + 332, ctx.r10.u32);
	// beq cr6,0x82989ec8
	if (cr6.eq) goto loc_82989EC8;
	// rlwinm. r10,r10,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82989ec4
	if (!cr0.eq) goto loc_82989EC4;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r10,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r10.u32);
	// b 0x82989ec8
	goto loc_82989EC8;
loc_82989EC4:
	// stw r28,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r28.u32);
loc_82989EC8:
	// lwz r11,10636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// li r10,254
	ctx.r10.s64 = 254;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// stb r28,10662(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10662, ctx.r28.u8);
	// b 0x8298a75c
	goto loc_8298A75C;
loc_82989EDC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30972(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// ble cr6,0x8298a75c
	if (!cr6.gt) goto loc_8298A75C;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x8298a75c
	if (!cr6.eq) goto loc_8298A75C;
	// lbz r11,10588(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10588);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x82307640
	ctx.lr = 0x82989F1C;
	sub_82307640(ctx, base);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r3,10576
	ctx.r3.s64 = 10576;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x82989F2C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82989f50
	if (cr0.eq) goto loc_82989F50;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r31,320
	ctx.r4.s64 = ctx.r31.s64 + 320;
	// bl 0x826fd0b0
	ctx.lr = 0x82989F48;
	sub_826FD0B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82989f54
	goto loc_82989F54;
loc_82989F50:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82989F54:
	// stw r4,10620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10620, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82989f68
	if (cr0.eq) goto loc_82989F68;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82989F68;
	sub_821B1B88(ctx, base);
loc_82989F68:
	// lwz r10,10636(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r9,273
	ctx.r9.s64 = 273;
	// stw r11,132(r10)
	PPC_STORE_U32(ctx.r10.u32 + 132, ctx.r11.u32);
	// lwz r10,10636(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stw r11,136(r10)
	PPC_STORE_U32(ctx.r10.u32 + 136, ctx.r11.u32);
	// lwz r11,10636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stw r9,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r9.u32);
	// lwz r3,10608(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82989F9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x82415548
	ctx.lr = 0x82989FA0;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x82989FA4;
	sub_824155E0(ctx, base);
	// lwz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r10,256(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// lwz r9,252(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 252);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi. r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x82989fc4
	if (cr0.gt) goto loc_82989FC4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// b 0x82989fcc
	goto loc_82989FCC;
loc_82989FC4:
	// lwz r11,252(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 252);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82989FCC:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8241dcc0
	ctx.lr = 0x82989FD4;
	sub_8241DCC0(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82c8b240
	ctx.lr = 0x82989FDC;
	sub_82C8B240(ctx, base);
	// b 0x8298a75c
	goto loc_8298A75C;
loc_82989FE0:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82429c58
	ctx.lr = 0x82989FE8;
	sub_82429C58(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,10612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10612, ctx.r4.u32);
	// beq 0x82989ffc
	if (cr0.eq) goto loc_82989FFC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82989FFC;
	sub_821B1B88(ctx, base);
loc_82989FFC:
	// lwz r11,10612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// li r5,5
	ctx.r5.s64 = 5;
	// ori r10,r10,41
	ctx.r10.u64 = ctx.r10.u64 | 41;
	// addi r4,r31,10700
	ctx.r4.s64 = ctx.r31.s64 + 10700;
	// lwz r9,156(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// lwz r8,208(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// ori r8,r8,32
	ctx.r8.u64 = ctx.r8.u64 | 32;
	// stw r9,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r9.u32);
	// stw r8,208(r11)
	PPC_STORE_U32(ctx.r11.u32 + 208, ctx.r8.u32);
	// stw r10,104(r11)
	PPC_STORE_U32(ctx.r11.u32 + 104, ctx.r10.u32);
	// lwz r3,10612(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// bl 0x82429d38
	ctx.lr = 0x8298A034;
	sub_82429D38(ctx, base);
	// lwz r11,10612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298a050
	if (cr6.eq) goto loc_8298A050;
	// lis r4,10
	ctx.r4.s64 = 655360;
	// ori r4,r4,69
	ctx.r4.u64 = ctx.r4.u64 | 69;
	// bl 0x8242a2f8
	ctx.lr = 0x8298A050;
	sub_8242A2F8(ctx, base);
loc_8298A050:
	// lwz r11,10636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r10,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r10.u32);
	// lwz r11,10640(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10640);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8298a084
	if (!cr6.eq) goto loc_8298A084;
	// lwz r11,10612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298a084
	if (cr6.eq) goto loc_8298A084;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x8242a228
	ctx.lr = 0x8298A084;
	sub_8242A228(ctx, base);
loc_8298A084:
	// lwz r11,10628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10628);
	// lwz r11,8696(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8696);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// clrlwi. r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8298a0c0
	if (!cr0.eq) goto loc_8298A0C0;
	// lwz r11,10612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298a0c0
	if (cr6.eq) goto loc_8298A0C0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8242a228
	ctx.lr = 0x8298A0C0;
	sub_8242A228(ctx, base);
loc_8298A0C0:
	// lwz r11,10628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10628);
	// lwz r11,8700(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8700);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// clrlwi. r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8298a0fc
	if (!cr0.eq) goto loc_8298A0FC;
	// lwz r11,10612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298a0fc
	if (cr6.eq) goto loc_8298A0FC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8242a228
	ctx.lr = 0x8298A0FC;
	sub_8242A228(ctx, base);
loc_8298A0FC:
	// lwz r11,10628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10628);
	// lwz r11,8704(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8704);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// clrlwi. r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8298a138
	if (!cr0.eq) goto loc_8298A138;
	// lwz r11,10612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298a138
	if (cr6.eq) goto loc_8298A138;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x8242a228
	ctx.lr = 0x8298A138;
	sub_8242A228(ctx, base);
loc_8298A138:
	// lwz r11,10628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10628);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8298a154
	if (cr6.eq) goto loc_8298A154;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8298a158
	if (!cr6.eq) goto loc_8298A158;
loc_8298A154:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8298A158:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298a1d0
	if (cr0.eq) goto loc_8298A1D0;
	// lwz r11,10612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298a17c
	if (cr6.eq) goto loc_8298A17C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8242a228
	ctx.lr = 0x8298A17C;
	sub_8242A228(ctx, base);
loc_8298A17C:
	// lwz r11,10612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298a198
	if (cr6.eq) goto loc_8298A198;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x8242a228
	ctx.lr = 0x8298A198;
	sub_8242A228(ctx, base);
loc_8298A198:
	// lwz r11,10612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298a1b4
	if (cr6.eq) goto loc_8298A1B4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x8242a228
	ctx.lr = 0x8298A1B4;
	sub_8242A228(ctx, base);
loc_8298A1B4:
	// lwz r11,10612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298a1d0
	if (cr6.eq) goto loc_8298A1D0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x8242a228
	ctx.lr = 0x8298A1D0;
	sub_8242A228(ctx, base);
loc_8298A1D0:
	// li r10,260
	ctx.r10.s64 = 260;
loc_8298A1D4:
	// lwz r11,10636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// b 0x8298a75c
	goto loc_8298A75C;
loc_8298A1E0:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82429c58
	ctx.lr = 0x8298A1E8;
	sub_82429C58(ctx, base);
	// li r28,1
	ctx.r28.s64 = 1;
	// stw r3,10616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10616, ctx.r3.u32);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// stb r28,10632(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10632, ctx.r28.u8);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,42
	ctx.r4.u64 = ctx.r4.u64 | 42;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x8298A208;
	sub_82416AC0(ctx, base);
	// lwz r4,10616(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10616);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8298a21c
	if (cr6.eq) goto loc_8298A21C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8298A21C;
	sub_821B1B88(ctx, base);
loc_8298A21C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addi r11,r11,9464
	ctx.r11.s64 = ctx.r11.s64 + 9464;
	// lbz r10,10(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 10);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// bne cr6,0x8298a24c
	if (!cr6.eq) goto loc_8298A24C;
	// lbz r11,11(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 11);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x8298a24c
	if (!cr6.eq) goto loc_8298A24C;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
loc_8298A24C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lwz r3,10616(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10616);
	// addi r4,r11,8008
	ctx.r4.s64 = ctx.r11.s64 + 8008;
	// bl 0x82429d38
	ctx.lr = 0x8298A25C;
	sub_82429D38(ctx, base);
	// lwz r11,10616(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10616);
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298a278
	if (cr6.eq) goto loc_8298A278;
	// lis r4,12
	ctx.r4.s64 = 786432;
	// ori r4,r4,19
	ctx.r4.u64 = ctx.r4.u64 | 19;
	// bl 0x8242a2f8
	ctx.lr = 0x8298A278;
	sub_8242A2F8(ctx, base);
loc_8298A278:
	// lwz r11,10636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,289
	ctx.r9.s64 = 289;
	// stw r10,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r10.u32);
	// lwz r11,10636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stw r9,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r9.u32);
	// b 0x8298a75c
	goto loc_8298A75C;
loc_8298A294:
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
	ctx.lr = 0x8298A2B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8298a75c
	if (!cr0.eq) goto loc_8298A75C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r10,10632(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10632);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r29,-30972(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// bne 0x8298a2e8
	if (!cr0.eq) goto loc_8298A2E8;
	// lwz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x8298a75c
	if (!cr6.gt) goto loc_8298A75C;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x8298a75c
	if (!cr6.eq) goto loc_8298A75C;
loc_8298A2E8:
	// lwz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x8298a360
	if (!cr6.gt) goto loc_8298A360;
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// addi r30,r29,12
	ctx.r30.s64 = ctx.r29.s64 + 12;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x8298a330
	if (cr6.eq) goto loc_8298A330;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mulli r9,r11,28
	ctx.r9.s64 = ctx.r11.s64 * 28;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8298a32c
	if (!cr6.eq) goto loc_8298A32C;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x8298a360
	if (cr6.eq) goto loc_8298A360;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8298a360
	if (cr6.eq) goto loc_8298A360;
loc_8298A32C:
	// bl 0x8245fea0
	ctx.lr = 0x8298A330;
	sub_8245FEA0(ctx, base);
loc_8298A330:
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r11,36(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r6,r11,32
	ctx.r6.s64 = ctx.r11.s64 + 32;
	// addi r3,r10,28
	ctx.r3.s64 = ctx.r10.s64 + 28;
	// lfs f1,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8245fa88
	ctx.lr = 0x8298A350;
	sub_8245FA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298a360
	if (cr0.eq) goto loc_8298A360;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
loc_8298A360:
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,44
	ctx.r4.u64 = ctx.r4.u64 | 44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x8298A374;
	sub_82416AC0(ctx, base);
	// lwz r10,10636(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r11,273
	ctx.r11.s64 = 273;
	// stb r29,10662(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10662, ctx.r29.u8);
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
	// stb r29,10736(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10736, ctx.r29.u8);
	// bl 0x822dca78
	ctx.lr = 0x8298A390;
	sub_822DCA78(ctx, base);
	// stw r3,10724(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10724, ctx.r3.u32);
	// addi r3,r31,10720
	ctx.r3.s64 = ctx.r31.s64 + 10720;
	// bl 0x82979228
	ctx.lr = 0x8298A39C;
	sub_82979228(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82c8b240
	ctx.lr = 0x8298A3A4;
	sub_82C8B240(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r29,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r29.u8);
	// b 0x8298a75c
	goto loc_8298A75C;
loc_8298A3B4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r30,-1
	ctx.r30.s64 = -1;
	// lwz r11,-30972(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// ble cr6,0x8298a4a0
	if (!cr6.gt) goto loc_8298A4A0;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x8298a4a0
	if (!cr6.eq) goto loc_8298A4A0;
	// lbz r11,10661(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10661);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8298a4a0
	if (cr0.eq) goto loc_8298A4A0;
	// lwz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// li r4,16
	ctx.r4.s64 = 16;
	// ori r10,r10,140
	ctx.r10.u64 = ctx.r10.u64 | 140;
	// li r3,10
	ctx.r3.s64 = 10;
	// lwz r9,156(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// lwz r8,208(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// ori r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 16;
	// ori r8,r8,16
	ctx.r8.u64 = ctx.r8.u64 | 16;
	// stw r9,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r9.u32);
	// stw r8,208(r11)
	PPC_STORE_U32(ctx.r11.u32 + 208, ctx.r8.u32);
	// stw r10,100(r11)
	PPC_STORE_U32(ctx.r11.u32 + 100, ctx.r10.u32);
	// lwz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r10,208(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwz r9,156(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// stw r9,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r9.u32);
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// stw r10,208(r11)
	PPC_STORE_U32(ctx.r11.u32 + 208, ctx.r10.u32);
	// stw r30,104(r11)
	PPC_STORE_U32(ctx.r11.u32 + 104, ctx.r30.u32);
	// bl 0x8235b1a8
	ctx.lr = 0x8298A43C;
	sub_8235B1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298a46c
	if (cr0.eq) goto loc_8298A46C;
	// lwz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lis r10,109
	ctx.r10.s64 = 7143424;
	// ori r10,r10,5
	ctx.r10.u64 = ctx.r10.u64 | 5;
	// lwz r9,156(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// lwz r8,208(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// ori r9,r9,16384
	ctx.r9.u64 = ctx.r9.u64 | 16384;
	// ori r8,r8,16384
	ctx.r8.u64 = ctx.r8.u64 | 16384;
	// stw r9,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r9.u32);
	// stw r8,208(r11)
	PPC_STORE_U32(ctx.r11.u32 + 208, ctx.r8.u32);
	// stw r10,140(r11)
	PPC_STORE_U32(ctx.r11.u32 + 140, ctx.r10.u32);
loc_8298A46C:
	// bl 0x822dca78
	ctx.lr = 0x8298A470;
	sub_822DCA78(ctx, base);
	// stw r3,10724(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10724, ctx.r3.u32);
	// addi r3,r31,10720
	ctx.r3.s64 = ctx.r31.s64 + 10720;
	// bl 0x82979228
	ctx.lr = 0x8298A47C;
	sub_82979228(ctx, base);
	// lwz r3,10600(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10600);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298A498;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x82415548
	ctx.lr = 0x8298A49C;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x8298A4A0;
	sub_824156B0(ctx, base);
loc_8298A4A0:
	// bl 0x822dca78
	ctx.lr = 0x8298A4A4;
	sub_822DCA78(ctx, base);
	// lwz r11,10732(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10732);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8298a4b8
	if (cr6.eq) goto loc_8298A4B8;
	// lwz r11,10728(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10728);
	// b 0x8298a4bc
	goto loc_8298A4BC;
loc_8298A4B8:
	// lwz r11,10724(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10724);
loc_8298A4BC:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,5000
	cr6.compare<uint32_t>(ctx.r11.u32, 5000, xer);
	// blt cr6,0x8298a75c
	if (cr6.lt) goto loc_8298A75C;
	// lbz r11,10736(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10736);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8298a75c
	if (!cr0.eq) goto loc_8298A75C;
	// lbz r11,10662(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10662);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8298a75c
	if (!cr0.eq) goto loc_8298A75C;
	// lwz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r10,156(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// lwz r9,208(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// ori r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 16;
	// ori r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 16;
	// stw r10,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r10.u32);
	// stw r9,208(r11)
	PPC_STORE_U32(ctx.r11.u32 + 208, ctx.r9.u32);
	// stw r30,100(r11)
	PPC_STORE_U32(ctx.r11.u32 + 100, ctx.r30.u32);
	// lwz r3,10608(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r11,140(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x8298a51c
	if (!cr6.eq) goto loc_8298A51C;
	// bl 0x82418978
	ctx.lr = 0x8298A514;
	sub_82418978(ctx, base);
	// bl 0x82418b58
	ctx.lr = 0x8298A518;
	sub_82418B58(ctx, base);
	// b 0x8298a75c
	goto loc_8298A75C;
loc_8298A51C:
	// li r4,14
	ctx.r4.s64 = 14;
	// bl 0x82416618
	ctx.lr = 0x8298A524;
	sub_82416618(ctx, base);
	// b 0x8298a75c
	goto loc_8298A75C;
loc_8298A528:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30972(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// ble cr6,0x8298a75c
	if (!cr6.gt) goto loc_8298A75C;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x8298a75c
	if (!cr6.eq) goto loc_8298A75C;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,47
	ctx.r4.u64 = ctx.r4.u64 | 47;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x8298A560;
	sub_82416AC0(ctx, base);
	// lwz r11,10640(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10640);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r28,1
	ctx.r28.s64 = 1;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8298a5bc
	if (!cr6.eq) goto loc_8298A5BC;
	// lwz r8,10608(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r11,324(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8298a598
	if (cr6.eq) goto loc_8298A598;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8298A590;
	sub_82449C00(ctx, base);
	// extsh. r11,r3
	ctx.r11.s64 = ctx.r3.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298a630
	if (cr0.eq) goto loc_8298A630;
loc_8298A598:
	// lwz r11,324(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8298a634
	if (cr6.eq) goto loc_8298A634;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8298A5AC;
	sub_82449C00(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
loc_8298A5B4:
	// bne cr6,0x8298a634
	if (!cr6.eq) goto loc_8298A634;
	// b 0x8298a630
	goto loc_8298A630;
loc_8298A5BC:
	// lwz r11,10628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10628);
	// lbz r11,8684(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8684);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8298a610
	if (!cr0.eq) goto loc_8298A610;
	// lwz r8,10608(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r11,324(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8298a5f0
	if (cr6.eq) goto loc_8298A5F0;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8298A5E4;
	sub_82449C00(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8298a630
	if (cr6.eq) goto loc_8298A630;
loc_8298A5F0:
	// lwz r11,324(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8298a634
	if (cr6.eq) goto loc_8298A634;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8298A604;
	sub_82449C00(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// b 0x8298a5b4
	goto loc_8298A5B4;
loc_8298A610:
	// lwz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8298a634
	if (cr6.eq) goto loc_8298A634;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8298A628;
	sub_82449C00(ctx, base);
	// extsh. r11,r3
	ctx.r11.s64 = ctx.r3.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8298a634
	if (!cr0.eq) goto loc_8298A634;
loc_8298A630:
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
loc_8298A634:
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298a650
	if (cr0.eq) goto loc_8298A650;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,50
	ctx.r4.u64 = ctx.r4.u64 | 50;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x8298A650;
	sub_82416AC0(ctx, base);
loc_8298A650:
	// lwz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// li r30,-1
	ctx.r30.s64 = -1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8298a69c
	if (cr6.eq) goto loc_8298A69C;
	// lwz r10,208(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwz r9,156(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// ori r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 16;
	// ori r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 16;
	// stw r10,208(r11)
	PPC_STORE_U32(ctx.r11.u32 + 208, ctx.r10.u32);
	// stw r9,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r9.u32);
	// stw r30,100(r11)
	PPC_STORE_U32(ctx.r11.u32 + 100, ctx.r30.u32);
	// lwz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r10,208(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwz r9,156(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// stw r9,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r9.u32);
	// stw r10,208(r11)
	PPC_STORE_U32(ctx.r11.u32 + 208, ctx.r10.u32);
	// stw r30,104(r11)
	PPC_STORE_U32(ctx.r11.u32 + 104, ctx.r30.u32);
loc_8298A69C:
	// lwz r3,10612(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298a6ac
	if (cr6.eq) goto loc_8298A6AC;
	// bl 0x824166a8
	ctx.lr = 0x8298A6AC;
	sub_824166A8(ctx, base);
loc_8298A6AC:
	// lwz r3,10616(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10616);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298a6bc
	if (cr6.eq) goto loc_8298A6BC;
	// bl 0x824166a8
	ctx.lr = 0x8298A6BC;
	sub_824166A8(ctx, base);
loc_8298A6BC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,-31332(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31332);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8298a718
	if (cr6.eq) goto loc_8298A718;
	// li r11,18
	ctx.r11.s64 = 18;
	// addi r10,r10,788
	ctx.r10.s64 = ctx.r10.s64 + 788;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8298A6E0:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8298a6e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8298A6E0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31300);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8298a708
	if (cr6.eq) goto loc_8298A708;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// bne 0x8298a70c
	if (!cr0.eq) goto loc_8298A70C;
loc_8298A708:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_8298A70C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298a718
	if (cr0.eq) goto loc_8298A718;
	// bl 0x82418978
	ctx.lr = 0x8298A718;
	sub_82418978(ctx, base);
loc_8298A718:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8298a760
	goto loc_8298A760;
loc_8298A720:
	// lwz r11,10664(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10664);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8298a75c
	if (!cr6.eq) goto loc_8298A75C;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82419fd0
	ctx.lr = 0x8298A734;
	sub_82419FD0(ctx, base);
	// stw r3,10664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10664, ctx.r3.u32);
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,8056
	ctx.r4.s64 = ctx.r11.s64 + 8056;
	// bl 0x8241ea10
	ctx.lr = 0x8298A748;
	sub_8241EA10(ctx, base);
	// lwz r4,10664(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10664);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8298a75c
	if (cr6.eq) goto loc_8298A75C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8298A75C;
	sub_821B1B88(ctx, base);
loc_8298A75C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8298A760:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8298A768"))) PPC_WEAK_FUNC(sub_8298A768);
PPC_FUNC_IMPL(__imp__sub_8298A768) {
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
	// bl 0x82418978
	ctx.lr = 0x8298A780;
	sub_82418978(ctx, base);
	// bl 0x82418b58
	ctx.lr = 0x8298A784;
	sub_82418B58(ctx, base);
	// lwz r11,10640(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10640);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8298a7f0
	if (!cr6.eq) goto loc_8298A7F0;
	// lwz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8298a95c
	if (cr6.eq) goto loc_8298A95C;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8298A7A8;
	sub_82449C00(ctx, base);
	// extsh. r11,r3
	ctx.r11.s64 = ctx.r3.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298a7c4
	if (cr0.eq) goto loc_8298A7C4;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x8298a95c
	if (!cr6.eq) goto loc_8298A95C;
loc_8298A7B8:
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// ori r4,r4,40
	ctx.r4.u64 = ctx.r4.u64 | 40;
	// b 0x8298a950
	goto loc_8298A950;
loc_8298A7C4:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x8298A7D4;
	sub_82416AC0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r10,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r10.u8);
	// bl 0x82c8b240
	ctx.lr = 0x8298A7EC;
	sub_82C8B240(ctx, base);
	// b 0x8298a95c
	goto loc_8298A95C;
loc_8298A7F0:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8298a95c
	if (!cr6.eq) goto loc_8298A95C;
	// lwz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8298a814
	if (!cr6.eq) goto loc_8298A814;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// b 0x8298a820
	goto loc_8298A820;
loc_8298A814:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8298A81C;
	sub_82449C00(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
loc_8298A820:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8298a8ac
	if (cr6.lt) goto loc_8298A8AC;
	// beq cr6,0x8298a850
	if (cr6.eq) goto loc_8298A850;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x8298a95c
	if (!cr6.eq) goto loc_8298A95C;
	// lis r9,-31957
	ctx.r9.s64 = -2094333952;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,-25802(r9)
	PPC_STORE_U8(ctx.r9.u32 + -25802, ctx.r11.u8);
	// stb r10,-31983(r8)
	PPC_STORE_U8(ctx.r8.u32 + -31983, ctx.r10.u8);
	// b 0x8298a7b8
	goto loc_8298A7B8;
loc_8298A850:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8298a970
	ctx.lr = 0x8298A858;
	sub_8298A970(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,-25802(r10)
	PPC_STORE_U8(ctx.r10.u32 + -25802, ctx.r11.u8);
	// bl 0x8298a970
	ctx.lr = 0x8298A878;
	sub_8298A970(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8298a89c
	if (!cr6.eq) goto loc_8298A89C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8298a970
	ctx.lr = 0x8298A88C;
	sub_8298A970(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x8298a8a0
	if (cr6.eq) goto loc_8298A8A0;
loc_8298A89C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8298A8A0:
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// ori r4,r4,43
	ctx.r4.u64 = ctx.r4.u64 | 43;
	// b 0x8298a948
	goto loc_8298A948;
loc_8298A8AC:
	// lwz r11,10652(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10652);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x8298a8dc
	if (!cr6.eq) goto loc_8298A8DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824164b8
	ctx.lr = 0x8298A8C0;
	sub_824164B8(ctx, base);
	// lwz r3,10600(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10600);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298A8DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8298A8DC:
	// lwz r11,10652(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10652);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8298a8f0
	if (!cr6.eq) goto loc_8298A8F0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82c8b240
	ctx.lr = 0x8298A8F0;
	sub_82C8B240(ctx, base);
loc_8298A8F0:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8298a970
	ctx.lr = 0x8298A8F8;
	sub_8298A970(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,-25802(r10)
	PPC_STORE_U8(ctx.r10.u32 + -25802, ctx.r11.u8);
	// bl 0x8298a970
	ctx.lr = 0x8298A918;
	sub_8298A970(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8298a93c
	if (!cr6.eq) goto loc_8298A93C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8298a970
	ctx.lr = 0x8298A92C;
	sub_8298A970(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x8298a940
	if (cr6.eq) goto loc_8298A940;
loc_8298A93C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8298A940:
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// ori r4,r4,41
	ctx.r4.u64 = ctx.r4.u64 | 41;
loc_8298A948:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stb r11,-31983(r10)
	PPC_STORE_U8(ctx.r10.u32 + -31983, ctx.r11.u8);
loc_8298A950:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x8298A95C;
	sub_82416AC0(ctx, base);
loc_8298A95C:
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

__attribute__((alias("__imp__sub_8298A970"))) PPC_WEAK_FUNC(sub_8298A970);
PPC_FUNC_IMPL(__imp__sub_8298A970) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8298aa28
	if (cr0.eq) goto loc_8298AA28;
	// addis r5,r11,6
	ctx.r5.s64 = ctx.r11.s64 + 393216;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r5,r5,9464
	ctx.r5.s64 = ctx.r5.s64 + 9464;
loc_8298A998:
	// lbzx r11,r8,r5
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r5.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8298a9bc
	if (cr6.lt) goto loc_8298A9BC;
	// bne cr6,0x8298a9d4
	if (!cr6.eq) goto loc_8298A9D4;
	// clrlwi r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// clrlwi r6,r10,24
	ctx.r6.u64 = ctx.r10.u32 & 0xFF;
	// b 0x8298a9cc
	goto loc_8298A9CC;
loc_8298A9BC:
	// clrlwi r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// clrlwi r7,r10,24
	ctx.r7.u64 = ctx.r10.u32 & 0xFF;
loc_8298A9CC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
loc_8298A9D4:
	// addi r11,r8,1
	ctx.r11.s64 = ctx.r8.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x8298a998
	if (cr6.lt) goto loc_8298A998;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8298aa28
	if (!cr6.eq) goto loc_8298AA28;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298A9F8:
	// add r9,r11,r5
	ctx.r9.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lbz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 8);
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// bne cr6,0x8298aa1c
	if (!cr6.eq) goto loc_8298AA1C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x8298a9f8
	if (cr6.lt) goto loc_8298A9F8;
	// b 0x8298aa28
	goto loc_8298AA28;
loc_8298AA1C:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
loc_8298AA28:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8298aa58
	if (cr6.lt) goto loc_8298AA58;
	// beq cr6,0x8298aa50
	if (cr6.eq) goto loc_8298AA50;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8298aa48
	if (cr6.lt) goto loc_8298AA48;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8298AA48:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// blr 
	return;
loc_8298AA50:
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// blr 
	return;
loc_8298AA58:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298AA60"))) PPC_WEAK_FUNC(sub_8298AA60);
PPC_FUNC_IMPL(__imp__sub_8298AA60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8298AA68;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r8,10636(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10636);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x8298ac3c
	if (cr6.eq) goto loc_8298AC3C;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8298ae8c
	if (cr6.eq) goto loc_8298AE8C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x8298ac04
	if (cr6.eq) goto loc_8298AC04;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,63
	ctx.r10.u64 = ctx.r10.u64 | 63;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8298ab4c
	if (cr6.eq) goto loc_8298AB4C;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,45
	ctx.r10.u64 = ctx.r10.u64 | 45;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8298aaf4
	if (cr6.eq) goto loc_8298AAF4;
	// lis r10,2048
	ctx.r10.s64 = 134217728;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298ac3c
	if (!cr6.eq) goto loc_8298AC3C;
	// lwz r11,10620(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10620);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8298ac3c
	if (cr6.eq) goto loc_8298AC3C;
	// li r5,5100
	ctx.r5.s64 = 5100;
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// addi r3,r3,320
	ctx.r3.s64 = ctx.r3.s64 + 320;
	// bl 0x82a12c20
	ctx.lr = 0x8298AAE0;
	sub_82A12C20(ctx, base);
	// li r5,5100
	ctx.r5.s64 = 5100;
	// addi r4,r30,5116
	ctx.r4.s64 = ctx.r30.s64 + 5116;
	// addi r3,r31,5420
	ctx.r3.s64 = ctx.r31.s64 + 5420;
	// bl 0x82a12c20
	ctx.lr = 0x8298AAF0;
	sub_82A12C20(ctx, base);
	// b 0x8298ac3c
	goto loc_8298AC3C;
loc_8298AAF4:
	// lwz r11,84(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 84);
	// cmpwi cr6,r11,273
	cr6.compare<int32_t>(ctx.r11.s32, 273, xer);
	// bne cr6,0x8298ac3c
	if (!cr6.eq) goto loc_8298AC3C;
	// lbz r11,10662(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10662);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8298ac3c
	if (!cr0.eq) goto loc_8298AC3C;
	// li r30,1
	ctx.r30.s64 = 1;
	// li r11,253
	ctx.r11.s64 = 253;
	// stw r30,132(r8)
	PPC_STORE_U32(ctx.r8.u32 + 132, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,10636(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stw r30,136(r10)
	PPC_STORE_U32(ctx.r10.u32 + 136, ctx.r30.u32);
	// lwz r10,10636(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stb r30,10662(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10662, ctx.r30.u8);
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
	// bl 0x824164b8
	ctx.lr = 0x8298AB34;
	sub_824164B8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298AB48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8298ac3c
	goto loc_8298AC3C;
loc_8298AB4C:
	// lbz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8298aba0
	if (cr0.eq) goto loc_8298ABA0;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x8235b1a8
	ctx.lr = 0x8298AB64;
	sub_8235B1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298ab94
	if (cr0.eq) goto loc_8298AB94;
	// lwz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lis r10,109
	ctx.r10.s64 = 7143424;
	// ori r10,r10,5
	ctx.r10.u64 = ctx.r10.u64 | 5;
	// lwz r9,156(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// lwz r8,208(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// ori r9,r9,16384
	ctx.r9.u64 = ctx.r9.u64 | 16384;
	// ori r8,r8,16384
	ctx.r8.u64 = ctx.r8.u64 | 16384;
	// stw r9,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r9.u32);
	// stw r8,208(r11)
	PPC_STORE_U32(ctx.r11.u32 + 208, ctx.r8.u32);
	// stw r10,140(r11)
	PPC_STORE_U32(ctx.r11.u32 + 140, ctx.r10.u32);
loc_8298AB94:
	// bl 0x82418978
	ctx.lr = 0x8298AB98;
	sub_82418978(ctx, base);
	// bl 0x82418b58
	ctx.lr = 0x8298AB9C;
	sub_82418B58(ctx, base);
	// b 0x8298ac3c
	goto loc_8298AC3C;
loc_8298ABA0:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,10736(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10736, ctx.r11.u8);
	// bl 0x82418978
	ctx.lr = 0x8298ABAC;
	sub_82418978(ctx, base);
	// bl 0x82418a00
	ctx.lr = 0x8298ABB0;
	sub_82418A00(ctx, base);
	// li r4,14
	ctx.r4.s64 = 14;
	// lwz r3,10608(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// bl 0x82416618
	ctx.lr = 0x8298ABBC;
	sub_82416618(ctx, base);
	// lwz r10,10608(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// li r11,-1
	ctx.r11.s64 = -1;
	// lwz r9,156(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 156);
	// lwz r8,208(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 208);
	// ori r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 16;
	// ori r8,r8,16
	ctx.r8.u64 = ctx.r8.u64 | 16;
	// stw r9,156(r10)
	PPC_STORE_U32(ctx.r10.u32 + 156, ctx.r9.u32);
	// stw r8,208(r10)
	PPC_STORE_U32(ctx.r10.u32 + 208, ctx.r8.u32);
	// stw r11,100(r10)
	PPC_STORE_U32(ctx.r10.u32 + 100, ctx.r11.u32);
	// lwz r10,10608(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r8,156(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 156);
	// lwz r9,208(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 208);
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// ori r8,r8,32
	ctx.r8.u64 = ctx.r8.u64 | 32;
	// stw r9,208(r10)
	PPC_STORE_U32(ctx.r10.u32 + 208, ctx.r9.u32);
	// stw r8,156(r10)
	PPC_STORE_U32(ctx.r10.u32 + 156, ctx.r8.u32);
	// stw r11,104(r10)
	PPC_STORE_U32(ctx.r10.u32 + 104, ctx.r11.u32);
	// b 0x8298ac3c
	goto loc_8298AC3C;
loc_8298AC04:
	// lwz r11,84(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 84);
	// cmpwi cr6,r11,270
	cr6.compare<int32_t>(ctx.r11.s32, 270, xer);
	// bgt cr6,0x8298acc4
	if (cr6.gt) goto loc_8298ACC4;
	// beq cr6,0x8298ac34
	if (cr6.eq) goto loc_8298AC34;
	// cmpwi cr6,r11,260
	cr6.compare<int32_t>(ctx.r11.s32, 260, xer);
	// beq cr6,0x8298ac50
	if (cr6.eq) goto loc_8298AC50;
	// cmpwi cr6,r11,266
	cr6.compare<int32_t>(ctx.r11.s32, 266, xer);
	// beq cr6,0x8298ac48
	if (cr6.eq) goto loc_8298AC48;
	// cmpwi cr6,r11,267
	cr6.compare<int32_t>(ctx.r11.s32, 267, xer);
	// beq cr6,0x8298ac48
	if (cr6.eq) goto loc_8298AC48;
	// cmpwi cr6,r11,269
	cr6.compare<int32_t>(ctx.r11.s32, 269, xer);
	// bne cr6,0x8298ac3c
	if (!cr6.eq) goto loc_8298AC3C;
loc_8298AC34:
	// li r11,284
	ctx.r11.s64 = 284;
loc_8298AC38:
	// stw r11,84(r8)
	PPC_STORE_U32(ctx.r8.u32 + 84, ctx.r11.u32);
loc_8298AC3C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_8298AC48:
	// li r11,268
	ctx.r11.s64 = 268;
	// b 0x8298ac38
	goto loc_8298AC38;
loc_8298AC50:
	// lwz r3,10608(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298AC64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,10600(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10600);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298AC80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,10636(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// li r11,254
	ctx.r11.s64 = 254;
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
	// lwz r3,10612(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298acb0
	if (cr6.eq) goto loc_8298ACB0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298ACAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,10612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10612, ctx.r29.u32);
loc_8298ACB0:
	// lwz r11,10636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r10.u32);
	// stw r29,10612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10612, ctx.r29.u32);
	// b 0x8298ac3c
	goto loc_8298AC3C;
loc_8298ACC4:
	// cmpwi cr6,r11,272
	cr6.compare<int32_t>(ctx.r11.s32, 272, xer);
	// beq cr6,0x8298ae4c
	if (cr6.eq) goto loc_8298AE4C;
	// cmpwi cr6,r11,273
	cr6.compare<int32_t>(ctx.r11.s32, 273, xer);
	// beq cr6,0x8298ad88
	if (cr6.eq) goto loc_8298AD88;
	// cmpwi cr6,r11,274
	cr6.compare<int32_t>(ctx.r11.s32, 274, xer);
	// beq cr6,0x8298ad58
	if (cr6.eq) goto loc_8298AD58;
	// cmpwi cr6,r11,289
	cr6.compare<int32_t>(ctx.r11.s32, 289, xer);
	// bne cr6,0x8298ac3c
	if (!cr6.eq) goto loc_8298AC3C;
	// lwz r3,10608(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298ACF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,10600(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10600);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298AD14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,10636(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// li r11,254
	ctx.r11.s64 = 254;
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
	// lwz r3,10616(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10616);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298ad44
	if (cr6.eq) goto loc_8298AD44;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298AD40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,10616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10616, ctx.r29.u32);
loc_8298AD44:
	// lwz r11,10636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r29,10616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10616, ctx.r29.u32);
	// stw r10,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r10.u32);
	// b 0x8298ac3c
	goto loc_8298AC3C;
loc_8298AD58:
	// lwz r3,10664(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10664);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298ad7c
	if (cr6.eq) goto loc_8298AD7C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298AD74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,10664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10664, ctx.r11.u32);
loc_8298AD7C:
	// lwz r3,10608(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// bl 0x82415f18
	ctx.lr = 0x8298AD84;
	sub_82415F18(ctx, base);
	// b 0x8298ae68
	goto loc_8298AE68;
loc_8298AD88:
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r30,132(r8)
	PPC_STORE_U32(ctx.r8.u32 + 132, ctx.r30.u32);
	// lwz r11,10636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stw r30,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r30.u32);
	// lwz r3,10620(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10620);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298ae04
	if (cr6.eq) goto loc_8298AE04;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298ADB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r29,10620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10620, ctx.r29.u32);
	// bl 0x82415548
	ctx.lr = 0x8298ADC0;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x8298ADC4;
	sub_824156B0(ctx, base);
	// stw r29,10620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10620, ctx.r29.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c8b240
	ctx.lr = 0x8298ADD0;
	sub_82C8B240(ctx, base);
	// lwz r3,10616(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10616);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298adf4
	if (cr6.eq) goto loc_8298ADF4;
loc_8298ADDC:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298ADEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,289
	ctx.r11.s64 = 289;
	// b 0x8298ae24
	goto loc_8298AE24;
loc_8298ADF4:
	// lwz r11,10636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// li r10,253
	ctx.r10.s64 = 253;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// b 0x8298ae2c
	goto loc_8298AE2C;
loc_8298AE04:
	// lwz r3,10612(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298ae2c
	if (cr6.eq) goto loc_8298AE2C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298AE20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,260
	ctx.r11.s64 = 260;
loc_8298AE24:
	// lwz r10,10636(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
loc_8298AE2C:
	// li r4,6
	ctx.r4.s64 = 6;
loc_8298AE30:
	// lwz r3,10600(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10600);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298AE48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8298ac3c
	goto loc_8298AC3C;
loc_8298AE4C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,132(r8)
	PPC_STORE_U32(ctx.r8.u32 + 132, ctx.r11.u32);
	// lwz r3,10608(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298AE68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8298AE68:
	// lwz r3,10600(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10600);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298AE84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,254
	ctx.r11.s64 = 254;
	// b 0x8298b3cc
	goto loc_8298B3CC;
loc_8298AE8C:
	// lwz r11,84(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 84);
	// cmpwi cr6,r11,269
	cr6.compare<int32_t>(ctx.r11.s32, 269, xer);
	// bgt cr6,0x8298b22c
	if (cr6.gt) goto loc_8298B22C;
	// beq cr6,0x8298ac34
	if (cr6.eq) goto loc_8298AC34;
	// cmpwi cr6,r11,255
	cr6.compare<int32_t>(ctx.r11.s32, 255, xer);
	// beq cr6,0x8298b0a4
	if (cr6.eq) goto loc_8298B0A4;
	// cmpwi cr6,r11,260
	cr6.compare<int32_t>(ctx.r11.s32, 260, xer);
	// beq cr6,0x8298aec0
	if (cr6.eq) goto loc_8298AEC0;
	// cmpwi cr6,r11,266
	cr6.compare<int32_t>(ctx.r11.s32, 266, xer);
	// beq cr6,0x8298ac48
	if (cr6.eq) goto loc_8298AC48;
	// cmpwi cr6,r11,267
	cr6.compare<int32_t>(ctx.r11.s32, 267, xer);
	// bne cr6,0x8298b24c
	if (!cr6.eq) goto loc_8298B24C;
	// b 0x8298ac48
	goto loc_8298AC48;
loc_8298AEC0:
	// lwz r11,10612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10612);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8298aedc
	if (!cr6.eq) goto loc_8298AEDC;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// b 0x8298aee8
	goto loc_8298AEE8;
loc_8298AEDC:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8298AEE4;
	sub_82449C00(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
loc_8298AEE8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8298b010
	if (cr6.lt) goto loc_8298B010;
	// beq cr6,0x8298afdc
	if (cr6.eq) goto loc_8298AFDC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8298afa8
	if (cr6.lt) goto loc_8298AFA8;
	// beq cr6,0x8298af48
	if (cr6.eq) goto loc_8298AF48;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x8298b064
	if (!cr6.lt) goto loc_8298B064;
	// li r3,364
	ctx.r3.s64 = 364;
	// lwz r29,10628(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10628);
	// bl 0x821b0158
	ctx.lr = 0x8298AF14;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x8298b050
	if (cr0.eq) goto loc_8298B050;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829a97b0
	ctx.lr = 0x8298AF2C;
	sub_829A97B0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,10
	ctx.r10.s64 = 655360;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,22576
	ctx.r11.s64 = ctx.r11.s64 + 22576;
	// ori r10,r10,223
	ctx.r10.u64 = ctx.r10.u64 | 223;
	// stw r9,360(r30)
	PPC_STORE_U32(ctx.r30.u32 + 360, ctx.r9.u32);
	// b 0x8298b040
	goto loc_8298B040;
loc_8298AF48:
	// li r3,432
	ctx.r3.s64 = 432;
	// lwz r29,10628(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10628);
	// bl 0x821b0158
	ctx.lr = 0x8298AF54;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x8298b050
	if (cr0.eq) goto loc_8298B050;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829a97b0
	ctx.lr = 0x8298AF6C;
	sub_829A97B0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r11,r11,22128
	ctx.r11.s64 = ctx.r11.s64 + 22128;
	// stw r29,360(r30)
	PPC_STORE_U32(ctx.r30.u32 + 360, ctx.r29.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r29,428(r30)
	PPC_STORE_U32(ctx.r30.u32 + 428, ctx.r29.u32);
	// ori r4,r4,1045
	ctx.r4.u64 = ctx.r4.u64 | 1045;
	// bl 0x82416b58
	ctx.lr = 0x8298AF94;
	sub_82416B58(ctx, base);
	// lis r11,10
	ctx.r11.s64 = 655360;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// ori r11,r11,221
	ctx.r11.u64 = ctx.r11.u64 | 221;
	// stw r11,352(r30)
	PPC_STORE_U32(ctx.r30.u32 + 352, ctx.r11.u32);
	// b 0x8298b054
	goto loc_8298B054;
loc_8298AFA8:
	// li r3,768
	ctx.r3.s64 = 768;
	// lwz r29,10628(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10628);
	// bl 0x821b0158
	ctx.lr = 0x8298AFB4;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x8298b050
	if (cr0.eq) goto loc_8298B050;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829ab8f8
	ctx.lr = 0x8298AFC8;
	sub_829AB8F8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,10
	ctx.r10.s64 = 655360;
	// addi r11,r11,11616
	ctx.r11.s64 = ctx.r11.s64 + 11616;
	// ori r10,r10,209
	ctx.r10.u64 = ctx.r10.u64 | 209;
	// b 0x8298b040
	goto loc_8298B040;
loc_8298AFDC:
	// li r3,768
	ctx.r3.s64 = 768;
	// lwz r29,10628(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10628);
	// bl 0x821b0158
	ctx.lr = 0x8298AFE8;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x8298b050
	if (cr0.eq) goto loc_8298B050;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829ab8f8
	ctx.lr = 0x8298AFFC;
	sub_829AB8F8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,10
	ctx.r10.s64 = 655360;
	// addi r11,r11,11440
	ctx.r11.s64 = ctx.r11.s64 + 11440;
	// ori r10,r10,153
	ctx.r10.u64 = ctx.r10.u64 | 153;
	// b 0x8298b040
	goto loc_8298B040;
loc_8298B010:
	// li r3,768
	ctx.r3.s64 = 768;
	// lwz r29,10628(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10628);
	// bl 0x821b0158
	ctx.lr = 0x8298B01C;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x8298b050
	if (cr0.eq) goto loc_8298B050;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829ab8f8
	ctx.lr = 0x8298B030;
	sub_829AB8F8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,10
	ctx.r10.s64 = 655360;
	// addi r11,r11,11264
	ctx.r11.s64 = ctx.r11.s64 + 11264;
	// ori r10,r10,129
	ctx.r10.u64 = ctx.r10.u64 | 129;
loc_8298B040:
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r10,352(r30)
	PPC_STORE_U32(ctx.r30.u32 + 352, ctx.r10.u32);
	// b 0x8298b054
	goto loc_8298B054;
loc_8298B050:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8298B054:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8298b064
	if (cr6.eq) goto loc_8298B064;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8298B064;
	sub_821B1B88(ctx, base);
loc_8298B064:
	// lwz r3,10600(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10600);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298B080;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r10,273
	ctx.r10.s64 = 273;
loc_8298B084:
	// lwz r9,10636(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,132(r9)
	PPC_STORE_U32(ctx.r9.u32 + 132, ctx.r11.u32);
	// lwz r9,10636(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stw r11,136(r9)
	PPC_STORE_U32(ctx.r9.u32 + 136, ctx.r11.u32);
loc_8298B098:
	// lwz r11,10636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// b 0x8298ac3c
	goto loc_8298AC3C;
loc_8298B0A4:
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r30,136(r8)
	PPC_STORE_U32(ctx.r8.u32 + 136, ctx.r30.u32);
	// lwz r11,10640(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10640);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8298b138
	if (!cr6.eq) goto loc_8298B138;
	// lwz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8298b0d4
	if (!cr6.eq) goto loc_8298B0D4;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// b 0x8298b0e0
	goto loc_8298B0E0;
loc_8298B0D4:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8298B0DC;
	sub_82449C00(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
loc_8298B0E0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8298b130
	if (cr6.lt) goto loc_8298B130;
	// beq cr6,0x8298b128
	if (cr6.eq) goto loc_8298B128;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8298b224
	if (cr6.lt) goto loc_8298B224;
	// beq cr6,0x8298b210
	if (cr6.eq) goto loc_8298B210;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x8298ac3c
	if (!cr6.lt) goto loc_8298AC3C;
	// lbz r11,10588(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10588);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8298b114
	if (!cr0.eq) goto loc_8298B114;
	// li r10,274
	ctx.r10.s64 = 274;
	// b 0x8298b098
	goto loc_8298B098;
loc_8298B114:
	// lwz r11,10644(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10644);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8298b1dc
	if (cr6.eq) goto loc_8298B1DC;
	// b 0x8298b1d8
	goto loc_8298B1D8;
loc_8298B128:
	// li r10,257
	ctx.r10.s64 = 257;
	// b 0x8298b098
	goto loc_8298B098;
loc_8298B130:
	// li r10,251
	ctx.r10.s64 = 251;
	// b 0x8298b098
	goto loc_8298B098;
loc_8298B138:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8298ac3c
	if (!cr6.eq) goto loc_8298AC3C;
	// lwz r11,10628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10628);
	// lbz r11,8684(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8684);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,10608(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10608);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8298b1a4
	if (!cr0.eq) goto loc_8298B1A4;
	// bne cr6,0x8298b16c
	if (!cr6.eq) goto loc_8298B16C;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// b 0x8298b178
	goto loc_8298B178;
loc_8298B16C:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8298B174;
	sub_82449C00(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
loc_8298B178:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8298b19c
	if (cr6.lt) goto loc_8298B19C;
	// beq cr6,0x8298b130
	if (cr6.eq) goto loc_8298B130;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8298b224
	if (cr6.lt) goto loc_8298B224;
	// beq cr6,0x8298b210
	if (cr6.eq) goto loc_8298B210;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x8298b130
	if (cr6.lt) goto loc_8298B130;
	// b 0x8298ac3c
	goto loc_8298AC3C;
loc_8298B19C:
	// li r10,288
	ctx.r10.s64 = 288;
	// b 0x8298b098
	goto loc_8298B098;
loc_8298B1A4:
	// bne cr6,0x8298b1b4
	if (!cr6.eq) goto loc_8298B1B4;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// b 0x8298b1c0
	goto loc_8298B1C0;
loc_8298B1B4:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8298B1BC;
	sub_82449C00(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
loc_8298B1C0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8298b130
	if (cr6.lt) goto loc_8298B130;
	// beq cr6,0x8298b224
	if (cr6.eq) goto loc_8298B224;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8298b210
	if (cr6.lt) goto loc_8298B210;
	// bne cr6,0x8298ac3c
	if (!cr6.eq) goto loc_8298AC3C;
loc_8298B1D8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8298B1DC:
	// bl 0x829af0f0
	ctx.lr = 0x8298B1E0;
	sub_829AF0F0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x8298b1f0
	if (cr0.eq) goto loc_8298B1F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8298B1F0;
	sub_821B1B88(ctx, base);
loc_8298B1F0:
	// lwz r11,10636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,272
	ctx.r9.s64 = 272;
	// li r4,5
	ctx.r4.s64 = 5;
	// stw r10,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r10.u32);
	// lwz r11,10636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stw r9,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r9.u32);
	// b 0x8298ae30
	goto loc_8298AE30;
loc_8298B210:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824163b8
	ctx.lr = 0x8298B218;
	sub_824163B8(ctx, base);
	// stb r30,10661(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10661, ctx.r30.u8);
	// li r10,271
	ctx.r10.s64 = 271;
	// b 0x8298b084
	goto loc_8298B084;
loc_8298B224:
	// li r10,259
	ctx.r10.s64 = 259;
	// b 0x8298b098
	goto loc_8298B098;
loc_8298B22C:
	// cmpwi cr6,r11,270
	cr6.compare<int32_t>(ctx.r11.s32, 270, xer);
	// beq cr6,0x8298ac34
	if (cr6.eq) goto loc_8298AC34;
	// cmpwi cr6,r11,274
	cr6.compare<int32_t>(ctx.r11.s32, 274, xer);
	// beq cr6,0x8298b3b4
	if (cr6.eq) goto loc_8298B3B4;
	// cmpwi cr6,r11,285
	cr6.compare<int32_t>(ctx.r11.s32, 285, xer);
	// beq cr6,0x8298b368
	if (cr6.eq) goto loc_8298B368;
	// cmpwi cr6,r11,289
	cr6.compare<int32_t>(ctx.r11.s32, 289, xer);
	// beq cr6,0x8298b294
	if (cr6.eq) goto loc_8298B294;
loc_8298B24C:
	// lwz r3,10620(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10620);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298ac3c
	if (cr6.eq) goto loc_8298AC3C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298B268;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,10620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10620, ctx.r11.u32);
	// bl 0x82415548
	ctx.lr = 0x8298B274;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x8298B278;
	sub_824156B0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c8b240
	ctx.lr = 0x8298B280;
	sub_82C8B240(ctx, base);
	// lwz r3,10616(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10616);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8298addc
	if (!cr6.eq) goto loc_8298ADDC;
	// li r10,253
	ctx.r10.s64 = 253;
	// b 0x8298b098
	goto loc_8298B098;
loc_8298B294:
	// lwz r11,10616(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10616);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8298b2b0
	if (!cr6.eq) goto loc_8298B2B0;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// b 0x8298b2bc
	goto loc_8298B2BC;
loc_8298B2B0:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8298B2B8;
	sub_82449C00(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
loc_8298B2BC:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8298b338
	if (cr6.lt) goto loc_8298B338;
	// bne cr6,0x8298ac3c
	if (!cr6.eq) goto loc_8298AC3C;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x826fcc78
	ctx.lr = 0x8298B2E4;
	sub_826FCC78(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,10620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10620, ctx.r4.u32);
	// beq 0x8298b2f8
	if (cr0.eq) goto loc_8298B2F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8298B2F8;
	sub_821B1B88(ctx, base);
loc_8298B2F8:
	// lwz r10,10636(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r9,273
	ctx.r9.s64 = 273;
	// stw r11,132(r10)
	PPC_STORE_U32(ctx.r10.u32 + 132, ctx.r11.u32);
	// lwz r10,10636(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stw r11,136(r10)
	PPC_STORE_U32(ctx.r10.u32 + 136, ctx.r11.u32);
	// lwz r11,10636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stw r9,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r9.u32);
	// lwz r3,10616(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10616);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298B32C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82c8b240
	ctx.lr = 0x8298B334;
	sub_82C8B240(ctx, base);
	// b 0x8298ac3c
	goto loc_8298AC3C;
loc_8298B338:
	// lwz r10,10592(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10592);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r7,251
	ctx.r7.s64 = 251;
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// stw r10,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r10.u32);
	// stb r9,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r9.u8);
	// stw r7,84(r8)
	PPC_STORE_U32(ctx.r8.u32 + 84, ctx.r7.u32);
	// b 0x8298ac3c
	goto loc_8298AC3C;
loc_8298B368:
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// li r11,-1
	ctx.r11.s64 = -1;
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// li r8,253
	ctx.r8.s64 = 253;
	// ori r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 16;
	// ori r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 16;
	// stw r10,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r10.u32);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// lwz r9,156(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// lwz r10,208(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// stw r10,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r10.u32);
	// stw r9,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r9.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// lwz r11,10636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stw r8,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r8.u32);
	// b 0x8298ac3c
	goto loc_8298AC3C;
loc_8298B3B4:
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,50
	ctx.r4.u64 = ctx.r4.u64 | 50;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x8298B3C8;
	sub_82416AC0(ctx, base);
	// li r11,251
	ctx.r11.s64 = 251;
loc_8298B3CC:
	// lwz r10,10636(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10636);
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
	// b 0x8298ac3c
	goto loc_8298AC3C;
}

__attribute__((alias("__imp__sub_8298B3D8"))) PPC_WEAK_FUNC(sub_8298B3D8);
PPC_FUNC_IMPL(__imp__sub_8298B3D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r10,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r10.u8);
	// b 0x82c8b240
	sub_82C8B240(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8298B3F0"))) PPC_WEAK_FUNC(sub_8298B3F0);
PPC_FUNC_IMPL(__imp__sub_8298B3F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r10,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298B404"))) PPC_WEAK_FUNC(sub_8298B404);
PPC_FUNC_IMPL(__imp__sub_8298B404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298B408"))) PPC_WEAK_FUNC(sub_8298B408);
PPC_FUNC_IMPL(__imp__sub_8298B408) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,11792
	ctx.r11.s64 = ctx.r11.s64 + 11792;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8242b038
	ctx.lr = 0x8298B434;
	sub_8242B038(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298b444
	if (cr0.eq) goto loc_8298B444;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8298B444;
	sub_82A10550(ctx, base);
loc_8298B444:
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

__attribute__((alias("__imp__sub_8298B460"))) PPC_WEAK_FUNC(sub_8298B460);
PPC_FUNC_IMPL(__imp__sub_8298B460) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,12248
	ctx.r11.s64 = ctx.r11.s64 + 12248;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8237d598
	ctx.lr = 0x8298B498;
	sub_8237D598(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298b4a8
	if (cr0.eq) goto loc_8298B4A8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8298B4A8;
	sub_82A10550(ctx, base);
loc_8298B4A8:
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

__attribute__((alias("__imp__sub_8298B4C4"))) PPC_WEAK_FUNC(sub_8298B4C4);
PPC_FUNC_IMPL(__imp__sub_8298B4C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298B4C8"))) PPC_WEAK_FUNC(sub_8298B4C8);
PPC_FUNC_IMPL(__imp__sub_8298B4C8) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8242aef8
	ctx.lr = 0x8298B4F0;
	sub_8242AEF8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// addi r11,r11,12648
	ctx.r11.s64 = ctx.r11.s64 + 12648;
	// stb r10,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r10.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8298b638
	ctx.lr = 0x8298B514;
	sub_8298B638(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8242b368
	ctx.lr = 0x8298B524;
	sub_8242B368(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8298b638
	ctx.lr = 0x8298B530;
	sub_8298B638(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8242b368
	ctx.lr = 0x8298B540;
	sub_8242B368(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x8298b638
	ctx.lr = 0x8298B54C;
	sub_8298B638(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8242b368
	ctx.lr = 0x8298B55C;
	sub_8242B368(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8298b638
	ctx.lr = 0x8298B568;
	sub_8298B638(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8242b368
	ctx.lr = 0x8298B578;
	sub_8242B368(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r30,r11,-10908
	ctx.r30.s64 = ctx.r11.s64 + -10908;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82416400
	ctx.lr = 0x8298B590;
	sub_82416400(ctx, base);
	// lbz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 396);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8298b5c8
	if (!cr0.eq) goto loc_8298B5C8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-32016(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32016);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298b5c8
	if (cr6.eq) goto loc_8298B5C8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82416400
	ctx.lr = 0x8298B5BC;
	sub_82416400(ctx, base);
	// lwz r11,324(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,324(r30)
	PPC_STORE_U32(ctx.r30.u32 + 324, ctx.r11.u32);
loc_8298B5C8:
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

__attribute__((alias("__imp__sub_8298B5E4"))) PPC_WEAK_FUNC(sub_8298B5E4);
PPC_FUNC_IMPL(__imp__sub_8298B5E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298B5E8"))) PPC_WEAK_FUNC(sub_8298B5E8);
PPC_FUNC_IMPL(__imp__sub_8298B5E8) {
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
	// lwz r31,100(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// bl 0x82415548
	ctx.lr = 0x8298B600;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x8298B604;
	sub_824155E0(ctx, base);
	// li r3,400
	ctx.r3.s64 = 400;
	// bl 0x821b0158
	ctx.lr = 0x8298B60C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8298b620
	if (cr0.eq) goto loc_8298B620;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8298b4c8
	ctx.lr = 0x8298B61C;
	sub_8298B4C8(ctx, base);
	// b 0x8298b624
	goto loc_8298B624;
loc_8298B620:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8298B624:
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

__attribute__((alias("__imp__sub_8298B638"))) PPC_WEAK_FUNC(sub_8298B638);
PPC_FUNC_IMPL(__imp__sub_8298B638) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,44
	ctx.r3.s64 = 44;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x8298B65C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8298b6b8
	if (cr0.eq) goto loc_8298B6B8;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// lis r7,-32235
	ctx.r7.s64 = -2112552960;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r8,12448
	ctx.r10.s64 = ctx.r8.s64 + 12448;
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// addi r8,r7,12644
	ctx.r8.s64 = ctx.r7.s64 + 12644;
	// stfs f0,24(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stw r9,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r9.u32);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r8,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r8.u32);
	// stw r31,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r31.u32);
	// stw r30,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r30.u32);
	// stb r11,40(r3)
	PPC_STORE_U8(ctx.r3.u32 + 40, ctx.r11.u8);
	// b 0x8298b6bc
	goto loc_8298B6BC;
loc_8298B6B8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8298B6BC:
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

__attribute__((alias("__imp__sub_8298B6D4"))) PPC_WEAK_FUNC(sub_8298B6D4);
PPC_FUNC_IMPL(__imp__sub_8298B6D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298B6D8"))) PPC_WEAK_FUNC(sub_8298B6D8);
PPC_FUNC_IMPL(__imp__sub_8298B6D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r10,32468(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// addis r3,r10,6
	ctx.r3.s64 = ctx.r10.s64 + 393216;
	// addic. r3,r3,-10612
	xer.ca = ctx.r3.u32 > 10611;
	ctx.r3.s64 = ctx.r3.s64 + -10612;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8298b6fc
	if (cr0.eq) goto loc_8298B6FC;
	// lwz r5,36(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lwz r4,32(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// b 0x82295658
	sub_82295658(ctx, base);
	return;
loc_8298B6FC:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298B704"))) PPC_WEAK_FUNC(sub_8298B704);
PPC_FUNC_IMPL(__imp__sub_8298B704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298B708"))) PPC_WEAK_FUNC(sub_8298B708);
PPC_FUNC_IMPL(__imp__sub_8298B708) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,32(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lis r9,-31957
	ctx.r9.s64 = -2094333952;
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r9,-17736
	ctx.r9.s64 = ctx.r9.s64 + -17736;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298B734"))) PPC_WEAK_FUNC(sub_8298B734);
PPC_FUNC_IMPL(__imp__sub_8298B734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298B738"))) PPC_WEAK_FUNC(sub_8298B738);
PPC_FUNC_IMPL(__imp__sub_8298B738) {
	PPC_FUNC_PROLOGUE();
	// lwz r9,32(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lis r8,-31957
	ctx.r8.s64 = -2094333952;
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r8,-17736
	ctx.r8.s64 = ctx.r8.s64 + -17736;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// b 0x82981370
	sub_82981370(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8298B768"))) PPC_WEAK_FUNC(sub_8298B768);
PPC_FUNC_IMPL(__imp__sub_8298B768) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r9,r11,6
	ctx.r9.s64 = ctx.r11.s64 + 393216;
	// addic. r9,r9,-10612
	xer.ca = ctx.r9.u32 > 10611;
	ctx.r9.s64 = ctx.r9.s64 + -10612;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x8298b7d4
	if (cr0.eq) goto loc_8298B7D4;
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lwz r10,36(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8298b7bc
	if (cr6.lt) goto loc_8298B7BC;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bge cr6,0x8298b7bc
	if (!cr6.lt) goto loc_8298B7BC;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x8298b7bc
	if (cr6.lt) goto loc_8298B7BC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bge cr6,0x8298b7bc
	if (!cr6.lt) goto loc_8298B7BC;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// b 0x8298b7c0
	goto loc_8298B7C0;
loc_8298B7BC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298B7C0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,-1
	ctx.r3.s64 = -1;
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// blr 
	return;
loc_8298B7D4:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298B7DC"))) PPC_WEAK_FUNC(sub_8298B7DC);
PPC_FUNC_IMPL(__imp__sub_8298B7DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298B7E0"))) PPC_WEAK_FUNC(sub_8298B7E0);
PPC_FUNC_IMPL(__imp__sub_8298B7E0) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298B804;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x8298b818
	if (!cr6.eq) goto loc_8298B818;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8298b824
	goto loc_8298B824;
loc_8298B818:
	// lwz r4,36(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// bl 0x829812d0
	ctx.lr = 0x8298B824;
	sub_829812D0(ctx, base);
loc_8298B824:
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

__attribute__((alias("__imp__sub_8298B838"))) PPC_WEAK_FUNC(sub_8298B838);
PPC_FUNC_IMPL(__imp__sub_8298B838) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lwz r10,36(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x8298b85c
	if (!cr6.eq) goto loc_8298B85C;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x8298b878
	if (!cr6.eq) goto loc_8298B878;
	// lis r3,10
	ctx.r3.s64 = 655360;
	// ori r3,r3,129
	ctx.r3.u64 = ctx.r3.u64 | 129;
	// blr 
	return;
loc_8298B85C:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8298b878
	if (!cr6.eq) goto loc_8298B878;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x8298b878
	if (!cr6.eq) goto loc_8298B878;
	// lis r3,23
	ctx.r3.s64 = 1507328;
	// ori r3,r3,300
	ctx.r3.u64 = ctx.r3.u64 | 300;
	// blr 
	return;
loc_8298B878:
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,7972
	ctx.r10.s64 = ctx.r10.s64 + 7972;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298B88C"))) PPC_WEAK_FUNC(sub_8298B88C);
PPC_FUNC_IMPL(__imp__sub_8298B88C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298B890"))) PPC_WEAK_FUNC(sub_8298B890);
PPC_FUNC_IMPL(__imp__sub_8298B890) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addic. r11,r11,-10612
	xer.ca = ctx.r11.u32 > 10611;
	ctx.r11.s64 = ctx.r11.s64 + -10612;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298b8d0
	if (cr0.eq) goto loc_8298B8D0;
	// lwz r10,32(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// cmplwi cr6,r10,12
	cr6.compare<uint32_t>(ctx.r10.u32, 12, xer);
	// bge cr6,0x8298b8c4
	if (!cr6.lt) goto loc_8298B8C4;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_8298B8C4:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bge cr6,0x8298b8d0
	if (!cr6.lt) goto loc_8298B8D0;
	// stw r4,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r4.u32);
loc_8298B8D0:
	// lbz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 40);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8298b90c
	if (!cr0.eq) goto loc_8298B90C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r31,-32016(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32016);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8298b90c
	if (cr6.eq) goto loc_8298B90C;
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8298b90c
	if (cr6.eq) goto loc_8298B90C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824164b8
	ctx.lr = 0x8298B900;
	sub_824164B8(ctx, base);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
loc_8298B90C:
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

__attribute__((alias("__imp__sub_8298B920"))) PPC_WEAK_FUNC(sub_8298B920);
PPC_FUNC_IMPL(__imp__sub_8298B920) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8298b944
	if (cr6.eq) goto loc_8298B944;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8298b93c
	if (cr6.eq) goto loc_8298B93C;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8298B93C:
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// b 0x82981488
	sub_82981488(ctx, base);
	return;
loc_8298B944:
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// b 0x82981598
	sub_82981598(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8298B94C"))) PPC_WEAK_FUNC(sub_8298B94C);
PPC_FUNC_IMPL(__imp__sub_8298B94C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298B950"))) PPC_WEAK_FUNC(sub_8298B950);
PPC_FUNC_IMPL(__imp__sub_8298B950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8298b9a8
	if (cr6.lt) goto loc_8298B9A8;
	// beq cr6,0x8298b99c
	if (cr6.eq) goto loc_8298B99C;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x8298b990
	if (cr6.eq) goto loc_8298B990;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x8298b988
	if (cr6.eq) goto loc_8298B988;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// beq cr6,0x8298b980
	if (cr6.eq) goto loc_8298B980;
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_8298B980:
	// lis r3,56
	ctx.r3.s64 = 3670016;
	// blr 
	return;
loc_8298B988:
	// lis r3,10
	ctx.r3.s64 = 655360;
	// b 0x8298b9ac
	goto loc_8298B9AC;
loc_8298B990:
	// lis r3,10
	ctx.r3.s64 = 655360;
	// ori r3,r3,7
	ctx.r3.u64 = ctx.r3.u64 | 7;
	// blr 
	return;
loc_8298B99C:
	// lis r3,56
	ctx.r3.s64 = 3670016;
	// ori r3,r3,1
	ctx.r3.u64 = ctx.r3.u64 | 1;
	// blr 
	return;
loc_8298B9A8:
	// lis r3,56
	ctx.r3.s64 = 3670016;
loc_8298B9AC:
	// ori r3,r3,5
	ctx.r3.u64 = ctx.r3.u64 | 5;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298B9B4"))) PPC_WEAK_FUNC(sub_8298B9B4);
PPC_FUNC_IMPL(__imp__sub_8298B9B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298B9B8"))) PPC_WEAK_FUNC(sub_8298B9B8);
PPC_FUNC_IMPL(__imp__sub_8298B9B8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// b 0x8298b460
	sub_8298B460(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8298B9C0"))) PPC_WEAK_FUNC(sub_8298B9C0);
PPC_FUNC_IMPL(__imp__sub_8298B9C0) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,13144
	ctx.r11.s64 = ctx.r11.s64 + 13144;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x8298B9EC;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298b9fc
	if (cr0.eq) goto loc_8298B9FC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8298B9FC;
	sub_82A10550(ctx, base);
loc_8298B9FC:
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

__attribute__((alias("__imp__sub_8298BA18"))) PPC_WEAK_FUNC(sub_8298BA18);
PPC_FUNC_IMPL(__imp__sub_8298BA18) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,13304
	ctx.r11.s64 = ctx.r11.s64 + 13304;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x8298BA44;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298ba54
	if (cr0.eq) goto loc_8298BA54;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8298BA54;
	sub_82A10550(ctx, base);
loc_8298BA54:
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

__attribute__((alias("__imp__sub_8298BA70"))) PPC_WEAK_FUNC(sub_8298BA70);
PPC_FUNC_IMPL(__imp__sub_8298BA70) {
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
	ctx.lr = 0x8298BA78;
	__savegprlr_22(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r22,-31920
	ctx.r22.s64 = -2091909120;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// addi r4,r10,13132
	ctx.r4.s64 = ctx.r10.s64 + 13132;
	// lwz r11,32468(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32468);
	// addis r25,r11,6
	ctx.r25.s64 = ctx.r11.s64 + 393216;
	// addi r25,r25,-10612
	ctx.r25.s64 = ctx.r25.s64 + -10612;
	// bl 0x824446d8
	ctx.lr = 0x8298BAA4;
	sub_824446D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x8298BAAC;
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
	ctx.lr = 0x8298BAC0;
	sub_82448E40(ctx, base);
	// lwz r11,432(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// lwz r26,0(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r27,r26,436
	ctx.r27.s64 = ctx.r26.s64 + 436;
	// lwz r11,436(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 436);
	// lwz r10,440(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 440);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8298baf0
	if (!cr0.gt) goto loc_8298BAF0;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r24,0(r11)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8298baf4
	goto loc_8298BAF4;
loc_8298BAF0:
	// li r24,0
	ctx.r24.s64 = 0;
loc_8298BAF4:
	// li r6,12
	ctx.r6.s64 = 12;
	// li r5,12
	ctx.r5.s64 = 12;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x8244c928
	ctx.lr = 0x8298BB08;
	sub_8244C928(ctx, base);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// bl 0x8244d1e8
	ctx.lr = 0x8298BB1C;
	sub_8244D1E8(ctx, base);
	// lwz r10,320(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298bb4c
	goto loc_8298BB4C;
loc_8298BB2C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298bb48
	if (!cr6.eq) goto loc_8298BB48;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x8298bb98
	if (cr6.eq) goto loc_8298BB98;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8298BB48:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298BB4C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298bb2c
	if (!cr6.eq) goto loc_8298BB2C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298BB58:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,300
	ctx.r4.s64 = 19660800;
	// ori r4,r4,564
	ctx.r4.u64 = ctx.r4.u64 | 564;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298BB74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// ble cr6,0x8298bba0
	if (!cr6.gt) goto loc_8298BBA0;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8298bba4
	goto loc_8298BBA4;
loc_8298BB98:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8298bb58
	goto loc_8298BB58;
loc_8298BBA0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8298BBA4:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8244c928
	ctx.lr = 0x8298BBB4;
	sub_8244C928(ctx, base);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298BBD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,320(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x8298bc00
	goto loc_8298BC00;
loc_8298BBE0:
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298bbfc
	if (!cr6.eq) goto loc_8298BBFC;
	// cmpwi cr6,r8,6
	cr6.compare<int32_t>(ctx.r8.s32, 6, xer);
	// beq cr6,0x8298bc0c
	if (cr6.eq) goto loc_8298BC0C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8298BBFC:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8298BC00:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x8298bbe0
	if (!cr6.eq) goto loc_8298BBE0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298BC0C:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,24
	ctx.r4.s64 = 1572864;
	// ori r4,r4,347
	ctx.r4.u64 = ctx.r4.u64 | 347;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298BC28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,320(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298bc58
	goto loc_8298BC58;
loc_8298BC38:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298bc54
	if (!cr6.eq) goto loc_8298BC54;
	// cmpwi cr6,r9,7
	cr6.compare<int32_t>(ctx.r9.s32, 7, xer);
	// beq cr6,0x8298bc90
	if (cr6.eq) goto loc_8298BC90;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8298BC54:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298BC58:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298bc38
	if (!cr6.eq) goto loc_8298BC38;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298BC64:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,24
	ctx.r4.s64 = 1572864;
	// ori r4,r4,348
	ctx.r4.u64 = ctx.r4.u64 | 348;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298BC80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,320(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298bcb8
	goto loc_8298BCB8;
loc_8298BC90:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8298bc64
	goto loc_8298BC64;
loc_8298BC98:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298bcb4
	if (!cr6.eq) goto loc_8298BCB4;
	// cmpwi cr6,r9,8
	cr6.compare<int32_t>(ctx.r9.s32, 8, xer);
	// beq cr6,0x8298bd24
	if (cr6.eq) goto loc_8298BD24;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8298BCB4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298BCB8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298bc98
	if (!cr6.eq) goto loc_8298BC98;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298BCC4:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,24
	ctx.r4.s64 = 1572864;
	// ori r4,r4,349
	ctx.r4.u64 = ctx.r4.u64 | 349;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298BCE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,255
	ctx.r11.s64 = 255;
	// li r10,244
	ctx.r10.s64 = 244;
	// li r9,144
	ctx.r9.s64 = 144;
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// li r29,0
	ctx.r29.s64 = 0;
	// stb r9,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r9.u8);
	// li r28,0
	ctx.r28.s64 = 0;
	// stb r11,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r11.u8);
loc_8298BD04:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8298bd2c
	if (!cr0.gt) goto loc_8298BD2C;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8298bd30
	goto loc_8298BD30;
loc_8298BD24:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8298bcc4
	goto loc_8298BCC4;
loc_8298BD2C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298BD30:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// extsh r30,r29
	ctx.r30.s64 = ctx.r29.s16;
	// lwz r8,452(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// bgt cr6,0x8298bd54
	if (cr6.gt) goto loc_8298BD54;
loc_8298BD4C:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8298bd68
	goto loc_8298BD68;
loc_8298BD54:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt cr6,0x8298bd4c
	if (cr6.lt) goto loc_8298BD4C;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_8298BD68:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298bd98
	goto loc_8298BD98;
loc_8298BD78:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298bd94
	if (!cr6.eq) goto loc_8298BD94;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8298bde0
	if (cr6.eq) goto loc_8298BDE0;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8298BD94:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298BD98:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298bd78
	if (!cr6.eq) goto loc_8298BD78;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298BDA4:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,24
	ctx.r4.s64 = 1572864;
	// ori r4,r4,345
	ctx.r4.u64 = ctx.r4.u64 | 345;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298BDC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8298bde8
	if (!cr0.gt) goto loc_8298BDE8;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8298bdec
	goto loc_8298BDEC;
loc_8298BDE0:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8298bda4
	goto loc_8298BDA4;
loc_8298BDE8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298BDEC:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// bgt cr6,0x8298be0c
	if (cr6.gt) goto loc_8298BE0C;
loc_8298BE04:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8298be20
	goto loc_8298BE20;
loc_8298BE0C:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt cr6,0x8298be04
	if (cr6.lt) goto loc_8298BE04;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_8298BE20:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298be50
	goto loc_8298BE50;
loc_8298BE30:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x8298be4c
	if (!cr6.eq) goto loc_8298BE4C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8298be5c
	if (cr6.eq) goto loc_8298BE5C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8298BE4C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298BE50:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298be30
	if (!cr6.eq) goto loc_8298BE30;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8298BE5C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82447ba0
	ctx.lr = 0x8298BE64;
	sub_82447BA0(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r30,2
	ctx.r30.s64 = 2;
	// bl 0x829a3e00
	ctx.lr = 0x8298BE74;
	sub_829A3E00(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x8298be80
	if (!cr6.eq) goto loc_8298BE80;
	// li r30,1
	ctx.r30.s64 = 1;
loc_8298BE80:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r10,9
	ctx.r10.s64 = 9;
	// bl 0x82295658
	ctx.lr = 0x8298BE94;
	sub_82295658(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x8298bea0
	if (!cr6.eq) goto loc_8298BEA0;
	// li r10,8
	ctx.r10.s64 = 8;
loc_8298BEA0:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8298bec0
	if (!cr0.gt) goto loc_8298BEC0;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8298bec4
	goto loc_8298BEC4;
loc_8298BEC0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298BEC4:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// lwzx r3,r11,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298BEE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r28,48
	cr6.compare<int32_t>(ctx.r28.s32, 48, xer);
	// blt cr6,0x8298bd04
	if (cr6.lt) goto loc_8298BD04;
	// li r28,0
	ctx.r28.s64 = 0;
loc_8298BEF8:
	// lwz r10,452(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 452);
	// extsh r11,r28
	ctx.r11.s64 = ctx.r28.s16;
	// lwz r9,456(r24)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r24.u32 + 456);
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// bgt cr6,0x8298bf1c
	if (cr6.gt) goto loc_8298BF1C;
loc_8298BF14:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8298bf2c
	goto loc_8298BF2C;
loc_8298BF1C:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8298bf14
	if (cr6.lt) goto loc_8298BF14;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_8298BF2C:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298bf5c
	goto loc_8298BF5C;
loc_8298BF3C:
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x8298bf58
	if (!cr6.eq) goto loc_8298BF58;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x8298bf68
	if (cr6.eq) goto loc_8298BF68;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8298BF58:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298BF5C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298bf3c
	if (!cr6.eq) goto loc_8298BF3C;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8298BF68:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r29,r30,176
	ctx.r29.s64 = ctx.r30.s64 + 176;
	// bl 0x829a3d48
	ctx.lr = 0x8298BF74;
	sub_829A3D48(ctx, base);
	// lwz r11,176(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 176);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298BF8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,12
	cr6.compare<int32_t>(ctx.r28.s32, 12, xer);
	// blt cr6,0x8298bef8
	if (cr6.lt) goto loc_8298BEF8;
	// li r3,244
	ctx.r3.s64 = 244;
	// bl 0x821b0158
	ctx.lr = 0x8298BFA0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8298bfc4
	if (cr0.eq) goto loc_8298BFC4;
	// bl 0x8241ddc0
	ctx.lr = 0x8298BFAC;
	sub_8241DDC0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r11,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r11.u32);
	// addi r11,r10,13304
	ctx.r11.s64 = ctx.r10.s64 + 13304;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x8298bfc8
	goto loc_8298BFC8;
loc_8298BFC4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8298BFC8:
	// stw r3,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r3.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x8241a9c0
	ctx.lr = 0x8298BFD8;
	sub_8241A9C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241c458
	ctx.lr = 0x8298BFE8;
	sub_8241C458(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241ca98
	ctx.lr = 0x8298BFF4;
	sub_8241CA98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x82421890
	ctx.lr = 0x8298C000;
	sub_82421890(ctx, base);
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r11,3
	ctx.r11.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,136(r10)
	PPC_STORE_U32(ctx.r10.u32 + 136, ctx.r11.u32);
	// bl 0x8298c3e8
	ctx.lr = 0x8298C014;
	sub_8298C3E8(ctx, base);
	// li r30,5
	ctx.r30.s64 = 5;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r23,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r23.u32);
	// stw r30,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r30.u32);
	// stw r30,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r30.u32);
	// stw r30,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r30.u32);
	// stw r30,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r30.u32);
	// stb r11,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r11.u8);
	// bl 0x82418978
	ctx.lr = 0x8298C038;
	sub_82418978(ctx, base);
	// bl 0x82418a00
	ctx.lr = 0x8298C03C;
	sub_82418A00(ctx, base);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// lwz r7,208(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r9,r10,36
	ctx.r9.u64 = ctx.r10.u64 | 36;
	// mtctr r30
	ctr.u64 = ctx.r30.u64;
	// addi r10,r11,-4
	ctx.r10.s64 = ctx.r11.s64 + -4;
	// ori r7,r7,16
	ctx.r7.u64 = ctx.r7.u64 | 16;
	// li r8,-1
	ctx.r8.s64 = -1;
	// stw r7,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r7.u32);
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// ori r6,r11,16
	ctx.r6.u64 = ctx.r11.u64 | 16;
	// lwz r11,32468(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32468);
	// stw r6,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r6.u32);
	// addi r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 + 76;
	// stw r9,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r9.u32);
	// lwz r7,156(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// ori r7,r7,32
	ctx.r7.u64 = ctx.r7.u64 | 32;
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// stw r7,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r7.u32);
	// stw r8,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r8.u32);
loc_8298C094:
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8298c094
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8298C094;
	// lbz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8298c0c4
	if (cr0.eq) goto loc_8298C0C4;
	// lbz r11,113(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 113);
	// stb r11,324(r31)
	PPC_STORE_U8(ctx.r31.u32 + 324, ctx.r11.u8);
	// bl 0x82305bc8
	ctx.lr = 0x8298C0B8;
	sub_82305BC8(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,-12980(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -12980);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,156(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 156, temp.u32);
loc_8298C0C4:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8298C0D0"))) PPC_WEAK_FUNC(sub_8298C0D0);
PPC_FUNC_IMPL(__imp__sub_8298C0D0) {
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
	// stfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82415548
	ctx.lr = 0x8298C0EC;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x8298C0F0;
	sub_824156B0(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// addi r10,r1,92
	ctx.r10.s64 = ctx.r1.s64 + 92;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lwz r11,32468(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32468);
	// addi r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 + 76;
loc_8298C108:
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8298c108
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8298C108;
	// lbz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8298c150
	if (cr0.eq) goto loc_8298C150;
	// lbz r11,113(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 113);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// stb r11,324(r31)
	PPC_STORE_U8(ctx.r31.u32 + 324, ctx.r11.u8);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// lfs f0,-12980(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -12980);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f31,f13,f0
	ctx.f31.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x82305bc8
	ctx.lr = 0x8298C14C;
	sub_82305BC8(ctx, base);
	// stfs f31,156(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 156, temp.u32);
loc_8298C150:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298C16C"))) PPC_WEAK_FUNC(sub_8298C16C);
PPC_FUNC_IMPL(__imp__sub_8298C16C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298C170"))) PPC_WEAK_FUNC(sub_8298C170);
PPC_FUNC_IMPL(__imp__sub_8298C170) {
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
	// cmpwi cr6,r4,251
	cr6.compare<int32_t>(ctx.r4.s32, 251, xer);
	// beq cr6,0x8298c31c
	if (cr6.eq) goto loc_8298C31C;
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// lwz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x8298c300
	if (cr6.eq) goto loc_8298C300;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x8298c308
	if (!cr6.eq) goto loc_8298C308;
	// lwz r10,72(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x8298c2d4
	if (cr6.eq) goto loc_8298C2D4;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298c1e4
	goto loc_8298C1E4;
loc_8298C1C4:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298c1e0
	if (!cr6.eq) goto loc_8298C1E0;
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// beq cr6,0x8298c218
	if (cr6.eq) goto loc_8298C218;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8298C1E0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298C1E4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298c1c4
	if (!cr6.eq) goto loc_8298C1C4;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298C1F0:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_8298C200:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r9,320(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x8298c244
	goto loc_8298C244;
loc_8298C218:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8298c1f0
	goto loc_8298C1F0;
loc_8298C220:
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r6,76(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bne cr6,0x8298c240
	if (!cr6.eq) goto loc_8298C240;
	// addi r6,r7,3
	ctx.r6.s64 = ctx.r7.s64 + 3;
	// cmpw cr6,r8,r6
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r6.s32, xer);
	// beq cr6,0x8298c250
	if (cr6.eq) goto loc_8298C250;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8298C240:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8298C244:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x8298c220
	if (!cr6.eq) goto loc_8298C220;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298C250:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298c298
	goto loc_8298C298;
loc_8298C274:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r6,76(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bne cr6,0x8298c294
	if (!cr6.eq) goto loc_8298C294;
	// addi r6,r7,6
	ctx.r6.s64 = ctx.r7.s64 + 6;
	// cmpw cr6,r9,r6
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r6.s32, xer);
	// beq cr6,0x8298c2cc
	if (cr6.eq) goto loc_8298C2CC;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8298C294:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298C298:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298c274
	if (!cr6.eq) goto loc_8298C274;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298C2A4:
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// addi r10,r7,1
	ctx.r10.s64 = ctx.r7.s64 + 1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r9,r9,0,31,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// stw r9,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r9.u32);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// blt cr6,0x8298c200
	if (cr6.lt) goto loc_8298C200;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x8298c2e0
	goto loc_8298C2E0;
loc_8298C2CC:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8298c2a4
	goto loc_8298C2A4;
loc_8298C2D4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8298c3e8
	ctx.lr = 0x8298C2DC;
	sub_8298C3E8(ctx, base);
	// li r4,5
	ctx.r4.s64 = 5;
loc_8298C2E0:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298C2FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8298c308
	goto loc_8298C308;
loc_8298C300:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8298c3e8
	ctx.lr = 0x8298C308;
	sub_8298C3E8(ctx, base);
loc_8298C308:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// b 0x8298c320
	goto loc_8298C320;
loc_8298C31C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8298C320:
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

__attribute__((alias("__imp__sub_8298C334"))) PPC_WEAK_FUNC(sub_8298C334);
PPC_FUNC_IMPL(__imp__sub_8298C334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298C338"))) PPC_WEAK_FUNC(sub_8298C338);
PPC_FUNC_IMPL(__imp__sub_8298C338) {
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
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,72(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8298c364
	if (cr6.eq) goto loc_8298C364;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x8298c3b0
	goto loc_8298C3B0;
loc_8298C364:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r7,r11,6
	ctx.r7.s64 = ctx.r11.s64 + 393216;
	// addic. r7,r7,-10612
	xer.ca = ctx.r7.u32 > 10611;
	ctx.r7.s64 = ctx.r7.s64 + -10612;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x8298c38c
	if (cr0.eq) goto loc_8298C38C;
	// lwz r3,68(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// bl 0x82449c50
	ctx.lr = 0x8298C380;
	sub_82449C50(ctx, base);
	// cmplwi cr6,r3,12
	cr6.compare<uint32_t>(ctx.r3.u32, 12, xer);
	// bge cr6,0x8298c38c
	if (!cr6.lt) goto loc_8298C38C;
	// stw r3,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r3.u32);
loc_8298C38C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31332);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8298c3a4
	if (cr6.eq) goto loc_8298C3A4;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r10,804(r11)
	PPC_STORE_U32(ctx.r11.u32 + 804, ctx.r10.u32);
loc_8298C3A4:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82c8b240
	ctx.lr = 0x8298C3AC;
	sub_82C8B240(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
loc_8298C3B0:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x8298C3BC;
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
	ctx.lr = 0x8298C3D0;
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

__attribute__((alias("__imp__sub_8298C3E4"))) PPC_WEAK_FUNC(sub_8298C3E4);
PPC_FUNC_IMPL(__imp__sub_8298C3E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298C3E8"))) PPC_WEAK_FUNC(sub_8298C3E8);
PPC_FUNC_IMPL(__imp__sub_8298C3E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8298C3F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r31,68(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82449c50
	ctx.lr = 0x8298C408;
	sub_82449C50(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x829a3fb8
	ctx.lr = 0x8298C410;
	sub_829A3FB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// li r8,0
	ctx.r8.s64 = 0;
	// beq cr6,0x8298c4c8
	if (cr6.eq) goto loc_8298C4C8;
	// lwz r9,320(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x8298c44c
	goto loc_8298C44C;
loc_8298C42C:
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298c448
	if (!cr6.eq) goto loc_8298C448;
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// beq cr6,0x8298c458
	if (cr6.eq) goto loc_8298C458;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8298C448:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8298C44C:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x8298c42c
	if (!cr6.eq) goto loc_8298C42C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298C458:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,320(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298c49c
	goto loc_8298C49C;
loc_8298C47C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298c498
	if (!cr6.eq) goto loc_8298C498;
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// beq cr6,0x8298c4c0
	if (cr6.eq) goto loc_8298C4C0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8298C498:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298C49C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298c47c
	if (!cr6.eq) goto loc_8298C47C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298C4A8:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298C4BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8298c50c
	goto loc_8298C50C;
loc_8298C4C0:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8298c4a8
	goto loc_8298C4A8;
loc_8298C4C8:
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298c4f4
	goto loc_8298C4F4;
loc_8298C4D4:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298c4f0
	if (!cr6.eq) goto loc_8298C4F0;
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// beq cr6,0x8298c540
	if (cr6.eq) goto loc_8298C540;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8298C4F0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298C4F4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298c4d4
	if (!cr6.eq) goto loc_8298C4D4;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298C500:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_8298C50C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8298C510:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829a3e00
	ctx.lr = 0x8298C51C;
	sub_829A3E00(ctx, base);
	// lwz r11,320(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r9,320(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// beq cr6,0x8298c66c
	if (cr6.eq) goto loc_8298C66C;
	// b 0x8298c56c
	goto loc_8298C56C;
loc_8298C540:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8298c500
	goto loc_8298C500;
loc_8298C548:
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298c568
	if (!cr6.eq) goto loc_8298C568;
	// addi r7,r31,3
	ctx.r7.s64 = ctx.r31.s64 + 3;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// beq cr6,0x8298c578
	if (cr6.eq) goto loc_8298C578;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8298C568:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8298C56C:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x8298c548
	if (!cr6.eq) goto loc_8298C548;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298C578:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,320(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298c5c0
	goto loc_8298C5C0;
loc_8298C59C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298c5bc
	if (!cr6.eq) goto loc_8298C5BC;
	// addi r7,r31,6
	ctx.r7.s64 = ctx.r31.s64 + 6;
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// beq cr6,0x8298c5f0
	if (cr6.eq) goto loc_8298C5F0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8298C5BC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298C5C0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298c59c
	if (!cr6.eq) goto loc_8298C59C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298C5CC:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,320(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298c61c
	goto loc_8298C61C;
loc_8298C5F0:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8298c5cc
	goto loc_8298C5CC;
loc_8298C5F8:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298c618
	if (!cr6.eq) goto loc_8298C618;
	// addi r7,r31,3
	ctx.r7.s64 = ctx.r31.s64 + 3;
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// beq cr6,0x8298c640
	if (cr6.eq) goto loc_8298C640;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8298C618:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298C61C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298c5f8
	if (!cr6.eq) goto loc_8298C5F8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298C628:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298C63C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8298c6d8
	goto loc_8298C6D8;
loc_8298C640:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8298c628
	goto loc_8298C628;
loc_8298C648:
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,76(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298c668
	if (!cr6.eq) goto loc_8298C668;
	// addi r7,r31,3
	ctx.r7.s64 = ctx.r31.s64 + 3;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// beq cr6,0x8298c678
	if (cr6.eq) goto loc_8298C678;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8298C668:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8298C66C:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x8298c648
	if (!cr6.eq) goto loc_8298C648;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298C678:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,320(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298c6c0
	goto loc_8298C6C0;
loc_8298C69C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298c6bc
	if (!cr6.eq) goto loc_8298C6BC;
	// addi r7,r31,6
	ctx.r7.s64 = ctx.r31.s64 + 6;
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// beq cr6,0x8298c6f4
	if (cr6.eq) goto loc_8298C6F4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8298C6BC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298C6C0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298c69c
	if (!cr6.eq) goto loc_8298C69C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298C6CC:
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_8298C6D8:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8298c510
	if (cr6.lt) goto loc_8298C510;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_8298C6F4:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8298c6cc
	goto loc_8298C6CC;
}

__attribute__((alias("__imp__sub_8298C6FC"))) PPC_WEAK_FUNC(sub_8298C6FC);
PPC_FUNC_IMPL(__imp__sub_8298C6FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298C700"))) PPC_WEAK_FUNC(sub_8298C700);
PPC_FUNC_IMPL(__imp__sub_8298C700) {
	PPC_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298C70C"))) PPC_WEAK_FUNC(sub_8298C70C);
PPC_FUNC_IMPL(__imp__sub_8298C70C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298C710"))) PPC_WEAK_FUNC(sub_8298C710);
PPC_FUNC_IMPL(__imp__sub_8298C710) {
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
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r11.u32);
	// bl 0x82330c78
	ctx.lr = 0x8298C728;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8298C738;
	sub_82441700(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298C748"))) PPC_WEAK_FUNC(sub_8298C748);
PPC_FUNC_IMPL(__imp__sub_8298C748) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,13432
	ctx.r11.s64 = ctx.r11.s64 + 13432;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x8298C774;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298c784
	if (cr0.eq) goto loc_8298C784;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8298C784;
	sub_82A10550(ctx, base);
loc_8298C784:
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

__attribute__((alias("__imp__sub_8298C7A0"))) PPC_WEAK_FUNC(sub_8298C7A0);
PPC_FUNC_IMPL(__imp__sub_8298C7A0) {
	PPC_FUNC_PROLOGUE();
	// lwz r9,156(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r8,208(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 208);
	// li r11,-1
	ctx.r11.s64 = -1;
	// ori r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 16;
	// ori r8,r8,16
	ctx.r8.u64 = ctx.r8.u64 | 16;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r9,156(r10)
	PPC_STORE_U32(ctx.r10.u32 + 156, ctx.r9.u32);
	// stw r8,208(r10)
	PPC_STORE_U32(ctx.r10.u32 + 208, ctx.r8.u32);
	// stw r11,100(r10)
	PPC_STORE_U32(ctx.r10.u32 + 100, ctx.r11.u32);
	// lwz r8,156(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 156);
	// lwz r9,208(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 208);
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// ori r8,r8,32
	ctx.r8.u64 = ctx.r8.u64 | 32;
	// stw r9,208(r10)
	PPC_STORE_U32(ctx.r10.u32 + 208, ctx.r9.u32);
	// stw r8,156(r10)
	PPC_STORE_U32(ctx.r10.u32 + 156, ctx.r8.u32);
	// stw r11,104(r10)
	PPC_STORE_U32(ctx.r10.u32 + 104, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298C7E8"))) PPC_WEAK_FUNC(sub_8298C7E8);
PPC_FUNC_IMPL(__imp__sub_8298C7E8) {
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
	// bl 0x82415548
	ctx.lr = 0x8298C7F8;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x8298C7FC;
	sub_824156B0(ctx, base);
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

__attribute__((alias("__imp__sub_8298C810"))) PPC_WEAK_FUNC(sub_8298C810);
PPC_FUNC_IMPL(__imp__sub_8298C810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8298C818;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,260(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 260);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8298c860
	if (cr6.eq) goto loc_8298C860;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x8298c924
	if (!cr6.eq) goto loc_8298C924;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30972(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// ble cr6,0x8298c858
	if (!cr6.gt) goto loc_8298C858;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x8298c924
	if (cr6.eq) goto loc_8298C924;
loc_8298C858:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8298c928
	goto loc_8298C928;
loc_8298C860:
	// bl 0x82418978
	ctx.lr = 0x8298C864;
	sub_82418978(ctx, base);
	// bl 0x82418a00
	ctx.lr = 0x8298C868;
	sub_82418A00(ctx, base);
	// lbz r11,270(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 270);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8298c884
	if (cr0.eq) goto loc_8298C884;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8298cb68
	ctx.lr = 0x8298C87C;
	sub_8298CB68(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x8298c920
	goto loc_8298C920;
loc_8298C884:
	// li r3,328
	ctx.r3.s64 = 328;
	// lbz r29,264(r30)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r30.u32 + 264);
	// bl 0x821b0158
	ctx.lr = 0x8298C890;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8298c8f0
	if (cr0.eq) goto loc_8298C8F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421468
	ctx.lr = 0x8298C8A0;
	sub_82421468(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r10,23096
	ctx.r10.s64 = ctx.r10.s64 + 23096;
	// addi r9,r9,23252
	ctx.r9.s64 = ctx.r9.s64 + 23252;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r9,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r29,324(r31)
	PPC_STORE_U8(ctx.r31.u32 + 324, ctx.r29.u8);
	// ori r4,r4,1021
	ctx.r4.u64 = ctx.r4.u64 | 1021;
	// bl 0x82416b58
	ctx.lr = 0x8298C8D8;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1020
	ctx.r4.u64 = ctx.r4.u64 | 1020;
	// bl 0x82416b58
	ctx.lr = 0x8298C8E8;
	sub_82416B58(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// b 0x8298c8f4
	goto loc_8298C8F4;
loc_8298C8F0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8298C8F4:
	// stw r4,272(r30)
	PPC_STORE_U32(ctx.r30.u32 + 272, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x8298c908
	if (cr0.eq) goto loc_8298C908;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8298C908;
	sub_821B1B88(ctx, base);
loc_8298C908:
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// ori r4,r4,55
	ctx.r4.u64 = ctx.r4.u64 | 55;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82416ac0
	ctx.lr = 0x8298C91C;
	sub_82416AC0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
loc_8298C920:
	// stw r11,260(r30)
	PPC_STORE_U32(ctx.r30.u32 + 260, ctx.r11.u32);
loc_8298C924:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8298C928:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8298C930"))) PPC_WEAK_FUNC(sub_8298C930);
PPC_FUNC_IMPL(__imp__sub_8298C930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8298C938;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x8298ca68
	if (!cr6.eq) goto loc_8298CA68;
	// lwz r11,260(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 260);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8298ca3c
	if (cr6.eq) goto loc_8298CA3C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x8298ca68
	if (!cr6.eq) goto loc_8298CA68;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// lwz r11,324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8298c97c
	if (!cr6.eq) goto loc_8298C97C;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// b 0x8298c988
	goto loc_8298C988;
loc_8298C97C:
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// bl 0x82449c00
	ctx.lr = 0x8298C984;
	sub_82449C00(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
loc_8298C988:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stb r11,256(r29)
	PPC_STORE_U8(ctx.r29.u32 + 256, ctx.r11.u8);
	// lwz r30,-30972(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30972);
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x8298ca0c
	if (!cr6.gt) goto loc_8298CA0C;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// addi r31,r30,12
	ctx.r31.s64 = ctx.r30.s64 + 12;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x8298c9dc
	if (cr6.eq) goto loc_8298C9DC;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r9,r11,28
	ctx.r9.s64 = ctx.r11.s64 * 28;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8298c9d8
	if (!cr6.eq) goto loc_8298C9D8;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x8298ca0c
	if (cr6.eq) goto loc_8298CA0C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8298ca0c
	if (cr6.eq) goto loc_8298CA0C;
loc_8298C9D8:
	// bl 0x8245fea0
	ctx.lr = 0x8298C9DC;
	sub_8245FEA0(ctx, base);
loc_8298C9DC:
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r6,r11,32
	ctx.r6.s64 = ctx.r11.s64 + 32;
	// addi r3,r10,28
	ctx.r3.s64 = ctx.r10.s64 + 28;
	// lfs f1,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8245fa88
	ctx.lr = 0x8298C9FC;
	sub_8245FA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298ca0c
	if (cr0.eq) goto loc_8298CA0C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_8298CA0C:
	// lwz r11,252(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 252);
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,3
	ctx.r9.s64 = 3;
	// lwz r8,156(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// lwz r7,208(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// ori r8,r8,16
	ctx.r8.u64 = ctx.r8.u64 | 16;
	// ori r7,r7,16
	ctx.r7.u64 = ctx.r7.u64 | 16;
	// stw r8,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r8.u32);
	// stw r7,208(r11)
	PPC_STORE_U32(ctx.r11.u32 + 208, ctx.r7.u32);
	// stw r10,100(r11)
	PPC_STORE_U32(ctx.r11.u32 + 100, ctx.r10.u32);
	// stw r9,260(r29)
	PPC_STORE_U32(ctx.r29.u32 + 260, ctx.r9.u32);
	// b 0x8298ca68
	goto loc_8298CA68;
loc_8298CA3C:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,272(r29)
	PPC_STORE_U32(ctx.r29.u32 + 272, ctx.r11.u32);
	// bl 0x8298cb68
	ctx.lr = 0x8298CA4C;
	sub_8298CB68(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// ori r4,r4,56
	ctx.r4.u64 = ctx.r4.u64 | 56;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82416ac0
	ctx.lr = 0x8298CA60;
	sub_82416AC0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,260(r29)
	PPC_STORE_U32(ctx.r29.u32 + 260, ctx.r11.u32);
loc_8298CA68:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8298CA74"))) PPC_WEAK_FUNC(sub_8298CA74);
PPC_FUNC_IMPL(__imp__sub_8298CA74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298CA78"))) PPC_WEAK_FUNC(sub_8298CA78);
PPC_FUNC_IMPL(__imp__sub_8298CA78) {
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
	// lbz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 256);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r11,265(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 265);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8298cb08
	if (cr6.lt) goto loc_8298CB08;
	// beq cr6,0x8298caf4
	if (cr6.eq) goto loc_8298CAF4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x8298cae0
	if (cr6.lt) goto loc_8298CAE0;
	// beq cr6,0x8298cac8
	if (cr6.eq) goto loc_8298CAC8;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x8298cb50
	if (!cr6.lt) goto loc_8298CB50;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// ori r4,r4,40
	ctx.r4.u64 = ctx.r4.u64 | 40;
	// b 0x8298cad0
	goto loc_8298CAD0;
loc_8298CAC8:
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// ori r4,r4,53
	ctx.r4.u64 = ctx.r4.u64 | 53;
loc_8298CAD0:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x8298CADC;
	sub_82416AC0(ctx, base);
	// b 0x8298cb50
	goto loc_8298CB50;
loc_8298CAE0:
	// bl 0x82418978
	ctx.lr = 0x8298CAE4;
	sub_82418978(ctx, base);
	// bl 0x82418b58
	ctx.lr = 0x8298CAE8;
	sub_82418B58(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// ori r4,r4,41
	ctx.r4.u64 = ctx.r4.u64 | 41;
	// b 0x8298cb3c
	goto loc_8298CB3C;
loc_8298CAF4:
	// bl 0x82418978
	ctx.lr = 0x8298CAF8;
	sub_82418978(ctx, base);
	// bl 0x82418b58
	ctx.lr = 0x8298CAFC;
	sub_82418B58(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// ori r4,r4,23
	ctx.r4.u64 = ctx.r4.u64 | 23;
	// b 0x8298cb3c
	goto loc_8298CB3C;
loc_8298CB08:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r10,r11,6
	ctx.r10.s64 = ctx.r11.s64 + 393216;
	// addi r10,r10,-10612
	ctx.r10.s64 = ctx.r10.s64 + -10612;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bge cr6,0x8298cb34
	if (!cr6.lt) goto loc_8298CB34;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bge cr6,0x8298cb34
	if (!cr6.lt) goto loc_8298CB34;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
loc_8298CB34:
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// ori r4,r4,54
	ctx.r4.u64 = ctx.r4.u64 | 54;
loc_8298CB3C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x8298CB48;
	sub_82416AC0(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82c8b240
	ctx.lr = 0x8298CB50;
	sub_82C8B240(ctx, base);
loc_8298CB50:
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

__attribute__((alias("__imp__sub_8298CB64"))) PPC_WEAK_FUNC(sub_8298CB64);
PPC_FUNC_IMPL(__imp__sub_8298CB64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298CB68"))) PPC_WEAK_FUNC(sub_8298CB68);
PPC_FUNC_IMPL(__imp__sub_8298CB68) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82415548
	ctx.lr = 0x8298CB80;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x8298CB84;
	sub_824155E0(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82429c58
	ctx.lr = 0x8298CB8C;
	sub_82429C58(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r4.u32);
	// beq 0x8298cba0
	if (cr0.eq) goto loc_8298CBA0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8298CBA0;
	sub_821B1B88(ctx, base);
loc_8298CBA0:
	// lis r11,108
	ctx.r11.s64 = 7077888;
	// lis r10,12
	ctx.r10.s64 = 786432;
	// ori r11,r11,140
	ctx.r11.u64 = ctx.r11.u64 | 140;
	// ori r10,r10,29
	ctx.r10.u64 = ctx.r10.u64 | 29;
	// lis r9,23
	ctx.r9.s64 = 1507328;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r8,23
	ctx.r8.s64 = 1507328;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lis r7,108
	ctx.r7.s64 = 7077888;
	// ori r9,r9,281
	ctx.r9.u64 = ctx.r9.u64 | 281;
	// ori r11,r8,283
	ctx.r11.u64 = ctx.r8.u64 | 283;
	// ori r10,r7,91
	ctx.r10.u64 = ctx.r7.u64 | 91;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
loc_8298CBE8:
	// lbz r8,264(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 264);
	// cmplwi cr6,r8,1
	cr6.compare<uint32_t>(ctx.r8.u32, 1, xer);
	// bne cr6,0x8298cbfc
	if (!cr6.eq) goto loc_8298CBFC;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x8298cc28
	if (cr6.eq) goto loc_8298CC28;
loc_8298CBFC:
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// add r5,r11,r31
	ctx.r5.u64 = ctx.r11.u64 + ctx.r31.u64;
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r8,r7
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// stb r9,265(r5)
	PPC_STORE_U8(ctx.r5.u32 + 265, ctx.r9.u8);
	// stwx r8,r4,r6
	PPC_STORE_U32(ctx.r4.u32 + ctx.r6.u32, ctx.r8.u32);
loc_8298CC28:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// extsb r9,r10
	ctx.r9.s64 = ctx.r10.s8;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// cmpwi cr6,r9,5
	cr6.compare<int32_t>(ctx.r9.s32, 5, xer);
	// blt cr6,0x8298cbe8
	if (cr6.lt) goto loc_8298CBE8;
	// extsb r5,r11
	ctx.r5.s64 = ctx.r11.s8;
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x82429d38
	ctx.lr = 0x8298CC4C;
	sub_82429D38(ctx, base);
	// lwz r9,252(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r10,332(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 332);
	// lwz r11,324(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 324);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,332(r9)
	PPC_STORE_U32(ctx.r9.u32 + 332, ctx.r10.u32);
	// beq cr6,0x8298cc84
	if (cr6.eq) goto loc_8298CC84;
	// rlwinm. r10,r10,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8298cc80
	if (!cr0.eq) goto loc_8298CC80;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r10,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r10.u32);
	// b 0x8298cc84
	goto loc_8298CC84;
loc_8298CC80:
	// stw r8,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r8.u32);
loc_8298CC84:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// li r9,-1
	ctx.r9.s64 = -1;
	// ori r10,r10,35
	ctx.r10.u64 = ctx.r10.u64 | 35;
	// lwz r7,156(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// lwz r6,208(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// ori r7,r7,16
	ctx.r7.u64 = ctx.r7.u64 | 16;
	// ori r6,r6,16
	ctx.r6.u64 = ctx.r6.u64 | 16;
	// stw r7,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r7.u32);
	// stw r6,208(r11)
	PPC_STORE_U32(ctx.r11.u32 + 208, ctx.r6.u32);
	// stw r10,100(r11)
	PPC_STORE_U32(ctx.r11.u32 + 100, ctx.r10.u32);
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r7,156(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// lwz r10,208(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// ori r7,r7,32
	ctx.r7.u64 = ctx.r7.u64 | 32;
	// stw r10,208(r11)
	PPC_STORE_U32(ctx.r11.u32 + 208, ctx.r10.u32);
	// stw r7,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r7.u32);
	// stw r9,104(r11)
	PPC_STORE_U32(ctx.r11.u32 + 104, ctx.r9.u32);
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r10,324(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// lwz r10,68(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8298ccec
	if (!cr6.eq) goto loc_8298CCEC;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x8298cd08
	goto loc_8298CD08;
loc_8298CCEC:
	// lwz r9,68(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// b 0x8298ccfc
	goto loc_8298CCFC;
loc_8298CCF4:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// lwz r9,68(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 68);
loc_8298CCFC:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x8298ccf4
	if (!cr6.eq) goto loc_8298CCF4;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_8298CD08:
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r9,160(r11)
	PPC_STORE_U32(ctx.r11.u32 + 160, ctx.r9.u32);
	// stb r8,213(r11)
	PPC_STORE_U8(ctx.r11.u32 + 213, ctx.r8.u8);
	// stw r10,220(r11)
	PPC_STORE_U32(ctx.r11.u32 + 220, ctx.r10.u32);
	// stw r10,224(r11)
	PPC_STORE_U32(ctx.r11.u32 + 224, ctx.r10.u32);
	// stw r10,228(r11)
	PPC_STORE_U32(ctx.r11.u32 + 228, ctx.r10.u32);
	// stw r10,232(r11)
	PPC_STORE_U32(ctx.r11.u32 + 232, ctx.r10.u32);
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298CD38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r10,256(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// lwz r9,252(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 252);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi. r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8298cd58
	if (cr0.gt) goto loc_8298CD58;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8298cd60
	goto loc_8298CD60;
loc_8298CD58:
	// lwz r11,252(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 252);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298CD60:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8241dcc0
	ctx.lr = 0x8298CD68;
	sub_8241DCC0(ctx, base);
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r10,256(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// lwz r9,252(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 252);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi. r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8298cd88
	if (cr0.gt) goto loc_8298CD88;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8298cd90
	goto loc_8298CD90;
loc_8298CD88:
	// lwz r11,252(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 252);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298CD90:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8241dcc0
	ctx.lr = 0x8298CD98;
	sub_8241DCC0(ctx, base);
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298CDAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,270(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 270);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8298cdd0
	if (cr0.eq) goto loc_8298CDD0;
	// lbz r11,264(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 264);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8298cdd0
	if (!cr0.eq) goto loc_8298CDD0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// bl 0x82429e90
	ctx.lr = 0x8298CDD0;
	sub_82429E90(ctx, base);
loc_8298CDD0:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r31,324(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8298cea8
	if (cr6.eq) goto loc_8298CEA8;
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298ce04
	if (cr6.eq) goto loc_8298CE04;
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// b 0x8298cdfc
	goto loc_8298CDFC;
loc_8298CDF4:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
loc_8298CDFC:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8298cdf4
	if (!cr6.eq) goto loc_8298CDF4;
loc_8298CE04:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298CE18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// lwz r10,432(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x8298ce4c
	if (cr6.lt) goto loc_8298CE4C;
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x8298ce4c
	if (!cr6.lt) goto loc_8298CE4C;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x8298ce50
	goto loc_8298CE50;
loc_8298CE4C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298CE50:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298ce80
	goto loc_8298CE80;
loc_8298CE60:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298ce7c
	if (!cr6.eq) goto loc_8298CE7C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8298cec4
	if (cr6.eq) goto loc_8298CEC4;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8298CE7C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298CE80:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298ce60
	if (!cr6.eq) goto loc_8298CE60;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298CE8C:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,11
	ctx.r4.s64 = 720896;
	// ori r4,r4,262
	ctx.r4.u64 = ctx.r4.u64 | 262;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298CEA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8298CEA8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c8b240
	ctx.lr = 0x8298CEB0;
	sub_82C8B240(ctx, base);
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
loc_8298CEC4:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8298ce8c
	goto loc_8298CE8C;
}

__attribute__((alias("__imp__sub_8298CECC"))) PPC_WEAK_FUNC(sub_8298CECC);
PPC_FUNC_IMPL(__imp__sub_8298CECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298CED0"))) PPC_WEAK_FUNC(sub_8298CED0);
PPC_FUNC_IMPL(__imp__sub_8298CED0) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,13584
	ctx.r11.s64 = ctx.r11.s64 + 13584;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x8298CEFC;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298cf0c
	if (cr0.eq) goto loc_8298CF0C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8298CF0C;
	sub_82A10550(ctx, base);
loc_8298CF0C:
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

__attribute__((alias("__imp__sub_8298CF28"))) PPC_WEAK_FUNC(sub_8298CF28);
PPC_FUNC_IMPL(__imp__sub_8298CF28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8298CF30;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r10,13568
	ctx.r4.s64 = ctx.r10.s64 + 13568;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8298CF4C;
	sub_824446D8(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82448e40
	ctx.lr = 0x8298CF5C;
	sub_82448E40(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,240
	ctx.r3.s64 = 240;
	// lwz r11,432(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 432);
	// lwz r28,0(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821b0158
	ctx.lr = 0x8298CF70;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8298cf84
	if (cr0.eq) goto loc_8298CF84;
	// bl 0x8241ddc0
	ctx.lr = 0x8298CF7C;
	sub_8241DDC0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x8298cf88
	goto loc_8298CF88;
loc_8298CF84:
	// li r30,0
	ctx.r30.s64 = 0;
loc_8298CF88:
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241a9c0
	ctx.lr = 0x8298CF98;
	sub_8241A9C0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// stw r11,136(r30)
	PPC_STORE_U32(ctx.r30.u32 + 136, ctx.r11.u32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// lwz r8,156(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// ori r10,r10,140
	ctx.r10.u64 = ctx.r10.u64 | 140;
	// lwz r9,208(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 16;
	// ori r8,r8,16
	ctx.r8.u64 = ctx.r8.u64 | 16;
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r8,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r8.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r10.u32);
	// lwz r9,156(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r10,208(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// stw r10,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r10.u32);
	// stw r9,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r9.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// bl 0x82421890
	ctx.lr = 0x8298CFF0;
	sub_82421890(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8298d030
	ctx.lr = 0x8298CFF8;
	sub_8298D030(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r29,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r29.u32);
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// stb r10,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r10.u8);
	// bl 0x82418978
	ctx.lr = 0x8298D01C;
	sub_82418978(ctx, base);
	// bl 0x82418a00
	ctx.lr = 0x8298D020;
	sub_82418A00(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8298D02C"))) PPC_WEAK_FUNC(sub_8298D02C);
PPC_FUNC_IMPL(__imp__sub_8298D02C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298D030"))) PPC_WEAK_FUNC(sub_8298D030);
PPC_FUNC_IMPL(__imp__sub_8298D030) {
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
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addic. r11,r11,-10612
	xer.ca = ctx.r11.u32 > 10611;
	ctx.r11.s64 = ctx.r11.s64 + -10612;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8298d07c
	if (!cr6.eq) goto loc_8298D07C;
	// beq 0x8298d074
	if (cr0.eq) goto loc_8298D074;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_8298D074:
	// bl 0x829a4070
	ctx.lr = 0x8298D078;
	sub_829A4070(ctx, base);
	// b 0x8298d08c
	goto loc_8298D08C;
loc_8298D07C:
	// beq 0x8298d088
	if (cr0.eq) goto loc_8298D088;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_8298D088:
	// bl 0x829a4218
	ctx.lr = 0x8298D08C;
	sub_829A4218(ctx, base);
loc_8298D08C:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r10,256(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8298d0a8
	if (cr0.gt) goto loc_8298D0A8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8298d0ac
	goto loc_8298D0AC;
loc_8298D0A8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298D0AC:
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298d0e8
	goto loc_8298D0E8;
loc_8298D0C8:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298d0e4
	if (!cr6.eq) goto loc_8298D0E4;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8298d124
	if (cr6.eq) goto loc_8298D124;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8298D0E4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298D0E8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298d0c8
	if (!cr6.eq) goto loc_8298D0C8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298D0F4:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r11,r11,176
	ctx.r11.s64 = ctx.r11.s64 + 176;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298D110;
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
loc_8298D124:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8298d0f4
	goto loc_8298D0F4;
}

__attribute__((alias("__imp__sub_8298D12C"))) PPC_WEAK_FUNC(sub_8298D12C);
PPC_FUNC_IMPL(__imp__sub_8298D12C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298D130"))) PPC_WEAK_FUNC(sub_8298D130);
PPC_FUNC_IMPL(__imp__sub_8298D130) {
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
	// bl 0x82418978
	ctx.lr = 0x8298D140;
	sub_82418978(ctx, base);
	// bl 0x82418b58
	ctx.lr = 0x8298D144;
	sub_82418B58(ctx, base);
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

__attribute__((alias("__imp__sub_8298D158"))) PPC_WEAK_FUNC(sub_8298D158);
PPC_FUNC_IMPL(__imp__sub_8298D158) {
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
	ctx.lr = 0x8298D160;
	__savegprlr_22(ctx, base);
	// addi r12,r1,-88
	ctx.r12.s64 = ctx.r1.s64 + -88;
	// bl 0x82a158c8
	ctx.lr = 0x8298D168;
	__savefpr_28(ctx, base);
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// ori r11,r11,9
	ctx.r11.u64 = ctx.r11.u64 | 9;
	// mr r22,r4
	ctx.r22.u64 = ctx.r4.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8298d704
	if (!cr6.eq) goto loc_8298D704;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// cmpwi cr6,r11,68
	cr6.compare<int32_t>(ctx.r11.s32, 68, xer);
	// bne cr6,0x8298d704
	if (!cr6.eq) goto loc_8298D704;
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8298d704
	if (cr6.eq) goto loc_8298D704;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// li r8,6
	ctx.r8.s64 = 6;
	// ori r31,r11,65535
	ctx.r31.u64 = ctx.r11.u64 | 65535;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r31,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r31.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r8,7
	ctx.r8.s64 = 7;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r7,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// stw r8,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r8.u32);
	// li r9,5
	ctx.r9.s64 = 5;
	// li r7,9
	ctx.r7.s64 = 9;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r8,8
	ctx.r8.s64 = 8;
	// stw r10,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r10.u32);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stw r7,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r7.u32);
	// stw r8,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r8.u32);
	// li r27,4
	ctx.r27.s64 = 4;
	// li r9,12
	ctx.r9.s64 = 12;
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// li r6,10
	ctx.r6.s64 = 10;
	// stw r27,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r27.u32);
	// li r7,13
	ctx.r7.s64 = 13;
	// lfs f30,28(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	ctx.f30.f64 = double(temp.f32);
	// li r8,11
	ctx.r8.s64 = 11;
	// lfs f31,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f31.f64 = double(temp.f32);
	// lfs f29,24(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f29.f64 = double(temp.f32);
	// stw r27,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r27.u32);
	// lfs f28,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f28.f64 = double(temp.f32);
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// stw r9,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r9.u32);
	// li r25,0
	ctx.r25.s64 = 0;
	// stw r6,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r6.u32);
	// li r24,0
	ctx.r24.s64 = 0;
	// stw r7,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r7.u32);
	// li r28,0
	ctx.r28.s64 = 0;
	// stw r8,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r8.u32);
	// lis r26,-31920
	ctx.r26.s64 = -2091909120;
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// stw r31,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r31.u32);
	// stw r31,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r31.u32);
	// stw r31,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r31.u32);
	// stw r31,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r31.u32);
	// stw r31,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r31.u32);
loc_8298D274:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq cr6,0x8298d6f8
	if (cr6.eq) goto loc_8298D6F8;
	// cmpwi cr6,r28,3
	cr6.compare<int32_t>(ctx.r28.s32, 3, xer);
	// beq cr6,0x8298d6f8
	if (cr6.eq) goto loc_8298D6F8;
	// cmpwi cr6,r28,24
	cr6.compare<int32_t>(ctx.r28.s32, 24, xer);
	// bge cr6,0x8298d6f8
	if (!cr6.lt) goto loc_8298D6F8;
	// lis r10,5
	ctx.r10.s64 = 327680;
	// lwz r9,32468(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32468);
	// li r11,1
	ctx.r11.s64 = 1;
	// ori r10,r10,54924
	ctx.r10.u64 = ctx.r10.u64 | 54924;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298d2c8
	if (cr0.eq) goto loc_8298D2C8;
	// cmpwi cr6,r28,20
	cr6.compare<int32_t>(ctx.r28.s32, 20, xer);
	// blt cr6,0x8298d2d8
	if (cr6.lt) goto loc_8298D2D8;
	// cmpwi cr6,r28,23
	cr6.compare<int32_t>(ctx.r28.s32, 23, xer);
	// b 0x8298d2d4
	goto loc_8298D2D4;
loc_8298D2C8:
	// cmpwi cr6,r28,16
	cr6.compare<int32_t>(ctx.r28.s32, 16, xer);
	// blt cr6,0x8298d2d8
	if (cr6.lt) goto loc_8298D2D8;
	// cmpwi cr6,r28,19
	cr6.compare<int32_t>(ctx.r28.s32, 19, xer);
loc_8298D2D4:
	// ble cr6,0x8298d6f8
	if (!cr6.gt) goto loc_8298D6F8;
loc_8298D2D8:
	// add r11,r28,r22
	ctx.r11.u64 = ctx.r28.u64 + ctx.r22.u64;
	// li r29,7
	ctx.r29.s64 = 7;
	// lbz r11,25(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 25);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8298d318
	if (cr0.eq) goto loc_8298D318;
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(ctx.r28.s32, 4, xer);
	// blt cr6,0x8298d300
	if (cr6.lt) goto loc_8298D300;
	// cmpwi cr6,r28,7
	cr6.compare<int32_t>(ctx.r28.s32, 7, xer);
	// bgt cr6,0x8298d300
	if (cr6.gt) goto loc_8298D300;
	// li r25,1
	ctx.r25.s64 = 1;
loc_8298D300:
	// cmpwi cr6,r28,8
	cr6.compare<int32_t>(ctx.r28.s32, 8, xer);
	// blt cr6,0x8298d314
	if (cr6.lt) goto loc_8298D314;
	// cmpwi cr6,r28,11
	cr6.compare<int32_t>(ctx.r28.s32, 11, xer);
	// bgt cr6,0x8298d314
	if (cr6.gt) goto loc_8298D314;
	// li r24,1
	ctx.r24.s64 = 1;
loc_8298D314:
	// li r29,8
	ctx.r29.s64 = 8;
loc_8298D318:
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(ctx.r28.s32, 1, xer);
	// beq cr6,0x8298d340
	if (cr6.eq) goto loc_8298D340;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// beq cr6,0x8298d340
	if (cr6.eq) goto loc_8298D340;
	// cmpwi cr6,r28,12
	cr6.compare<int32_t>(ctx.r28.s32, 12, xer);
	// blt cr6,0x8298d338
	if (cr6.lt) goto loc_8298D338;
	// cmpwi cr6,r28,23
	cr6.compare<int32_t>(ctx.r28.s32, 23, xer);
	// ble cr6,0x8298d340
	if (!cr6.gt) goto loc_8298D340;
loc_8298D338:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8298d344
	goto loc_8298D344;
loc_8298D340:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8298D344:
	// li r3,16
	ctx.r3.s64 = 16;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82307580
	ctx.lr = 0x8298D350;
	sub_82307580(ctx, base);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,32468(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32468);
	// lis r8,6
	ctx.r8.s64 = 393216;
	// subfc r9,r27,r10
	xer.ca = ctx.r10.u32 >= ctx.r27.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r27.s64;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// ori r8,r8,15492
	ctx.r8.u64 = ctx.r8.u64 | 15492;
	// and r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 & ctx.r10.u64;
	// li r6,32
	ctx.r6.s64 = 32;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// li r5,40
	ctx.r5.s64 = 40;
	// lbzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// subfc r10,r6,r11
	xer.ca = ctx.r11.u32 >= ctx.r6.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r6.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// bl 0x82a12c20
	ctx.lr = 0x8298D3A4;
	sub_82A12C20(ctx, base);
	// lwz r11,204(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x8298d3c8
	if (!cr6.eq) goto loc_8298D3C8;
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(ctx.r28.s32, 4, xer);
	// blt cr6,0x8298d3c8
	if (cr6.lt) goto loc_8298D3C8;
	// cmpwi cr6,r28,7
	cr6.compare<int32_t>(ctx.r28.s32, 7, xer);
	// bgt cr6,0x8298d3c8
	if (cr6.gt) goto loc_8298D3C8;
	// li r30,1
	ctx.r30.s64 = 1;
	// li r25,0
	ctx.r25.s64 = 0;
loc_8298D3C8:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298d47c
	if (cr0.eq) goto loc_8298D47C;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,212
	ctx.r3.s64 = ctx.r1.s64 + 212;
	// bl 0x82297528
	ctx.lr = 0x8298D3DC;
	sub_82297528(ctx, base);
	// bl 0x82297430
	ctx.lr = 0x8298D3E0;
	sub_82297430(ctx, base);
	// lwz r10,252(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 252);
	// lwz r11,256(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 256);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8298d6f8
	if (!cr0.gt) goto loc_8298D6F8;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8298d6f8
	if (cr0.eq) goto loc_8298D6F8;
	// subfic r9,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r11.s64;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addme r9,r9
	temp.u8 = (ctx.r9.u32 != 0) | (xer.ca != 0);
	ctx.r9.s64 = ctx.r9.s64 + xer.ca - 1;
	xer.ca = temp.u8;
	// and r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 & ctx.r10.u64;
	// lwz r9,68(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 68);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8298d6f8
	if (cr6.eq) goto loc_8298D6F8;
	// rlwinm r9,r3,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lwzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmplw cr6,r9,r31
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r31.u32, xer);
	// beq cr6,0x8298d6f8
	if (cr6.eq) goto loc_8298D6F8;
	// subfic r8,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r8.s64 = 0 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addme r11,r11
	temp.u8 = (ctx.r11.u32 != 0) | (xer.ca != 0);
	ctx.r11.s64 = ctx.r11.s64 + xer.ca - 1;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r8,436(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8298d464
	if (!cr0.gt) goto loc_8298D464;
	// rotlwi r11,r8,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8298d468
	goto loc_8298D468;
loc_8298D464:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298D468:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r4,r29,24
	ctx.r4.u64 = ctx.r29.u32 & 0xFF;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x8298d6e4
	goto loc_8298D6E4;
loc_8298D47C:
	// lwz r10,252(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 252);
	// addi r30,r23,252
	ctx.r30.s64 = ctx.r23.s64 + 252;
	// lwz r11,256(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 256);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8298d6f8
	if (!cr0.gt) goto loc_8298D6F8;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8298d6f8
	if (cr0.eq) goto loc_8298D6F8;
	// subfic r9,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r11.s64;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addme r9,r9
	temp.u8 = (ctx.r9.u32 != 0) | (xer.ca != 0);
	ctx.r9.s64 = ctx.r9.s64 + xer.ca - 1;
	xer.ca = temp.u8;
	// and r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 & ctx.r10.u64;
	// lwz r9,68(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 68);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8298d6f8
	if (cr6.eq) goto loc_8298D6F8;
	// clrlwi. r9,r25,24
	ctx.r9.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subfic r9,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addme r11,r11
	temp.u8 = (ctx.r11.u32 != 0) | (xer.ca != 0);
	ctx.r11.s64 = ctx.r11.s64 + xer.ca - 1;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// beq 0x8298d588
	if (cr0.eq) goto loc_8298D588;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8298d4f8
	if (!cr0.gt) goto loc_8298D4F8;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8298d4fc
	goto loc_8298D4FC;
loc_8298D4F8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298D4FC:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// lwz r3,60(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298D51C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8298d538
	if (cr0.gt) goto loc_8298D538;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8298d53c
	goto loc_8298D53C;
loc_8298D538:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298D53C:
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8298d560
	if (!cr0.gt) goto loc_8298D560;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8298d564
	goto loc_8298D564;
loc_8298D560:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298D564:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lfs f0,76(r22)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 76);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f0,f0,f28,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f28.f64 + ctx.f31.f64));
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// fmadds f1,f0,f29,f30
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f29.f64 + ctx.f30.f64));
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x8244e1e0
	ctx.lr = 0x8298D584;
	sub_8244E1E0(ctx, base);
	// b 0x8298d5c0
	goto loc_8298D5C0;
loc_8298D588:
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8298d59c
	if (!cr0.gt) goto loc_8298D59C;
	// lwz r11,436(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8298d5a0
	goto loc_8298D5A0;
loc_8298D59C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298D5A0:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,10
	ctx.r4.s64 = 10;
	// lwz r3,60(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298D5C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8298D5C0:
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// beq 0x8298d69c
	if (cr0.eq) goto loc_8298D69C;
	// srawi. r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8298d5e4
	if (cr0.gt) goto loc_8298D5E4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8298d5e8
	goto loc_8298D5E8;
loc_8298D5E4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298D5E8:
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8298d60c
	if (!cr0.gt) goto loc_8298D60C;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8298d610
	goto loc_8298D610;
loc_8298D60C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298D610:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// lwz r3,56(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298D630;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8298d64c
	if (cr0.gt) goto loc_8298D64C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8298d650
	goto loc_8298D650;
loc_8298D64C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298D650:
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8298d674
	if (!cr0.gt) goto loc_8298D674;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8298d678
	goto loc_8298D678;
loc_8298D674:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298D678:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lfs f0,80(r22)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f0,f0,f28,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f28.f64 + ctx.f31.f64));
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// fmadds f1,f0,f29,f30
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f29.f64 + ctx.f30.f64));
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x8244e1e0
	ctx.lr = 0x8298D698;
	sub_8244E1E0(ctx, base);
	// b 0x8298d6f8
	goto loc_8298D6F8;
loc_8298D69C:
	// srawi. r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8298d6ac
	if (cr0.gt) goto loc_8298D6AC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8298d6b0
	goto loc_8298D6B0;
loc_8298D6AC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298D6B0:
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8298d6d4
	if (!cr0.gt) goto loc_8298D6D4;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8298d6d8
	goto loc_8298D6D8;
loc_8298D6D4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298D6D8:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r4,10
	ctx.r4.s64 = 10;
	// lwz r3,56(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
loc_8298D6E4:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298D6F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8298D6F8:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,32
	cr6.compare<int32_t>(ctx.r28.s32, 32, xer);
	// blt cr6,0x8298d274
	if (cr6.lt) goto loc_8298D274;
loc_8298D704:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// addi r12,r1,-88
	ctx.r12.s64 = ctx.r1.s64 + -88;
	// bl 0x82a15914
	ctx.lr = 0x8298D714;
	__restfpr_28(ctx, base);
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8298D718"))) PPC_WEAK_FUNC(sub_8298D718);
PPC_FUNC_IMPL(__imp__sub_8298D718) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,251
	cr6.compare<int32_t>(ctx.r4.s32, 251, xer);
	// bne cr6,0x8298d7f4
	if (!cr6.eq) goto loc_8298D7F4;
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8298d7fc
	if (!cr6.eq) goto loc_8298D7FC;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// addi r31,r3,252
	ctx.r31.s64 = ctx.r3.s64 + 252;
	// lwz r10,256(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt 0x8298d764
	if (cr0.gt) goto loc_8298D764;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x8298d76c
	goto loc_8298D76C;
loc_8298D764:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8298D76C:
	// lwz r4,68(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt 0x8298d780
	if (cr0.gt) goto loc_8298D780;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8298d788
	goto loc_8298D788;
loc_8298D780:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298D788:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8298d7b8
	if (cr6.eq) goto loc_8298D7B8;
	// lwz r11,212(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,6
	ctx.r5.s64 = 6;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,6(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8241d1d8
	ctx.lr = 0x8298D7B8;
	sub_8241D1D8(ctx, base);
loc_8298D7B8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt 0x8298d7d4
	if (cr0.gt) goto loc_8298D7D4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8298d7dc
	goto loc_8298D7DC;
loc_8298D7D4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298D7DC:
	// li r10,250
	ctx.r10.s64 = 250;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,320(r30)
	PPC_STORE_U32(ctx.r30.u32 + 320, ctx.r9.u32);
	// bl 0x8298d030
	ctx.lr = 0x8298D7F4;
	sub_8298D030(ctx, base);
loc_8298D7F4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8298d800
	goto loc_8298D800;
loc_8298D7FC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8298D800:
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

__attribute__((alias("__imp__sub_8298D818"))) PPC_WEAK_FUNC(sub_8298D818);
PPC_FUNC_IMPL(__imp__sub_8298D818) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,13752
	ctx.r11.s64 = ctx.r11.s64 + 13752;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x8298D844;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298d854
	if (cr0.eq) goto loc_8298D854;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8298D854;
	sub_82A10550(ctx, base);
loc_8298D854:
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

__attribute__((alias("__imp__sub_8298D870"))) PPC_WEAK_FUNC(sub_8298D870);
PPC_FUNC_IMPL(__imp__sub_8298D870) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r10,13740
	ctx.r4.s64 = ctx.r10.s64 + 13740;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8298D89C;
	sub_824446D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x8298D8A4;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82444780
	ctx.lr = 0x8298D8B8;
	sub_82444780(ctx, base);
	// stw r3,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298D8D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_8298D8E8"))) PPC_WEAK_FUNC(sub_8298D8E8);
PPC_FUNC_IMPL(__imp__sub_8298D8E8) {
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
	// bl 0x8227a2d0
	ctx.lr = 0x8298D900;
	sub_8227A2D0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,840(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 840);
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x8243f648
	ctx.lr = 0x8298D910;
	sub_8243F648(ctx, base);
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298d958
	goto loc_8298D958;
loc_8298D938:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298d954
	if (!cr6.eq) goto loc_8298D954;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8298d9c0
	if (cr6.eq) goto loc_8298D9C0;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8298D954:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298D958:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298d938
	if (!cr6.eq) goto loc_8298D938;
	// li r10,0
	ctx.r10.s64 = 0;
loc_8298D964:
	// lwz r11,300(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// addi r3,r10,176
	ctx.r3.s64 = ctx.r10.s64 + 176;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x8298d980
	if (cr6.lt) goto loc_8298D980;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298D980:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298D994;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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
	ctx.lr = 0x8298D9AC;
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
loc_8298D9C0:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// b 0x8298d964
	goto loc_8298D964;
}

__attribute__((alias("__imp__sub_8298D9C8"))) PPC_WEAK_FUNC(sub_8298D9C8);
PPC_FUNC_IMPL(__imp__sub_8298D9C8) {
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
	// lbz r5,24(r4)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r5,256(r3)
	PPC_STORE_U8(ctx.r3.u32 + 256, ctx.r5.u8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x829a4908
	ctx.lr = 0x8298DA00;
	sub_829A4908(ctx, base);
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lbz r5,256(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 256);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x829a4bb0
	ctx.lr = 0x8298DA20;
	sub_829A4BB0(ctx, base);
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298da64
	goto loc_8298DA64;
loc_8298DA44:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298da60
	if (!cr6.eq) goto loc_8298DA60;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8298daa0
	if (cr6.eq) goto loc_8298DAA0;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8298DA60:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298DA64:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298da44
	if (!cr6.eq) goto loc_8298DA44;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298DA70:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,11
	ctx.r4.s64 = 720896;
	// ori r4,r4,221
	ctx.r4.u64 = ctx.r4.u64 | 221;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298DA8C;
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
loc_8298DAA0:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8298da70
	goto loc_8298DA70;
}

__attribute__((alias("__imp__sub_8298DAA8"))) PPC_WEAK_FUNC(sub_8298DAA8);
PPC_FUNC_IMPL(__imp__sub_8298DAA8) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r10,14052
	ctx.r4.s64 = ctx.r10.s64 + 14052;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8298DAD4;
	sub_824446D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x8298DADC;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82444780
	ctx.lr = 0x8298DAF0;
	sub_82444780(ctx, base);
	// stw r3,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298DB08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_8298DB20"))) PPC_WEAK_FUNC(sub_8298DB20);
PPC_FUNC_IMPL(__imp__sub_8298DB20) {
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
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r10,24(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// stb r10,256(r3)
	PPC_STORE_U8(ctx.r3.u32 + 256, ctx.r10.u8);
	// lwz r11,6576(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6576);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,38
	cr6.compare<uint32_t>(ctx.r11.u32, 38, xer);
	// bne cr6,0x8298db68
	if (!cr6.eq) goto loc_8298DB68;
	// bl 0x8227a2d0
	ctx.lr = 0x8298DB5C;
	sub_8227A2D0(ctx, base);
	// lwz r5,9268(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 9268);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// b 0x8298dbac
	goto loc_8298DBAC;
loc_8298DB68:
	// cmplwi cr6,r4,255
	cr6.compare<uint32_t>(ctx.r4.u32, 255, xer);
	// beq cr6,0x8298dba4
	if (cr6.eq) goto loc_8298DBA4;
	// cmplwi cr6,r4,37
	cr6.compare<uint32_t>(ctx.r4.u32, 37, xer);
	// beq cr6,0x8298dba4
	if (cr6.eq) goto loc_8298DBA4;
	// cmplwi cr6,r4,42
	cr6.compare<uint32_t>(ctx.r4.u32, 42, xer);
	// beq cr6,0x8298dba4
	if (cr6.eq) goto loc_8298DBA4;
	// cmplwi cr6,r4,41
	cr6.compare<uint32_t>(ctx.r4.u32, 41, xer);
	// li r3,47
	ctx.r3.s64 = 47;
	// bgt cr6,0x8298db90
	if (cr6.gt) goto loc_8298DB90;
	// bl 0x8299b590
	ctx.lr = 0x8298DB90;
	sub_8299B590(ctx, base);
loc_8298DB90:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82410f88
	ctx.lr = 0x8298DBA0;
	sub_82410F88(ctx, base);
	// b 0x8298dbbc
	goto loc_8298DBBC;
loc_8298DBA4:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r5,r11,-5688
	ctx.r5.s64 = ctx.r11.s64 + -5688;
loc_8298DBAC:
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r10,9956
	ctx.r4.s64 = ctx.r10.s64 + 9956;
	// bl 0x82a10960
	ctx.lr = 0x8298DBBC;
	sub_82A10960(ctx, base);
loc_8298DBBC:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// li r4,0
	ctx.r4.s64 = 0;
	// lbz r5,256(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 256);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x829a4908
	ctx.lr = 0x8298DBDC;
	sub_829A4908(ctx, base);
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// li r4,1
	ctx.r4.s64 = 1;
	// lbz r5,256(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 256);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x829a4bb0
	ctx.lr = 0x8298DBFC;
	sub_829A4BB0(ctx, base);
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298dc40
	goto loc_8298DC40;
loc_8298DC20:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x8298dc3c
	if (!cr6.eq) goto loc_8298DC3C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8298dc78
	if (cr6.eq) goto loc_8298DC78;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_8298DC3C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298DC40:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298dc20
	if (!cr6.eq) goto loc_8298DC20;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8298DC4C:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298DC64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8298DC78:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x8298dc4c
	goto loc_8298DC4C;
}

__attribute__((alias("__imp__sub_8298DC80"))) PPC_WEAK_FUNC(sub_8298DC80);
PPC_FUNC_IMPL(__imp__sub_8298DC80) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8298DC88;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r10,14212
	ctx.r4.s64 = ctx.r10.s64 + 14212;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8298DCA4;
	sub_824446D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x8298DCAC;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82444780
	ctx.lr = 0x8298DCC0;
	sub_82444780(ctx, base);
	// stw r3,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r3.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82443878
	ctx.lr = 0x8298DCCC;
	sub_82443878(ctx, base);
	// lwz r11,264(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r29,0(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829a4bb0
	ctx.lr = 0x8298DCF0;
	sub_829A4BB0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x829a4bb0
	ctx.lr = 0x8298DD00;
	sub_829A4BB0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x829a4908
	ctx.lr = 0x8298DD10;
	sub_829A4908(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x829a4908
	ctx.lr = 0x8298DD20;
	sub_829A4908(ctx, base);
	// lwz r11,264(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r29,0(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82459e38
	ctx.lr = 0x8298DD44;
	sub_82459E38(ctx, base);
	// stw r3,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r3.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,44(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x829a4750
	ctx.lr = 0x8298DD64;
	sub_829A4750(ctx, base);
	// li r11,35
	ctx.r11.s64 = 35;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// li r10,54
	ctx.r10.s64 = 54;
	// li r11,111
	ctx.r11.s64 = 111;
	// lwz r3,296(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// stb r10,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
	// bl 0x829a4880
	ctx.lr = 0x8298DD88;
	sub_829A4880(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8298DD90"))) PPC_WEAK_FUNC(sub_8298DD90);
PPC_FUNC_IMPL(__imp__sub_8298DD90) {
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
	// lwz r8,264(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	// li r10,5
	ctx.r10.s64 = 5;
	// lbz r9,254(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 254);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lha r11,252(r3)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 252));
	// lwz r8,400(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 400);
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// subfic r6,r9,0
	xer.ca = ctx.r9.u32 <= 0;
	ctx.r6.s64 = 0 - ctx.r9.s64;
	// divw r5,r7,r10
	ctx.r5.s32 = PPCDivide(ctx.r7.s32, ctx.r10.s32);
	// subfe r6,r6,r6
	temp.u8 = (~ctx.r6.u32 + ctx.r6.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r6.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// mulli r5,r5,5
	ctx.r5.s64 = ctx.r5.s64 * 5;
	// lwz r4,400(r8)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + 400);
	// and r8,r6,r10
	ctx.r8.u64 = ctx.r6.u64 & ctx.r10.u64;
	// subf r7,r5,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r5.s64;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// mulli r10,r10,5
	ctx.r10.s64 = ctx.r10.s64 * 5;
	// lwz r7,400(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 400);
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// lwzx r3,r8,r7
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// bne cr6,0x8298de5c
	if (!cr6.eq) goto loc_8298DE5C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x8298de5c
	if (!cr6.eq) goto loc_8298DE5C;
	// lbz r11,255(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 255);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8298de5c
	if (!cr0.eq) goto loc_8298DE5C;
loc_8298DE1C:
	// lwz r10,264(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// lwz r10,400(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r10,400(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r10,400(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r9,92(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// rlwinm r9,r9,0,31,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r9,92(r10)
	PPC_STORE_U32(ctx.r10.u32 + 92, ctx.r9.u32);
	// blt cr6,0x8298de1c
	if (cr6.lt) goto loc_8298DE1C;
	// b 0x8298debc
	goto loc_8298DEBC;
loc_8298DE5C:
	// lbz r11,255(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 255);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8298debc
	if (cr0.eq) goto loc_8298DEBC;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm. r10,r11,31,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8298de7c
	if (!cr0.eq) goto loc_8298DE7C;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
loc_8298DE7C:
	// lbz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 256);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne 0x8298dea0
	if (!cr0.eq) goto loc_8298DEA0;
	// li r4,7
	ctx.r4.s64 = 7;
loc_8298DEA0:
	// bctrl 
	ctx.lr = 0x8298DEA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822dca78
	ctx.lr = 0x8298DEA8;
	sub_822DCA78(ctx, base);
	// stw r3,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r3.u32);
	// addi r3,r31,276
	ctx.r3.s64 = ctx.r31.s64 + 276;
	// bl 0x82979228
	ctx.lr = 0x8298DEB4;
	sub_82979228(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,292(r31)
	PPC_STORE_U8(ctx.r31.u32 + 292, ctx.r11.u8);
loc_8298DEBC:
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

__attribute__((alias("__imp__sub_8298DED0"))) PPC_WEAK_FUNC(sub_8298DED0);
PPC_FUNC_IMPL(__imp__sub_8298DED0) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,14536
	ctx.r11.s64 = ctx.r11.s64 + 14536;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,636(r3)
	PPC_STORE_U32(ctx.r3.u32 + 636, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r10,600(r3)
	PPC_STORE_U32(ctx.r3.u32 + 600, ctx.r10.u32);
	// stw r10,584(r3)
	PPC_STORE_U32(ctx.r3.u32 + 584, ctx.r10.u32);
	// stw r10,568(r3)
	PPC_STORE_U32(ctx.r3.u32 + 568, ctx.r10.u32);
	// stw r10,260(r3)
	PPC_STORE_U32(ctx.r3.u32 + 260, ctx.r10.u32);
	// bl 0x82415d30
	ctx.lr = 0x8298DF18;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298df28
	if (cr0.eq) goto loc_8298DF28;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8298DF28;
	sub_82A10550(ctx, base);
loc_8298DF28:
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

__attribute__((alias("__imp__sub_8298DF44"))) PPC_WEAK_FUNC(sub_8298DF44);
PPC_FUNC_IMPL(__imp__sub_8298DF44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298DF48"))) PPC_WEAK_FUNC(sub_8298DF48);
PPC_FUNC_IMPL(__imp__sub_8298DF48) {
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
	// lwz r11,336(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 336);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829a4c88
	ctx.lr = 0x8298DF8C;
	sub_829A4C88(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x829a4c88
	ctx.lr = 0x8298DF9C;
	sub_829A4C88(ctx, base);
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829a4c88
	ctx.lr = 0x8298DFD0;
	sub_829A4C88(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829a4c88
	ctx.lr = 0x8298DFE0;
	sub_829A4C88(ctx, base);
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

__attribute__((alias("__imp__sub_8298DFF8"))) PPC_WEAK_FUNC(sub_8298DFF8);
PPC_FUNC_IMPL(__imp__sub_8298DFF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x8298E000;
	__savegprlr_18(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// addi r4,r10,14524
	ctx.r4.s64 = ctx.r10.s64 + 14524;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x8298E01C;
	sub_824446D8(ctx, base);
	// stw r3,280(r26)
	PPC_STORE_U32(ctx.r26.u32 + 280, ctx.r3.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298E034;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,296(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 296);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298E050;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,300(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 300);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,22
	ctx.r4.s64 = 22;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298E06C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,288(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 288);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,22
	ctx.r4.s64 = 22;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298E088;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,284(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 284);
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r10,296(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 296);
	// li r30,1
	ctx.r30.s64 = 1;
	// lwz r9,0(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r9,164(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 164);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// stb r30,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r30.u8);
	// stb r30,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r30.u8);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// lwz r11,400(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// stw r31,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r31.u32);
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// stb r31,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r31.u8);
	// stb r31,125(r1)
	PPC_STORE_U8(ctx.r1.u32 + 125, ctx.r31.u8);
	// bctrl 
	ctx.lr = 0x8298E0F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,284(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 284);
	// li r9,254
	ctx.r9.s64 = 254;
	// lwz r6,0(r26)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// li r8,236
	ctx.r8.s64 = 236;
	// stb r31,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r31.u8);
	// li r7,7
	ctx.r7.s64 = 7;
	// stb r9,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r9.u8);
	// li r10,255
	ctx.r10.s64 = 255;
	// stb r8,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r8.u8);
	// stb r7,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r7.u8);
	// li r28,6
	ctx.r28.s64 = 6;
	// stb r10,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r10.u8);
	// li r8,35
	ctx.r8.s64 = 35;
	// lwz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r7,54
	ctx.r7.s64 = 54;
	// stb r31,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r31.u8);
	// stb r31,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r31.u8);
	// stb r31,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r31.u8);
	// lwz r25,296(r26)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r26.u32 + 296);
	// lwz r9,400(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r5,4(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// li r24,5
	ctx.r24.s64 = 5;
	// lwz r20,152(r6)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r6.u32 + 152);
	// li r23,3
	ctx.r23.s64 = 3;
	// lwz r29,84(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r9,r1,208
	ctx.r9.s64 = ctx.r1.s64 + 208;
	// stb r10,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r10.u8);
	// li r10,111
	ctx.r10.s64 = 111;
	// stb r8,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r8.u8);
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// lwz r19,400(r5)
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r5.u32 + 400);
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// mtctr r20
	ctr.u64 = ctx.r20.u64;
	// stb r7,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r7.u8);
	// stb r10,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r10.u8);
	// addi r10,r1,224
	ctx.r10.s64 = ctx.r1.s64 + 224;
	// lwz r22,80(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r7,r1,176
	ctx.r7.s64 = ctx.r1.s64 + 176;
	// lwz r21,336(r26)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r26.u32 + 336);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// lwz r20,0(r19)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r19.u32 + 0);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r24,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r24.u32);
	// li r18,8
	ctx.r18.s64 = 8;
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r29.u32);
	// stw r20,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r20.u32);
	// lwz r24,400(r11)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r24,4(r24)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// lwz r24,400(r24)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r24.u32 + 400);
	// lwz r24,0(r24)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// stw r24,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r24.u32);
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// stw r28,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r28.u32);
	// stw r27,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r27.u32);
	// lwz r25,400(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 400);
	// lwz r25,8(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// lwz r25,400(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 400);
	// lwz r25,0(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r25,400(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 400);
	// lwz r25,0(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// stw r25,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r25.u32);
	// stw r31,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r31.u32);
	// stw r28,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r28.u32);
	// stw r22,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r22.u32);
	// lwz r25,400(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r25,8(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// lwz r25,400(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 400);
	// lwz r25,0(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r25,400(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 400);
	// lwz r25,4(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// lwz r25,400(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 400);
	// lwz r25,12(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12);
	// stw r25,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r25.u32);
	// stw r30,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r30.u32);
	// stw r23,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r23.u32);
	// stw r29,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r29.u32);
	// lwz r25,400(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r25,8(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// lwz r25,400(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 400);
	// lwz r25,0(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r25,400(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 400);
	// lwz r25,4(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// lwz r25,400(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 400);
	// lwz r25,12(r25)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12);
	// stw r29,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r29.u32);
	// stw r30,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r30.u32);
	// stw r31,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r31.u32);
	// stw r25,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r25.u32);
	// lwz r30,400(r21)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r21.u32 + 400);
	// lwz r30,4(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r30,400(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 400);
	// lwz r30,0(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r30,400(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 400);
	// lwz r30,0(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r30,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r30.u32);
	// stw r31,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r31.u32);
	// stw r28,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r28.u32);
	// stw r29,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r29.u32);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r31,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r31.u32);
	// stw r18,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r18.u32);
	// stw r27,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r27.u32);
	// stw r11,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r11.u32);
	// bctrl 
	ctx.lr = 0x8298E2BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,288(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 288);
	// lwz r10,300(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 300);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r10,304(r26)
	PPC_STORE_U32(ctx.r26.u32 + 304, ctx.r10.u32);
	// stw r11,292(r26)
	PPC_STORE_U32(ctx.r26.u32 + 292, ctx.r11.u32);
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8298E2E4"))) PPC_WEAK_FUNC(sub_8298E2E4);
PPC_FUNC_IMPL(__imp__sub_8298E2E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298E2E8"))) PPC_WEAK_FUNC(sub_8298E2E8);
PPC_FUNC_IMPL(__imp__sub_8298E2E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r10,1142(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 1142);
	// lhz r8,562(r3)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r3.u32 + 562);
	// extsb r9,r10
	ctx.r9.s64 = ctx.r10.s8;
	// lbz r11,1139(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 1139);
	// lhz r10,1140(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 1140);
	// cmplwi cr6,r8,255
	cr6.compare<uint32_t>(ctx.r8.u32, 255, xer);
	// bne cr6,0x8298e320
	if (!cr6.eq) goto loc_8298E320;
	// lhz r8,564(r3)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r3.u32 + 564);
	// cmplwi cr6,r8,255
	cr6.compare<uint32_t>(ctx.r8.u32, 255, xer);
	// bne cr6,0x8298e320
	if (!cr6.eq) goto loc_8298E320;
	// extsb. r8,r11
	ctx.r8.s64 = ctx.r11.s8;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x8298e320
	if (cr0.eq) goto loc_8298E320;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r8,566(r3)
	PPC_STORE_U8(ctx.r3.u32 + 566, ctx.r8.u8);
loc_8298E320:
	// extsb. r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8298e364
	if (cr0.eq) goto loc_8298E364;
	// extsh. r8,r10
	ctx.r8.s64 = ctx.r10.s16;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x8298e364
	if (!cr0.eq) goto loc_8298E364;
	// extsh r8,r9
	ctx.r8.s64 = ctx.r9.s16;
	// cmpwi cr6,r8,20
	cr6.compare<int32_t>(ctx.r8.s32, 20, xer);
	// bne cr6,0x8298e364
	if (!cr6.eq) goto loc_8298E364;
	// lbz r11,480(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 480);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r3,284(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,14
	ctx.r4.s64 = 14;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_8298E364:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// extsh. r11,r10
	ctx.r11.s64 = ctx.r10.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// extsh. r11,r9
	ctx.r11.s64 = ctx.r9.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lbz r11,480(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 480);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r3,284(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,14
	ctx.r4.s64 = 14;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_8298E3A4"))) PPC_WEAK_FUNC(sub_8298E3A4);
PPC_FUNC_IMPL(__imp__sub_8298E3A4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298E3A8"))) PPC_WEAK_FUNC(sub_8298E3A8);
PPC_FUNC_IMPL(__imp__sub_8298E3A8) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822dca78
	ctx.lr = 0x8298E3C4;
	sub_822DCA78(ctx, base);
	// lwz r11,612(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 612);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8298e3d8
	if (cr6.eq) goto loc_8298E3D8;
	// lwz r11,608(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 608);
	// b 0x8298e3dc
	goto loc_8298E3DC;
loc_8298E3D8:
	// lwz r11,604(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 604);
loc_8298E3DC:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,4000
	cr6.compare<uint32_t>(ctx.r11.u32, 4000, xer);
	// ble cr6,0x8298e3f0
	if (!cr6.gt) goto loc_8298E3F0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,480(r30)
	PPC_STORE_U8(ctx.r30.u32 + 480, ctx.r11.u8);
loc_8298E3F0:
	// lwz r3,284(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 284);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8298e498
	if (cr6.eq) goto loc_8298E498;
	// lwz r11,256(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 256);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8298e420
	if (!cr6.eq) goto loc_8298E420;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,31
	ctx.r4.s64 = 31;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298E41C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8298e498
	goto loc_8298E498;
loc_8298E420:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x8298e498
	if (!cr6.eq) goto loc_8298E498;
	// addi r31,r30,260
	ctx.r31.s64 = ctx.r30.s64 + 260;
	// bl 0x822dca78
	ctx.lr = 0x8298E430;
	sub_822DCA78(ctx, base);
	// lwz r11,272(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 272);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8298e444
	if (cr6.eq) goto loc_8298E444;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// b 0x8298e448
	goto loc_8298E448;
loc_8298E444:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
loc_8298E448:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,2000
	cr6.compare<uint32_t>(ctx.r11.u32, 2000, xer);
	// blt cr6,0x8298e498
	if (cr6.lt) goto loc_8298E498;
	// bl 0x822dca78
	ctx.lr = 0x8298E458;
	sub_822DCA78(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8298e46c
	if (cr6.eq) goto loc_8298E46C;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// b 0x8298e470
	goto loc_8298E470;
loc_8298E46C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
loc_8298E470:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,2200
	cr6.compare<uint32_t>(ctx.r11.u32, 2200, xer);
	// bgt cr6,0x8298e498
	if (cr6.gt) goto loc_8298E498;
	// lwz r3,284(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 284);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,30
	ctx.r4.s64 = 30;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8298E498;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8298E498:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829b4230
	ctx.lr = 0x8298E4A0;
	sub_829B4230(ctx, base);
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

__attribute__((alias("__imp__sub_8298E4B8"))) PPC_WEAK_FUNC(sub_8298E4B8);
PPC_FUNC_IMPL(__imp__sub_8298E4B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,284(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8298e524
	if (cr6.eq) goto loc_8298E524;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298e51c
	goto loc_8298E51C;
loc_8298E4FC:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x8298e518
	if (!cr6.eq) goto loc_8298E518;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8298E518:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298E51C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298e4fc
	if (!cr6.eq) goto loc_8298E4FC;
loc_8298E524:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298E52C"))) PPC_WEAK_FUNC(sub_8298E52C);
PPC_FUNC_IMPL(__imp__sub_8298E52C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298E530"))) PPC_WEAK_FUNC(sub_8298E530);
PPC_FUNC_IMPL(__imp__sub_8298E530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,284(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8298e5ac
	if (cr6.eq) goto loc_8298E5AC;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298e5a4
	goto loc_8298E5A4;
loc_8298E584:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x8298e5a0
	if (!cr6.eq) goto loc_8298E5A0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8298E5A0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298E5A4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298e584
	if (!cr6.eq) goto loc_8298E584;
loc_8298E5AC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298E5B4"))) PPC_WEAK_FUNC(sub_8298E5B4);
PPC_FUNC_IMPL(__imp__sub_8298E5B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298E5B8"))) PPC_WEAK_FUNC(sub_8298E5B8);
PPC_FUNC_IMPL(__imp__sub_8298E5B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,284(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8298e634
	if (cr6.eq) goto loc_8298E634;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298e62c
	goto loc_8298E62C;
loc_8298E60C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x8298e628
	if (!cr6.eq) goto loc_8298E628;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8298E628:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298E62C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298e60c
	if (!cr6.eq) goto loc_8298E60C;
loc_8298E634:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298E63C"))) PPC_WEAK_FUNC(sub_8298E63C);
PPC_FUNC_IMPL(__imp__sub_8298E63C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298E640"))) PPC_WEAK_FUNC(sub_8298E640);
PPC_FUNC_IMPL(__imp__sub_8298E640) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,288(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298e684
	goto loc_8298E684;
loc_8298E664:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x8298e680
	if (!cr6.eq) goto loc_8298E680;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8298E680:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298E684:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298e664
	if (!cr6.eq) goto loc_8298E664;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298E694"))) PPC_WEAK_FUNC(sub_8298E694);
PPC_FUNC_IMPL(__imp__sub_8298E694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298E698"))) PPC_WEAK_FUNC(sub_8298E698);
PPC_FUNC_IMPL(__imp__sub_8298E698) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,288(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298e6dc
	goto loc_8298E6DC;
loc_8298E6BC:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x8298e6d8
	if (!cr6.eq) goto loc_8298E6D8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8298E6D8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298E6DC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298e6bc
	if (!cr6.eq) goto loc_8298E6BC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298E6EC"))) PPC_WEAK_FUNC(sub_8298E6EC);
PPC_FUNC_IMPL(__imp__sub_8298E6EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298E6F0"))) PPC_WEAK_FUNC(sub_8298E6F0);
PPC_FUNC_IMPL(__imp__sub_8298E6F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8298e744
	if (cr6.eq) goto loc_8298E744;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298e73c
	goto loc_8298E73C;
loc_8298E71C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x8298e738
	if (!cr6.eq) goto loc_8298E738;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8298E738:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298E73C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298e71c
	if (!cr6.eq) goto loc_8298E71C;
loc_8298E744:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298E74C"))) PPC_WEAK_FUNC(sub_8298E74C);
PPC_FUNC_IMPL(__imp__sub_8298E74C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298E750"))) PPC_WEAK_FUNC(sub_8298E750);
PPC_FUNC_IMPL(__imp__sub_8298E750) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,300(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 300);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298E768"))) PPC_WEAK_FUNC(sub_8298E768);
PPC_FUNC_IMPL(__imp__sub_8298E768) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,300(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 300);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298e7bc
	goto loc_8298E7BC;
loc_8298E79C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x8298e7b8
	if (!cr6.eq) goto loc_8298E7B8;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8298E7B8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298E7BC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298e79c
	if (!cr6.eq) goto loc_8298E79C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298E7CC"))) PPC_WEAK_FUNC(sub_8298E7CC);
PPC_FUNC_IMPL(__imp__sub_8298E7CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8298E7D0"))) PPC_WEAK_FUNC(sub_8298E7D0);
PPC_FUNC_IMPL(__imp__sub_8298E7D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,300(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 300);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8298e824
	goto loc_8298E824;
loc_8298E804:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x8298e820
	if (!cr6.eq) goto loc_8298E820;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8298E820:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8298E824:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8298e804
	if (!cr6.eq) goto loc_8298E804;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8298E834"))) PPC_WEAK_FUNC(sub_8298E834);
PPC_FUNC_IMPL(__imp__sub_8298E834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

