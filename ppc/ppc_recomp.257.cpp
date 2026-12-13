#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82F96C60"))) PPC_WEAK_FUNC(sub_82F96C60);
PPC_FUNC_IMPL(__imp__sub_82F96C60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F96C68;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F96C84;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f96c94
	if (!cr0.eq) goto loc_82F96C94;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f96d3c
	goto loc_82F96D3C;
loc_82F96C94:
	// li r4,2
	ctx.r4.s64 = 2;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96CA0;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 1;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96CAC;
	sub_82F9CC78(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bne cr6,0x82f96cc0
	if (!cr6.eq) goto loc_82F96CC0;
	// rlwinm r11,r3,28,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 28) & 0xF;
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
loc_82F96CC0:
	// cmpwi cr6,r3,33
	cr6.compare<int32_t>(ctx.r3.s32, 33, xer);
	// beq cr6,0x82f96d30
	if (cr6.eq) goto loc_82F96D30;
	// cmpwi cr6,r3,34
	cr6.compare<int32_t>(ctx.r3.s32, 34, xer);
	// beq cr6,0x82f96d28
	if (cr6.eq) goto loc_82F96D28;
	// cmpwi cr6,r3,35
	cr6.compare<int32_t>(ctx.r3.s32, 35, xer);
	// beq cr6,0x82f96d20
	if (cr6.eq) goto loc_82F96D20;
	// cmpwi cr6,r3,36
	cr6.compare<int32_t>(ctx.r3.s32, 36, xer);
	// beq cr6,0x82f96d18
	if (cr6.eq) goto loc_82F96D18;
	// cmpwi cr6,r3,37
	cr6.compare<int32_t>(ctx.r3.s32, 37, xer);
	// beq cr6,0x82f96d10
	if (cr6.eq) goto loc_82F96D10;
	// cmpwi cr6,r3,38
	cr6.compare<int32_t>(ctx.r3.s32, 38, xer);
	// beq cr6,0x82f96d08
	if (cr6.eq) goto loc_82F96D08;
	// addi r11,r3,-39
	ctx.r11.s64 = ctx.r3.s64 + -39;
	// li r10,6
	ctx.r10.s64 = 6;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x82f96d34
	goto loc_82F96D34;
loc_82F96D08:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82f96d34
	goto loc_82F96D34;
loc_82F96D10:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82f96d34
	goto loc_82F96D34;
loc_82F96D18:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82f96d34
	goto loc_82F96D34;
loc_82F96D20:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82f96d34
	goto loc_82F96D34;
loc_82F96D28:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82f96d34
	goto loc_82F96D34;
loc_82F96D30:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F96D34:
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F96D3C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F96D44"))) PPC_WEAK_FUNC(sub_82F96D44);
PPC_FUNC_IMPL(__imp__sub_82F96D44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F96D48"))) PPC_WEAK_FUNC(sub_82F96D48);
PPC_FUNC_IMPL(__imp__sub_82F96D48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F96D50;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F96D6C;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f96d7c
	if (!cr0.eq) goto loc_82F96D7C;
loc_82F96D74:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f96ddc
	goto loc_82F96DDC;
loc_82F96D7C:
	// li r4,2
	ctx.r4.s64 = 2;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96D88;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 1;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96D94;
	sub_82F9CC78(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bne cr6,0x82f96da8
	if (!cr6.eq) goto loc_82F96DA8;
	// clrlwi r11,r3,28
	ctx.r11.u64 = ctx.r3.u32 & 0xF;
	// b 0x82f96dd4
	goto loc_82F96DD4;
loc_82F96DA8:
	// cmplwi cr6,r3,36
	cr6.compare<uint32_t>(ctx.r3.u32, 36, xer);
	// beq cr6,0x82f96dd0
	if (cr6.eq) goto loc_82F96DD0;
	// cmplwi cr6,r3,37
	cr6.compare<uint32_t>(ctx.r3.u32, 37, xer);
	// beq cr6,0x82f96dc8
	if (cr6.eq) goto loc_82F96DC8;
	// cmplwi cr6,r3,38
	cr6.compare<uint32_t>(ctx.r3.u32, 38, xer);
	// bne cr6,0x82f96d74
	if (!cr6.eq) goto loc_82F96D74;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82f96dd4
	goto loc_82F96DD4;
loc_82F96DC8:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82f96dd4
	goto loc_82F96DD4;
loc_82F96DD0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F96DD4:
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F96DDC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F96DE4"))) PPC_WEAK_FUNC(sub_82F96DE4);
PPC_FUNC_IMPL(__imp__sub_82F96DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F96DE8"))) PPC_WEAK_FUNC(sub_82F96DE8);
PPC_FUNC_IMPL(__imp__sub_82F96DE8) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F96E10;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f96e20
	if (!cr0.eq) goto loc_82F96E20;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f96e44
	goto loc_82F96E44;
loc_82F96E20:
	// li r4,3
	ctx.r4.s64 = 3;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96E2C;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,2
	ctx.r3.s64 = ctx.r30.s64 + 2;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96E38;
	sub_82F9CC78(ctx, base);
	// rlwinm r11,r3,28,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 28) & 0xF;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F96E44:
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

__attribute__((alias("__imp__sub_82F96E5C"))) PPC_WEAK_FUNC(sub_82F96E5C);
PPC_FUNC_IMPL(__imp__sub_82F96E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F96E60"))) PPC_WEAK_FUNC(sub_82F96E60);
PPC_FUNC_IMPL(__imp__sub_82F96E60) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F96E88;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f96e98
	if (!cr0.eq) goto loc_82F96E98;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f96ebc
	goto loc_82F96EBC;
loc_82F96E98:
	// li r4,5
	ctx.r4.s64 = 5;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96EA4;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,2
	ctx.r3.s64 = ctx.r30.s64 + 2;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96EB0;
	sub_82F9CC78(ctx, base);
	// clrlwi r11,r3,12
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F96EBC:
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

__attribute__((alias("__imp__sub_82F96ED4"))) PPC_WEAK_FUNC(sub_82F96ED4);
PPC_FUNC_IMPL(__imp__sub_82F96ED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F96ED8"))) PPC_WEAK_FUNC(sub_82F96ED8);
PPC_FUNC_IMPL(__imp__sub_82F96ED8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F96EE0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F96EFC;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f96f0c
	if (!cr0.eq) goto loc_82F96F0C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f96fb4
	goto loc_82F96FB4;
loc_82F96F0C:
	// li r4,2
	ctx.r4.s64 = 2;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96F18;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 1;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96F24;
	sub_82F9CC78(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bne cr6,0x82f96f38
	if (!cr6.eq) goto loc_82F96F38;
	// rlwinm r11,r3,28,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 28) & 0xF;
	// addi r3,r11,64
	ctx.r3.s64 = ctx.r11.s64 + 64;
loc_82F96F38:
	// cmplwi cr6,r3,65
	cr6.compare<uint32_t>(ctx.r3.u32, 65, xer);
	// beq cr6,0x82f96fa8
	if (cr6.eq) goto loc_82F96FA8;
	// cmplwi cr6,r3,66
	cr6.compare<uint32_t>(ctx.r3.u32, 66, xer);
	// beq cr6,0x82f96fa0
	if (cr6.eq) goto loc_82F96FA0;
	// cmplwi cr6,r3,67
	cr6.compare<uint32_t>(ctx.r3.u32, 67, xer);
	// beq cr6,0x82f96f98
	if (cr6.eq) goto loc_82F96F98;
	// cmplwi cr6,r3,71
	cr6.compare<uint32_t>(ctx.r3.u32, 71, xer);
	// beq cr6,0x82f96f90
	if (cr6.eq) goto loc_82F96F90;
	// cmplwi cr6,r3,72
	cr6.compare<uint32_t>(ctx.r3.u32, 72, xer);
	// beq cr6,0x82f96f88
	if (cr6.eq) goto loc_82F96F88;
	// cmplwi cr6,r3,73
	cr6.compare<uint32_t>(ctx.r3.u32, 73, xer);
	// beq cr6,0x82f96f80
	if (cr6.eq) goto loc_82F96F80;
	// addi r11,r3,-74
	ctx.r11.s64 = ctx.r3.s64 + -74;
	// li r10,8
	ctx.r10.s64 = 8;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x82f96fac
	goto loc_82F96FAC;
loc_82F96F80:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82f96fac
	goto loc_82F96FAC;
loc_82F96F88:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82f96fac
	goto loc_82F96FAC;
loc_82F96F90:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82f96fac
	goto loc_82F96FAC;
loc_82F96F98:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82f96fac
	goto loc_82F96FAC;
loc_82F96FA0:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82f96fac
	goto loc_82F96FAC;
loc_82F96FA8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F96FAC:
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F96FB4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F96FBC"))) PPC_WEAK_FUNC(sub_82F96FBC);
PPC_FUNC_IMPL(__imp__sub_82F96FBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F96FC0"))) PPC_WEAK_FUNC(sub_82F96FC0);
PPC_FUNC_IMPL(__imp__sub_82F96FC0) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F96FE8;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f96ff8
	if (!cr0.eq) goto loc_82F96FF8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97030
	goto loc_82F97030;
loc_82F96FF8:
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97004;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,12
	ctx.r3.s64 = ctx.r30.s64 + 12;
	// bl 0x82f9cc78
	ctx.lr = 0x82F97010;
	sub_82F9CC78(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r3,1
	ctx.r3.s64 = 1;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F97030:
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

__attribute__((alias("__imp__sub_82F97048"))) PPC_WEAK_FUNC(sub_82F97048);
PPC_FUNC_IMPL(__imp__sub_82F97048) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F97070;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f97080
	if (!cr0.eq) goto loc_82F97080;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f970b8
	goto loc_82F970B8;
loc_82F97080:
	// li r4,20
	ctx.r4.s64 = 20;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F9708C;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,16
	ctx.r3.s64 = ctx.r30.s64 + 16;
	// bl 0x82f9cc78
	ctx.lr = 0x82F97098;
	sub_82F9CC78(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r3,1
	ctx.r3.s64 = 1;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F970B8:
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

__attribute__((alias("__imp__sub_82F970D0"))) PPC_WEAK_FUNC(sub_82F970D0);
PPC_FUNC_IMPL(__imp__sub_82F970D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F970D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F970F8;
	sub_82F96C58(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f97108
	if (!cr0.eq) goto loc_82F97108;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97144
	goto loc_82F97144;
loc_82F97108:
	// li r4,4
	ctx.r4.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97114;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 2;
	// bl 0x82f9cc78
	ctx.lr = 0x82F97120;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// li r4,6
	ctx.r4.s64 = 6;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97130;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x82f9cc78
	ctx.lr = 0x82F9713C;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F97144:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9714C"))) PPC_WEAK_FUNC(sub_82F9714C);
PPC_FUNC_IMPL(__imp__sub_82F9714C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97150"))) PPC_WEAK_FUNC(sub_82F97150);
PPC_FUNC_IMPL(__imp__sub_82F97150) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F97178;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f97188
	if (!cr0.eq) goto loc_82F97188;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f971a8
	goto loc_82F971A8;
loc_82F97188:
	// li r4,12
	ctx.r4.s64 = 12;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97194;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,10
	ctx.r3.s64 = ctx.r30.s64 + 10;
	// bl 0x82f9cc78
	ctx.lr = 0x82F971A0;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F971A8:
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

__attribute__((alias("__imp__sub_82F971C0"))) PPC_WEAK_FUNC(sub_82F971C0);
PPC_FUNC_IMPL(__imp__sub_82F971C0) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F971E8;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f971f8
	if (!cr0.eq) goto loc_82F971F8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97218
	goto loc_82F97218;
loc_82F971F8:
	// li r4,34
	ctx.r4.s64 = 34;
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97204;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,33
	ctx.r3.s64 = ctx.r30.s64 + 33;
	// bl 0x82f9cc78
	ctx.lr = 0x82F97210;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F97218:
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

__attribute__((alias("__imp__sub_82F97230"))) PPC_WEAK_FUNC(sub_82F97230);
PPC_FUNC_IMPL(__imp__sub_82F97230) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F97258;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f97268
	if (!cr0.eq) goto loc_82F97268;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97288
	goto loc_82F97288;
loc_82F97268:
	// li r4,35
	ctx.r4.s64 = 35;
	// li r3,34
	ctx.r3.s64 = 34;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97274;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,34
	ctx.r3.s64 = ctx.r30.s64 + 34;
	// bl 0x82f9cc78
	ctx.lr = 0x82F97280;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F97288:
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

__attribute__((alias("__imp__sub_82F972A0"))) PPC_WEAK_FUNC(sub_82F972A0);
PPC_FUNC_IMPL(__imp__sub_82F972A0) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F972C8;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f972d8
	if (!cr0.eq) goto loc_82F972D8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f972fc
	goto loc_82F972FC;
loc_82F972D8:
	// li r4,36
	ctx.r4.s64 = 36;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F972E4;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,35
	ctx.r3.s64 = ctx.r30.s64 + 35;
	// bl 0x82f9cc78
	ctx.lr = 0x82F972F0;
	sub_82F9CC78(ctx, base);
	// clrlwi r11,r3,31
	ctx.r11.u64 = ctx.r3.u32 & 0x1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F972FC:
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

__attribute__((alias("__imp__sub_82F97314"))) PPC_WEAK_FUNC(sub_82F97314);
PPC_FUNC_IMPL(__imp__sub_82F97314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97318"))) PPC_WEAK_FUNC(sub_82F97318);
PPC_FUNC_IMPL(__imp__sub_82F97318) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F97340;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f97350
	if (!cr0.eq) goto loc_82F97350;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97374
	goto loc_82F97374;
loc_82F97350:
	// li r4,36
	ctx.r4.s64 = 36;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F9735C;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,35
	ctx.r3.s64 = ctx.r30.s64 + 35;
	// bl 0x82f9cc78
	ctx.lr = 0x82F97368;
	sub_82F9CC78(ctx, base);
	// rlwinm r11,r3,28,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 28) & 0x1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F97374:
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

__attribute__((alias("__imp__sub_82F9738C"))) PPC_WEAK_FUNC(sub_82F9738C);
PPC_FUNC_IMPL(__imp__sub_82F9738C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97390"))) PPC_WEAK_FUNC(sub_82F97390);
PPC_FUNC_IMPL(__imp__sub_82F97390) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F973B8;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f973c8
	if (!cr0.eq) goto loc_82F973C8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f973e8
	goto loc_82F973E8;
loc_82F973C8:
	// li r4,37
	ctx.r4.s64 = 37;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F973D4;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,36
	ctx.r3.s64 = ctx.r30.s64 + 36;
	// bl 0x82f9cc78
	ctx.lr = 0x82F973E0;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F973E8:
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

__attribute__((alias("__imp__sub_82F97400"))) PPC_WEAK_FUNC(sub_82F97400);
PPC_FUNC_IMPL(__imp__sub_82F97400) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F97428;
	sub_82F96C58(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f97438
	if (!cr0.eq) goto loc_82F97438;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97464
	goto loc_82F97464;
loc_82F97438:
	// li r4,38
	ctx.r4.s64 = 38;
	// li r3,37
	ctx.r3.s64 = 37;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97444;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,37
	ctx.r3.s64 = ctx.r31.s64 + 37;
	// bl 0x82f9cc78
	ctx.lr = 0x82F97450;
	sub_82F9CC78(ctx, base);
	// cmpwi cr6,r3,63
	cr6.compare<int32_t>(ctx.r3.s32, 63, xer);
	// ble cr6,0x82f9745c
	if (!cr6.gt) goto loc_82F9745C;
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82F9745C:
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F97464:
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

__attribute__((alias("__imp__sub_82F9747C"))) PPC_WEAK_FUNC(sub_82F9747C);
PPC_FUNC_IMPL(__imp__sub_82F9747C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97480"))) PPC_WEAK_FUNC(sub_82F97480);
PPC_FUNC_IMPL(__imp__sub_82F97480) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F974A8;
	sub_82F96C58(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f974b8
	if (!cr0.eq) goto loc_82F974B8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f974e4
	goto loc_82F974E4;
loc_82F974B8:
	// li r4,39
	ctx.r4.s64 = 39;
	// li r3,38
	ctx.r3.s64 = 38;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F974C4;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,38
	ctx.r3.s64 = ctx.r31.s64 + 38;
	// bl 0x82f9cc78
	ctx.lr = 0x82F974D0;
	sub_82F9CC78(ctx, base);
	// cmpwi cr6,r3,63
	cr6.compare<int32_t>(ctx.r3.s32, 63, xer);
	// ble cr6,0x82f974dc
	if (!cr6.gt) goto loc_82F974DC;
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82F974DC:
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F974E4:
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

__attribute__((alias("__imp__sub_82F974FC"))) PPC_WEAK_FUNC(sub_82F974FC);
PPC_FUNC_IMPL(__imp__sub_82F974FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97500"))) PPC_WEAK_FUNC(sub_82F97500);
PPC_FUNC_IMPL(__imp__sub_82F97500) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F97528;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f97538
	if (!cr0.eq) goto loc_82F97538;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97558
	goto loc_82F97558;
loc_82F97538:
	// li r4,40
	ctx.r4.s64 = 40;
	// li r3,39
	ctx.r3.s64 = 39;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97544;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,39
	ctx.r3.s64 = ctx.r30.s64 + 39;
	// bl 0x82f9cc78
	ctx.lr = 0x82F97550;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F97558:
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

__attribute__((alias("__imp__sub_82F97570"))) PPC_WEAK_FUNC(sub_82F97570);
PPC_FUNC_IMPL(__imp__sub_82F97570) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F97598;
	sub_82F96C58(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f975a8
	if (!cr0.eq) goto loc_82F975A8;
loc_82F975A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f975d8
	goto loc_82F975D8;
loc_82F975A8:
	// li r4,42
	ctx.r4.s64 = 42;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F975B4;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// bl 0x82f9cc78
	ctx.lr = 0x82F975C0;
	sub_82F9CC78(ctx, base);
	// srawi r11,r3,1
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 1;
	// rlwimi r11,r3,0,25,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r3.u32, 0) & 0x7F) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF80);
	// clrlwi. r11,r11,18
	ctx.r11.u64 = ctx.r11.u32 & 0x3FFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f975a0
	if (cr0.eq) goto loc_82F975A0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F975D8:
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

__attribute__((alias("__imp__sub_82F975F0"))) PPC_WEAK_FUNC(sub_82F975F0);
PPC_FUNC_IMPL(__imp__sub_82F975F0) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F97618;
	sub_82F96C58(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f97628
	if (!cr0.eq) goto loc_82F97628;
loc_82F97620:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97658
	goto loc_82F97658;
loc_82F97628:
	// li r4,44
	ctx.r4.s64 = 44;
	// li r3,42
	ctx.r3.s64 = 42;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97634;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,42
	ctx.r3.s64 = ctx.r31.s64 + 42;
	// bl 0x82f9cc78
	ctx.lr = 0x82F97640;
	sub_82F9CC78(ctx, base);
	// srawi r11,r3,1
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 1;
	// rlwimi r11,r3,0,25,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r3.u32, 0) & 0x7F) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF80);
	// clrlwi. r11,r11,18
	ctx.r11.u64 = ctx.r11.u32 & 0x3FFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f97620
	if (cr0.eq) goto loc_82F97620;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F97658:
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

__attribute__((alias("__imp__sub_82F97670"))) PPC_WEAK_FUNC(sub_82F97670);
PPC_FUNC_IMPL(__imp__sub_82F97670) {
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
	// li r4,33
	ctx.r4.s64 = 33;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97690;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x82f9cc78
	ctx.lr = 0x82F9769C;
	sub_82F9CC78(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r3,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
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

__attribute__((alias("__imp__sub_82F976B8"))) PPC_WEAK_FUNC(sub_82F976B8);
PPC_FUNC_IMPL(__imp__sub_82F976B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,192
	cr6.compare<int32_t>(ctx.r3.s32, 192, xer);
	// blt cr6,0x82f976d0
	if (cr6.lt) goto loc_82F976D0;
	// cmpwi cr6,r3,223
	cr6.compare<int32_t>(ctx.r3.s32, 223, xer);
	// bgt cr6,0x82f976d0
	if (cr6.gt) goto loc_82F976D0;
	// li r3,192
	ctx.r3.s64 = 192;
	// blr 
	return;
loc_82F976D0:
	// cmpwi cr6,r3,224
	cr6.compare<int32_t>(ctx.r3.s32, 224, xer);
	// blt cr6,0x82f976e8
	if (cr6.lt) goto loc_82F976E8;
	// cmpwi cr6,r3,239
	cr6.compare<int32_t>(ctx.r3.s32, 239, xer);
	// bgt cr6,0x82f976e8
	if (cr6.gt) goto loc_82F976E8;
	// li r3,224
	ctx.r3.s64 = 224;
	// blr 
	return;
loc_82F976E8:
	// cmpwi cr6,r3,189
	cr6.compare<int32_t>(ctx.r3.s32, 189, xer);
	// beq cr6,0x82f976fc
	if (cr6.eq) goto loc_82F976FC;
	// cmpwi cr6,r3,191
	cr6.compare<int32_t>(ctx.r3.s32, 191, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bnelr cr6
	if (!cr6.eq) return;
loc_82F976FC:
	// li r3,189
	ctx.r3.s64 = 189;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F97704"))) PPC_WEAK_FUNC(sub_82F97704);
PPC_FUNC_IMPL(__imp__sub_82F97704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97708"))) PPC_WEAK_FUNC(sub_82F97708);
PPC_FUNC_IMPL(__imp__sub_82F97708) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96460
	ctx.lr = 0x82F9772C;
	sub_82F96460(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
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

__attribute__((alias("__imp__sub_82F97750"))) PPC_WEAK_FUNC(sub_82F97750);
PPC_FUNC_IMPL(__imp__sub_82F97750) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// bl 0x82f976b8
	ctx.lr = 0x82F9777C;
	sub_82F976B8(ctx, base);
	// cmpwi cr6,r3,224
	cr6.compare<int32_t>(ctx.r3.s32, 224, xer);
	// beq cr6,0x82f9778c
	if (cr6.eq) goto loc_82F9778C;
loc_82F97784:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f977a4
	goto loc_82F977A4;
loc_82F9778C:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x82f96460
	ctx.lr = 0x82F97794;
	sub_82F96460(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f97784
	if (cr0.eq) goto loc_82F97784;
	// bl 0x82f97670
	ctx.lr = 0x82F977A0;
	sub_82F97670(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
loc_82F977A4:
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

__attribute__((alias("__imp__sub_82F977B8"))) PPC_WEAK_FUNC(sub_82F977B8);
PPC_FUNC_IMPL(__imp__sub_82F977B8) {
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
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// bl 0x82f967c8
	ctx.lr = 0x82F977D0;
	sub_82F967C8(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r3,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F977E8"))) PPC_WEAK_FUNC(sub_82F977E8);
PPC_FUNC_IMPL(__imp__sub_82F977E8) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// bl 0x82f96668
	ctx.lr = 0x82F97818;
	sub_82F96668(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f97828
	if (!cr0.eq) goto loc_82F97828;
loc_82F97820:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97854
	goto loc_82F97854;
loc_82F97828:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82f98130
	ctx.lr = 0x82F97838;
	sub_82F98130(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f97820
	if (cr0.eq) goto loc_82F97820;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
loc_82F97854:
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

__attribute__((alias("__imp__sub_82F9786C"))) PPC_WEAK_FUNC(sub_82F9786C);
PPC_FUNC_IMPL(__imp__sub_82F9786C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97870"))) PPC_WEAK_FUNC(sub_82F97870);
PPC_FUNC_IMPL(__imp__sub_82F97870) {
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
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r10,r11,2756
	ctx.r10.s64 = ctx.r11.s64 + 2756;
	// addi r11,r9,32
	ctx.r11.s64 = ctx.r9.s64 + 32;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r9,r11,24
	ctx.r9.s64 = ctx.r11.s64 + 24;
loc_82F978A8:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82f978c8
	if (!cr0.eq) goto loc_82F978C8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82f978a8
	if (!cr6.eq) goto loc_82F978A8;
loc_82F978C8:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82f978e0
	if (cr0.eq) goto loc_82F978E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82f97978
	goto loc_82F97978;
loc_82F978E0:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f966c8
	ctx.lr = 0x82F978F0;
	sub_82F966C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f9790c
	if (cr0.eq) goto loc_82F9790C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82F9790C:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f977e8
	ctx.lr = 0x82F9791C;
	sub_82F977E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f97938
	if (cr0.eq) goto loc_82F97938;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_82F97938:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f96738
	ctx.lr = 0x82F97948;
	sub_82F96738(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f97964
	if (cr0.eq) goto loc_82F97964;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
loc_82F97964:
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
loc_82F97978:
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

__attribute__((alias("__imp__sub_82F97990"))) PPC_WEAK_FUNC(sub_82F97990);
PPC_FUNC_IMPL(__imp__sub_82F97990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F97998;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r31,r3,384
	ctx.r31.s64 = ctx.r3.s64 + 384;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82F979AC:
	// li r4,25
	ctx.r4.s64 = 25;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F979B8;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// bl 0x82f9cc48
	ctx.lr = 0x82F979C4;
	sub_82F9CC48(ctx, base);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r29.u32, xer);
	// beq cr6,0x82f979e0
	if (cr6.eq) goto loc_82F979E0;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,64
	ctx.r31.s64 = ctx.r31.s64 + 64;
	// cmpwi cr6,r30,26
	cr6.compare<int32_t>(ctx.r30.s32, 26, xer);
	// blt cr6,0x82f979ac
	if (cr6.lt) goto loc_82F979AC;
	// b 0x82f979e4
	goto loc_82F979E4;
loc_82F979E0:
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
loc_82F979E4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F979F0"))) PPC_WEAK_FUNC(sub_82F979F0);
PPC_FUNC_IMPL(__imp__sub_82F979F0) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F97A1C;
	sub_82A0FBE0(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r4,r11,96
	ctx.r4.s64 = ctx.r11.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82F97A30;
	sub_82A12C20(ctx, base);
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

__attribute__((alias("__imp__sub_82F97A4C"))) PPC_WEAK_FUNC(sub_82F97A4C);
PPC_FUNC_IMPL(__imp__sub_82F97A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97A50"))) PPC_WEAK_FUNC(sub_82F97A50);
PPC_FUNC_IMPL(__imp__sub_82F97A50) {
	PPC_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F97A68"))) PPC_WEAK_FUNC(sub_82F97A68);
PPC_FUNC_IMPL(__imp__sub_82F97A68) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F97A7C"))) PPC_WEAK_FUNC(sub_82F97A7C);
PPC_FUNC_IMPL(__imp__sub_82F97A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97A80"))) PPC_WEAK_FUNC(sub_82F97A80);
PPC_FUNC_IMPL(__imp__sub_82F97A80) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,132
	ctx.r4.s64 = 132;
	// li r3,128
	ctx.r3.s64 = 128;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97AB0;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,128
	ctx.r3.s64 = ctx.r11.s64 + 128;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97AC0;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97AE0"))) PPC_WEAK_FUNC(sub_82F97AE0);
PPC_FUNC_IMPL(__imp__sub_82F97AE0) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,-1
	ctx.r11.s64 = -1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,133
	ctx.r4.s64 = 133;
	// li r3,132
	ctx.r3.s64 = 132;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97B10;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,132
	ctx.r3.s64 = ctx.r11.s64 + 132;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97B20;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97B40"))) PPC_WEAK_FUNC(sub_82F97B40);
PPC_FUNC_IMPL(__imp__sub_82F97B40) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,138
	ctx.r4.s64 = 138;
	// li r3,136
	ctx.r3.s64 = 136;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97B70;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,136
	ctx.r3.s64 = ctx.r11.s64 + 136;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97B80;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97BA0"))) PPC_WEAK_FUNC(sub_82F97BA0);
PPC_FUNC_IMPL(__imp__sub_82F97BA0) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,144
	ctx.r4.s64 = 144;
	// li r3,140
	ctx.r3.s64 = 140;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97BD0;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,140
	ctx.r3.s64 = ctx.r11.s64 + 140;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97BE0;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97C00"))) PPC_WEAK_FUNC(sub_82F97C00);
PPC_FUNC_IMPL(__imp__sub_82F97C00) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,177
	ctx.r4.s64 = 177;
	// li r3,176
	ctx.r3.s64 = 176;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97C30;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97C40;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97C60"))) PPC_WEAK_FUNC(sub_82F97C60);
PPC_FUNC_IMPL(__imp__sub_82F97C60) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,178
	ctx.r4.s64 = 178;
	// li r3,177
	ctx.r3.s64 = 177;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97C90;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,177
	ctx.r3.s64 = ctx.r11.s64 + 177;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97CA0;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97CC0"))) PPC_WEAK_FUNC(sub_82F97CC0);
PPC_FUNC_IMPL(__imp__sub_82F97CC0) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,179
	ctx.r4.s64 = 179;
	// li r3,178
	ctx.r3.s64 = 178;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97CF0;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,178
	ctx.r3.s64 = ctx.r11.s64 + 178;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97D00;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97D20"))) PPC_WEAK_FUNC(sub_82F97D20);
PPC_FUNC_IMPL(__imp__sub_82F97D20) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,180
	ctx.r4.s64 = 180;
	// li r3,179
	ctx.r3.s64 = 179;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97D50;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,179
	ctx.r3.s64 = ctx.r11.s64 + 179;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97D60;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97D80"))) PPC_WEAK_FUNC(sub_82F97D80);
PPC_FUNC_IMPL(__imp__sub_82F97D80) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r11,110
	cr6.compare<int32_t>(ctx.r11.s32, 110, xer);
	// bge cr6,0x82f97db8
	if (!cr6.lt) goto loc_82F97DB8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97ddc
	goto loc_82F97DDC;
loc_82F97DB8:
	// li r4,184
	ctx.r4.s64 = 184;
	// li r3,180
	ctx.r3.s64 = 180;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97DC4;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,180
	ctx.r3.s64 = ctx.r11.s64 + 180;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97DD4;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F97DDC:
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

__attribute__((alias("__imp__sub_82F97DF4"))) PPC_WEAK_FUNC(sub_82F97DF4);
PPC_FUNC_IMPL(__imp__sub_82F97DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97DF8"))) PPC_WEAK_FUNC(sub_82F97DF8);
PPC_FUNC_IMPL(__imp__sub_82F97DF8) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,188
	ctx.r4.s64 = 188;
	// li r3,184
	ctx.r3.s64 = 184;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97E28;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,184
	ctx.r3.s64 = ctx.r11.s64 + 184;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97E38;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97E58"))) PPC_WEAK_FUNC(sub_82F97E58);
PPC_FUNC_IMPL(__imp__sub_82F97E58) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,192
	ctx.r4.s64 = 192;
	// li r3,188
	ctx.r3.s64 = 188;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97E88;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,188
	ctx.r3.s64 = ctx.r11.s64 + 188;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97E98;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97EB8"))) PPC_WEAK_FUNC(sub_82F97EB8);
PPC_FUNC_IMPL(__imp__sub_82F97EB8) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,196
	ctx.r4.s64 = 196;
	// li r3,192
	ctx.r3.s64 = 192;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97EE8;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,192
	ctx.r3.s64 = ctx.r11.s64 + 192;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97EF8;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97F18"))) PPC_WEAK_FUNC(sub_82F97F18);
PPC_FUNC_IMPL(__imp__sub_82F97F18) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r11,225
	cr6.compare<int32_t>(ctx.r11.s32, 225, xer);
	// bge cr6,0x82f97f50
	if (!cr6.lt) goto loc_82F97F50;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97f74
	goto loc_82F97F74;
loc_82F97F50:
	// li r4,200
	ctx.r4.s64 = 200;
	// li r3,196
	ctx.r3.s64 = 196;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97F5C;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,196
	ctx.r3.s64 = ctx.r11.s64 + 196;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97F6C;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F97F74:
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

__attribute__((alias("__imp__sub_82F97F8C"))) PPC_WEAK_FUNC(sub_82F97F8C);
PPC_FUNC_IMPL(__imp__sub_82F97F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97F90"))) PPC_WEAK_FUNC(sub_82F97F90);
PPC_FUNC_IMPL(__imp__sub_82F97F90) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,33
	ctx.r4.s64 = 33;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97FB0;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97FBC;
	sub_82F9CC48(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// ble cr6,0x82f97fcc
	if (!cr6.gt) goto loc_82F97FCC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97fd4
	goto loc_82F97FD4;
loc_82F97FCC:
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r3,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82F97FD4:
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

__attribute__((alias("__imp__sub_82F97FE8"))) PPC_WEAK_FUNC(sub_82F97FE8);
PPC_FUNC_IMPL(__imp__sub_82F97FE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,192
	cr6.compare<uint32_t>(ctx.r3.u32, 192, xer);
	// blt cr6,0x82f98000
	if (cr6.lt) goto loc_82F98000;
	// cmplwi cr6,r3,223
	cr6.compare<uint32_t>(ctx.r3.u32, 223, xer);
	// bgt cr6,0x82f98000
	if (cr6.gt) goto loc_82F98000;
	// li r3,192
	ctx.r3.s64 = 192;
	// blr 
	return;
loc_82F98000:
	// cmplwi cr6,r3,224
	cr6.compare<uint32_t>(ctx.r3.u32, 224, xer);
	// blt cr6,0x82f98018
	if (cr6.lt) goto loc_82F98018;
	// cmplwi cr6,r3,239
	cr6.compare<uint32_t>(ctx.r3.u32, 239, xer);
	// bgt cr6,0x82f98018
	if (cr6.gt) goto loc_82F98018;
	// li r3,224
	ctx.r3.s64 = 224;
	// blr 
	return;
loc_82F98018:
	// cmplwi cr6,r3,189
	cr6.compare<uint32_t>(ctx.r3.u32, 189, xer);
	// beq cr6,0x82f9802c
	if (cr6.eq) goto loc_82F9802C;
	// cmplwi cr6,r3,191
	cr6.compare<uint32_t>(ctx.r3.u32, 191, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bnelr cr6
	if (!cr6.eq) return;
loc_82F9802C:
	// li r3,189
	ctx.r3.s64 = 189;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98034"))) PPC_WEAK_FUNC(sub_82F98034);
PPC_FUNC_IMPL(__imp__sub_82F98034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98038"))) PPC_WEAK_FUNC(sub_82F98038);
PPC_FUNC_IMPL(__imp__sub_82F98038) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// blt cr6,0x82f98050
	if (cr6.lt) goto loc_82F98050;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// blelr cr6
	if (!cr6.gt) return;
loc_82F98050:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98058"))) PPC_WEAK_FUNC(sub_82F98058);
PPC_FUNC_IMPL(__imp__sub_82F98058) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bgt cr6,0x82f980d4
	if (cr6.gt) goto loc_82F980D4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82f98090
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82F98090;
	// bdzf 4*cr6+eq,0x82f98098
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82F98098;
	// bdzf 4*cr6+eq,0x82f980a0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82F980A0;
	// bdzf 4*cr6+eq,0x82f980a8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82F980A8;
	// bdzf 4*cr6+eq,0x82f980b0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82F980B0;
	// bdzf 4*cr6+eq,0x82f980bc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82F980BC;
	// bne cr6,0x82f980c8
	if (!cr6.eq) goto loc_82F980C8;
	// li r3,23976
	ctx.r3.s64 = 23976;
	// blr 
	return;
loc_82F98090:
	// li r3,24000
	ctx.r3.s64 = 24000;
	// blr 
	return;
loc_82F98098:
	// li r3,25000
	ctx.r3.s64 = 25000;
	// blr 
	return;
loc_82F980A0:
	// li r3,29970
	ctx.r3.s64 = 29970;
	// blr 
	return;
loc_82F980A8:
	// li r3,30000
	ctx.r3.s64 = 30000;
	// blr 
	return;
loc_82F980B0:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,50000
	ctx.r3.u64 = ctx.r3.u64 | 50000;
	// blr 
	return;
loc_82F980BC:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,59940
	ctx.r3.u64 = ctx.r3.u64 | 59940;
	// blr 
	return;
loc_82F980C8:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,60000
	ctx.r3.u64 = ctx.r3.u64 | 60000;
	// blr 
	return;
loc_82F980D4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F980DC"))) PPC_WEAK_FUNC(sub_82F980DC);
PPC_FUNC_IMPL(__imp__sub_82F980DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F980E0"))) PPC_WEAK_FUNC(sub_82F980E0);
PPC_FUNC_IMPL(__imp__sub_82F980E0) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82f97990
	ctx.lr = 0x82F98108;
	sub_82F97990(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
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

__attribute__((alias("__imp__sub_82F9812C"))) PPC_WEAK_FUNC(sub_82F9812C);
PPC_FUNC_IMPL(__imp__sub_82F9812C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98130"))) PPC_WEAK_FUNC(sub_82F98130);
PPC_FUNC_IMPL(__imp__sub_82F98130) {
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
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// addi r4,r10,2748
	ctx.r4.s64 = ctx.r10.s64 + 2748;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f32bc0
	ctx.lr = 0x82F98164;
	sub_82F32BC0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f98188
	if (cr0.eq) goto loc_82F98188;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f96828
	ctx.lr = 0x82F98178;
	sub_82F96828(ctx, base);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82f96828
	ctx.lr = 0x82F98184;
	sub_82F96828(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98188:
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

__attribute__((alias("__imp__sub_82F981A0"))) PPC_WEAK_FUNC(sub_82F981A0);
PPC_FUNC_IMPL(__imp__sub_82F981A0) {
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
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// bl 0x82f98038
	ctx.lr = 0x82F981B4;
	sub_82F98038(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f981d8
	if (cr0.eq) goto loc_82F981D8;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,107
	cr6.compare<int32_t>(ctx.r11.s32, 107, xer);
	// beq cr6,0x82f981d4
	if (cr6.eq) goto loc_82F981D4;
	// cmpwi cr6,r11,110
	cr6.compare<int32_t>(ctx.r11.s32, 110, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// blt cr6,0x82f981d8
	if (cr6.lt) goto loc_82F981D8;
loc_82F981D4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F981D8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F981E8"))) PPC_WEAK_FUNC(sub_82F981E8);
PPC_FUNC_IMPL(__imp__sub_82F981E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F981F0;
	__savegprlr_27(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r4,57
	ctx.r4.s64 = 57;
	// li r3,56
	ctx.r3.s64 = 56;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98218;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,56
	ctx.r3.s64 = ctx.r11.s64 + 56;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98228;
	sub_82F9CC48(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,58
	ctx.r4.s64 = 58;
	// li r3,57
	ctx.r3.s64 = 57;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98238;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,57
	ctx.r3.s64 = ctx.r11.s64 + 57;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98248;
	sub_82F9CC48(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f979f0
	ctx.lr = 0x82F98258;
	sub_82F979F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f98268
	if (!cr0.eq) goto loc_82F98268;
loc_82F98260:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f982b8
	goto loc_82F982B8;
loc_82F98268:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82f98130
	ctx.lr = 0x82F98278;
	sub_82F98130(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f98260
	if (cr0.eq) goto loc_82F98260;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mulli r11,r31,100
	ctx.r11.s64 = ctx.r31.s64 * 100;
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mulli r10,r9,100
	ctx.r10.s64 = ctx.r9.s64 * 100;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82f982ac
	if (cr6.lt) goto loc_82F982AC;
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// stw r30,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r30.u32);
	// b 0x82f982b4
	goto loc_82F982B4;
loc_82F982AC:
	// stw r9,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r9.u32);
	// stw r8,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r8.u32);
loc_82F982B4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F982B8:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F982C0"))) PPC_WEAK_FUNC(sub_82F982C0);
PPC_FUNC_IMPL(__imp__sub_82F982C0) {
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// bl 0x82f981a0
	ctx.lr = 0x82F982D4;
	sub_82F981A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f982e4
	if (cr0.eq) goto loc_82F982E4;
	// lwz r3,4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// bl 0x82f97990
	ctx.lr = 0x82F982E4;
	sub_82F97990(ctx, base);
loc_82F982E4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F982F4"))) PPC_WEAK_FUNC(sub_82F982F4);
PPC_FUNC_IMPL(__imp__sub_82F982F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F982F8"))) PPC_WEAK_FUNC(sub_82F982F8);
PPC_FUNC_IMPL(__imp__sub_82F982F8) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98320;
	sub_82F982C0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f98330
	if (!cr0.eq) goto loc_82F98330;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f9839c
	goto loc_82F9839C;
loc_82F98330:
	// li r4,26
	ctx.r4.s64 = 26;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F9833C;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,25
	ctx.r3.s64 = ctx.r31.s64 + 25;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98348;
	sub_82F9CC48(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82f98390
	if (cr6.lt) goto loc_82F98390;
	// beq cr6,0x82f98388
	if (cr6.eq) goto loc_82F98388;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82f98380
	if (cr6.lt) goto loc_82F98380;
	// beq cr6,0x82f98378
	if (cr6.eq) goto loc_82F98378;
	// cmplwi cr6,r3,5
	cr6.compare<uint32_t>(ctx.r3.u32, 5, xer);
	// blt cr6,0x82f98370
	if (cr6.lt) goto loc_82F98370;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82f98394
	goto loc_82F98394;
loc_82F98370:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82f98394
	goto loc_82F98394;
loc_82F98378:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82f98394
	goto loc_82F98394;
loc_82F98380:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82f98394
	goto loc_82F98394;
loc_82F98388:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82f98394
	goto loc_82F98394;
loc_82F98390:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F98394:
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F9839C:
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

__attribute__((alias("__imp__sub_82F983B4"))) PPC_WEAK_FUNC(sub_82F983B4);
PPC_FUNC_IMPL(__imp__sub_82F983B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F983B8"))) PPC_WEAK_FUNC(sub_82F983B8);
PPC_FUNC_IMPL(__imp__sub_82F983B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F983C0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F983E0;
	sub_82F982C0(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne 0x82f983f0
	if (!cr0.eq) goto loc_82F983F0;
loc_82F983E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98434
	goto loc_82F98434;
loc_82F983F0:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f982f8
	ctx.lr = 0x82F98400;
	sub_82F982F8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f983e8
	if (cr0.eq) goto loc_82F983E8;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82f983e8
	if (!cr6.eq) goto loc_82F983E8;
	// li r4,27
	ctx.r4.s64 = 27;
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98420;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r28,26
	ctx.r3.s64 = ctx.r28.s64 + 26;
	// bl 0x82f9cc48
	ctx.lr = 0x82F9842C;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98434:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9843C"))) PPC_WEAK_FUNC(sub_82F9843C);
PPC_FUNC_IMPL(__imp__sub_82F9843C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98440"))) PPC_WEAK_FUNC(sub_82F98440);
PPC_FUNC_IMPL(__imp__sub_82F98440) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98468;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f98478
	if (!cr0.eq) goto loc_82F98478;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98498
	goto loc_82F98498;
loc_82F98478:
	// li r4,28
	ctx.r4.s64 = 28;
	// li r3,27
	ctx.r3.s64 = 27;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98484;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,27
	ctx.r3.s64 = ctx.r30.s64 + 27;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98490;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98498:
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

__attribute__((alias("__imp__sub_82F984B0"))) PPC_WEAK_FUNC(sub_82F984B0);
PPC_FUNC_IMPL(__imp__sub_82F984B0) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F984D8;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f984e8
	if (!cr0.eq) goto loc_82F984E8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98508
	goto loc_82F98508;
loc_82F984E8:
	// li r4,32
	ctx.r4.s64 = 32;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F984F4;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,28
	ctx.r3.s64 = ctx.r30.s64 + 28;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98500;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98508:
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

__attribute__((alias("__imp__sub_82F98520"))) PPC_WEAK_FUNC(sub_82F98520);
PPC_FUNC_IMPL(__imp__sub_82F98520) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98548;
	sub_82F982C0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f98558
	if (!cr0.eq) goto loc_82F98558;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f985d8
	goto loc_82F985D8;
loc_82F98558:
	// li r4,26
	ctx.r4.s64 = 26;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98564;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,25
	ctx.r3.s64 = ctx.r31.s64 + 25;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98570;
	sub_82F9CC48(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82f985cc
	if (cr6.lt) goto loc_82F985CC;
	// beq cr6,0x82f985c4
	if (cr6.eq) goto loc_82F985C4;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82f985c4
	if (cr6.lt) goto loc_82F985C4;
	// beq cr6,0x82f985bc
	if (cr6.eq) goto loc_82F985BC;
	// cmplwi cr6,r3,5
	cr6.compare<uint32_t>(ctx.r3.u32, 5, xer);
	// blt cr6,0x82f985b4
	if (cr6.lt) goto loc_82F985B4;
	// beq cr6,0x82f985ac
	if (cr6.eq) goto loc_82F985AC;
	// cmplwi cr6,r3,7
	cr6.compare<uint32_t>(ctx.r3.u32, 7, xer);
	// blt cr6,0x82f985a4
	if (cr6.lt) goto loc_82F985A4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82f985d0
	goto loc_82F985D0;
loc_82F985A4:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82f985d0
	goto loc_82F985D0;
loc_82F985AC:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82f985d0
	goto loc_82F985D0;
loc_82F985B4:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82f985d0
	goto loc_82F985D0;
loc_82F985BC:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82f985d0
	goto loc_82F985D0;
loc_82F985C4:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82f985d0
	goto loc_82F985D0;
loc_82F985CC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F985D0:
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F985D8:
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

__attribute__((alias("__imp__sub_82F985F0"))) PPC_WEAK_FUNC(sub_82F985F0);
PPC_FUNC_IMPL(__imp__sub_82F985F0) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98618;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f98628
	if (!cr0.eq) goto loc_82F98628;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98660
	goto loc_82F98660;
loc_82F98628:
	// li r4,28
	ctx.r4.s64 = 28;
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98634;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,26
	ctx.r3.s64 = ctx.r30.s64 + 26;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98640;
	sub_82F9CC48(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// addis r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -65536;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F98660:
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

__attribute__((alias("__imp__sub_82F98678"))) PPC_WEAK_FUNC(sub_82F98678);
PPC_FUNC_IMPL(__imp__sub_82F98678) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F98680;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F986A0;
	sub_82F982C0(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82f986b0
	if (!cr0.eq) goto loc_82F986B0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f986e0
	goto loc_82F986E0;
loc_82F986B0:
	// li r4,31
	ctx.r4.s64 = 31;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F986BC;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r29,28
	ctx.r3.s64 = ctx.r29.s64 + 28;
	// bl 0x82f9cc78
	ctx.lr = 0x82F986C8;
	sub_82F9CC78(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// rlwinm r10,r11,20,20,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFF;
	// clrlwi r11,r11,20
	ctx.r11.u64 = ctx.r11.u32 & 0xFFF;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_82F986E0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F986E8"))) PPC_WEAK_FUNC(sub_82F986E8);
PPC_FUNC_IMPL(__imp__sub_82F986E8) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98710;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f98720
	if (!cr0.eq) goto loc_82F98720;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98744
	goto loc_82F98744;
loc_82F98720:
	// li r4,32
	ctx.r4.s64 = 32;
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F9872C;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,31
	ctx.r3.s64 = ctx.r30.s64 + 31;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98738;
	sub_82F9CC48(ctx, base);
	// bl 0x82f98058
	ctx.lr = 0x82F9873C;
	sub_82F98058(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98744:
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

__attribute__((alias("__imp__sub_82F9875C"))) PPC_WEAK_FUNC(sub_82F9875C);
PPC_FUNC_IMPL(__imp__sub_82F9875C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98760"))) PPC_WEAK_FUNC(sub_82F98760);
PPC_FUNC_IMPL(__imp__sub_82F98760) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98788;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f98798
	if (!cr0.eq) goto loc_82F98798;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f987b8
	goto loc_82F987B8;
loc_82F98798:
	// li r4,34
	ctx.r4.s64 = 34;
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F987A4;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,33
	ctx.r3.s64 = ctx.r30.s64 + 33;
	// bl 0x82f9cc48
	ctx.lr = 0x82F987B0;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F987B8:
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

__attribute__((alias("__imp__sub_82F987D0"))) PPC_WEAK_FUNC(sub_82F987D0);
PPC_FUNC_IMPL(__imp__sub_82F987D0) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F987F8;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f98808
	if (!cr0.eq) goto loc_82F98808;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98828
	goto loc_82F98828;
loc_82F98808:
	// li r4,35
	ctx.r4.s64 = 35;
	// li r3,34
	ctx.r3.s64 = 34;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98814;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,34
	ctx.r3.s64 = ctx.r30.s64 + 34;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98820;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98828:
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

__attribute__((alias("__imp__sub_82F98840"))) PPC_WEAK_FUNC(sub_82F98840);
PPC_FUNC_IMPL(__imp__sub_82F98840) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98868;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f98878
	if (!cr0.eq) goto loc_82F98878;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f9889c
	goto loc_82F9889C;
loc_82F98878:
	// li r4,36
	ctx.r4.s64 = 36;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98884;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,35
	ctx.r3.s64 = ctx.r30.s64 + 35;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98890;
	sub_82F9CC48(ctx, base);
	// clrlwi r11,r3,31
	ctx.r11.u64 = ctx.r3.u32 & 0x1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F9889C:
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

__attribute__((alias("__imp__sub_82F988B4"))) PPC_WEAK_FUNC(sub_82F988B4);
PPC_FUNC_IMPL(__imp__sub_82F988B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F988B8"))) PPC_WEAK_FUNC(sub_82F988B8);
PPC_FUNC_IMPL(__imp__sub_82F988B8) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F988E0;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f988f0
	if (!cr0.eq) goto loc_82F988F0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98914
	goto loc_82F98914;
loc_82F988F0:
	// li r4,36
	ctx.r4.s64 = 36;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F988FC;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,35
	ctx.r3.s64 = ctx.r30.s64 + 35;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98908;
	sub_82F9CC48(ctx, base);
	// rlwinm r11,r3,28,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 28) & 0x1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F98914:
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

__attribute__((alias("__imp__sub_82F9892C"))) PPC_WEAK_FUNC(sub_82F9892C);
PPC_FUNC_IMPL(__imp__sub_82F9892C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98930"))) PPC_WEAK_FUNC(sub_82F98930);
PPC_FUNC_IMPL(__imp__sub_82F98930) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98958;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f98968
	if (!cr0.eq) goto loc_82F98968;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98988
	goto loc_82F98988;
loc_82F98968:
	// li r4,37
	ctx.r4.s64 = 37;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98974;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,36
	ctx.r3.s64 = ctx.r30.s64 + 36;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98980;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98988:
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

__attribute__((alias("__imp__sub_82F989A0"))) PPC_WEAK_FUNC(sub_82F989A0);
PPC_FUNC_IMPL(__imp__sub_82F989A0) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F989C8;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f989d8
	if (!cr0.eq) goto loc_82F989D8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98a08
	goto loc_82F98A08;
loc_82F989D8:
	// li r4,38
	ctx.r4.s64 = 38;
	// li r3,37
	ctx.r3.s64 = 37;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F989E4;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,37
	ctx.r3.s64 = ctx.r30.s64 + 37;
	// bl 0x82f9cc48
	ctx.lr = 0x82F989F0;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// cmpwi cr6,r3,63
	cr6.compare<int32_t>(ctx.r3.s32, 63, xer);
	// ble cr6,0x82f98a04
	if (!cr6.gt) goto loc_82F98A04;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F98A04:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98A08:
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

__attribute__((alias("__imp__sub_82F98A20"))) PPC_WEAK_FUNC(sub_82F98A20);
PPC_FUNC_IMPL(__imp__sub_82F98A20) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98A48;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f98a58
	if (!cr0.eq) goto loc_82F98A58;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98a88
	goto loc_82F98A88;
loc_82F98A58:
	// li r4,39
	ctx.r4.s64 = 39;
	// li r3,38
	ctx.r3.s64 = 38;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98A64;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,38
	ctx.r3.s64 = ctx.r30.s64 + 38;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98A70;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// cmpwi cr6,r3,63
	cr6.compare<int32_t>(ctx.r3.s32, 63, xer);
	// ble cr6,0x82f98a84
	if (!cr6.gt) goto loc_82F98A84;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F98A84:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98A88:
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

__attribute__((alias("__imp__sub_82F98AA0"))) PPC_WEAK_FUNC(sub_82F98AA0);
PPC_FUNC_IMPL(__imp__sub_82F98AA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F98AA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98AC4;
	sub_82F982C0(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82f98ad4
	if (!cr0.eq) goto loc_82F98AD4;
loc_82F98ACC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98b00
	goto loc_82F98B00;
loc_82F98AD4:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,210
	cr6.compare<int32_t>(ctx.r11.s32, 210, xer);
	// blt cr6,0x82f98acc
	if (cr6.lt) goto loc_82F98ACC;
	// li r4,40
	ctx.r4.s64 = 40;
	// li r3,39
	ctx.r3.s64 = 39;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98AEC;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r29,39
	ctx.r3.s64 = ctx.r29.s64 + 39;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98AF8;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98B00:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F98B08"))) PPC_WEAK_FUNC(sub_82F98B08);
PPC_FUNC_IMPL(__imp__sub_82F98B08) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98B30;
	sub_82F982C0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f98b40
	if (!cr0.eq) goto loc_82F98B40;
loc_82F98B38:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98b70
	goto loc_82F98B70;
loc_82F98B40:
	// li r4,42
	ctx.r4.s64 = 42;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98B4C;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98B58;
	sub_82F9CC48(ctx, base);
	// srawi r11,r3,1
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 1;
	// rlwimi r11,r3,0,25,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r3.u32, 0) & 0x7F) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF80);
	// clrlwi. r11,r11,18
	ctx.r11.u64 = ctx.r11.u32 & 0x3FFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f98b38
	if (cr0.eq) goto loc_82F98B38;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98B70:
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

__attribute__((alias("__imp__sub_82F98B88"))) PPC_WEAK_FUNC(sub_82F98B88);
PPC_FUNC_IMPL(__imp__sub_82F98B88) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98BB0;
	sub_82F982C0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f98bc0
	if (!cr0.eq) goto loc_82F98BC0;
loc_82F98BB8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98bf0
	goto loc_82F98BF0;
loc_82F98BC0:
	// li r4,44
	ctx.r4.s64 = 44;
	// li r3,42
	ctx.r3.s64 = 42;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98BCC;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,42
	ctx.r3.s64 = ctx.r31.s64 + 42;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98BD8;
	sub_82F9CC48(ctx, base);
	// srawi r11,r3,1
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 1;
	// rlwimi r11,r3,0,25,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r3.u32, 0) & 0x7F) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF80);
	// clrlwi. r11,r11,18
	ctx.r11.u64 = ctx.r11.u32 & 0x3FFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f98bb8
	if (cr0.eq) goto loc_82F98BB8;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98BF0:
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

__attribute__((alias("__imp__sub_82F98C08"))) PPC_WEAK_FUNC(sub_82F98C08);
PPC_FUNC_IMPL(__imp__sub_82F98C08) {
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
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r10,r11,2784
	ctx.r10.s64 = ctx.r11.s64 + 2784;
	// addi r11,r9,32
	ctx.r11.s64 = ctx.r9.s64 + 32;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r9,r11,24
	ctx.r9.s64 = ctx.r11.s64 + 24;
loc_82F98C40:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82f98c60
	if (!cr0.eq) goto loc_82F98C60;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82f98c40
	if (!cr6.eq) goto loc_82F98C40;
loc_82F98C60:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82f98c78
	if (cr0.eq) goto loc_82F98C78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82f98d10
	goto loc_82F98D10;
loc_82F98C78:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f97a50
	ctx.lr = 0x82F98C88;
	sub_82F97A50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f98ca4
	if (cr0.eq) goto loc_82F98CA4;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82F98CA4:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f981e8
	ctx.lr = 0x82F98CB4;
	sub_82F981E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f98cd0
	if (cr0.eq) goto loc_82F98CD0;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_82F98CD0:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f97a68
	ctx.lr = 0x82F98CE0;
	sub_82F97A68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f98cfc
	if (cr0.eq) goto loc_82F98CFC;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
loc_82F98CFC:
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
loc_82F98D10:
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

__attribute__((alias("__imp__sub_82F98D28"))) PPC_WEAK_FUNC(sub_82F98D28);
PPC_FUNC_IMPL(__imp__sub_82F98D28) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r11,110
	cr6.compare<int32_t>(ctx.r11.s32, 110, xer);
	// bge cr6,0x82f98d5c
	if (!cr6.lt) goto loc_82F98D5C;
loc_82F98D54:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98d90
	goto loc_82F98D90;
loc_82F98D5C:
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82f97fe8
	ctx.lr = 0x82F98D68;
	sub_82F97FE8(ctx, base);
	// cmplwi cr6,r3,192
	cr6.compare<uint32_t>(ctx.r3.u32, 192, xer);
	// beq cr6,0x82f98d78
	if (cr6.eq) goto loc_82F98D78;
	// cmplwi cr6,r3,224
	cr6.compare<uint32_t>(ctx.r3.u32, 224, xer);
	// bne cr6,0x82f98d54
	if (!cr6.eq) goto loc_82F98D54;
loc_82F98D78:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98D80;
	sub_82F982C0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f98d54
	if (cr0.eq) goto loc_82F98D54;
	// bl 0x82f97f90
	ctx.lr = 0x82F98D8C;
	sub_82F97F90(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
loc_82F98D90:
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

__attribute__((alias("__imp__sub_82F98DA4"))) PPC_WEAK_FUNC(sub_82F98DA4);
PPC_FUNC_IMPL(__imp__sub_82F98DA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98DA8"))) PPC_WEAK_FUNC(sub_82F98DA8);
PPC_FUNC_IMPL(__imp__sub_82F98DA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// addi r11,r11,2952
	ctx.r11.s64 = ctx.r11.s64 + 2952;
	// stw r11,-10500(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10500, ctx.r11.u32);
	// b 0x82f9cce0
	sub_82F9CCE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F98DBC"))) PPC_WEAK_FUNC(sub_82F98DBC);
PPC_FUNC_IMPL(__imp__sub_82F98DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98DC0"))) PPC_WEAK_FUNC(sub_82F98DC0);
PPC_FUNC_IMPL(__imp__sub_82F98DC0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f8ab48
	sub_82F8AB48(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F98DC4"))) PPC_WEAK_FUNC(sub_82F98DC4);
PPC_FUNC_IMPL(__imp__sub_82F98DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98DC8"))) PPC_WEAK_FUNC(sub_82F98DC8);
PPC_FUNC_IMPL(__imp__sub_82F98DC8) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f8aa70
	sub_82F8AA70(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F98DCC"))) PPC_WEAK_FUNC(sub_82F98DCC);
PPC_FUNC_IMPL(__imp__sub_82F98DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98DD0"))) PPC_WEAK_FUNC(sub_82F98DD0);
PPC_FUNC_IMPL(__imp__sub_82F98DD0) {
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
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// li r5,296
	ctx.r5.s64 = 296;
	// addi r31,r11,-22080
	ctx.r31.s64 = ctx.r11.s64 + -22080;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F98DF8;
	sub_82A0FBE0(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82F98E14"))) PPC_WEAK_FUNC(sub_82F98E14);
PPC_FUNC_IMPL(__imp__sub_82F98E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98E18"))) PPC_WEAK_FUNC(sub_82F98E18);
PPC_FUNC_IMPL(__imp__sub_82F98E18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-22080
	ctx.r10.s64 = ctx.r10.s64 + -22080;
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble 0x82f98e50
	if (!cr0.gt) goto loc_82F98E50;
	// addi r3,r10,8
	ctx.r3.s64 = ctx.r10.s64 + 8;
loc_82F98E34:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r3,r3,36
	ctx.r3.s64 = ctx.r3.s64 + 36;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82f98e34
	if (cr6.lt) goto loc_82F98E34;
loc_82F98E50:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98E58"))) PPC_WEAK_FUNC(sub_82F98E58);
PPC_FUNC_IMPL(__imp__sub_82F98E58) {
	PPC_FUNC_PROLOGUE();
	// li r10,31
	ctx.r10.s64 = 31;
	// li r9,100
	ctx.r9.s64 = 100;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// stw r9,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r9.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r10,127
	ctx.r10.s64 = 127;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// li r9,255
	ctx.r9.s64 = 255;
	// stw r8,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r8.u32);
	// stb r11,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r11.u8);
	// stb r10,21(r3)
	PPC_STORE_U8(ctx.r3.u32 + 21, ctx.r10.u8);
	// stb r9,22(r3)
	PPC_STORE_U8(ctx.r3.u32 + 22, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98E90"))) PPC_WEAK_FUNC(sub_82F98E90);
PPC_FUNC_IMPL(__imp__sub_82F98E90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r11,-22080(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22080);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,-22080(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22080, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98EB4"))) PPC_WEAK_FUNC(sub_82F98EB4);
PPC_FUNC_IMPL(__imp__sub_82F98EB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98EB8"))) PPC_WEAK_FUNC(sub_82F98EB8);
PPC_FUNC_IMPL(__imp__sub_82F98EB8) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f98dd0
	sub_82F98DD0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F98EBC"))) PPC_WEAK_FUNC(sub_82F98EBC);
PPC_FUNC_IMPL(__imp__sub_82F98EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98EC0"))) PPC_WEAK_FUNC(sub_82F98EC0);
PPC_FUNC_IMPL(__imp__sub_82F98EC0) {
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
	// bl 0x82f98e18
	ctx.lr = 0x82F98ED0;
	sub_82F98E18(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f98ef4
	if (cr0.eq) goto loc_82F98EF4;
	// bl 0x82f98e58
	ctx.lr = 0x82F98EDC;
	sub_82F98E58(ctx, base);
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r11,-22080(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22080);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-22080(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22080, ctx.r11.u32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
loc_82F98EF4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98F04"))) PPC_WEAK_FUNC(sub_82F98F04);
PPC_FUNC_IMPL(__imp__sub_82F98F04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98F08"))) PPC_WEAK_FUNC(sub_82F98F08);
PPC_FUNC_IMPL(__imp__sub_82F98F08) {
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
	// li r5,240
	ctx.r5.s64 = 240;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,24
	ctx.r3.s64 = ctx.r3.s64 + 24;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F98F2C;
	sub_82A0FBE0(ctx, base);
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// stw r11,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82F98F54"))) PPC_WEAK_FUNC(sub_82F98F54);
PPC_FUNC_IMPL(__imp__sub_82F98F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98F58"))) PPC_WEAK_FUNC(sub_82F98F58);
PPC_FUNC_IMPL(__imp__sub_82F98F58) {
	PPC_FUNC_PROLOGUE();
	// ld r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 0);
	// addi r10,r3,312
	ctx.r10.s64 = ctx.r3.s64 + 312;
	// std r11,312(r3)
	PPC_STORE_U64(ctx.r3.u32 + 312, ctx.r11.u64);
	// ld r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 8);
	// std r11,320(r3)
	PPC_STORE_U64(ctx.r3.u32 + 320, ctx.r11.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98F70"))) PPC_WEAK_FUNC(sub_82F98F70);
PPC_FUNC_IMPL(__imp__sub_82F98F70) {
	PPC_FUNC_PROLOGUE();
	// ld r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 0);
	// addi r10,r3,328
	ctx.r10.s64 = ctx.r3.s64 + 328;
	// std r11,328(r3)
	PPC_STORE_U64(ctx.r3.u32 + 328, ctx.r11.u64);
	// ld r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 8);
	// std r11,336(r3)
	PPC_STORE_U64(ctx.r3.u32 + 336, ctx.r11.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98F88"))) PPC_WEAK_FUNC(sub_82F98F88);
PPC_FUNC_IMPL(__imp__sub_82F98F88) {
	PPC_FUNC_PROLOGUE();
	// ld r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 0);
	// addi r10,r3,344
	ctx.r10.s64 = ctx.r3.s64 + 344;
	// std r11,344(r3)
	PPC_STORE_U64(ctx.r3.u32 + 344, ctx.r11.u64);
	// ld r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 8);
	// std r11,352(r3)
	PPC_STORE_U64(ctx.r3.u32 + 352, ctx.r11.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98FA0"))) PPC_WEAK_FUNC(sub_82F98FA0);
PPC_FUNC_IMPL(__imp__sub_82F98FA0) {
	PPC_FUNC_PROLOGUE();
	// ld r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 0);
	// addi r10,r3,360
	ctx.r10.s64 = ctx.r3.s64 + 360;
	// std r11,360(r3)
	PPC_STORE_U64(ctx.r3.u32 + 360, ctx.r11.u64);
	// ld r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 8);
	// std r11,368(r3)
	PPC_STORE_U64(ctx.r3.u32 + 368, ctx.r11.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98FB8"))) PPC_WEAK_FUNC(sub_82F98FB8);
PPC_FUNC_IMPL(__imp__sub_82F98FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// stw r4,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98FC8"))) PPC_WEAK_FUNC(sub_82F98FC8);
PPC_FUNC_IMPL(__imp__sub_82F98FC8) {
	PPC_FUNC_PROLOGUE();
	// stw r4,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98FD0"))) PPC_WEAK_FUNC(sub_82F98FD0);
PPC_FUNC_IMPL(__imp__sub_82F98FD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,416(r3)
	PPC_STORE_U32(ctx.r3.u32 + 416, ctx.r11.u32);
	// bnelr cr6
	if (!cr6.eq) return;
	// ld r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 0);
	// ld r10,304(r3)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r3.u32 + 304);
	// ld r9,8(r4)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r4.u32 + 8);
	// mulld r11,r10,r11
	ctx.r11.s64 = ctx.r10.s64 * ctx.r11.s64;
	// ld r10,296(r3)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r3.u32 + 296);
	// divd r11,r11,r9
	ctx.r11.s64 = PPCDivide(ctx.r11.s64, ctx.r9.s64);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// std r11,296(r3)
	PPC_STORE_U64(ctx.r3.u32 + 296, ctx.r11.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9900C"))) PPC_WEAK_FUNC(sub_82F9900C);
PPC_FUNC_IMPL(__imp__sub_82F9900C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F99010"))) PPC_WEAK_FUNC(sub_82F99010);
PPC_FUNC_IMPL(__imp__sub_82F99010) {
	PPC_FUNC_PROLOGUE();
	// stw r4,408(r3)
	PPC_STORE_U32(ctx.r3.u32 + 408, ctx.r4.u32);
	// stw r5,412(r3)
	PPC_STORE_U32(ctx.r3.u32 + 412, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9901C"))) PPC_WEAK_FUNC(sub_82F9901C);
PPC_FUNC_IMPL(__imp__sub_82F9901C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F99020"))) PPC_WEAK_FUNC(sub_82F99020);
PPC_FUNC_IMPL(__imp__sub_82F99020) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// lwz r9,16(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x82f9904c
	if (!cr6.gt) goto loc_82F9904C;
	// addi r8,r3,20
	ctx.r8.s64 = ctx.r3.s64 + 20;
loc_82F99038:
	// lwzu r7,4(r8)
	ea = 4 + ctx.r8.u32;
	ctx.r7.u64 = PPC_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82f99038
	if (cr6.lt) goto loc_82F99038;
loc_82F9904C:
	// divw r3,r10,r9
	ctx.r3.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F99054"))) PPC_WEAK_FUNC(sub_82F99054);
PPC_FUNC_IMPL(__imp__sub_82F99054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F99058"))) PPC_WEAK_FUNC(sub_82F99058);
PPC_FUNC_IMPL(__imp__sub_82F99058) {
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
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,3040
	ctx.r4.s64 = ctx.r11.s64 + 3040;
	// li r5,351
	ctx.r5.s64 = 351;
	// bl 0x82a12c20
	ctx.lr = 0x82F9907C;
	sub_82A12C20(ctx, base);
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// lwz r3,-10488(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -10488);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f990fc
	if (cr6.eq) goto loc_82F990FC;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,-10492(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + -10492);
	// bl 0x82a0fbe0
	ctx.lr = 0x82F9909C;
	sub_82A0FBE0(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// lwz r11,-10488(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -10488);
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// stw r11,-22096(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22096, ctx.r11.u32);
loc_82F990B4:
	// lbzu r11,1(r9)
	ea = 1 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// extsb. r7,r11
	ctx.r7.s64 = ctx.r11.s8;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// stbu r11,1(r8)
	ea = 1 + ctx.r8.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r8.u32 = ea;
	// bne 0x82f990b4
	if (!cr0.eq) goto loc_82F990B4;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
loc_82F990CC:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82f990cc
	if (!cr6.eq) goto loc_82F990CC;
	// subf r9,r9,r11
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// lwz r11,-22096(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22096);
	// lis r8,-31863
	ctx.r8.s64 = -2088173568;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r11,-22096(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22096, ctx.r11.u32);
	// stw r11,-22100(r8)
	PPC_STORE_U32(ctx.r8.u32 + -22100, ctx.r11.u32);
loc_82F990FC:
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F99110"))) PPC_WEAK_FUNC(sub_82F99110);
PPC_FUNC_IMPL(__imp__sub_82F99110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x82F99118;
	__savegprlr_18(ctx, base);
	// stwu r1,-672(r1)
	ea = -672 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r11,-10488(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -10488);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f9929c
	if (cr6.eq) goto loc_82F9929C;
	// lwz r7,416(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// ld r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 400);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// ld r9,296(r3)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r3.u32 + 296);
	// extsw r6,r11
	ctx.r6.s64 = ctx.r11.s32;
	// ld r29,392(r3)
	ctx.r29.u64 = PPC_LOAD_U64(ctx.r3.u32 + 392);
	// addi r4,r8,3392
	ctx.r4.s64 = ctx.r8.s64 + 3392;
	// ld r27,384(r3)
	ctx.r27.u64 = PPC_LOAD_U64(ctx.r3.u32 + 384);
	// lwz r11,-21700(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -21700);
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// stw r7,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r7.u32);
	// lwz r8,448(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// subf r31,r9,r6
	ctx.r31.s64 = ctx.r6.s64 - ctx.r9.s64;
	// lwz r10,424(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 424);
	// lwz r7,420(r5)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r5.u32 + 420);
	// stw r29,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r29.u32);
	// stw r27,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r27.u32);
	// stw r8,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r8.u32);
	// stw r10,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r10.u32);
	// stw r7,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r7.u32);
	// stw r11,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r11.u32);
	// stw r31,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r31.u32);
	// ld r11,280(r5)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r5.u32 + 280);
	// ld r10,264(r5)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r5.u32 + 264);
	// ld r8,288(r5)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r5.u32 + 288);
	// mulli r7,r11,1000
	ctx.r7.s64 = ctx.r11.s64 * 1000;
	// stw r6,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// lwz r30,444(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 444);
	// lwz r28,432(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// lwz r26,428(r3)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 428);
	// lwz r29,440(r5)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r5.u32 + 440);
	// lwz r27,436(r5)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r5.u32 + 436);
	// lwz r25,8(r5)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// lwz r24,4(r5)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// divd r7,r7,r8
	ctx.r7.s64 = PPCDivide(ctx.r7.s64, ctx.r8.s64);
	// lwz r23,472(r5)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r5.u32 + 472);
	// divd r31,r11,r8
	ctx.r31.s64 = PPCDivide(ctx.r11.s64, ctx.r8.s64);
	// lwz r22,468(r5)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r5.u32 + 468);
	// subf r8,r9,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r9.s64;
	// lwz r21,464(r5)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r5.u32 + 464);
	// lwz r20,460(r5)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r5.u32 + 460);
	// sradi r6,r11,32
	xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0xFFFFFFFF) != 0);
	ctx.r6.s64 = ctx.r11.s64 >> 32;
	// lwz r19,456(r5)
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r5.u32 + 456);
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// lwz r18,452(r5)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r5.u32 + 452);
	// extsw r7,r7
	ctx.r7.s64 = ctx.r7.s32;
	// stw r8,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r8.u32);
	// rotlwi r8,r6,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// clrlwi r10,r11,1
	ctx.r10.u64 = ctx.r11.u32 & 0x7FFFFFFF;
	// extsw r6,r31
	ctx.r6.s64 = ctx.r31.s32;
	// stw r30,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r30.u32);
	// stw r28,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r28.u32);
	// stw r26,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r26.u32);
	// stw r29,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r29.u32);
	// stw r27,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r27.u32);
	// stw r25,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r25.u32);
	// stw r24,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r24.u32);
	// stw r23,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r23.u32);
	// stw r22,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r22.u32);
	// stw r21,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r21.u32);
	// stw r20,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r20.u32);
	// stw r19,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r19.u32);
	// stw r18,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r18.u32);
	// bl 0x82a10960
	ctx.lr = 0x82F99244;
	sub_82A10960(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r9,r1,287
	ctx.r9.s64 = ctx.r1.s64 + 287;
	// lwz r10,-22096(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22096);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
loc_82F99254:
	// lbzu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	ctx.r8.u64 = PPC_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// extsb. r7,r8
	ctx.r7.s64 = ctx.r8.s8;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bne 0x82f99254
	if (!cr0.eq) goto loc_82F99254;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lis r9,-31944
	ctx.r9.s64 = -2093481984;
	// lwz r8,-10488(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + -10488);
	// lwz r9,-10492(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -10492);
	// lwz r10,-22096(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22096);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// addi r9,r9,-1024
	ctx.r9.s64 = ctx.r9.s64 + -1024;
	// stw r10,-22096(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22096, ctx.r10.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x82f9929c
	if (cr6.lt) goto loc_82F9929C;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// lwz r10,-22100(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22100);
	// stw r10,-22096(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22096, ctx.r10.u32);
loc_82F9929C:
	// addi r1,r1,672
	ctx.r1.s64 = ctx.r1.s64 + 672;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F992A4"))) PPC_WEAK_FUNC(sub_82F992A4);
PPC_FUNC_IMPL(__imp__sub_82F992A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F992A8"))) PPC_WEAK_FUNC(sub_82F992A8);
PPC_FUNC_IMPL(__imp__sub_82F992A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F992B0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,480
	ctx.r5.s64 = 480;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F992C4;
	sub_82A0FBE0(ctx, base);
	// li r30,1
	ctx.r30.s64 = 1;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r11,10
	ctx.r11.s64 = 10;
	// stw r30,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r30.u32);
	// stw r31,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r31.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r31,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r31.u32);
	// stw r30,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r30.u32);
	// stw r11,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r11.u32);
	// bl 0x82f98f08
	ctx.lr = 0x82F992EC;
	sub_82F98F08(ctx, base);
	// lis r11,15
	ctx.r11.s64 = 983040;
	// lis r9,3
	ctx.r9.s64 = 196608;
	// std r31,264(r29)
	PPC_STORE_U64(ctx.r29.u32 + 264, ctx.r31.u64);
	// ori r11,r11,16960
	ctx.r11.u64 = ctx.r11.u64 | 16960;
	// std r30,272(r29)
	PPC_STORE_U64(ctx.r29.u32 + 272, ctx.r30.u64);
	// li r10,-1
	ctx.r10.s64 = -1;
	// std r31,280(r29)
	PPC_STORE_U64(ctx.r29.u32 + 280, ctx.r31.u64);
	// li r8,16683
	ctx.r8.s64 = 16683;
	// std r30,288(r29)
	PPC_STORE_U64(ctx.r29.u32 + 288, ctx.r30.u64);
	// ori r9,r9,3392
	ctx.r9.u64 = ctx.r9.u64 | 3392;
	// std r31,296(r29)
	PPC_STORE_U64(ctx.r29.u32 + 296, ctx.r31.u64);
	// std r30,304(r29)
	PPC_STORE_U64(ctx.r29.u32 + 304, ctx.r30.u64);
	// std r8,312(r29)
	PPC_STORE_U64(ctx.r29.u32 + 312, ctx.r8.u64);
	// std r11,320(r29)
	PPC_STORE_U64(ctx.r29.u32 + 320, ctx.r11.u64);
	// std r9,328(r29)
	PPC_STORE_U64(ctx.r29.u32 + 328, ctx.r9.u64);
	// std r11,336(r29)
	PPC_STORE_U64(ctx.r29.u32 + 336, ctx.r11.u64);
	// std r31,344(r29)
	PPC_STORE_U64(ctx.r29.u32 + 344, ctx.r31.u64);
	// std r11,352(r29)
	PPC_STORE_U64(ctx.r29.u32 + 352, ctx.r11.u64);
	// std r31,360(r29)
	PPC_STORE_U64(ctx.r29.u32 + 360, ctx.r31.u64);
	// std r11,368(r29)
	PPC_STORE_U64(ctx.r29.u32 + 368, ctx.r11.u64);
	// std r10,376(r29)
	PPC_STORE_U64(ctx.r29.u32 + 376, ctx.r10.u64);
	// std r10,384(r29)
	PPC_STORE_U64(ctx.r29.u32 + 384, ctx.r10.u64);
	// std r31,392(r29)
	PPC_STORE_U64(ctx.r29.u32 + 392, ctx.r31.u64);
	// std r31,400(r29)
	PPC_STORE_U64(ctx.r29.u32 + 400, ctx.r31.u64);
	// stw r30,408(r29)
	PPC_STORE_U32(ctx.r29.u32 + 408, ctx.r30.u32);
	// stw r30,412(r29)
	PPC_STORE_U32(ctx.r29.u32 + 412, ctx.r30.u32);
	// stw r31,416(r29)
	PPC_STORE_U32(ctx.r29.u32 + 416, ctx.r31.u32);
	// stw r31,420(r29)
	PPC_STORE_U32(ctx.r29.u32 + 420, ctx.r31.u32);
	// stw r31,424(r29)
	PPC_STORE_U32(ctx.r29.u32 + 424, ctx.r31.u32);
	// stw r31,428(r29)
	PPC_STORE_U32(ctx.r29.u32 + 428, ctx.r31.u32);
	// stw r31,432(r29)
	PPC_STORE_U32(ctx.r29.u32 + 432, ctx.r31.u32);
	// stw r31,436(r29)
	PPC_STORE_U32(ctx.r29.u32 + 436, ctx.r31.u32);
	// stw r31,440(r29)
	PPC_STORE_U32(ctx.r29.u32 + 440, ctx.r31.u32);
	// stw r31,444(r29)
	PPC_STORE_U32(ctx.r29.u32 + 444, ctx.r31.u32);
	// stw r31,448(r29)
	PPC_STORE_U32(ctx.r29.u32 + 448, ctx.r31.u32);
	// stw r31,452(r29)
	PPC_STORE_U32(ctx.r29.u32 + 452, ctx.r31.u32);
	// stw r31,456(r29)
	PPC_STORE_U32(ctx.r29.u32 + 456, ctx.r31.u32);
	// stw r31,460(r29)
	PPC_STORE_U32(ctx.r29.u32 + 460, ctx.r31.u32);
	// stw r31,464(r29)
	PPC_STORE_U32(ctx.r29.u32 + 464, ctx.r31.u32);
	// stw r31,468(r29)
	PPC_STORE_U32(ctx.r29.u32 + 468, ctx.r31.u32);
	// stw r31,472(r29)
	PPC_STORE_U32(ctx.r29.u32 + 472, ctx.r31.u32);
	// bl 0x82f99058
	ctx.lr = 0x82F99394;
	sub_82F99058(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9939C"))) PPC_WEAK_FUNC(sub_82F9939C);
PPC_FUNC_IMPL(__imp__sub_82F9939C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F993A0"))) PPC_WEAK_FUNC(sub_82F993A0);
PPC_FUNC_IMPL(__imp__sub_82F993A0) {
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
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// divw r9,r11,r10
	ctx.r9.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r4,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r4.u32);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// bl 0x82f99020
	ctx.lr = 0x82F993E0;
	sub_82F99020(ctx, base);
	// stw r3,444(r6)
	PPC_STORE_U32(ctx.r6.u32 + 444, ctx.r3.u32);
	// stw r3,448(r6)
	PPC_STORE_U32(ctx.r6.u32 + 448, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F993F8"))) PPC_WEAK_FUNC(sub_82F993F8);
PPC_FUNC_IMPL(__imp__sub_82F993F8) {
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
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82f99438
	if (!cr6.gt) goto loc_82F99438;
	// addi r11,r3,20
	ctx.r11.s64 = ctx.r3.s64 + 20;
loc_82F9941C:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// subf r9,r4,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r4.s64;
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// lwz r9,16(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 16);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// blt cr6,0x82f9941c
	if (cr6.lt) goto loc_82F9941C;
loc_82F99438:
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82f99020
	ctx.lr = 0x82F99440;
	sub_82F99020(ctx, base);
	// stw r3,448(r6)
	PPC_STORE_U32(ctx.r6.u32 + 448, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F99454"))) PPC_WEAK_FUNC(sub_82F99454);
PPC_FUNC_IMPL(__imp__sub_82F99454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F99458"))) PPC_WEAK_FUNC(sub_82F99458);
PPC_FUNC_IMPL(__imp__sub_82F99458) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82F99460;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// ld r11,8(r5)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r5.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// cmpdi cr6,r11,1
	cr6.compare<int64_t>(ctx.r11.s64, 1, xer);
	// beq cr6,0x82f998b0
	if (cr6.eq) goto loc_82F998B0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f998b0
	if (cr6.eq) goto loc_82F998B0;
	// ld r11,376(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 376);
	// cmpdi cr6,r11,-1
	cr6.compare<int64_t>(ctx.r11.s64, -1, xer);
	// bne cr6,0x82f9949c
	if (!cr6.eq) goto loc_82F9949C;
	// ld r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r5.u32 + 0);
	// std r11,376(r3)
	PPC_STORE_U64(ctx.r3.u32 + 376, ctx.r11.u64);
loc_82F9949C:
	// ld r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r5.u32 + 0);
	// ld r9,376(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 376);
	// ld r28,8(r5)
	ctx.r28.u64 = PPC_LOAD_U64(ctx.r5.u32 + 8);
	// subf r29,r9,r10
	ctx.r29.s64 = ctx.r10.s64 - ctx.r9.s64;
	// ld r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// ld r10,400(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 400);
	// std r29,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r29.u64);
	// cmpd cr6,r10,r11
	cr6.compare<int64_t>(ctx.r10.s64, ctx.r11.s64, xer);
	// std r28,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r28.u64);
	// ble cr6,0x82f994c8
	if (!cr6.gt) goto loc_82F994C8;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82F994C8:
	// std r11,0(r30)
	PPC_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82f9951c
	if (!cr6.eq) goto loc_82F9951C;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f994ec
	if (!cr6.eq) goto loc_82F994EC;
	// stw r26,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r26.u32);
loc_82F994EC:
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82f99500
	if (cr6.lt) goto loc_82F99500;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_82F99500:
	// ld r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 384);
	// cmpdi cr6,r11,-1
	cr6.compare<int64_t>(ctx.r11.s64, -1, xer);
	// bne cr6,0x82f995a0
	if (!cr6.eq) goto loc_82F995A0;
	// std r29,384(r31)
	PPC_STORE_U64(ctx.r31.u32 + 384, ctx.r29.u64);
	// ld r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// std r11,392(r31)
	PPC_STORE_U64(ctx.r31.u32 + 392, ctx.r11.u64);
	// b 0x82f995a0
	goto loc_82F995A0;
loc_82F9951C:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82f99530
	if (cr6.eq) goto loc_82F99530;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x82f995a0
	if (!cr6.eq) goto loc_82F995A0;
loc_82F99530:
	// ld r10,400(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 400);
	// cmpd cr6,r11,r10
	cr6.compare<int64_t>(ctx.r11.s64, ctx.r10.s64, xer);
	// ble cr6,0x82f9958c
	if (!cr6.gt) goto loc_82F9958C;
	// li r10,1
	ctx.r10.s64 = 1;
	// ld r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 384);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// cmpdi cr6,r11,-1
	cr6.compare<int64_t>(ctx.r11.s64, -1, xer);
	// ld r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// bne cr6,0x82f99560
	if (!cr6.eq) goto loc_82F99560;
	// ld r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 344);
	// ld r9,352(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 352);
	// b 0x82f99568
	goto loc_82F99568;
loc_82F99560:
	// ld r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 360);
	// ld r9,368(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 368);
loc_82F99568:
	// mulld r11,r11,r10
	ctx.r11.s64 = ctx.r11.s64 * ctx.r10.s64;
	// std r29,384(r31)
	PPC_STORE_U64(ctx.r31.u32 + 384, ctx.r29.u64);
	// ld r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// divd r11,r11,r9
	ctx.r11.s64 = PPCDivide(ctx.r11.s64, ctx.r9.s64);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// std r11,392(r31)
	PPC_STORE_U64(ctx.r31.u32 + 392, ctx.r11.u64);
	// bl 0x82f98f08
	ctx.lr = 0x82F99588;
	sub_82F98F08(ctx, base);
	// b 0x82f995a0
	goto loc_82F995A0;
loc_82F9958C:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f995a0
	if (!cr6.eq) goto loc_82F995A0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_82F995A0:
	// ld r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 400);
	// ld r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmpd cr6,r11,r10
	cr6.compare<int64_t>(ctx.r11.s64, ctx.r10.s64, xer);
	// bgt cr6,0x82f995b8
	if (cr6.gt) goto loc_82F995B8;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_82F995B8:
	// ld r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 384);
	// std r9,400(r31)
	PPC_STORE_U64(ctx.r31.u32 + 400, ctx.r9.u64);
	// cmpdi cr6,r11,-1
	cr6.compare<int64_t>(ctx.r11.s64, -1, xer);
	// bne cr6,0x82f995d0
	if (!cr6.eq) goto loc_82F995D0;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// b 0x82f995e8
	goto loc_82F995E8;
loc_82F995D0:
	// ld r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// subf r8,r11,r29
	ctx.r8.s64 = ctx.r29.s64 - ctx.r11.s64;
	// ld r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 392);
	// mulld r10,r8,r10
	ctx.r10.s64 = ctx.r8.s64 * ctx.r10.s64;
	// divd r10,r10,r28
	ctx.r10.s64 = PPCDivide(ctx.r10.s64, ctx.r28.s64);
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_82F995E8:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f9962c
	if (!cr6.eq) goto loc_82F9962C;
	// cmpd cr6,r5,r9
	cr6.compare<int64_t>(ctx.r5.s64, ctx.r9.s64, xer);
	// ble cr6,0x82f99760
	if (!cr6.gt) goto loc_82F99760;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// std r29,384(r31)
	PPC_STORE_U64(ctx.r31.u32 + 384, ctx.r29.u64);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f99614
	if (cr6.eq) goto loc_82F99614;
	// std r9,392(r31)
	PPC_STORE_U64(ctx.r31.u32 + 392, ctx.r9.u64);
	// b 0x82f9961c
	goto loc_82F9961C;
loc_82F99614:
	// ld r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 296);
	// std r11,392(r31)
	PPC_STORE_U64(ctx.r31.u32 + 392, ctx.r11.u64);
loc_82F9961C:
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// b 0x82f99760
	goto loc_82F99760;
loc_82F9962C:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bne cr6,0x82f99664
	if (!cr6.eq) goto loc_82F99664;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// std r29,384(r31)
	PPC_STORE_U64(ctx.r31.u32 + 384, ctx.r29.u64);
	// beq cr6,0x82f9964c
	if (cr6.eq) goto loc_82F9964C;
	// std r9,392(r31)
	PPC_STORE_U64(ctx.r31.u32 + 392, ctx.r9.u64);
	// b 0x82f99654
	goto loc_82F99654;
loc_82F9964C:
	// ld r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 296);
	// std r11,392(r31)
	PPC_STORE_U64(ctx.r31.u32 + 392, ctx.r11.u64);
loc_82F99654:
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// b 0x82f99760
	goto loc_82F99760;
loc_82F99664:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f99760
	if (!cr6.eq) goto loc_82F99760;
	// ld r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// subf r10,r5,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r5.s64;
	// cmpdi cr6,r10,0
	cr6.compare<int64_t>(ctx.r10.s64, 0, xer);
	// bge cr6,0x82f99680
	if (!cr6.lt) goto loc_82F99680;
	// subf r10,r11,r5
	ctx.r10.s64 = ctx.r5.s64 - ctx.r11.s64;
loc_82F99680:
	// ld r9,328(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 328);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r8,8(r30)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// ld r7,336(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 336);
	// mulld r9,r9,r8
	ctx.r9.s64 = ctx.r9.s64 * ctx.r8.s64;
	// divd r9,r9,r7
	ctx.r9.s64 = PPCDivide(ctx.r9.s64, ctx.r7.s64);
	// cmpd cr6,r10,r9
	cr6.compare<int64_t>(ctx.r10.s64, ctx.r9.s64, xer);
	// ble cr6,0x82f996c0
	if (!cr6.gt) goto loc_82F996C0;
	// std r29,384(r31)
	PPC_STORE_U64(ctx.r31.u32 + 384, ctx.r29.u64);
	// ld r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// std r11,392(r31)
	PPC_STORE_U64(ctx.r31.u32 + 392, ctx.r11.u64);
	// bl 0x82f98f08
	ctx.lr = 0x82F996B0;
	sub_82F98F08(ctx, base);
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
	// b 0x82f99760
	goto loc_82F99760;
loc_82F996C0:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// extsw r10,r5
	ctx.r10.s64 = ctx.r5.s32;
	// subf r4,r10,r11
	ctx.r4.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bl 0x82f993a0
	ctx.lr = 0x82F996D0;
	sub_82F993A0(ctx, base);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// ld r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// ld r11,312(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 312);
	// sradi r8,r10,63
	xer.ca = (ctx.r10.s64 < 0) & ((ctx.r10.u64 & 0x7FFFFFFFFFFFFFFF) != 0);
	ctx.r8.s64 = ctx.r10.s64 >> 63;
	// ld r7,320(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 320);
	// mulld r11,r11,r9
	ctx.r11.s64 = ctx.r11.s64 * ctx.r9.s64;
	// xor r9,r10,r8
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r8.u64;
	// divd r11,r11,r7
	ctx.r11.s64 = PPCDivide(ctx.r11.s64, ctx.r7.s64);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// cmpd cr6,r9,r11
	cr6.compare<int64_t>(ctx.r9.s64, ctx.r11.s64, xer);
	// ble cr6,0x82f99760
	if (!cr6.gt) goto loc_82F99760;
	// cmpd cr6,r10,r11
	cr6.compare<int64_t>(ctx.r10.s64, ctx.r11.s64, xer);
	// rldicr r10,r10,1,62
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// divd r10,r10,r11
	ctx.r10.s64 = PPCDivide(ctx.r10.s64, ctx.r11.s64);
	// ble cr6,0x82f99724
	if (!cr6.gt) goto loc_82F99724;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// lwz r8,428(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// extsw r9,r10
	ctx.r9.s64 = ctx.r10.s32;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// stw r9,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r9.u32);
	// b 0x82f99738
	goto loc_82F99738;
loc_82F99724:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwz r9,432(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// stw r9,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r9.u32);
loc_82F99738:
	// mulld r11,r10,r11
	ctx.r11.s64 = ctx.r10.s64 * ctx.r11.s64;
	// std r29,384(r31)
	PPC_STORE_U64(ctx.r31.u32 + 384, ctx.r29.u64);
	// rldicl r10,r11,1,63
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sradi r11,r11,1
	xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s64 >> 1;
	// add r10,r11,r5
	ctx.r10.u64 = ctx.r11.u64 + ctx.r5.u64;
	// extsw r4,r11
	ctx.r4.s64 = ctx.r11.s32;
	// std r10,392(r31)
	PPC_STORE_U64(ctx.r31.u32 + 392, ctx.r10.u64);
	// bl 0x82f993f8
	ctx.lr = 0x82F99760;
	sub_82F993F8(ctx, base);
loc_82F99760:
	// ld r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 384);
	// cmpdi cr6,r11,-1
	cr6.compare<int64_t>(ctx.r11.s64, -1, xer);
	// bne cr6,0x82f99774
	if (!cr6.eq) goto loc_82F99774;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// b 0x82f9978c
	goto loc_82F9978C;
loc_82F99774:
	// ld r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	// ld r10,392(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 392);
	// mulld r11,r11,r9
	ctx.r11.s64 = ctx.r11.s64 * ctx.r9.s64;
	// divd r11,r11,r28
	ctx.r11.s64 = PPCDivide(ctx.r11.s64, ctx.r28.s64);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82F9978C:
	// std r10,0(r27)
	PPC_STORE_U64(ctx.r27.u32 + 0, ctx.r10.u64);
	// addi r11,r31,296
	ctx.r11.s64 = ctx.r31.s64 + 296;
	// ld r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// std r9,8(r27)
	PPC_STORE_U64(ctx.r27.u32 + 8, ctx.r9.u64);
	// ld r9,296(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 296);
	// cmpd cr6,r10,r9
	cr6.compare<int64_t>(ctx.r10.s64, ctx.r9.s64, xer);
	// bge cr6,0x82f997b8
	if (!cr6.lt) goto loc_82F997B8;
	// ld r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// std r10,0(r27)
	PPC_STORE_U64(ctx.r27.u32 + 0, ctx.r10.u64);
	// ld r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r11.u32 + 8);
	// std r10,8(r27)
	PPC_STORE_U64(ctx.r27.u32 + 8, ctx.r10.u64);
loc_82F997B8:
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// ld r8,0(r30)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// addi r7,r31,264
	ctx.r7.s64 = ctx.r31.s64 + 264;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ld r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r9.u32 + 0);
	// ld r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r9.u32 + 8);
	// std r8,264(r31)
	PPC_STORE_U64(ctx.r31.u32 + 264, ctx.r8.u64);
	// ld r8,8(r30)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// std r8,272(r31)
	PPC_STORE_U64(ctx.r31.u32 + 272, ctx.r8.u64);
	// std r9,288(r31)
	PPC_STORE_U64(ctx.r31.u32 + 288, ctx.r9.u64);
	// std r7,280(r31)
	PPC_STORE_U64(ctx.r31.u32 + 280, ctx.r7.u64);
	// ld r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r27.u32 + 0);
	// std r9,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r9.u64);
	// ld r9,8(r27)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r27.u32 + 8);
	// std r9,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r9.u64);
	// ld r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// ld r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r27.u32 + 0);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// bne cr6,0x82f9983c
	if (!cr6.eq) goto loc_82F9983C;
	// lwz r10,452(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82f99820
	if (cr6.gt) goto loc_82F99820;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82F99820:
	// stw r10,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r10.u32);
	// lwz r10,456(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82f99834
	if (!cr6.lt) goto loc_82F99834;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82F99834:
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
	// b 0x82f99898
	goto loc_82F99898;
loc_82F9983C:
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x82f99870
	if (!cr6.eq) goto loc_82F99870;
	// lwz r10,460(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82f99854
	if (cr6.gt) goto loc_82F99854;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82F99854:
	// stw r10,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r10.u32);
	// lwz r10,464(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82f99868
	if (!cr6.lt) goto loc_82F99868;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82F99868:
	// stw r11,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r11.u32);
	// b 0x82f99898
	goto loc_82F99898;
loc_82F99870:
	// lwz r10,468(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82f99880
	if (cr6.gt) goto loc_82F99880;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82F99880:
	// stw r10,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r10.u32);
	// lwz r10,472(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82f99894
	if (!cr6.lt) goto loc_82F99894;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82F99894:
	// stw r11,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r11.u32);
loc_82F99898:
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r31,-22092(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22092, ctx.r31.u32);
	// bl 0x82f99110
	ctx.lr = 0x82F998A8;
	sub_82F99110(ctx, base);
	// stw r26,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r26.u32);
	// b 0x82f998c0
	goto loc_82F998C0;
loc_82F998B0:
	// ld r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// std r11,0(r27)
	PPC_STORE_U64(ctx.r27.u32 + 0, ctx.r11.u64);
	// ld r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// std r11,8(r27)
	PPC_STORE_U64(ctx.r27.u32 + 8, ctx.r11.u64);
loc_82F998C0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F998C8"))) PPC_WEAK_FUNC(sub_82F998C8);
PPC_FUNC_IMPL(__imp__sub_82F998C8) {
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
	// lwz r11,408(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 408);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r10,412(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82f998fc
	if (!cr6.eq) goto loc_82F998FC;
	// bl 0x82f99458
	ctx.lr = 0x82F998F8;
	sub_82F99458(ctx, base);
	// b 0x82f99938
	goto loc_82F99938;
loc_82F998FC:
	// ld r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 8);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// ld r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 0);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// mulld r11,r11,r9
	ctx.r11.s64 = ctx.r11.s64 * ctx.r9.s64;
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// divd r11,r11,r10
	ctx.r11.s64 = PPCDivide(ctx.r11.s64, ctx.r10.s64);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82f99458
	ctx.lr = 0x82F99928;
	sub_82F99458(ctx, base);
	// ld r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// std r11,0(r30)
	PPC_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
	// ld r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 8);
	// std r11,8(r30)
	PPC_STORE_U64(ctx.r30.u32 + 8, ctx.r11.u64);
loc_82F99938:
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

__attribute__((alias("__imp__sub_82F99950"))) PPC_WEAK_FUNC(sub_82F99950);
PPC_FUNC_IMPL(__imp__sub_82F99950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r11,r11,2216
	ctx.r11.s64 = ctx.r11.s64 + 2216;
loc_82F9995C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82f99980
	if (cr0.eq) goto loc_82F99980;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82f9995c
	if (cr6.eq) goto loc_82F9995C;
loc_82F99980:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82f99990
	if (cr0.eq) goto loc_82F99990;
loc_82F99988:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_82F99990:
	// cmplwi cr6,r4,5420
	cr6.compare<uint32_t>(ctx.r4.u32, 5420, xer);
	// bne cr6,0x82f99988
	if (!cr6.eq) goto loc_82F99988;
	// addi r11,r5,-128
	ctx.r11.s64 = ctx.r5.s64 + -128;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r3,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F999A8"))) PPC_WEAK_FUNC(sub_82F999A8);
PPC_FUNC_IMPL(__imp__sub_82F999A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// li r11,16
	ctx.r11.s64 = 16;
	// addi r4,r10,-7216
	ctx.r4.s64 = ctx.r10.s64 + -7216;
	// li r7,576
	ctx.r7.s64 = 576;
	// addi r10,r4,1600
	ctx.r10.s64 = ctx.r4.s64 + 1600;
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F999C8:
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82f999c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F999C8;
	// li r10,12
	ctx.r10.s64 = 12;
	// li r8,571
	ctx.r8.s64 = 571;
	// addi r9,r4,1600
	ctx.r9.s64 = ctx.r4.s64 + 1600;
	// sth r8,1632(r4)
	PPC_STORE_U16(ctx.r4.u32 + 1632, ctx.r8.u16);
	// addi r11,r4,1600
	ctx.r11.s64 = ctx.r4.s64 + 1600;
	// sth r8,1634(r4)
	PPC_STORE_U16(ctx.r4.u32 + 1634, ctx.r8.u16);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r10,r9,34
	ctx.r10.s64 = ctx.r9.s64 + 34;
loc_82F999F0:
	// sthu r7,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r7.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82f999f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F999F0;
	// li r10,16
	ctx.r10.s64 = 16;
	// li r8,555
	ctx.r8.s64 = 555;
	// addi r9,r4,1600
	ctx.r9.s64 = ctx.r4.s64 + 1600;
	// sth r8,1660(r4)
	PPC_STORE_U16(ctx.r4.u32 + 1660, ctx.r8.u16);
	// addi r11,r4,1600
	ctx.r11.s64 = ctx.r4.s64 + 1600;
	// sth r8,1662(r4)
	PPC_STORE_U16(ctx.r4.u32 + 1662, ctx.r8.u16);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r10,r9,62
	ctx.r10.s64 = ctx.r9.s64 + 62;
loc_82F99A18:
	// sthu r7,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r7.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82f99a18
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99A18;
	// addi r11,r4,1600
	ctx.r11.s64 = ctx.r4.s64 + 1600;
	// li r10,33
	ctx.r10.s64 = 33;
	// addi r11,r11,96
	ctx.r11.s64 = ctx.r11.s64 + 96;
loc_82F99A2C:
	// rlwinm r9,r10,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// ori r8,r9,17421
	ctx.r8.u64 = ctx.r9.u64 | 17421;
	// ori r9,r9,1036
	ctx.r9.u64 = ctx.r9.u64 | 1036;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// cmpwi cr6,r10,22
	cr6.compare<int32_t>(ctx.r10.s32, 22, xer);
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bge cr6,0x82f99a2c
	if (!cr6.lt) goto loc_82F99A2C;
	// li r10,21
	ctx.r10.s64 = 21;
loc_82F99A5C:
	// rlwinm r9,r10,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// ori r8,r9,17420
	ctx.r8.u64 = ctx.r9.u64 | 17420;
	// ori r9,r9,1035
	ctx.r9.u64 = ctx.r9.u64 | 1035;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// cmpwi cr6,r10,16
	cr6.compare<int32_t>(ctx.r10.s32, 16, xer);
	// sth r8,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r9,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bge cr6,0x82f99a5c
	if (!cr6.lt) goto loc_82F99A5C;
	// li r5,15
	ctx.r5.s64 = 15;
loc_82F99A98:
	// rlwinm r10,r5,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 4) & 0xFFFFFFF0;
	// li r9,8
	ctx.r9.s64 = 8;
	// ori r6,r10,17418
	ctx.r6.u64 = ctx.r10.u64 | 17418;
	// addi r8,r11,-2
	ctx.r8.s64 = ctx.r11.s64 + -2;
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F99AB0:
	// sthu r6,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82f99ab0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99AB0;
	// ori r9,r10,1033
	ctx.r9.u64 = ctx.r10.u64 | 1033;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// extsh r8,r9
	ctx.r8.s64 = ctx.r9.s16;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F99AD0:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f99ad0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99AD0;
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// cmpwi cr6,r5,10
	cr6.compare<int32_t>(ctx.r5.s32, 10, xer);
	// bge cr6,0x82f99a98
	if (!cr6.lt) goto loc_82F99A98;
	// li r5,9
	ctx.r5.s64 = 9;
loc_82F99AEC:
	// rlwinm r10,r5,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 4) & 0xFFFFFFF0;
	// li r9,16
	ctx.r9.s64 = 16;
	// ori r6,r10,17417
	ctx.r6.u64 = ctx.r10.u64 | 17417;
	// addi r8,r11,-2
	ctx.r8.s64 = ctx.r11.s64 + -2;
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F99B04:
	// sthu r6,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82f99b04
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99B04;
	// ori r9,r10,1032
	ctx.r9.u64 = ctx.r10.u64 | 1032;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// extsh r8,r9
	ctx.r8.s64 = ctx.r9.s16;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F99B24:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f99b24
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99B24;
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// bge cr6,0x82f99aec
	if (!cr6.lt) goto loc_82F99AEC;
	// sth r7,0(r4)
	PPC_STORE_U16(ctx.r4.u32 + 0, ctx.r7.u16);
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// sth r7,2(r4)
	PPC_STORE_U16(ctx.r4.u32 + 2, ctx.r7.u16);
	// li r10,7
	ctx.r10.s64 = 7;
	// sth r7,4(r4)
	PPC_STORE_U16(ctx.r4.u32 + 4, ctx.r7.u16);
	// addi r11,r4,8
	ctx.r11.s64 = ctx.r4.s64 + 8;
	// sth r7,6(r4)
	PPC_STORE_U16(ctx.r4.u32 + 6, ctx.r7.u16);
loc_82F99B58:
	// rlwinm r9,r10,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// ori r8,r9,17415
	ctx.r8.u64 = ctx.r9.u64 | 17415;
	// ori r9,r9,1030
	ctx.r9.u64 = ctx.r9.u64 | 1030;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bge cr6,0x82f99b58
	if (!cr6.lt) goto loc_82F99B58;
	// li r10,5
	ctx.r10.s64 = 5;
loc_82F99B88:
	// rlwinm r9,r10,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// ori r8,r9,17414
	ctx.r8.u64 = ctx.r9.u64 | 17414;
	// ori r9,r9,1029
	ctx.r9.u64 = ctx.r9.u64 | 1029;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// sth r8,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r9,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bge cr6,0x82f99b88
	if (!cr6.lt) goto loc_82F99B88;
	// li r10,3
	ctx.r10.s64 = 3;
loc_82F99BC4:
	// rlwinm r9,r10,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// ori r8,r9,17413
	ctx.r8.u64 = ctx.r9.u64 | 17413;
	// ori r9,r9,1028
	ctx.r9.u64 = ctx.r9.u64 | 1028;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// sth r8,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// sth r8,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r8.u16);
	// sth r8,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r8.u16);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r9,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
	// sth r9,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r9.u16);
	// sth r9,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r9.u16);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// bge cr6,0x82f99bc4
	if (!cr6.lt) goto loc_82F99BC4;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// li r8,17427
	ctx.r8.s64 = 17427;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F99C1C:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f99c1c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99C1C;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r9,1042
	ctx.r9.s64 = 1042;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F99C38:
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x82f99c38
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99C38;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F99C44"))) PPC_WEAK_FUNC(sub_82F99C44);
PPC_FUNC_IMPL(__imp__sub_82F99C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F99C48"))) PPC_WEAK_FUNC(sub_82F99C48);
PPC_FUNC_IMPL(__imp__sub_82F99C48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r10,-7280
	ctx.r10.s64 = ctx.r10.s64 + -7280;
	// li r7,576
	ctx.r7.s64 = 576;
	// addi r9,r10,2176
	ctx.r9.s64 = ctx.r10.s64 + 2176;
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// addi r9,r9,-2
	ctx.r9.s64 = ctx.r9.s64 + -2;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F99C68:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f99c68
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99C68;
	// li r11,6
	ctx.r11.s64 = 6;
	// li r9,571
	ctx.r9.s64 = 571;
	// addi r8,r10,2176
	ctx.r8.s64 = ctx.r10.s64 + 2176;
	// sth r9,2192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2192, ctx.r9.u16);
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// addi r8,r8,16
	ctx.r8.s64 = ctx.r8.s64 + 16;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F99C8C:
	// sthu r9,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82f99c8c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99C8C;
	// li r11,8
	ctx.r11.s64 = 8;
	// li r9,555
	ctx.r9.s64 = 555;
	// addi r8,r10,2176
	ctx.r8.s64 = ctx.r10.s64 + 2176;
	// sth r9,2206(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2206, ctx.r9.u16);
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// addi r8,r8,30
	ctx.r8.s64 = ctx.r8.s64 + 30;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F99CB0:
	// sthu r9,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82f99cb0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99CB0;
	// li r8,12
	ctx.r8.s64 = 12;
	// addi r11,r10,2176
	ctx.r11.s64 = ctx.r10.s64 + 2176;
	// li r9,33
	ctx.r9.s64 = 33;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F99CCC:
	// li r8,11
	ctx.r8.s64 = 11;
	// rlwimi r8,r9,4,0,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 4) & 0xFFFFFFF0) | (ctx.r8.u64 & 0xFFFFFFFF0000000F);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99ccc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99CCC;
	// li r8,6
	ctx.r8.s64 = 6;
	// li r9,21
	ctx.r9.s64 = 21;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F99CF4:
	// rlwinm r8,r9,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// li r6,-22517
	ctx.r6.s64 = -22517;
	// ori r5,r8,10
	ctx.r5.u64 = ctx.r8.u64 | 10;
	// or r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 | ctx.r6.u64;
	// extsh r6,r5
	ctx.r6.s64 = ctx.r5.s16;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// sth r6,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r6.u16);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99cf4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99CF4;
	// li r8,6
	ctx.r8.s64 = 6;
	// li r9,15
	ctx.r9.s64 = 15;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F99D2C:
	// rlwinm r8,r9,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// li r6,-24565
	ctx.r6.s64 = -24565;
	// ori r5,r8,8
	ctx.r5.u64 = ctx.r8.u64 | 8;
	// or r6,r8,r6
	ctx.r6.u64 = ctx.r8.u64 | ctx.r6.u64;
	// li r4,-30710
	ctx.r4.s64 = -30710;
	// sth r5,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r5.u16);
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// li r6,-22519
	ctx.r6.s64 = -22519;
	// or r5,r8,r4
	ctx.r5.u64 = ctx.r8.u64 | ctx.r4.u64;
	// or r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 | ctx.r6.u64;
	// extsh r5,r5
	ctx.r5.s64 = ctx.r5.s16;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99d2c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99D2C;
	// li r8,2
	ctx.r8.s64 = 2;
	// li r9,9
	ctx.r9.s64 = 9;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F99D8C:
	// rlwinm r8,r9,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// li r6,-24566
	ctx.r6.s64 = -24566;
	// ori r5,r8,7
	ctx.r5.u64 = ctx.r8.u64 | 7;
	// or r6,r8,r6
	ctx.r6.u64 = ctx.r8.u64 | ctx.r6.u64;
	// extsh r5,r5
	ctx.r5.s64 = ctx.r5.s16;
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// sth r5,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r5.u16);
	// li r4,-30711
	ctx.r4.s64 = -30711;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// li r5,-22520
	ctx.r5.s64 = -22520;
	// or r4,r8,r4
	ctx.r4.u64 = ctx.r8.u64 | ctx.r4.u64;
	// or r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 | ctx.r5.u64;
	// extsh r5,r4
	ctx.r5.s64 = ctx.r4.s16;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99d8c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99D8C;
	// li r8,2
	ctx.r8.s64 = 2;
	// sth r7,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r7.u16);
	// sth r7,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r7.u16);
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// li r9,7
	ctx.r9.s64 = 7;
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F99E24:
	// li r10,5
	ctx.r10.s64 = 5;
	// rlwimi r10,r9,4,0,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 4) & 0xFFFFFFF0) | (ctx.r10.u64 & 0xFFFFFFFF0000000F);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99e24
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99E24;
	// li r9,2
	ctx.r9.s64 = 2;
	// li r10,5
	ctx.r10.s64 = 5;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F99E4C:
	// rlwinm r9,r10,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// li r8,-22523
	ctx.r8.s64 = -22523;
	// ori r7,r9,4
	ctx.r7.u64 = ctx.r9.u64 | 4;
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// extsh r8,r7
	ctx.r8.s64 = ctx.r7.s16;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99e4c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99E4C;
	// li r9,2
	ctx.r9.s64 = 2;
	// li r10,3
	ctx.r10.s64 = 3;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F99E84:
	// rlwinm r9,r10,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// li r8,-30715
	ctx.r8.s64 = -30715;
	// ori r7,r9,3
	ctx.r7.u64 = ctx.r9.u64 | 3;
	// or r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 | ctx.r8.u64;
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// li r6,-22524
	ctx.r6.s64 = -22524;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// sth r7,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// or r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 | ctx.r6.u64;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99e84
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99E84;
	// li r7,17
	ctx.r7.s64 = 17;
	// li r8,-24556
	ctx.r8.s64 = -24556;
	// sth r7,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// li r9,-30701
	ctx.r9.s64 = -30701;
	// sthu r7,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r7.u16);
	ctx.r11.u32 = ea;
	// li r10,-22510
	ctx.r10.s64 = -22510;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F99F18"))) PPC_WEAK_FUNC(sub_82F99F18);
PPC_FUNC_IMPL(__imp__sub_82F99F18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r10,-6832
	ctx.r10.s64 = ctx.r10.s64 + -6832;
	// li r7,576
	ctx.r7.s64 = 576;
	// addi r9,r10,-1088
	ctx.r9.s64 = ctx.r10.s64 + -1088;
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// addi r9,r9,-2
	ctx.r9.s64 = ctx.r9.s64 + -2;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F99F38:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f99f38
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99F38;
	// li r11,6
	ctx.r11.s64 = 6;
	// li r9,571
	ctx.r9.s64 = 571;
	// addi r8,r10,-1088
	ctx.r8.s64 = ctx.r10.s64 + -1088;
	// sth r9,-1072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1072, ctx.r9.u16);
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// addi r8,r8,16
	ctx.r8.s64 = ctx.r8.s64 + 16;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F99F5C:
	// sthu r9,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82f99f5c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99F5C;
	// li r11,8
	ctx.r11.s64 = 8;
	// li r9,555
	ctx.r9.s64 = 555;
	// addi r8,r10,-1088
	ctx.r8.s64 = ctx.r10.s64 + -1088;
	// sth r9,-1058(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1058, ctx.r9.u16);
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// addi r8,r8,30
	ctx.r8.s64 = ctx.r8.s64 + 30;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F99F80:
	// sthu r9,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82f99f80
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99F80;
	// li r8,12
	ctx.r8.s64 = 12;
	// addi r11,r10,-1088
	ctx.r11.s64 = ctx.r10.s64 + -1088;
	// li r9,33
	ctx.r9.s64 = 33;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F99F9C:
	// li r8,11
	ctx.r8.s64 = 11;
	// rlwimi r8,r9,4,0,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 4) & 0xFFFFFFF0) | (ctx.r8.u64 & 0xFFFFFFFF0000000F);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99f9c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99F9C;
	// li r8,6
	ctx.r8.s64 = 6;
	// li r9,21
	ctx.r9.s64 = 21;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F99FC4:
	// li r8,10
	ctx.r8.s64 = 10;
	// rlwimi r8,r9,4,0,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 4) & 0xFFFFFFF0) | (ctx.r8.u64 & 0xFFFFFFFF0000000F);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99fc4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99FC4;
	// li r8,6
	ctx.r8.s64 = 6;
	// li r9,15
	ctx.r9.s64 = 15;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F99FF0:
	// rlwinm r8,r9,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// li r6,-28661
	ctx.r6.s64 = -28661;
	// ori r5,r8,8
	ctx.r5.u64 = ctx.r8.u64 | 8;
	// or r6,r8,r6
	ctx.r6.u64 = ctx.r8.u64 | ctx.r6.u64;
	// extsh r5,r5
	ctx.r5.s64 = ctx.r5.s16;
	// li r4,-26613
	ctx.r4.s64 = -26613;
	// sth r5,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r5.u16);
	// li r3,-18422
	ctx.r3.s64 = -18422;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// or r5,r8,r4
	ctx.r5.u64 = ctx.r8.u64 | ctx.r4.u64;
	// li r4,-20470
	ctx.r4.s64 = -20470;
	// extsh r5,r5
	ctx.r5.s64 = ctx.r5.s16;
	// or r4,r8,r4
	ctx.r4.u64 = ctx.r8.u64 | ctx.r4.u64;
	// or r8,r8,r3
	ctx.r8.u64 = ctx.r8.u64 | ctx.r3.u64;
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// extsh r6,r4
	ctx.r6.s64 = ctx.r4.s16;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99ff0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99FF0;
	// li r8,2
	ctx.r8.s64 = 2;
	// li r9,9
	ctx.r9.s64 = 9;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F9A060:
	// rlwinm r8,r9,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// li r6,-24565
	ctx.r6.s64 = -24565;
	// ori r5,r8,7
	ctx.r5.u64 = ctx.r8.u64 | 7;
	// or r6,r8,r6
	ctx.r6.u64 = ctx.r8.u64 | ctx.r6.u64;
	// extsh r5,r5
	ctx.r5.s64 = ctx.r5.s16;
	// li r4,-22517
	ctx.r4.s64 = -22517;
	// sth r5,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r5.u16);
	// li r3,-26614
	ctx.r3.s64 = -26614;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// or r5,r8,r4
	ctx.r5.u64 = ctx.r8.u64 | ctx.r4.u64;
	// li r4,-28662
	ctx.r4.s64 = -28662;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// or r4,r8,r4
	ctx.r4.u64 = ctx.r8.u64 | ctx.r4.u64;
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// extsh r6,r4
	ctx.r6.s64 = ctx.r4.s16;
	// or r4,r8,r3
	ctx.r4.u64 = ctx.r8.u64 | ctx.r3.u64;
	// li r3,-20471
	ctx.r3.s64 = -20471;
	// extsh r4,r4
	ctx.r4.s64 = ctx.r4.s16;
	// or r3,r8,r3
	ctx.r3.u64 = ctx.r8.u64 | ctx.r3.u64;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// li r5,-18423
	ctx.r5.s64 = -18423;
	// extsh r3,r3
	ctx.r3.s64 = ctx.r3.s16;
	// or r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 | ctx.r5.u64;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// sthu r4,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r4.u16);
	ctx.r11.u32 = ea;
	// sthu r4,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r4.u16);
	ctx.r11.u32 = ea;
	// sthu r3,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r3.u16);
	ctx.r11.u32 = ea;
	// sthu r3,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r3.u16);
	ctx.r11.u32 = ea;
	// sthu r3,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r3.u16);
	ctx.r11.u32 = ea;
	// sthu r3,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r3.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f9a060
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A060;
	// li r8,2
	ctx.r8.s64 = 2;
	// sth r7,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r7.u16);
	// sth r7,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r7.u16);
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// li r9,7
	ctx.r9.s64 = 7;
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F9A114:
	// li r10,5
	ctx.r10.s64 = 5;
	// rlwimi r10,r9,4,0,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 4) & 0xFFFFFFF0) | (ctx.r10.u64 & 0xFFFFFFFF0000000F);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f9a114
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A114;
	// li r9,2
	ctx.r9.s64 = 2;
	// li r10,5
	ctx.r10.s64 = 5;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9A13C:
	// li r9,4
	ctx.r9.s64 = 4;
	// rlwimi r9,r10,4,0,27
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 4) & 0xFFFFFFF0) | (ctx.r9.u64 & 0xFFFFFFFF0000000F);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f9a13c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A13C;
	// li r9,2
	ctx.r9.s64 = 2;
	// li r10,3
	ctx.r10.s64 = 3;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9A168:
	// rlwinm r9,r10,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// li r8,-20475
	ctx.r8.s64 = -20475;
	// ori r7,r9,3
	ctx.r7.u64 = ctx.r9.u64 | 3;
	// or r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 | ctx.r8.u64;
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// li r6,-18427
	ctx.r6.s64 = -18427;
	// sth r7,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// sthu r7,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r7.u16);
	ctx.r11.u32 = ea;
	// or r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 | ctx.r6.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f9a168
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A168;
	// li r6,17
	ctx.r6.s64 = 17;
	// li r5,-24555
	ctx.r5.s64 = -24555;
	// sth r6,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r6.u16);
	// li r4,-22507
	ctx.r4.s64 = -22507;
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// li r7,-28652
	ctx.r7.s64 = -28652;
	// li r8,-26604
	ctx.r8.s64 = -26604;
	// li r9,-20461
	ctx.r9.s64 = -20461;
	// li r10,-18413
	ctx.r10.s64 = -18413;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// sthu r4,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r4.u16);
	ctx.r11.u32 = ea;
	// sthu r7,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r7.u16);
	ctx.r11.u32 = ea;
	// sthu r7,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r7.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9A208"))) PPC_WEAK_FUNC(sub_82F9A208);
PPC_FUNC_IMPL(__imp__sub_82F9A208) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r9,4358
	ctx.r9.s64 = 4358;
	// addi r11,r11,-7024
	ctx.r11.s64 = ctx.r11.s64 + -7024;
	// li r7,4613
	ctx.r7.s64 = 4613;
	// li r6,6661
	ctx.r6.s64 = 6661;
	// li r5,261
	ctx.r5.s64 = 261;
	// li r10,2051
	ctx.r10.s64 = 2051;
	// li r8,8
	ctx.r8.s64 = 8;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r7,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r7.u16);
	// addi r9,r11,8
	ctx.r9.s64 = ctx.r11.s64 + 8;
	// sth r6,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r6.u16);
	// addi r9,r11,14
	ctx.r9.s64 = ctx.r11.s64 + 14;
	// sth r5,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r5.u16);
	// sth r10,8(r11)
	PPC_STORE_U16(ctx.r11.u32 + 8, ctx.r10.u16);
	// sth r10,10(r11)
	PPC_STORE_U16(ctx.r11.u32 + 10, ctx.r10.u16);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// sth r10,12(r11)
	PPC_STORE_U16(ctx.r11.u32 + 12, ctx.r10.u16);
	// sth r10,14(r11)
	PPC_STORE_U16(ctx.r11.u32 + 14, ctx.r10.u16);
	// li r10,514
	ctx.r10.s64 = 514;
loc_82F9A258:
	// sthu r10,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a258
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A258;
	// li r10,16
	ctx.r10.s64 = 16;
	// li r9,2561
	ctx.r9.s64 = 2561;
	// addi r11,r11,30
	ctx.r11.s64 = ctx.r11.s64 + 30;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A270:
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x82f9a270
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A270;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9A27C"))) PPC_WEAK_FUNC(sub_82F9A27C);
PPC_FUNC_IMPL(__imp__sub_82F9A27C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9A280"))) PPC_WEAK_FUNC(sub_82F9A280);
PPC_FUNC_IMPL(__imp__sub_82F9A280) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r8,7936
	ctx.r8.s64 = 7936;
	// addi r11,r11,-7664
	ctx.r11.s64 = ctx.r11.s64 + -7664;
	// li r7,4358
	ctx.r7.s64 = 4358;
	// li r6,5638
	ctx.r6.s64 = 5638;
	// li r5,6662
	ctx.r5.s64 = 6662;
	// li r3,7685
	ctx.r3.s64 = 7685;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// li r4,261
	ctx.r4.s64 = 261;
	// sth r7,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r7.u16);
	// li r9,2052
	ctx.r9.s64 = 2052;
	// sth r6,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r6.u16);
	// li r10,2564
	ctx.r10.s64 = 2564;
	// sth r5,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r5.u16);
	// li r8,8
	ctx.r8.s64 = 8;
	// sth r3,8(r11)
	PPC_STORE_U16(ctx.r11.u32 + 8, ctx.r3.u16);
	// sth r3,10(r11)
	PPC_STORE_U16(ctx.r11.u32 + 10, ctx.r3.u16);
	// sth r4,12(r11)
	PPC_STORE_U16(ctx.r11.u32 + 12, ctx.r4.u16);
	// sth r4,14(r11)
	PPC_STORE_U16(ctx.r11.u32 + 14, ctx.r4.u16);
	// sth r9,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r9.u16);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// sth r9,18(r11)
	PPC_STORE_U16(ctx.r11.u32 + 18, ctx.r9.u16);
	// sth r9,20(r11)
	PPC_STORE_U16(ctx.r11.u32 + 20, ctx.r9.u16);
	// sth r9,22(r11)
	PPC_STORE_U16(ctx.r11.u32 + 22, ctx.r9.u16);
	// sth r10,24(r11)
	PPC_STORE_U16(ctx.r11.u32 + 24, ctx.r10.u16);
	// addi r9,r11,8
	ctx.r9.s64 = ctx.r11.s64 + 8;
	// sth r10,26(r11)
	PPC_STORE_U16(ctx.r11.u32 + 26, ctx.r10.u16);
	// addi r9,r11,12
	ctx.r9.s64 = ctx.r11.s64 + 12;
	// sth r10,28(r11)
	PPC_STORE_U16(ctx.r11.u32 + 28, ctx.r10.u16);
	// addi r9,r11,16
	ctx.r9.s64 = ctx.r11.s64 + 16;
	// sth r10,30(r11)
	PPC_STORE_U16(ctx.r11.u32 + 30, ctx.r10.u16);
	// addi r10,r11,24
	ctx.r10.s64 = ctx.r11.s64 + 24;
	// li r9,1027
	ctx.r9.s64 = 1027;
	// addi r10,r11,30
	ctx.r10.s64 = ctx.r11.s64 + 30;
loc_82F9A308:
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9a308
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A308;
	// li r10,8
	ctx.r10.s64 = 8;
	// li r8,1539
	ctx.r8.s64 = 1539;
	// addi r9,r11,46
	ctx.r9.s64 = ctx.r11.s64 + 46;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A320:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a320
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A320;
	// li r10,16
	ctx.r10.s64 = 16;
	// li r8,3074
	ctx.r8.s64 = 3074;
	// addi r9,r11,62
	ctx.r9.s64 = ctx.r11.s64 + 62;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A338:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a338
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A338;
	// li r10,16
	ctx.r10.s64 = 16;
	// li r9,3586
	ctx.r9.s64 = 3586;
	// addi r11,r11,94
	ctx.r11.s64 = ctx.r11.s64 + 94;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A350:
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x82f9a350
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A350;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9A35C"))) PPC_WEAK_FUNC(sub_82F9A35C);
PPC_FUNC_IMPL(__imp__sub_82F9A35C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9A360"))) PPC_WEAK_FUNC(sub_82F9A360);
PPC_FUNC_IMPL(__imp__sub_82F9A360) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r10,24
	ctx.r10.s64 = 24;
	// addi r11,r11,-7088
	ctx.r11.s64 = ctx.r11.s64 + -7088;
	// li r4,127
	ctx.r4.s64 = 127;
	// addi r9,r11,-448
	ctx.r9.s64 = ctx.r11.s64 + -448;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// addi r9,r9,-2
	ctx.r9.s64 = ctx.r9.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A380:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a380
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A380;
	// addi r10,r11,-448
	ctx.r10.s64 = ctx.r11.s64 + -448;
	// li r8,16
	ctx.r8.s64 = 16;
	// li r9,-16
	ctx.r9.s64 = -16;
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// li r7,11
	ctx.r7.s64 = 11;
loc_82F9A39C:
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// rlwimi r6,r7,8,0,23
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r7.u32, 8) & 0xFFFFFF00) | (ctx.r6.u64 & 0xFFFFFFFF000000FF);
	// rlwimi r5,r7,8,0,23
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r7.u32, 8) & 0xFFFFFF00) | (ctx.r5.u64 & 0xFFFFFFFF000000FF);
	// sth r6,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r6.u16);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// sthu r5,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r10.u32 = ea;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// cmpwi cr6,r9,-11
	cr6.compare<int32_t>(ctx.r9.s32, -11, xer);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// ble cr6,0x82f9a39c
	if (!cr6.gt) goto loc_82F9A39C;
	// li r8,10
	ctx.r8.s64 = 10;
	// li r9,-10
	ctx.r9.s64 = -10;
loc_82F9A3D0:
	// clrlwi r7,r8,24
	ctx.r7.u64 = ctx.r8.u32 & 0xFF;
	// clrlwi r6,r9,24
	ctx.r6.u64 = ctx.r9.u32 & 0xFF;
	// ori r7,r7,2560
	ctx.r7.u64 = ctx.r7.u64 | 2560;
	// ori r6,r6,2560
	ctx.r6.u64 = ctx.r6.u64 | 2560;
	// sth r7,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r7.u16);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// sth r7,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r7.u16);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// cmpwi cr6,r9,-8
	cr6.compare<int32_t>(ctx.r9.s32, -8, xer);
	// sth r6,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r6.u16);
	// sth r6,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r6.u16);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// ble cr6,0x82f9a3d0
	if (!cr6.gt) goto loc_82F9A3D0;
	// li r5,7
	ctx.r5.s64 = 7;
	// li r7,-7
	ctx.r7.s64 = -7;
loc_82F9A410:
	// li r9,8
	ctx.r9.s64 = 8;
	// clrlwi r6,r5,24
	ctx.r6.u64 = ctx.r5.u32 & 0xFF;
	// addi r8,r10,-2
	ctx.r8.s64 = ctx.r10.s64 + -2;
	// ori r6,r6,2048
	ctx.r6.u64 = ctx.r6.u64 | 2048;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9A424:
	// sthu r6,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82f9a424
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A424;
	// li r9,8
	ctx.r9.s64 = 8;
	// clrlwi r8,r7,24
	ctx.r8.u64 = ctx.r7.u32 & 0xFF;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// ori r6,r8,2048
	ctx.r6.u64 = ctx.r8.u64 | 2048;
	// addi r8,r10,-2
	ctx.r8.s64 = ctx.r10.s64 + -2;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9A444:
	// sthu r6,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82f9a444
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A444;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// cmpwi cr6,r7,-5
	cr6.compare<int32_t>(ctx.r7.s32, -5, xer);
	// ble cr6,0x82f9a410
	if (!cr6.gt) goto loc_82F9A410;
	// li r9,16
	ctx.r9.s64 = 16;
	// addi r8,r10,-2
	ctx.r8.s64 = ctx.r10.s64 + -2;
	// li r7,1796
	ctx.r7.s64 = 1796;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9A470:
	// sthu r7,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r7.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82f9a470
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A470;
	// li r9,16
	ctx.r9.s64 = 16;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// li r8,2044
	ctx.r8.s64 = 2044;
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9A48C:
	// sthu r8,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9a48c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A48C;
	// sth r4,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r4.u16);
	// li r8,1283
	ctx.r8.s64 = 1283;
	// li r7,1533
	ctx.r7.s64 = 1533;
	// sth r4,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r4.u16);
	// li r5,1026
	ctx.r5.s64 = 1026;
	// sth r8,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r8.u16);
	// li r6,1278
	ctx.r6.s64 = 1278;
	// sth r7,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r7.u16);
	// li r9,769
	ctx.r9.s64 = 769;
	// sth r5,8(r11)
	PPC_STORE_U16(ctx.r11.u32 + 8, ctx.r5.u16);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// sth r5,10(r11)
	PPC_STORE_U16(ctx.r11.u32 + 10, ctx.r5.u16);
	// sth r6,12(r11)
	PPC_STORE_U16(ctx.r11.u32 + 12, ctx.r6.u16);
	// li r10,1023
	ctx.r10.s64 = 1023;
	// sth r6,14(r11)
	PPC_STORE_U16(ctx.r11.u32 + 14, ctx.r6.u16);
	// sth r9,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r9.u16);
	// li r8,16
	ctx.r8.s64 = 16;
	// sth r9,18(r11)
	PPC_STORE_U16(ctx.r11.u32 + 18, ctx.r9.u16);
	// sth r9,20(r11)
	PPC_STORE_U16(ctx.r11.u32 + 20, ctx.r9.u16);
	// sth r9,22(r11)
	PPC_STORE_U16(ctx.r11.u32 + 22, ctx.r9.u16);
	// sth r10,24(r11)
	PPC_STORE_U16(ctx.r11.u32 + 24, ctx.r10.u16);
	// addi r9,r11,8
	ctx.r9.s64 = ctx.r11.s64 + 8;
	// sth r10,26(r11)
	PPC_STORE_U16(ctx.r11.u32 + 26, ctx.r10.u16);
	// addi r9,r11,12
	ctx.r9.s64 = ctx.r11.s64 + 12;
	// sth r10,28(r11)
	PPC_STORE_U16(ctx.r11.u32 + 28, ctx.r10.u16);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// sth r10,30(r11)
	PPC_STORE_U16(ctx.r11.u32 + 30, ctx.r10.u16);
	// addi r10,r11,16
	ctx.r10.s64 = ctx.r11.s64 + 16;
	// addi r10,r11,24
	ctx.r10.s64 = ctx.r11.s64 + 24;
	// addi r11,r11,30
	ctx.r11.s64 = ctx.r11.s64 + 30;
	// li r10,256
	ctx.r10.s64 = 256;
loc_82F9A510:
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x82f9a510
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A510;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9A51C"))) PPC_WEAK_FUNC(sub_82F9A51C);
PPC_FUNC_IMPL(__imp__sub_82F9A51C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9A520"))) PPC_WEAK_FUNC(sub_82F9A520);
PPC_FUNC_IMPL(__imp__sub_82F9A520) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82F9A528;
	__savegprlr_25(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,-6391
	ctx.r10.s64 = -6391;
	// sth r11,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r11.u16);
	// li r9,-9463
	ctx.r9.s64 = -9463;
	// sth r11,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r11.u16);
	// sthu r10,4(r3)
	ea = 4 + ctx.r3.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r3.u32 = ea;
	// li r11,-1271
	ctx.r11.s64 = -1271;
	// li r27,-2295
	ctx.r27.s64 = -2295;
	// li r26,-4343
	ctx.r26.s64 = -4343;
	// li r25,-8439
	ctx.r25.s64 = -8439;
	// li r30,-17912
	ctx.r30.s64 = -17912;
	// sthu r9,2(r3)
	ea = 2 + ctx.r3.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r3.u32 = ea;
	// li r31,-18936
	ctx.r31.s64 = -18936;
	// li r4,-20984
	ctx.r4.s64 = -20984;
	// li r5,-25080
	ctx.r5.s64 = -25080;
	// li r6,30984
	ctx.r6.s64 = 30984;
	// li r7,29960
	ctx.r7.s64 = 29960;
	// sthu r11,2(r3)
	ea = 2 + ctx.r3.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r3.u32 = ea;
	// li r8,27912
	ctx.r8.s64 = 27912;
	// li r9,23816
	ctx.r9.s64 = 23816;
	// li r10,-23032
	ctx.r10.s64 = -23032;
	// li r28,-26104
	ctx.r28.s64 = -26104;
	// li r29,25864
	ctx.r29.s64 = 25864;
	// sthu r27,2(r3)
	ea = 2 + ctx.r3.u32;
	PPC_STORE_U16(ea, ctx.r27.u16);
	ctx.r3.u32 = ea;
	// sthu r26,2(r3)
	ea = 2 + ctx.r3.u32;
	PPC_STORE_U16(ea, ctx.r26.u16);
	ctx.r3.u32 = ea;
	// sthu r25,2(r3)
	ea = 2 + ctx.r3.u32;
	PPC_STORE_U16(ea, ctx.r25.u16);
	ctx.r3.u32 = ea;
	// addi r11,r3,2
	ctx.r11.s64 = ctx.r3.s64 + 2;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r30,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r30.u16);
	// sth r30,4(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4, ctx.r30.u16);
	// li r30,22792
	ctx.r30.s64 = 22792;
	// li r3,-10488
	ctx.r3.s64 = -10488;
	// sth r31,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r31.u16);
	// sth r31,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r31.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r31,-5368
	ctx.r31.s64 = -5368;
	// sth r4,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r4.u16);
	// sth r4,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r4.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r4,-3320
	ctx.r4.s64 = -3320;
	// sth r5,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r5.u16);
	// sth r5,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r5.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r5,-12536
	ctx.r5.s64 = -12536;
	// sth r6,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r6.u16);
	// sth r6,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r6.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r6,-22008
	ctx.r6.s64 = -22008;
	// sth r7,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// sth r7,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r7.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r7,-27128
	ctx.r7.s64 = -27128;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// sth r8,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r8,-19960
	ctx.r8.s64 = -19960;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r9,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r9,-29176
	ctx.r9.s64 = -29176;
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// sth r10,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r10.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r10,26888
	ctx.r10.s64 = 26888;
	// sth r28,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r28.u16);
	// sth r28,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r28.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r29,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r29.u16);
	// sth r29,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r29.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r30,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r30.u16);
	// sth r30,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r30.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r31,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r31.u16);
	// sth r31,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r31.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r3,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r3.u16);
	// sth r3,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r3.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r4,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r4.u16);
	// sth r4,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r4.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r4,21768
	ctx.r4.s64 = 21768;
	// sth r5,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r5.u16);
	// sth r5,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r5.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r5,28936
	ctx.r5.s64 = 28936;
	// sth r6,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r6.u16);
	// sth r6,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r6.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r6,19720
	ctx.r6.s64 = 19720;
	// sth r7,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// sth r7,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r7.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r7,-7416
	ctx.r7.s64 = -7416;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// sth r8,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r8,-11512
	ctx.r8.s64 = -11512;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r9,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r9,-13560
	ctx.r9.s64 = -13560;
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// sth r10,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r10.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r10,-14584
	ctx.r10.s64 = -14584;
	// sth r4,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r4.u16);
	// sth r4,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r4.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r5,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r5.u16);
	// sth r5,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r5.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r6,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r6.u16);
	// sth r6,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r6.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r7,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// sth r7,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r7.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// sth r8,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r9,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// sth r10,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r10.u16);
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9A72C"))) PPC_WEAK_FUNC(sub_82F9A72C);
PPC_FUNC_IMPL(__imp__sub_82F9A72C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9A730"))) PPC_WEAK_FUNC(sub_82F9A730);
PPC_FUNC_IMPL(__imp__sub_82F9A730) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// li r31,-24057
	ctx.r31.s64 = -24057;
	// addi r11,r3,8
	ctx.r11.s64 = ctx.r3.s64 + 8;
	// sth r31,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r31.u16);
	// li r4,-28153
	ctx.r4.s64 = -28153;
	// sth r31,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r31.u16);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// sth r31,4(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4, ctx.r31.u16);
	// li r5,-30201
	ctx.r5.s64 = -30201;
	// sth r31,6(r3)
	PPC_STORE_U16(ctx.r3.u32 + 6, ctx.r31.u16);
	// sth r4,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r4.u16);
	// li r6,-31225
	ctx.r6.s64 = -31225;
	// sth r4,10(r3)
	PPC_STORE_U16(ctx.r3.u32 + 10, ctx.r4.u16);
	// li r7,24839
	ctx.r7.s64 = 24839;
	// sth r4,12(r3)
	PPC_STORE_U16(ctx.r3.u32 + 12, ctx.r4.u16);
	// li r8,20743
	ctx.r8.s64 = 20743;
	// sth r4,14(r3)
	PPC_STORE_U16(ctx.r3.u32 + 14, ctx.r4.u16);
	// sth r5,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r5.u16);
	// li r9,18695
	ctx.r9.s64 = 18695;
	// sth r5,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r5.u16);
	// li r10,17671
	ctx.r10.s64 = 17671;
	// sth r5,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r5.u16);
	// sth r5,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r5.u16);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// sth r6,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r6.u16);
	// sth r6,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r6.u16);
	// sth r6,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r6.u16);
	// sth r6,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r6.u16);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// sth r7,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// sth r7,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r7.u16);
	// sth r7,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r7.u16);
	// sth r7,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r7.u16);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// sth r8,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// sth r8,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r8.u16);
	// sth r8,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r8.u16);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// li r8,-250
	ctx.r8.s64 = -250;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r9,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
	// sth r9,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r9.u16);
	// sth r9,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r9.u16);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// li r9,8
	ctx.r9.s64 = 8;
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// sth r10,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r10.u16);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// sth r10,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r10.u16);
	// sth r10,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r10.u16);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// addi r10,r11,-2
	ctx.r10.s64 = ctx.r11.s64 + -2;
loc_82F9A804:
	// sthu r8,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9a804
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A804;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// li r8,-15610
	ctx.r8.s64 = -15610;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A820:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a820
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A820;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// li r8,9222
	ctx.r8.s64 = 9222;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A83C:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a83c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A83C;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// li r8,6150
	ctx.r8.s64 = 6150;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A858:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a858
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A858;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// li r8,-16891
	ctx.r8.s64 = -16891;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A874:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a874
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A874;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,-32251
	ctx.r8.s64 = -32251;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A890:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a890
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A890;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,32005
	ctx.r8.s64 = 32005;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A8AC:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a8ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A8AC;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,16645
	ctx.r8.s64 = 16645;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A8C8:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a8c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A8C8;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,14341
	ctx.r8.s64 = 14341;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A8E4:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a8e4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A8E4;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,13317
	ctx.r8.s64 = 13317;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A900:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a900
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A900;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,11269
	ctx.r8.s64 = 11269;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A91C:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a91c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A91C;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,7173
	ctx.r8.s64 = 7173;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A938:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a938
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A938;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,10245
	ctx.r8.s64 = 10245;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A954:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a954
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A954;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,5125
	ctx.r8.s64 = 5125;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A970:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a970
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A970;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,12293
	ctx.r8.s64 = 12293;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A98C:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a98c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A98C;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,3077
	ctx.r8.s64 = 3077;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A9A8:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a9a8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A9A8;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,8196
	ctx.r8.s64 = 8196;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A9C4:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a9c4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A9C4;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// li r8,4100
	ctx.r8.s64 = 4100;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A9E0:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a9e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A9E0;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// li r8,2052
	ctx.r8.s64 = 2052;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A9FC:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a9fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A9FC;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// li r8,1028
	ctx.r8.s64 = 1028;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AA18:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9aa18
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AA18;
	// li r10,64
	ctx.r10.s64 = 64;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// li r8,15363
	ctx.r8.s64 = 15363;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AA34:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9aa34
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AA34;
	// addi r3,r11,128
	ctx.r3.s64 = ctx.r11.s64 + 128;
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9AA48"))) PPC_WEAK_FUNC(sub_82F9AA48);
PPC_FUNC_IMPL(__imp__sub_82F9AA48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r11,-6960
	ctx.r11.s64 = ctx.r11.s64 + -6960;
	// li r8,18
	ctx.r8.s64 = 18;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AA60:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9aa60
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AA60;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r8,34
	ctx.r8.s64 = 34;
	// addi r9,r11,31
	ctx.r9.s64 = ctx.r11.s64 + 31;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AA78:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9aa78
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AA78;
	// li r10,16
	ctx.r10.s64 = 16;
	// li r8,3
	ctx.r8.s64 = 3;
	// addi r9,r11,63
	ctx.r9.s64 = ctx.r11.s64 + 63;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AA90:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9aa90
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AA90;
	// li r10,16
	ctx.r10.s64 = 16;
	// li r8,51
	ctx.r8.s64 = 51;
	// addi r9,r11,79
	ctx.r9.s64 = ctx.r11.s64 + 79;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AAA8:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9aaa8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AAA8;
	// li r10,16
	ctx.r10.s64 = 16;
	// li r8,67
	ctx.r8.s64 = 67;
	// addi r9,r11,95
	ctx.r9.s64 = ctx.r11.s64 + 95;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AAC0:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9aac0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AAC0;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r8,84
	ctx.r8.s64 = 84;
	// addi r10,r11,111
	ctx.r10.s64 = ctx.r11.s64 + 111;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9AAD8:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9aad8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AAD8;
	// li r10,101
	ctx.r10.s64 = 101;
	// li r8,118
	ctx.r8.s64 = 118;
	// stb r10,120(r11)
	PPC_STORE_U8(ctx.r11.u32 + 120, ctx.r10.u8);
	// li r9,-121
	ctx.r9.s64 = -121;
	// stb r10,121(r11)
	PPC_STORE_U8(ctx.r11.u32 + 121, ctx.r10.u8);
	// stb r10,122(r11)
	PPC_STORE_U8(ctx.r11.u32 + 122, ctx.r10.u8);
	// stb r10,123(r11)
	PPC_STORE_U8(ctx.r11.u32 + 123, ctx.r10.u8);
	// stb r8,124(r11)
	PPC_STORE_U8(ctx.r11.u32 + 124, ctx.r8.u8);
	// addi r10,r11,120
	ctx.r10.s64 = ctx.r11.s64 + 120;
	// stb r8,125(r11)
	PPC_STORE_U8(ctx.r11.u32 + 125, ctx.r8.u8);
	// stb r9,126(r11)
	PPC_STORE_U8(ctx.r11.u32 + 126, ctx.r9.u8);
	// addi r10,r11,124
	ctx.r10.s64 = ctx.r11.s64 + 124;
	// stb r9,127(r11)
	PPC_STORE_U8(ctx.r11.u32 + 127, ctx.r9.u8);
	// addi r11,r11,126
	ctx.r11.s64 = ctx.r11.s64 + 126;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9AB1C"))) PPC_WEAK_FUNC(sub_82F9AB1C);
PPC_FUNC_IMPL(__imp__sub_82F9AB1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9AB20"))) PPC_WEAK_FUNC(sub_82F9AB20);
PPC_FUNC_IMPL(__imp__sub_82F9AB20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r11,-6768
	ctx.r11.s64 = ctx.r11.s64 + -6768;
	// li r8,2
	ctx.r8.s64 = 2;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AB38:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ab38
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AB38;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r8,18
	ctx.r8.s64 = 18;
	// addi r9,r11,31
	ctx.r9.s64 = ctx.r11.s64 + 31;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AB50:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ab50
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AB50;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r8,34
	ctx.r8.s64 = 34;
	// addi r9,r11,63
	ctx.r9.s64 = ctx.r11.s64 + 63;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AB68:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ab68
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AB68;
	// li r9,16
	ctx.r9.s64 = 16;
	// li r8,51
	ctx.r8.s64 = 51;
	// addi r10,r11,95
	ctx.r10.s64 = ctx.r11.s64 + 95;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9AB80:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9ab80
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AB80;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r8,68
	ctx.r8.s64 = 68;
	// addi r10,r11,111
	ctx.r10.s64 = ctx.r11.s64 + 111;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9AB98:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9ab98
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AB98;
	// li r10,85
	ctx.r10.s64 = 85;
	// li r7,102
	ctx.r7.s64 = 102;
	// stb r10,120(r11)
	PPC_STORE_U8(ctx.r11.u32 + 120, ctx.r10.u8);
	// li r9,119
	ctx.r9.s64 = 119;
	// stb r10,121(r11)
	PPC_STORE_U8(ctx.r11.u32 + 121, ctx.r10.u8);
	// li r8,-120
	ctx.r8.s64 = -120;
	// stb r10,122(r11)
	PPC_STORE_U8(ctx.r11.u32 + 122, ctx.r10.u8);
	// stb r10,123(r11)
	PPC_STORE_U8(ctx.r11.u32 + 123, ctx.r10.u8);
	// stb r7,124(r11)
	PPC_STORE_U8(ctx.r11.u32 + 124, ctx.r7.u8);
	// addi r10,r11,120
	ctx.r10.s64 = ctx.r11.s64 + 120;
	// stb r7,125(r11)
	PPC_STORE_U8(ctx.r11.u32 + 125, ctx.r7.u8);
	// addi r10,r11,124
	ctx.r10.s64 = ctx.r11.s64 + 124;
	// stb r9,126(r11)
	PPC_STORE_U8(ctx.r11.u32 + 126, ctx.r9.u8);
	// stb r8,127(r11)
	PPC_STORE_U8(ctx.r11.u32 + 127, ctx.r8.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9ABDC"))) PPC_WEAK_FUNC(sub_82F9ABDC);
PPC_FUNC_IMPL(__imp__sub_82F9ABDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9ABE0"))) PPC_WEAK_FUNC(sub_82F9ABE0);
PPC_FUNC_IMPL(__imp__sub_82F9ABE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r10,256
	ctx.r10.s64 = 256;
	// addi r11,r11,-6640
	ctx.r11.s64 = ctx.r11.s64 + -6640;
	// li r8,18
	ctx.r8.s64 = 18;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9ABF8:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9abf8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9ABF8;
	// li r10,256
	ctx.r10.s64 = 256;
	// li r8,34
	ctx.r8.s64 = 34;
	// addi r9,r11,255
	ctx.r9.s64 = ctx.r11.s64 + 255;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AC10:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ac10
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AC10;
	// li r10,128
	ctx.r10.s64 = 128;
	// li r8,3
	ctx.r8.s64 = 3;
	// addi r9,r11,511
	ctx.r9.s64 = ctx.r11.s64 + 511;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AC28:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ac28
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AC28;
	// li r10,128
	ctx.r10.s64 = 128;
	// li r8,51
	ctx.r8.s64 = 51;
	// addi r9,r11,639
	ctx.r9.s64 = ctx.r11.s64 + 639;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AC40:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ac40
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AC40;
	// li r10,128
	ctx.r10.s64 = 128;
	// li r8,67
	ctx.r8.s64 = 67;
	// addi r9,r11,767
	ctx.r9.s64 = ctx.r11.s64 + 767;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AC58:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ac58
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AC58;
	// li r9,64
	ctx.r9.s64 = 64;
	// li r8,84
	ctx.r8.s64 = 84;
	// addi r10,r11,895
	ctx.r10.s64 = ctx.r11.s64 + 895;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9AC70:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9ac70
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AC70;
	// li r9,32
	ctx.r9.s64 = 32;
	// li r8,101
	ctx.r8.s64 = 101;
	// addi r10,r11,959
	ctx.r10.s64 = ctx.r11.s64 + 959;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9AC88:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9ac88
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AC88;
	// li r9,16
	ctx.r9.s64 = 16;
	// li r8,118
	ctx.r8.s64 = 118;
	// addi r10,r11,991
	ctx.r10.s64 = ctx.r11.s64 + 991;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9ACA0:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9aca0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9ACA0;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r8,-121
	ctx.r8.s64 = -121;
	// addi r10,r11,1007
	ctx.r10.s64 = ctx.r11.s64 + 1007;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9ACB8:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9acb8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9ACB8;
	// li r10,-104
	ctx.r10.s64 = -104;
	// li r8,-87
	ctx.r8.s64 = -87;
	// stb r10,1016(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1016, ctx.r10.u8);
	// li r9,-71
	ctx.r9.s64 = -71;
	// stb r10,1017(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1017, ctx.r10.u8);
	// stb r10,1018(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1018, ctx.r10.u8);
	// stb r10,1019(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1019, ctx.r10.u8);
	// stb r8,1020(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1020, ctx.r8.u8);
	// addi r10,r11,1016
	ctx.r10.s64 = ctx.r11.s64 + 1016;
	// stb r8,1021(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1021, ctx.r8.u8);
	// stb r9,1022(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1022, ctx.r9.u8);
	// addi r10,r11,1020
	ctx.r10.s64 = ctx.r11.s64 + 1020;
	// stb r9,1023(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1023, ctx.r9.u8);
	// addi r11,r11,1022
	ctx.r11.s64 = ctx.r11.s64 + 1022;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9ACFC"))) PPC_WEAK_FUNC(sub_82F9ACFC);
PPC_FUNC_IMPL(__imp__sub_82F9ACFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9AD00"))) PPC_WEAK_FUNC(sub_82F9AD00);
PPC_FUNC_IMPL(__imp__sub_82F9AD00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r10,256
	ctx.r10.s64 = 256;
	// addi r11,r11,-10480
	ctx.r11.s64 = ctx.r11.s64 + -10480;
	// li r8,2
	ctx.r8.s64 = 2;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AD18:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ad18
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AD18;
	// li r10,256
	ctx.r10.s64 = 256;
	// li r8,18
	ctx.r8.s64 = 18;
	// addi r9,r11,255
	ctx.r9.s64 = ctx.r11.s64 + 255;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AD30:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ad30
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AD30;
	// li r10,256
	ctx.r10.s64 = 256;
	// li r8,34
	ctx.r8.s64 = 34;
	// addi r9,r11,511
	ctx.r9.s64 = ctx.r11.s64 + 511;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AD48:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ad48
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AD48;
	// li r9,128
	ctx.r9.s64 = 128;
	// li r8,51
	ctx.r8.s64 = 51;
	// addi r10,r11,767
	ctx.r10.s64 = ctx.r11.s64 + 767;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9AD60:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9ad60
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AD60;
	// li r9,64
	ctx.r9.s64 = 64;
	// li r8,68
	ctx.r8.s64 = 68;
	// addi r10,r11,895
	ctx.r10.s64 = ctx.r11.s64 + 895;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9AD78:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9ad78
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AD78;
	// li r9,32
	ctx.r9.s64 = 32;
	// li r8,85
	ctx.r8.s64 = 85;
	// addi r10,r11,959
	ctx.r10.s64 = ctx.r11.s64 + 959;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9AD90:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9ad90
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AD90;
	// li r9,16
	ctx.r9.s64 = 16;
	// li r8,102
	ctx.r8.s64 = 102;
	// addi r10,r11,991
	ctx.r10.s64 = ctx.r11.s64 + 991;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9ADA8:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9ada8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9ADA8;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r8,119
	ctx.r8.s64 = 119;
	// addi r10,r11,1007
	ctx.r10.s64 = ctx.r11.s64 + 1007;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9ADC0:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9adc0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9ADC0;
	// li r10,-120
	ctx.r10.s64 = -120;
	// li r7,-103
	ctx.r7.s64 = -103;
	// stb r10,1016(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1016, ctx.r10.u8);
	// li r9,-86
	ctx.r9.s64 = -86;
	// stb r10,1017(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1017, ctx.r10.u8);
	// li r8,-70
	ctx.r8.s64 = -70;
	// stb r10,1018(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1018, ctx.r10.u8);
	// stb r10,1019(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1019, ctx.r10.u8);
	// stb r7,1020(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1020, ctx.r7.u8);
	// addi r10,r11,1016
	ctx.r10.s64 = ctx.r11.s64 + 1016;
	// stb r7,1021(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1021, ctx.r7.u8);
	// addi r10,r11,1020
	ctx.r10.s64 = ctx.r11.s64 + 1020;
	// stb r9,1022(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1022, ctx.r9.u8);
	// stb r8,1023(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1023, ctx.r8.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9AE04"))) PPC_WEAK_FUNC(sub_82F9AE04);
PPC_FUNC_IMPL(__imp__sub_82F9AE04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9AE08"))) PPC_WEAK_FUNC(sub_82F9AE08);
PPC_FUNC_IMPL(__imp__sub_82F9AE08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F9AE10;
	__savegprlr_27(ctx, base);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,-8432
	ctx.r11.s64 = ctx.r11.s64 + -8432;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// lis r5,8
	ctx.r5.s64 = 524288;
	// ori r10,r10,16448
	ctx.r10.u64 = ctx.r10.u64 | 16448;
	// ori r5,r5,514
	ctx.r5.u64 = ctx.r5.u64 | 514;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// lis r4,8
	ctx.r4.s64 = 524288;
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// lis r3,8
	ctx.r3.s64 = 524288;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// ori r4,r4,265
	ctx.r4.u64 = ctx.r4.u64 | 265;
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// ori r3,r3,1024
	ctx.r3.u64 = ctx.r3.u64 | 1024;
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// lis r31,8
	ctx.r31.s64 = 524288;
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// lis r9,7
	ctx.r9.s64 = 458752;
	// stw r10,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r10.u32);
	// stw r5,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r5.u32);
	// ori r31,r31,264
	ctx.r31.u64 = ctx.r31.u64 | 264;
	// stw r5,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r5.u32);
	// stw r4,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r4.u32);
	// ori r9,r9,263
	ctx.r9.u64 = ctx.r9.u64 | 263;
	// stw r4,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r4.u32);
	// stw r3,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r3.u32);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// stw r3,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r3.u32);
	// stw r31,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r31.u32);
	// lis r8,7
	ctx.r8.s64 = 458752;
	// stw r31,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r31.u32);
	// stw r9,64(r11)
	PPC_STORE_U32(ctx.r11.u32 + 64, ctx.r9.u32);
	// ori r8,r8,262
	ctx.r8.u64 = ctx.r8.u64 | 262;
	// stw r9,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r9.u32);
	// addi r10,r11,16
	ctx.r10.s64 = ctx.r11.s64 + 16;
	// stw r9,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r9.u32);
	// addi r10,r11,32
	ctx.r10.s64 = ctx.r11.s64 + 32;
	// stw r9,76(r11)
	PPC_STORE_U32(ctx.r11.u32 + 76, ctx.r9.u32);
	// lis r7,7
	ctx.r7.s64 = 458752;
	// stw r8,80(r11)
	PPC_STORE_U32(ctx.r11.u32 + 80, ctx.r8.u32);
	// addi r10,r11,40
	ctx.r10.s64 = ctx.r11.s64 + 40;
	// stw r8,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r8.u32);
	// addi r10,r11,48
	ctx.r10.s64 = ctx.r11.s64 + 48;
	// stw r8,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r8.u32);
	// ori r7,r7,513
	ctx.r7.u64 = ctx.r7.u64 | 513;
	// stw r8,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r8.u32);
	// addi r10,r11,56
	ctx.r10.s64 = ctx.r11.s64 + 56;
	// addi r10,r11,64
	ctx.r10.s64 = ctx.r11.s64 + 64;
	// stw r7,96(r11)
	PPC_STORE_U32(ctx.r11.u32 + 96, ctx.r7.u32);
	// addi r10,r11,80
	ctx.r10.s64 = ctx.r11.s64 + 80;
	// stw r7,100(r11)
	PPC_STORE_U32(ctx.r11.u32 + 100, ctx.r7.u32);
	// lis r6,7
	ctx.r6.s64 = 458752;
	// stw r7,104(r11)
	PPC_STORE_U32(ctx.r11.u32 + 104, ctx.r7.u32);
	// lis r29,9
	ctx.r29.s64 = 589824;
	// lis r5,9
	ctx.r5.s64 = 589824;
	// lis r28,9
	ctx.r28.s64 = 589824;
	// lis r4,9
	ctx.r4.s64 = 589824;
	// lis r27,9
	ctx.r27.s64 = 589824;
	// lis r9,9
	ctx.r9.s64 = 589824;
	// addi r10,r11,96
	ctx.r10.s64 = ctx.r11.s64 + 96;
	// addi r10,r11,112
	ctx.r10.s64 = ctx.r11.s64 + 112;
	// ori r6,r6,261
	ctx.r6.u64 = ctx.r6.u64 | 261;
	// li r30,8
	ctx.r30.s64 = 8;
	// ori r29,r29,269
	ctx.r29.u64 = ctx.r29.u64 | 269;
	// ori r5,r5,1536
	ctx.r5.u64 = ctx.r5.u64 | 1536;
	// ori r28,r28,268
	ctx.r28.u64 = ctx.r28.u64 | 268;
	// ori r4,r4,267
	ctx.r4.u64 = ctx.r4.u64 | 267;
	// ori r27,r27,515
	ctx.r27.u64 = ctx.r27.u64 | 515;
	// lis r10,9
	ctx.r10.s64 = 589824;
	// ori r9,r9,1280
	ctx.r9.u64 = ctx.r9.u64 | 1280;
	// lis r8,9
	ctx.r8.s64 = 589824;
	// stw r7,108(r11)
	PPC_STORE_U32(ctx.r11.u32 + 108, ctx.r7.u32);
	// stw r6,112(r11)
	PPC_STORE_U32(ctx.r11.u32 + 112, ctx.r6.u32);
	// ori r10,r10,769
	ctx.r10.u64 = ctx.r10.u64 | 769;
	// stw r6,116(r11)
	PPC_STORE_U32(ctx.r11.u32 + 116, ctx.r6.u32);
	// ori r8,r8,266
	ctx.r8.u64 = ctx.r8.u64 | 266;
	// stw r6,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r6.u32);
	// mtctr r30
	ctr.u64 = ctx.r30.u64;
	// stw r6,124(r11)
	PPC_STORE_U32(ctx.r11.u32 + 124, ctx.r6.u32);
	// stw r9,152(r11)
	PPC_STORE_U32(ctx.r11.u32 + 152, ctx.r9.u32);
	// lis r9,6
	ctx.r9.s64 = 393216;
	// stw r10,148(r11)
	PPC_STORE_U32(ctx.r11.u32 + 148, ctx.r10.u32);
	// addi r10,r11,156
	ctx.r10.s64 = ctx.r11.s64 + 156;
	// stw r29,128(r11)
	PPC_STORE_U32(ctx.r11.u32 + 128, ctx.r29.u32);
	// ori r9,r9,768
	ctx.r9.u64 = ctx.r9.u64 | 768;
	// stw r5,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r5.u32);
	// stw r28,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r28.u32);
	// stw r4,140(r11)
	PPC_STORE_U32(ctx.r11.u32 + 140, ctx.r4.u32);
	// stw r27,144(r11)
	PPC_STORE_U32(ctx.r11.u32 + 144, ctx.r27.u32);
	// stw r8,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r8.u32);
loc_82F9AF80:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9af80
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AF80;
	// li r10,8
	ctx.r10.s64 = 8;
	// lis r8,6
	ctx.r8.s64 = 393216;
	// addi r9,r11,188
	ctx.r9.s64 = ctx.r11.s64 + 188;
	// ori r8,r8,260
	ctx.r8.u64 = ctx.r8.u64 | 260;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AF9C:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9af9c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AF9C;
	// li r10,8
	ctx.r10.s64 = 8;
	// lis r8,6
	ctx.r8.s64 = 393216;
	// addi r9,r11,220
	ctx.r9.s64 = ctx.r11.s64 + 220;
	// ori r8,r8,259
	ctx.r8.u64 = ctx.r8.u64 | 259;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AFB8:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9afb8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AFB8;
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r8,5
	ctx.r8.s64 = 327680;
	// addi r9,r11,252
	ctx.r9.s64 = ctx.r11.s64 + 252;
	// ori r8,r8,512
	ctx.r8.u64 = ctx.r8.u64 | 512;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AFD4:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9afd4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AFD4;
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r8,5
	ctx.r8.s64 = 327680;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
	// ori r8,r8,258
	ctx.r8.u64 = ctx.r8.u64 | 258;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AFF0:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9aff0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AFF0;
	// li r10,32
	ctx.r10.s64 = 32;
	// lis r9,4
	ctx.r9.s64 = 262144;
	// addi r11,r11,380
	ctx.r11.s64 = ctx.r11.s64 + 380;
	// ori r9,r9,257
	ctx.r9.u64 = ctx.r9.u64 | 257;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9B00C:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82f9b00c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9B00C;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9B018"))) PPC_WEAK_FUNC(sub_82F9B018);
PPC_FUNC_IMPL(__imp__sub_82F9B018) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f9ae08
	sub_82F9AE08(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9B01C"))) PPC_WEAK_FUNC(sub_82F9B01C);
PPC_FUNC_IMPL(__imp__sub_82F9B01C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B020"))) PPC_WEAK_FUNC(sub_82F9B020);
PPC_FUNC_IMPL(__imp__sub_82F9B020) {
	PPC_FUNC_PROLOGUE();
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// addi r11,r11,-10480
	ctx.r11.s64 = ctx.r11.s64 + -10480;
	// lis r7,-31863
	ctx.r7.s64 = -2088173568;
	// addi r9,r11,4864
	ctx.r9.s64 = ctx.r11.s64 + 4864;
	// addi r8,r11,3264
	ctx.r8.s64 = ctx.r11.s64 + 3264;
	// stw r9,-22128(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22128, ctx.r9.u32);
	// lis r6,-31863
	ctx.r6.s64 = -2088173568;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// lis r5,-31863
	ctx.r5.s64 = -2088173568;
	// stw r8,-22160(r7)
	PPC_STORE_U32(ctx.r7.u32 + -22160, ctx.r8.u32);
	// addi r9,r11,3200
	ctx.r9.s64 = ctx.r11.s64 + 3200;
	// addi r7,r11,5376
	ctx.r7.s64 = ctx.r11.s64 + 5376;
	// addi r8,r11,2560
	ctx.r8.s64 = ctx.r11.s64 + 2560;
	// stw r9,-22156(r6)
	PPC_STORE_U32(ctx.r6.u32 + -22156, ctx.r9.u32);
	// lis r4,-31863
	ctx.r4.s64 = -2088173568;
	// stw r7,-22152(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22152, ctx.r7.u32);
	// stw r8,-22168(r5)
	PPC_STORE_U32(ctx.r5.u32 + -22168, ctx.r8.u32);
	// addi r9,r11,3456
	ctx.r9.s64 = ctx.r11.s64 + 3456;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// lis r6,-31863
	ctx.r6.s64 = -2088173568;
	// lis r5,-31863
	ctx.r5.s64 = -2088173568;
	// stw r9,-22176(r4)
	PPC_STORE_U32(ctx.r4.u32 + -22176, ctx.r9.u32);
	// addi r7,r11,3648
	ctx.r7.s64 = ctx.r11.s64 + 3648;
	// addi r8,r11,2816
	ctx.r8.s64 = ctx.r11.s64 + 2816;
	// addi r9,r11,3392
	ctx.r9.s64 = ctx.r11.s64 + 3392;
	// stw r7,-22172(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22172, ctx.r7.u32);
	// stw r8,-22148(r6)
	PPC_STORE_U32(ctx.r6.u32 + -22148, ctx.r8.u32);
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// stw r9,-22180(r5)
	PPC_STORE_U32(ctx.r5.u32 + -22180, ctx.r9.u32);
	// lis r6,-31863
	ctx.r6.s64 = -2088173568;
	// lis r5,-31863
	ctx.r5.s64 = -2088173568;
	// addi r7,r11,2944
	ctx.r7.s64 = ctx.r11.s64 + 2944;
	// addi r8,r11,1024
	ctx.r8.s64 = ctx.r11.s64 + 1024;
	// addi r9,r11,3712
	ctx.r9.s64 = ctx.r11.s64 + 3712;
	// stw r7,-22124(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22124, ctx.r7.u32);
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// stw r8,-22136(r6)
	PPC_STORE_U32(ctx.r6.u32 + -22136, ctx.r8.u32);
	// stw r9,-22132(r5)
	PPC_STORE_U32(ctx.r5.u32 + -22132, ctx.r9.u32);
	// lis r6,-31863
	ctx.r6.s64 = -2088173568;
	// addi r10,r4,3568
	ctx.r10.s64 = ctx.r4.s64 + 3568;
	// lis r5,-31863
	ctx.r5.s64 = -2088173568;
	// lis r4,-31863
	ctx.r4.s64 = -2088173568;
	// lis r3,-31863
	ctx.r3.s64 = -2088173568;
	// lis r31,-31863
	ctx.r31.s64 = -2088173568;
	// addi r7,r11,3520
	ctx.r7.s64 = ctx.r11.s64 + 3520;
	// addi r8,r11,3840
	ctx.r8.s64 = ctx.r11.s64 + 3840;
	// addi r9,r10,32
	ctx.r9.s64 = ctx.r10.s64 + 32;
	// stw r7,-22164(r6)
	PPC_STORE_U32(ctx.r6.u32 + -22164, ctx.r7.u32);
	// stw r8,-22116(r5)
	PPC_STORE_U32(ctx.r5.u32 + -22116, ctx.r8.u32);
	// lis r6,-31863
	ctx.r6.s64 = -2088173568;
	// stw r9,-22184(r4)
	PPC_STORE_U32(ctx.r4.u32 + -22184, ctx.r9.u32);
	// lis r5,-31863
	ctx.r5.s64 = -2088173568;
	// stw r11,-22140(r3)
	PPC_STORE_U32(ctx.r3.u32 + -22140, ctx.r11.u32);
	// lis r4,-31863
	ctx.r4.s64 = -2088173568;
	// stw r10,-22112(r31)
	PPC_STORE_U32(ctx.r31.u32 + -22112, ctx.r10.u32);
	// lis r3,-31863
	ctx.r3.s64 = -2088173568;
	// lis r31,-31863
	ctx.r31.s64 = -2088173568;
	// addi r8,r10,64
	ctx.r8.s64 = ctx.r10.s64 + 64;
	// addi r7,r10,96
	ctx.r7.s64 = ctx.r10.s64 + 96;
	// addi r9,r10,128
	ctx.r9.s64 = ctx.r10.s64 + 128;
	// stw r8,-22188(r6)
	PPC_STORE_U32(ctx.r6.u32 + -22188, ctx.r8.u32);
	// addi r10,r10,160
	ctx.r10.s64 = ctx.r10.s64 + 160;
	// stw r7,-22108(r5)
	PPC_STORE_U32(ctx.r5.u32 + -22108, ctx.r7.u32);
	// addi r11,r11,2048
	ctx.r11.s64 = ctx.r11.s64 + 2048;
	// stw r9,-22144(r4)
	PPC_STORE_U32(ctx.r4.u32 + -22144, ctx.r9.u32);
	// stw r10,-22120(r3)
	PPC_STORE_U32(ctx.r3.u32 + -22120, ctx.r10.u32);
	// stw r11,-22104(r31)
	PPC_STORE_U32(ctx.r31.u32 + -22104, ctx.r11.u32);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9B13C"))) PPC_WEAK_FUNC(sub_82F9B13C);
PPC_FUNC_IMPL(__imp__sub_82F9B13C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B140"))) PPC_WEAK_FUNC(sub_82F9B140);
PPC_FUNC_IMPL(__imp__sub_82F9B140) {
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
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r31,r3,-512
	ctx.r31.s64 = ctx.r3.s64 + -512;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r10,-8432
	ctx.r4.s64 = ctx.r10.s64 + -8432;
	// stw r31,-22104(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22104, ctx.r31.u32);
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B174;
	sub_82F9B4C8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r30,r31,-16
	ctx.r30.s64 = ctx.r31.s64 + -16;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r31,r10,3568
	ctx.r31.s64 = ctx.r10.s64 + 3568;
	// stw r30,-22120(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22120, ctx.r30.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r31,160
	ctx.r4.s64 = ctx.r31.s64 + 160;
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B198;
	sub_82F9B4C8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r30,r30,-32
	ctx.r30.s64 = ctx.r30.s64 + -32;
	// addi r4,r31,128
	ctx.r4.s64 = ctx.r31.s64 + 128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r30,-22144(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22144, ctx.r30.u32);
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B1B4;
	sub_82F9B4C8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r30,r30,-32
	ctx.r30.s64 = ctx.r30.s64 + -32;
	// addi r4,r31,96
	ctx.r4.s64 = ctx.r31.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r30,-22108(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22108, ctx.r30.u32);
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B1D0;
	sub_82F9B4C8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r30,r30,-32
	ctx.r30.s64 = ctx.r30.s64 + -32;
	// addi r4,r31,64
	ctx.r4.s64 = ctx.r31.s64 + 64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r30,-22188(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22188, ctx.r30.u32);
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B1EC;
	sub_82F9B4C8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r30,r30,-32
	ctx.r30.s64 = ctx.r30.s64 + -32;
	// addi r4,r31,32
	ctx.r4.s64 = ctx.r31.s64 + 32;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r30,-22184(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22184, ctx.r30.u32);
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B208;
	sub_82F9B4C8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r30,r30,-32
	ctx.r30.s64 = ctx.r30.s64 + -32;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r30,-22112(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22112, ctx.r30.u32);
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B224;
	sub_82F9B4C8(ctx, base);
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

__attribute__((alias("__imp__sub_82F9B240"))) PPC_WEAK_FUNC(sub_82F9B240);
PPC_FUNC_IMPL(__imp__sub_82F9B240) {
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
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r31,r3,-128
	ctx.r31.s64 = ctx.r3.s64 + -128;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r30,r10,-6768
	ctx.r30.s64 = ctx.r10.s64 + -6768;
	// stw r31,-22164(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22164, ctx.r31.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r4,r30,-192
	ctx.r4.s64 = ctx.r30.s64 + -192;
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B278;
	sub_82F9B4C8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r31,r31,-128
	ctx.r31.s64 = ctx.r31.s64 + -128;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r31,-22132(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22132, ctx.r31.u32);
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B294;
	sub_82F9B4C8(ctx, base);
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

__attribute__((alias("__imp__sub_82F9B2B0"))) PPC_WEAK_FUNC(sub_82F9B2B0);
PPC_FUNC_IMPL(__imp__sub_82F9B2B0) {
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
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r31,r3,-256
	ctx.r31.s64 = ctx.r3.s64 + -256;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r30,r10,-7088
	ctx.r30.s64 = ctx.r10.s64 + -7088;
	// stw r31,-22124(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22124, ctx.r31.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r30,-448
	ctx.r4.s64 = ctx.r30.s64 + -448;
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B2E8;
	sub_82F9B4C8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r31,r31,-64
	ctx.r31.s64 = ctx.r31.s64 + -64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,16
	ctx.r5.s64 = 16;
	// stw r31,-22180(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22180, ctx.r31.u32);
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B304;
	sub_82F9B4C8(ctx, base);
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

__attribute__((alias("__imp__sub_82F9B320"))) PPC_WEAK_FUNC(sub_82F9B320);
PPC_FUNC_IMPL(__imp__sub_82F9B320) {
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
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r31,r3,-64
	ctx.r31.s64 = ctx.r3.s64 + -64;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r30,r10,-7664
	ctx.r30.s64 = ctx.r10.s64 + -7664;
	// stw r31,-22176(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22176, ctx.r31.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r4,r30,640
	ctx.r4.s64 = ctx.r30.s64 + 640;
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B358;
	sub_82F9B4C8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r31,r31,-128
	ctx.r31.s64 = ctx.r31.s64 + -128;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r31,-22148(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22148, ctx.r31.u32);
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B374;
	sub_82F9B4C8(ctx, base);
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

__attribute__((alias("__imp__sub_82F9B390"))) PPC_WEAK_FUNC(sub_82F9B390);
PPC_FUNC_IMPL(__imp__sub_82F9B390) {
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
	// bl 0x82f999a8
	ctx.lr = 0x82F9B3A0;
	sub_82F999A8(ctx, base);
	// bl 0x82f99c48
	ctx.lr = 0x82F9B3A4;
	sub_82F99C48(ctx, base);
	// bl 0x82f99f18
	ctx.lr = 0x82F9B3A8;
	sub_82F99F18(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9B3B8"))) PPC_WEAK_FUNC(sub_82F9B3B8);
PPC_FUNC_IMPL(__imp__sub_82F9B3B8) {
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
	// bl 0x82f9a208
	ctx.lr = 0x82F9B3C8;
	sub_82F9A208(ctx, base);
	// bl 0x82f9a280
	ctx.lr = 0x82F9B3CC;
	sub_82F9A280(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9B3DC"))) PPC_WEAK_FUNC(sub_82F9B3DC);
PPC_FUNC_IMPL(__imp__sub_82F9B3DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B3E0"))) PPC_WEAK_FUNC(sub_82F9B3E0);
PPC_FUNC_IMPL(__imp__sub_82F9B3E0) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r3,r11,-9456
	ctx.r3.s64 = ctx.r11.s64 + -9456;
	// bl 0x82f9a520
	ctx.lr = 0x82F9B3F8;
	sub_82F9A520(ctx, base);
	// bl 0x82f9a730
	ctx.lr = 0x82F9B3FC;
	sub_82F9A730(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9B40C"))) PPC_WEAK_FUNC(sub_82F9B40C);
PPC_FUNC_IMPL(__imp__sub_82F9B40C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B410"))) PPC_WEAK_FUNC(sub_82F9B410);
PPC_FUNC_IMPL(__imp__sub_82F9B410) {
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
	// bl 0x82f9aa48
	ctx.lr = 0x82F9B420;
	sub_82F9AA48(ctx, base);
	// bl 0x82f9ab20
	ctx.lr = 0x82F9B424;
	sub_82F9AB20(ctx, base);
	// bl 0x82f9abe0
	ctx.lr = 0x82F9B428;
	sub_82F9ABE0(ctx, base);
	// bl 0x82f9ad00
	ctx.lr = 0x82F9B42C;
	sub_82F9AD00(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9B43C"))) PPC_WEAK_FUNC(sub_82F9B43C);
PPC_FUNC_IMPL(__imp__sub_82F9B43C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B440"))) PPC_WEAK_FUNC(sub_82F9B440);
PPC_FUNC_IMPL(__imp__sub_82F9B440) {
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
	// addi r3,r3,1456
	ctx.r3.s64 = ctx.r3.s64 + 1456;
	// bl 0x82f9b140
	ctx.lr = 0x82F9B454;
	sub_82F9B140(ctx, base);
	// bl 0x82f9b240
	ctx.lr = 0x82F9B458;
	sub_82F9B240(ctx, base);
	// bl 0x82f9b2b0
	ctx.lr = 0x82F9B45C;
	sub_82F9B2B0(ctx, base);
	// bl 0x82f9b320
	ctx.lr = 0x82F9B460;
	sub_82F9B320(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9B470"))) PPC_WEAK_FUNC(sub_82F9B470);
PPC_FUNC_IMPL(__imp__sub_82F9B470) {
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
	// bl 0x82f9b390
	ctx.lr = 0x82F9B488;
	sub_82F9B390(ctx, base);
	// bl 0x82f9b3b8
	ctx.lr = 0x82F9B48C;
	sub_82F9B3B8(ctx, base);
	// bl 0x82f9a360
	ctx.lr = 0x82F9B490;
	sub_82F9A360(ctx, base);
	// bl 0x82f9b3e0
	ctx.lr = 0x82F9B494;
	sub_82F9B3E0(ctx, base);
	// bl 0x82f9b410
	ctx.lr = 0x82F9B498;
	sub_82F9B410(ctx, base);
	// bl 0x82f9b018
	ctx.lr = 0x82F9B49C;
	sub_82F9B018(ctx, base);
	// bl 0x82f9b020
	ctx.lr = 0x82F9B4A0;
	sub_82F9B020(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82f9b4b0
	if (cr6.eq) goto loc_82F9B4B0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f9b440
	ctx.lr = 0x82F9B4B0;
	sub_82F9B440(ctx, base);
loc_82F9B4B0:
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

__attribute__((alias("__imp__sub_82F9B4C4"))) PPC_WEAK_FUNC(sub_82F9B4C4);
PPC_FUNC_IMPL(__imp__sub_82F9B4C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B4C8"))) PPC_WEAK_FUNC(sub_82F9B4C8);
PPC_FUNC_IMPL(__imp__sub_82F9B4C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// clrlwi. r10,r5,28
	ctx.r10.u64 = ctx.r5.u32 & 0xF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f9b4f0
	if (cr0.eq) goto loc_82F9B4F0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9B4DC:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82f9b4dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9B4DC;
loc_82F9B4F0:
	// rlwinm. r8,r5,28,4,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 28) & 0xFFFFFFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F9B500:
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r8,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r8.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r7,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r7.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stw r6,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r6.u32);
	// stw r9,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// stw r8,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r8.u32);
	// stw r7,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r7.u32);
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r8,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r8.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r7,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r7.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r6,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r6.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stw r9,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, ctx.r9.u32);
	// stw r8,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, ctx.r8.u32);
	// stw r7,28(r10)
	PPC_STORE_U32(ctx.r10.u32 + 28, ctx.r7.u32);
	// stw r6,32(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32, ctx.r6.u32);
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r8,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r8.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r7,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r7.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r6,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r6.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stw r9,36(r10)
	PPC_STORE_U32(ctx.r10.u32 + 36, ctx.r9.u32);
	// stw r8,40(r10)
	PPC_STORE_U32(ctx.r10.u32 + 40, ctx.r8.u32);
	// stw r7,44(r10)
	PPC_STORE_U32(ctx.r10.u32 + 44, ctx.r7.u32);
	// stw r6,48(r10)
	PPC_STORE_U32(ctx.r10.u32 + 48, ctx.r6.u32);
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r8,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r8.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r7,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r7.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r6,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r6.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r9,52(r10)
	PPC_STORE_U32(ctx.r10.u32 + 52, ctx.r9.u32);
	// stw r8,56(r10)
	PPC_STORE_U32(ctx.r10.u32 + 56, ctx.r8.u32);
	// stw r7,60(r10)
	PPC_STORE_U32(ctx.r10.u32 + 60, ctx.r7.u32);
	// stwu r6,64(r10)
	ea = 64 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r6.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9b500
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9B500;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9B58C"))) PPC_WEAK_FUNC(sub_82F9B58C);
PPC_FUNC_IMPL(__imp__sub_82F9B58C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B590"))) PPC_WEAK_FUNC(sub_82F9B590);
PPC_FUNC_IMPL(__imp__sub_82F9B590) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f9c690
	sub_82F9C690(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9B594"))) PPC_WEAK_FUNC(sub_82F9B594);
PPC_FUNC_IMPL(__imp__sub_82F9B594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B598"))) PPC_WEAK_FUNC(sub_82F9B598);
PPC_FUNC_IMPL(__imp__sub_82F9B598) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f9c7b0
	sub_82F9C7B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9B59C"))) PPC_WEAK_FUNC(sub_82F9B59C);
PPC_FUNC_IMPL(__imp__sub_82F9B59C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B5A0"))) PPC_WEAK_FUNC(sub_82F9B5A0);
PPC_FUNC_IMPL(__imp__sub_82F9B5A0) {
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
	// bl 0x82f9c858
	ctx.lr = 0x82F9B5B8;
	sub_82F9C858(ctx, base);
	// stw r3,5416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5416, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f9b5cc
	if (cr0.eq) goto loc_82F9B5CC;
	// lwz r4,4804(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4804);
	// bl 0x82f9c3f0
	ctx.lr = 0x82F9B5CC;
	sub_82F9C3F0(ctx, base);
loc_82F9B5CC:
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

__attribute__((alias("__imp__sub_82F9B5E0"))) PPC_WEAK_FUNC(sub_82F9B5E0);
PPC_FUNC_IMPL(__imp__sub_82F9B5E0) {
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
	// lwz r3,5416(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5416);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f9b60c
	if (cr6.eq) goto loc_82F9B60C;
	// bl 0x82f78540
	ctx.lr = 0x82F9B604;
	sub_82F78540(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,5416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5416, ctx.r11.u32);
loc_82F9B60C:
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

__attribute__((alias("__imp__sub_82F9B620"))) PPC_WEAK_FUNC(sub_82F9B620);
PPC_FUNC_IMPL(__imp__sub_82F9B620) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82F9B628;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// li r30,-1
	ctx.r30.s64 = -1;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// stw r11,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r11.u32);
	// addi r27,r3,5288
	ctx.r27.s64 = ctx.r3.s64 + 5288;
	// stw r30,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r30.u32);
	// lis r5,32767
	ctx.r5.s64 = 2147418112;
	// stw r30,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r30.u32);
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// stw r11,20(r29)
	PPC_STORE_U32(ctx.r29.u32 + 20, ctx.r11.u32);
	// ori r5,r5,65535
	ctx.r5.u64 = ctx.r5.u64 | 65535;
	// lwz r10,4816(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4816);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,5408(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5408, ctx.r11.u32);
	// stw r10,5316(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5316, ctx.r10.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r23,4968(r31)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4968);
	// lwz r22,4972(r31)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4972);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F9B694;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,5288(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5288);
	// rlwinm r11,r10,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// slw r11,r7,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r10.u8 & 0x3F));
	// beq 0x82f9b6c8
	if (cr0.eq) goto loc_82F9B6C8;
	// subfic r7,r10,32
	xer.ca = ctx.r10.u32 <= 32;
	ctx.r7.s64 = 32 - ctx.r10.s64;
	// srw r7,r9,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r7.u8 & 0x3F));
	// or r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 | ctx.r11.u64;
	// slw r9,r9,r10
	ctx.r9.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r10.u8 & 0x3F));
loc_82F9B6C8:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lwz r7,4836(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4836);
	// lwz r25,0(r8)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// addi r28,r8,4
	ctx.r28.s64 = ctx.r8.s64 + 4;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r30,5212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5212, ctx.r30.u32);
	// cmpwi cr6,r10,27
	cr6.compare<int32_t>(ctx.r10.s32, 27, xer);
	// mullw r7,r7,r11
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r11.s32);
	// stw r11,5208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5208, ctx.r11.u32);
	// addi r11,r7,-1
	ctx.r11.s64 = ctx.r7.s64 + -1;
	// stw r11,5204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5204, ctx.r11.u32);
	// blt cr6,0x82f9b730
	if (cr6.lt) goto loc_82F9B730;
	// addic. r30,r10,-27
	xer.ca = ctx.r10.u32 > 26;
	ctx.r30.s64 = ctx.r10.s64 + -27;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82f9b718
	if (cr0.eq) goto loc_82F9B718;
	// subfic r11,r30,5
	xer.ca = ctx.r30.u32 <= 5;
	ctx.r11.s64 = 5 - ctx.r30.s64;
	// slw r24,r25,r30
	ctx.r24.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r25.u32 << (ctx.r30.u8 & 0x3F));
	// srw r11,r25,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r25.u32 >> (ctx.r11.u8 & 0x3F));
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// rlwinm r11,r11,5,27,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1F;
	// b 0x82f9b720
	goto loc_82F9B720;
loc_82F9B718:
	// rlwinm r11,r9,5,27,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0x1F;
	// mr r24,r25
	ctx.r24.u64 = ctx.r25.u64;
loc_82F9B720:
	// stw r11,5128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5128, ctx.r11.u32);
	// lwz r25,0(r28)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// b 0x82f9b740
	goto loc_82F9B740;
loc_82F9B730:
	// rlwinm r11,r9,5,27,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0x1F;
	// addi r30,r10,5
	ctx.r30.s64 = ctx.r10.s64 + 5;
	// stw r11,5128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5128, ctx.r11.u32);
	// rlwinm r24,r9,5,0,26
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
loc_82F9B740:
	// addi r3,r31,5132
	ctx.r3.s64 = ctx.r31.s64 + 5132;
	// bl 0x83254dc8
	ctx.lr = 0x82F9B748;
	sub_83254DC8(ctx, base);
	// addi r3,r31,5168
	ctx.r3.s64 = ctx.r31.s64 + 5168;
	// bl 0x83254dc8
	ctx.lr = 0x82F9B750;
	sub_83254DC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83254de0
	ctx.lr = 0x82F9B758;
	sub_83254DE0(ctx, base);
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(ctx.r24.s32, 0, xer);
	// bge cr6,0x82f9b7b8
	if (!cr6.lt) goto loc_82F9B7B8;
	// lwz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// addi r11,r30,7
	ctx.r11.s64 = ctx.r30.s64 + 7;
	// lwz r8,5292(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5292);
loc_82F9B76C:
	// addi r30,r30,9
	ctx.r30.s64 = ctx.r30.s64 + 9;
	// addi r11,r11,9
	ctx.r11.s64 = ctx.r11.s64 + 9;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// blt cr6,0x82f9b794
	if (cr6.lt) goto loc_82F9B794;
	// addi r30,r30,-32
	ctx.r30.s64 = ctx.r30.s64 + -32;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// slw r24,r25,r30
	ctx.r24.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r25.u32 << (ctx.r30.u8 & 0x3F));
	// lwz r25,0(r28)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// b 0x82f9b798
	goto loc_82F9B798;
loc_82F9B794:
	// rlwinm r24,r24,9,0,22
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 9) & 0xFFFFFE00;
loc_82F9B798:
	// srawi r10,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 3;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// addi r10,r10,-8
	ctx.r10.s64 = ctx.r10.s64 + -8;
	// cmpw cr6,r8,r10
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r10.s32, xer);
	// ble cr6,0x82f9b884
	if (!cr6.gt) goto loc_82F9B884;
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(ctx.r24.s32, 0, xer);
	// blt cr6,0x82f9b76c
	if (cr6.lt) goto loc_82F9B76C;
loc_82F9B7B8:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// blt cr6,0x82f9b7cc
	if (cr6.lt) goto loc_82F9B7CC;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
loc_82F9B7CC:
	// clrlwi r10,r11,29
	ctx.r10.u64 = ctx.r11.u32 & 0x7;
	// lwz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// stw r10,5296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5296, ctx.r10.u32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// srawi r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r4,r11,-8
	ctx.r4.s64 = ctx.r11.s64 + -8;
	// bl 0x82a2e5d8
	ctx.lr = 0x82F9B800;
	sub_82A2E5D8(ctx, base);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F9B81C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F9B838;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,5084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5084);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F9B84C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,5204(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5204);
	// lwz r10,5216(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5216);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82f9b864
	if (cr6.lt) goto loc_82F9B864;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,20(r29)
	PPC_STORE_U32(ctx.r29.u32 + 20, ctx.r11.u32);
loc_82F9B864:
	// lwz r11,4968(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4968);
	// subf r11,r23,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r23.s64;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// lwz r11,4972(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4972);
	// subf r11,r22,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r22.s64;
	// stw r11,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r11.u32);
	// lwz r11,5408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5408);
	// stw r11,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r11.u32);
loc_82F9B884:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9B88C"))) PPC_WEAK_FUNC(sub_82F9B88C);
PPC_FUNC_IMPL(__imp__sub_82F9B88C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B890"))) PPC_WEAK_FUNC(sub_82F9B890);
PPC_FUNC_IMPL(__imp__sub_82F9B890) {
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
	// mulli r10,r4,5504
	ctx.r10.s64 = ctx.r4.s64 * 5504;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// add r31,r10,r3
	ctx.r31.u64 = ctx.r10.u64 + ctx.r3.u64;
	// li r5,5420
	ctx.r5.s64 = 5420;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82F9B8BC;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f936f8
	ctx.lr = 0x82F9B8C4;
	sub_82F936F8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f93850
	ctx.lr = 0x82F9B8CC;
	sub_82F93850(ctx, base);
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

__attribute__((alias("__imp__sub_82F9B8E4"))) PPC_WEAK_FUNC(sub_82F9B8E4);
PPC_FUNC_IMPL(__imp__sub_82F9B8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B8E8"))) PPC_WEAK_FUNC(sub_82F9B8E8);
PPC_FUNC_IMPL(__imp__sub_82F9B8E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,5412(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5412, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9B8FC"))) PPC_WEAK_FUNC(sub_82F9B8FC);
PPC_FUNC_IMPL(__imp__sub_82F9B8FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B900"))) PPC_WEAK_FUNC(sub_82F9B900);
PPC_FUNC_IMPL(__imp__sub_82F9B900) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F9B908;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,5416(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5416);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f9b99c
	if (cr6.eq) goto loc_82F9B99C;
	// lwz r4,4804(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4804);
	// bl 0x82f9c3f0
	ctx.lr = 0x82F9B928;
	sub_82F9C3F0(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r3,5416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5416);
	// addi r11,r11,19252
	ctx.r11.s64 = ctx.r11.s64 + 19252;
	// stw r10,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// addi r5,r31,4976
	ctx.r5.s64 = ctx.r31.s64 + 4976;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,5216(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5216);
	// lwz r10,4832(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4832);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// bl 0x82f9c968
	ctx.lr = 0x82F9B964;
	sub_82F9C968(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f9b99c
	if (cr6.eq) goto loc_82F9B99C;
	// lwz r11,4972(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4972);
	// lwz r9,124(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// lhz r8,128(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 128);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,4968(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4968);
	// lwz r10,120(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// stw r9,4972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4972, ctx.r9.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// sth r8,5036(r31)
	PPC_STORE_U16(ctx.r31.u32 + 5036, ctx.r8.u16);
	// stw r11,4968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4968, ctx.r11.u32);
	// b 0x82f9bac4
	goto loc_82F9BAC4;
loc_82F9B99C:
	// li r29,0
	ctx.r29.s64 = 0;
	// li r28,257
	ctx.r28.s64 = 257;
	// sth r29,5036(r31)
	PPC_STORE_U16(ctx.r31.u32 + 5036, ctx.r29.u16);
	// b 0x82f9ba68
	goto loc_82F9BA68;
loc_82F9B9AC:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f95320
	ctx.lr = 0x82F9B9BC;
	sub_82F95320(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x82f9ba78
	if (!cr0.eq) goto loc_82F9BA78;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r5,32767
	ctx.r5.s64 = 2147418112;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// ori r5,r5,65535
	ctx.r5.u64 = ctx.r5.u64 | 65535;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F9B9E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F9BA04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x82f9ba90
	if (cr6.lt) goto loc_82F9BA90;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82f957c8
	ctx.lr = 0x82F9BA18;
	sub_82F957C8(ctx, base);
	// clrlwi. r11,r3,31
	ctx.r11.u64 = ctx.r3.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f9ba90
	if (cr0.eq) goto loc_82F9BA90;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lbz r11,3(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// ori r10,r11,256
	ctx.r10.u64 = ctx.r11.u64 | 256;
	// cmplw cr6,r28,r10
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82f9ba84
	if (cr6.gt) goto loc_82F9BA84;
	// lhz r11,5036(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 5036);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sth r11,5036(r31)
	PPC_STORE_U16(ctx.r31.u32 + 5036, ctx.r11.u16);
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
	// bl 0x82f9b620
	ctx.lr = 0x82F9BA54;
	sub_82F9B620(ctx, base);
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f9ba90
	if (!cr6.eq) goto loc_82F9BA90;
loc_82F9BA68:
	// lwz r11,5412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5412);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f9b9ac
	if (cr6.eq) goto loc_82F9B9AC;
	// b 0x82f9bac0
	goto loc_82F9BAC0;
loc_82F9BA78:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f96330
	ctx.lr = 0x82F9BA80;
	sub_82F96330(ctx, base);
	// b 0x82f9bac4
	goto loc_82F9BAC4;
loc_82F9BA84:
	// lwz r11,4968(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4968);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,4968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4968, ctx.r11.u32);
loc_82F9BA90:
	// lwz r11,5204(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5204);
	// lwz r10,5216(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5216);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x82f9baac
	if (cr6.eq) goto loc_82F9BAAC;
	// lwz r11,4968(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4968);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,4968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4968, ctx.r11.u32);
loc_82F9BAAC:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq cr6,0x82f9bac0
	if (cr6.eq) goto loc_82F9BAC0;
	// lwz r11,4968(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4968);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r11,4968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4968, ctx.r11.u32);
loc_82F9BAC0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F9BAC4:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9BACC"))) PPC_WEAK_FUNC(sub_82F9BACC);
PPC_FUNC_IMPL(__imp__sub_82F9BACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9BAD0"))) PPC_WEAK_FUNC(sub_82F9BAD0);
PPC_FUNC_IMPL(__imp__sub_82F9BAD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F9BAD8;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// stw r11,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r11.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r11,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,12(r5)
	PPC_STORE_U32(ctx.r5.u32 + 12, ctx.r10.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r10,16(r5)
	PPC_STORE_U32(ctx.r5.u32 + 16, ctx.r10.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// stw r11,20(r5)
	PPC_STORE_U32(ctx.r5.u32 + 20, ctx.r11.u32);
	// bl 0x82f94998
	ctx.lr = 0x82F9BB14;
	sub_82F94998(ctx, base);
	// clrlwi. r11,r3,31
	ctx.r11.u64 = ctx.r3.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f9bbe8
	if (cr0.eq) goto loc_82F9BBE8;
loc_82F9BB1C:
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f9b620
	ctx.lr = 0x82F9BB2C;
	sub_82F9B620(ctx, base);
	// lwz r9,96(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r10,104(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// add. r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// add r6,r6,r9
	ctx.r6.u64 = ctx.r6.u64 + ctx.r9.u64;
	// lwz r7,4(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// stw r6,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r6.u32);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// lwz r9,100(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r28,116(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// add r10,r7,r9
	ctx.r10.u64 = ctx.r7.u64 + ctx.r9.u64;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// beq 0x82f9bb8c
	if (cr0.eq) goto loc_82F9BB8C;
	// lwz r10,4968(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4968);
	// lwz r9,4756(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4756);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r10,4968(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4968, ctx.r10.u32);
	// beq cr6,0x82f9bbd4
	if (cr6.eq) goto loc_82F9BBD4;
	// lwz r10,4972(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4972);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,4972(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4972, ctx.r11.u32);
loc_82F9BB8C:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne cr6,0x82f9bbd4
	if (!cr6.eq) goto loc_82F9BBD4;
	// lwz r11,5412(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 5412);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f9bbd4
	if (!cr6.eq) goto loc_82F9BBD4;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f95320
	ctx.lr = 0x82F9BBB0;
	sub_82F95320(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f9bbd4
	if (!cr0.eq) goto loc_82F9BBD4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f94998
	ctx.lr = 0x82F9BBC4;
	sub_82F94998(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82f9bb1c
	if (cr6.eq) goto loc_82F9BB1C;
loc_82F9BBD4:
	// lwz r11,108(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// stw r28,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r28.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
loc_82F9BBE8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9BBF0"))) PPC_WEAK_FUNC(sub_82F9BBF0);
PPC_FUNC_IMPL(__imp__sub_82F9BBF0) {
	PPC_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82F9BBF8;
	__savegprlr_24(ctx, base);
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r24,r8,-4848
	ctx.r24.s64 = ctx.r8.s64 + -4848;
	// addi r11,r11,32144
	ctx.r11.s64 = ctx.r11.s64 + 32144;
	// lis r10,-31962
	ctx.r10.s64 = -2094661632;
	// lis r9,-31963
	ctx.r9.s64 = -2094727168;
	// stw r11,-4848(r8)
	PPC_STORE_U32(ctx.r8.u32 + -4848, ctx.r11.u32);
	// lis r25,-31962
	ctx.r25.s64 = -2094661632;
	// addi r10,r10,-32712
	ctx.r10.s64 = ctx.r10.s64 + -32712;
	// addi r9,r9,32448
	ctx.r9.s64 = ctx.r9.s64 + 32448;
	// addi r11,r25,-32336
	ctx.r11.s64 = ctx.r25.s64 + -32336;
	// stw r10,4(r24)
	PPC_STORE_U32(ctx.r24.u32 + 4, ctx.r10.u32);
	// lis r26,-31963
	ctx.r26.s64 = -2094727168;
	// stw r9,8(r24)
	PPC_STORE_U32(ctx.r24.u32 + 8, ctx.r9.u32);
	// lis r27,-31962
	ctx.r27.s64 = -2094661632;
	// stw r11,12(r24)
	PPC_STORE_U32(ctx.r24.u32 + 12, ctx.r11.u32);
	// lis r28,-31963
	ctx.r28.s64 = -2094727168;
	// addi r10,r26,32144
	ctx.r10.s64 = ctx.r26.s64 + 32144;
	// addi r9,r27,-32712
	ctx.r9.s64 = ctx.r27.s64 + -32712;
	// addi r11,r28,32448
	ctx.r11.s64 = ctx.r28.s64 + 32448;
	// stw r10,16(r24)
	PPC_STORE_U32(ctx.r24.u32 + 16, ctx.r10.u32);
	// lis r29,-31963
	ctx.r29.s64 = -2094727168;
	// stw r9,20(r24)
	PPC_STORE_U32(ctx.r24.u32 + 20, ctx.r9.u32);
	// lis r30,-31962
	ctx.r30.s64 = -2094661632;
	// stw r11,24(r24)
	PPC_STORE_U32(ctx.r24.u32 + 24, ctx.r11.u32);
	// lis r31,-31962
	ctx.r31.s64 = -2094661632;
	// addi r10,r29,32448
	ctx.r10.s64 = ctx.r29.s64 + 32448;
	// addi r9,r30,-31680
	ctx.r9.s64 = ctx.r30.s64 + -31680;
	// addi r11,r31,-30224
	ctx.r11.s64 = ctx.r31.s64 + -30224;
	// stw r10,28(r24)
	PPC_STORE_U32(ctx.r24.u32 + 28, ctx.r10.u32);
	// lis r3,-31962
	ctx.r3.s64 = -2094661632;
	// stw r9,32(r24)
	PPC_STORE_U32(ctx.r24.u32 + 32, ctx.r9.u32);
	// lis r4,-31962
	ctx.r4.s64 = -2094661632;
	// stw r11,36(r24)
	PPC_STORE_U32(ctx.r24.u32 + 36, ctx.r11.u32);
	// lis r5,-31962
	ctx.r5.s64 = -2094661632;
	// addi r10,r3,-31000
	ctx.r10.s64 = ctx.r3.s64 + -31000;
	// addi r9,r4,-29120
	ctx.r9.s64 = ctx.r4.s64 + -29120;
	// addi r11,r5,-31680
	ctx.r11.s64 = ctx.r5.s64 + -31680;
	// stw r10,40(r24)
	PPC_STORE_U32(ctx.r24.u32 + 40, ctx.r10.u32);
	// lis r6,-31962
	ctx.r6.s64 = -2094661632;
	// stw r9,44(r24)
	PPC_STORE_U32(ctx.r24.u32 + 44, ctx.r9.u32);
	// lis r7,-31962
	ctx.r7.s64 = -2094661632;
	// stw r11,48(r24)
	PPC_STORE_U32(ctx.r24.u32 + 48, ctx.r11.u32);
	// lis r8,-31962
	ctx.r8.s64 = -2094661632;
	// addi r10,r6,-30224
	ctx.r10.s64 = ctx.r6.s64 + -30224;
	// addi r9,r7,-31000
	ctx.r9.s64 = ctx.r7.s64 + -31000;
	// addi r11,r8,-31000
	ctx.r11.s64 = ctx.r8.s64 + -31000;
	// stw r10,52(r24)
	PPC_STORE_U32(ctx.r24.u32 + 52, ctx.r10.u32);
	// stw r9,56(r24)
	PPC_STORE_U32(ctx.r24.u32 + 56, ctx.r9.u32);
	// stw r11,60(r24)
	PPC_STORE_U32(ctx.r24.u32 + 60, ctx.r11.u32);
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9BCC4"))) PPC_WEAK_FUNC(sub_82F9BCC4);
PPC_FUNC_IMPL(__imp__sub_82F9BCC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9BCC8"))) PPC_WEAK_FUNC(sub_82F9BCC8);
PPC_FUNC_IMPL(__imp__sub_82F9BCC8) {
	PPC_FUNC_PROLOGUE();
	// addi r10,r3,5008
	ctx.r10.s64 = ctx.r3.s64 + 5008;
	// lwz r11,5008(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5008);
	// lwz r10,5012(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5012);
	// lwz r9,5016(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5016);
	// lwz r8,5020(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5020);
	// stw r11,5040(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5040, ctx.r11.u32);
	// stw r10,5044(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5044, ctx.r10.u32);
	// stw r9,5048(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5048, ctx.r9.u32);
	// stw r8,5052(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5052, ctx.r8.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9BCF0"))) PPC_WEAK_FUNC(sub_82F9BCF0);
PPC_FUNC_IMPL(__imp__sub_82F9BCF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f9bbf0
	sub_82F9BBF0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9BCF4"))) PPC_WEAK_FUNC(sub_82F9BCF4);
PPC_FUNC_IMPL(__imp__sub_82F9BCF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9BCF8"))) PPC_WEAK_FUNC(sub_82F9BCF8);
PPC_FUNC_IMPL(__imp__sub_82F9BCF8) {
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
	// bl 0x82f9ce18
	ctx.lr = 0x82F9BD14;
	sub_82F9CE18(ctx, base);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// addi r10,r11,-4784
	ctx.r10.s64 = ctx.r11.s64 + -4784;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r11,r11,-22192
	ctx.r11.s64 = ctx.r11.s64 + -22192;
	// stw r3,128(r10)
	PPC_STORE_U32(ctx.r10.u32 + 128, ctx.r3.u32);
	// beq cr6,0x82f9bd48
	if (cr6.eq) goto loc_82F9BD48;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r31,r10,-22196
	ctx.r31.s64 = ctx.r10.s64 + -22196;
	// addi r10,r30,64
	ctx.r10.s64 = ctx.r30.s64 + 64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// b 0x82f9bd5c
	goto loc_82F9BD5C;
loc_82F9BD48:
	// lis r9,-31863
	ctx.r9.s64 = -2088173568;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r10,r10,64
	ctx.r10.s64 = ctx.r10.s64 + 64;
	// addi r31,r9,-22196
	ctx.r31.s64 = ctx.r9.s64 + -22196;
	// stw r10,-22196(r9)
	PPC_STORE_U32(ctx.r9.u32 + -22196, ctx.r10.u32);
loc_82F9BD5C:
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r30,r11,3888
	ctx.r30.s64 = ctx.r11.s64 + 3888;
	// addi r4,r30,-64
	ctx.r4.s64 = ctx.r30.s64 + -64;
	// bl 0x82a12c20
	ctx.lr = 0x82F9BD74;
	sub_82A12C20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82a12c20
	ctx.lr = 0x82F9BD84;
	sub_82A12C20(ctx, base);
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

__attribute__((alias("__imp__sub_82F9BD9C"))) PPC_WEAK_FUNC(sub_82F9BD9C);
PPC_FUNC_IMPL(__imp__sub_82F9BD9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9BDA0"))) PPC_WEAK_FUNC(sub_82F9BDA0);
PPC_FUNC_IMPL(__imp__sub_82F9BDA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// li r10,64
	ctx.r10.s64 = 64;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// subf r9,r4,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r4.s64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r10,r10,4096
	ctx.r10.s64 = ctx.r10.s64 + 4096;
loc_82F9BDB8:
	// lbzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// extsb r8,r8
	ctx.r8.s64 = ctx.r8.s8;
	// lbzx r8,r8,r10
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r10.u32);
	// stb r8,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82f9bdb8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9BDB8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9BDD4"))) PPC_WEAK_FUNC(sub_82F9BDD4);
PPC_FUNC_IMPL(__imp__sub_82F9BDD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9BDD8"))) PPC_WEAK_FUNC(sub_82F9BDD8);
PPC_FUNC_IMPL(__imp__sub_82F9BDD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r8,-31963
	ctx.r8.s64 = -2094727168;
	// lis r9,-31963
	ctx.r9.s64 = -2094727168;
	// lis r7,32767
	ctx.r7.s64 = 2147418112;
	// addi r9,r9,25528
	ctx.r9.s64 = ctx.r9.s64 + 25528;
	// lfs f0,4160(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4160);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r8,25672
	ctx.r10.s64 = ctx.r8.s64 + 25672;
	// lis r8,-32768
	ctx.r8.s64 = -2147483648;
	// stw r9,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// stw r10,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// lis r6,-31863
	ctx.r6.s64 = -2088173568;
	// stw r8,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r8.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,128
	ctx.r10.s64 = 128;
	// stfs f0,32(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// ori r7,r7,65535
	ctx.r7.u64 = ctx.r7.u64 | 65535;
	// stb r11,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r11.u8);
	// li r5,256
	ctx.r5.s64 = 256;
	// stb r11,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r11.u8);
	// li r9,512
	ctx.r9.s64 = 512;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// lis r8,-31863
	ctx.r8.s64 = -2088173568;
	// stb r11,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r11.u8);
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// stb r11,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r11.u8);
	// stb r11,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r11.u8);
	// stb r11,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r11.u8);
	// stw r7,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r7.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// stw r5,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r5.u32);
	// stw r11,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r11.u32);
	// stw r11,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r11.u32);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// stw r11,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r11.u32);
	// stw r9,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r9.u32);
	// stw r10,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r10.u32);
	// lwz r10,-22192(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + -22192);
	// stw r10,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r10.u32);
	// lwz r10,-22196(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + -22196);
	// stw r11,72(r3)
	PPC_STORE_U32(ctx.r3.u32 + 72, ctx.r11.u32);
	// stw r11,76(r3)
	PPC_STORE_U32(ctx.r3.u32 + 76, ctx.r11.u32);
	// stw r11,80(r3)
	PPC_STORE_U32(ctx.r3.u32 + 80, ctx.r11.u32);
	// stw r10,68(r3)
	PPC_STORE_U32(ctx.r3.u32 + 68, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9BE8C"))) PPC_WEAK_FUNC(sub_82F9BE8C);
PPC_FUNC_IMPL(__imp__sub_82F9BE8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9BE90"))) PPC_WEAK_FUNC(sub_82F9BE90);
PPC_FUNC_IMPL(__imp__sub_82F9BE90) {
	PPC_FUNC_PROLOGUE();
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f96330
	sub_82F96330(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9BE98"))) PPC_WEAK_FUNC(sub_82F9BE98);
PPC_FUNC_IMPL(__imp__sub_82F9BE98) {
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
	// lis r11,-32006
	ctx.r11.s64 = -2097545216;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,-16752
	ctx.r3.s64 = ctx.r11.s64 + -16752;
	// bl 0x82f9ce30
	ctx.lr = 0x82F9BEBC;
	sub_82F9CE30(ctx, base);
	// addi r3,r31,4448
	ctx.r3.s64 = ctx.r31.s64 + 4448;
	// bl 0x82f9bcf8
	ctx.lr = 0x82F9BEC4;
	sub_82F9BCF8(ctx, base);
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

__attribute__((alias("__imp__sub_82F9BED8"))) PPC_WEAK_FUNC(sub_82F9BED8);
PPC_FUNC_IMPL(__imp__sub_82F9BED8) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r10,r10,-4652
	ctx.r10.s64 = ctx.r10.s64 + -4652;
	// addi r11,r11,4164
	ctx.r11.s64 = ctx.r11.s64 + 4164;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9BEF0"))) PPC_WEAK_FUNC(sub_82F9BEF0);
PPC_FUNC_IMPL(__imp__sub_82F9BEF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lis r10,-31963
	ctx.r10.s64 = -2094727168;
	// lis r9,-31963
	ctx.r9.s64 = -2094727168;
	// addi r10,r10,25200
	ctx.r10.s64 = ctx.r10.s64 + 25200;
	// addi r9,r9,25352
	ctx.r9.s64 = ctx.r9.s64 + 25352;
	// lwz r11,-4640(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4640);
	// stw r10,5120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5120, ctx.r10.u32);
	// addi r11,r11,4448
	ctx.r11.s64 = ctx.r11.s64 + 4448;
	// stw r9,5124(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5124, ctx.r9.u32);
	// stw r11,4404(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4404, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9BF24"))) PPC_WEAK_FUNC(sub_82F9BF24);
PPC_FUNC_IMPL(__imp__sub_82F9BF24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9BF28"))) PPC_WEAK_FUNC(sub_82F9BF28);
PPC_FUNC_IMPL(__imp__sub_82F9BF28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-4652
	ctx.r11.s64 = ctx.r11.s64 + -4652;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// stw r9,5092(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5092, ctx.r9.u32);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,5096(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5096, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9BF50"))) PPC_WEAK_FUNC(sub_82F9BF50);
PPC_FUNC_IMPL(__imp__sub_82F9BF50) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// stw r3,-4640(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4640, ctx.r3.u32);
	// bl 0x82f9be98
	ctx.lr = 0x82F9BF68;
	sub_82F9BE98(ctx, base);
	// bl 0x82f9bed8
	ctx.lr = 0x82F9BF6C;
	sub_82F9BED8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9BF7C"))) PPC_WEAK_FUNC(sub_82F9BF7C);
PPC_FUNC_IMPL(__imp__sub_82F9BF7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9BF80"))) PPC_WEAK_FUNC(sub_82F9BF80);
PPC_FUNC_IMPL(__imp__sub_82F9BF80) {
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
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// bl 0x82f9bef0
	ctx.lr = 0x82F9BF98;
	sub_82F9BEF0(ctx, base);
	// bl 0x82f9bf28
	ctx.lr = 0x82F9BF9C;
	sub_82F9BF28(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9BFAC"))) PPC_WEAK_FUNC(sub_82F9BFAC);
PPC_FUNC_IMPL(__imp__sub_82F9BFAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9BFB0"))) PPC_WEAK_FUNC(sub_82F9BFB0);
PPC_FUNC_IMPL(__imp__sub_82F9BFB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister temp{};
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// li r9,64
	ctx.r9.s64 = 64;
	// addi r10,r10,4272
	ctx.r10.s64 = ctx.r10.s64 + 4272;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r7,r10,-64
	ctx.r7.s64 = ctx.r10.s64 + -64;
	// subf r8,r4,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r4.s64;
	// subf r10,r4,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r4.s64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// subf r9,r4,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r4.s64;
	// lfs f0,-20140(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -20140);
	ctx.f0.f64 = double(temp.f32);
loc_82F9BFDC:
	// lbzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// extsb r7,r7
	ctx.r7.s64 = ctx.r7.s8;
	// lbzx r7,r7,r3
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r3.u32);
	// stb r7,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r7.u8);
	// lbzx r6,r8,r11
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// std r6,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r6.u64);
	// lfd f13,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lbzx r7,r9,r11
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// extsb r7,r7
	ctx.r7.s64 = ctx.r7.s8;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfsx f13,r7,r5
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r7.u32 + ctx.r5.u32, temp.u32);
	// bdnz 0x82f9bfdc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9BFDC;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9C020"))) PPC_WEAK_FUNC(sub_82F9C020);
PPC_FUNC_IMPL(__imp__sub_82F9C020) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F9C028;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r11,4176
	ctx.r30.s64 = ctx.r11.s64 + 4176;
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r3,r3,4352
	ctx.r3.s64 = ctx.r3.s64 + 4352;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9C048;
	sub_82F9B4C8(ctx, base);
	// addi r4,r30,160
	ctx.r4.s64 = ctx.r30.s64 + 160;
	// addi r3,r31,4576
	ctx.r3.s64 = ctx.r31.s64 + 4576;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a12c20
	ctx.lr = 0x82F9C058;
	sub_82A12C20(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// li r9,21
	ctx.r9.s64 = 21;
	// lis r8,-31863
	ctx.r8.s64 = -2088173568;
	// li r7,19
	ctx.r7.s64 = 19;
	// lis r6,-31863
	ctx.r6.s64 = -2088173568;
	// lis r5,-31863
	ctx.r5.s64 = -2088173568;
	// li r4,17
	ctx.r4.s64 = 17;
	// lis r3,-31863
	ctx.r3.s64 = -2088173568;
	// li r30,16
	ctx.r30.s64 = 16;
	// li r29,15
	ctx.r29.s64 = 15;
	// lwz r11,-22120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22120);
	// stw r9,4612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4612, ctx.r9.u32);
	// li r9,18
	ctx.r9.s64 = 18;
	// addi r11,r11,-16
	ctx.r11.s64 = ctx.r11.s64 + -16;
	// stw r11,4608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4608, ctx.r11.u32);
	// lwz r11,-22144(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22144);
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// stw r11,4616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4616, ctx.r11.u32);
	// stw r7,4620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4620, ctx.r7.u32);
	// lwz r11,-22108(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -22108);
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// stw r11,4624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4624, ctx.r11.u32);
	// stw r9,4628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4628, ctx.r9.u32);
	// lwz r11,-22188(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + -22188);
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// stw r11,4632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4632, ctx.r11.u32);
	// stw r4,4636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4636, ctx.r4.u32);
	// lwz r11,-22184(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + -22184);
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// stw r11,4640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4640, ctx.r11.u32);
	// stw r30,4644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4644, ctx.r30.u32);
	// lwz r11,-22112(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + -22112);
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// stw r29,4652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4652, ctx.r29.u32);
	// stw r11,4648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4648, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9C0F0"))) PPC_WEAK_FUNC(sub_82F9C0F0);
PPC_FUNC_IMPL(__imp__sub_82F9C0F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// lwz r10,5244(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5244);
	// addi r11,r11,-22240
	ctx.r11.s64 = ctx.r11.s64 + -22240;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// beq cr6,0x82f9c134
	if (cr6.eq) goto loc_82F9C134;
	// lwz r10,5300(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5300);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82f9c11c
	if (!cr6.eq) goto loc_82F9C11C;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82f9c120
	goto loc_82F9C120;
loc_82F9C11C:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_82F9C120:
	// stw r10,5304(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5304, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r10,5312(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5312, ctx.r10.u32);
	// stw r11,5308(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5308, ctx.r11.u32);
loc_82F9C134:
	// lwz r11,5300(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5300);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f9c158
	if (!cr6.eq) goto loc_82F9C158;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// lwz r11,-22164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22164);
	// stw r11,5320(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5320, ctx.r11.u32);
	// lwz r11,-22132(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22132);
	// b 0x82f9c16c
	goto loc_82F9C16C;
loc_82F9C158:
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// lwz r11,-22116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22116);
	// stw r11,5320(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5320, ctx.r11.u32);
	// lwz r11,-22140(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22140);
loc_82F9C16C:
	// stw r11,5324(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5324, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9C174"))) PPC_WEAK_FUNC(sub_82F9C174);
PPC_FUNC_IMPL(__imp__sub_82F9C174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9C178"))) PPC_WEAK_FUNC(sub_82F9C178);
PPC_FUNC_IMPL(__imp__sub_82F9C178) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,64
	ctx.r10.s64 = 64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9C198:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// extsb r9,r11
	ctx.r9.s64 = ctx.r11.s8;
	// stbx r9,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82f9c198
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9C198;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f9bda0
	ctx.lr = 0x82F9C1B8;
	sub_82F9BDA0(ctx, base);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r4,r31,4384
	ctx.r4.s64 = ctx.r31.s64 + 4384;
	// addi r31,r11,-4632
	ctx.r31.s64 = ctx.r11.s64 + -4632;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82f9bfb0
	ctx.lr = 0x82F9C1D0;
	sub_82F9BFB0(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// addi r9,r11,-22224
	ctx.r9.s64 = ctx.r11.s64 + -22224;
	// addi r10,r10,-22208
	ctx.r10.s64 = ctx.r10.s64 + -22208;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r4,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r4.u32);
	// stw r31,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r31.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9C200"))) PPC_WEAK_FUNC(sub_82F9C200);
PPC_FUNC_IMPL(__imp__sub_82F9C200) {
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
	// bl 0x82f9c178
	ctx.lr = 0x82F9C218;
	sub_82F9C178(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f9c020
	ctx.lr = 0x82F9C220;
	sub_82F9C020(ctx, base);
	// bl 0x82fa1ca0
	ctx.lr = 0x82F9C224;
	sub_82FA1CA0(ctx, base);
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

__attribute__((alias("__imp__sub_82F9C238"))) PPC_WEAK_FUNC(sub_82F9C238);
PPC_FUNC_IMPL(__imp__sub_82F9C238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	// lwz r9,4772(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4772);
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r3,2816
	ctx.r11.s64 = ctx.r3.s64 + 2816;
	// subfic r9,r9,0
	xer.ca = ctx.r9.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r9,r9,5
	ctx.r9.u64 = ctx.r9.u64 & 5;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r8,r9,-1
	ctx.r8.s64 = ctx.r9.s64 + -1;
	// addi r9,r3,4692
	ctx.r9.s64 = ctx.r3.s64 + 4692;
	// stw r8,4692(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4692, ctx.r8.u32);
	// stw r11,4696(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4696, ctx.r11.u32);
	// stw r11,4704(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4704, ctx.r11.u32);
	// stw r11,4712(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4712, ctx.r11.u32);
	// stw r11,4720(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4720, ctx.r11.u32);
	// stw r11,4728(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4728, ctx.r11.u32);
	// stw r11,4736(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4736, ctx.r11.u32);
	// stw r10,4700(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4700, ctx.r10.u32);
	// stw r10,4708(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4708, ctx.r10.u32);
	// stw r10,4716(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4716, ctx.r10.u32);
	// stw r10,4724(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4724, ctx.r10.u32);
	// stw r10,4732(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4732, ctx.r10.u32);
	// stw r10,4740(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4740, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9C290"))) PPC_WEAK_FUNC(sub_82F9C290);
PPC_FUNC_IMPL(__imp__sub_82F9C290) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	// lwz r10,4772(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4772);
	// addi r11,r3,4640
	ctx.r11.s64 = ctx.r3.s64 + 4640;
	// subfic r11,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r11,r11,5
	ctx.r11.u64 = ctx.r11.u64 & 5;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,4640(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4640, ctx.r11.u32);
	// lha r11,5004(r3)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 5004));
	// stw r11,4648(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4648, ctx.r11.u32);
	// stw r11,4656(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4656, ctx.r11.u32);
	// lha r11,5006(r3)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 5006));
	// stw r11,4664(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4664, ctx.r11.u32);
	// stw r11,4672(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4672, ctx.r11.u32);
	// stw r11,4680(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4680, ctx.r11.u32);
	// stw r11,4688(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4688, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9C2D0"))) PPC_WEAK_FUNC(sub_82F9C2D0);
PPC_FUNC_IMPL(__imp__sub_82F9C2D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	// lwz r11,4772(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4772);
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
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,4692(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4692, ctx.r11.u32);
	// stw r11,4640(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4640, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9C2F0"))) PPC_WEAK_FUNC(sub_82F9C2F0);
PPC_FUNC_IMPL(__imp__sub_82F9C2F0) {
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
	// addi r31,r3,4556
	ctx.r31.s64 = ctx.r3.s64 + 4556;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fa1cc0
	ctx.lr = 0x82F9C314;
	sub_82FA1CC0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fa1ca8
	ctx.lr = 0x82F9C31C;
	sub_82FA1CA8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f9c238
	ctx.lr = 0x82F9C324;
	sub_82F9C238(ctx, base);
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

__attribute__((alias("__imp__sub_82F9C33C"))) PPC_WEAK_FUNC(sub_82F9C33C);
PPC_FUNC_IMPL(__imp__sub_82F9C33C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9C340"))) PPC_WEAK_FUNC(sub_82F9C340);
PPC_FUNC_IMPL(__imp__sub_82F9C340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F9C348;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31942
	ctx.r11.s64 = -2093350912;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r29,r11,24324
	ctx.r29.s64 = ctx.r11.s64 + 24324;
	// lwz r11,8(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82f9c3c4
	if (!cr6.gt) goto loc_82F9C3C4;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r27,r10,-4376
	ctx.r27.s64 = ctx.r10.s64 + -4376;
loc_82F9C374:
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwzx r3,r30,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f9c3b0
	if (cr6.eq) goto loc_82F9C3B0;
	// addi r11,r27,4
	ctx.r11.s64 = ctx.r27.s64 + 4;
	// lis r10,23130
	ctx.r10.s64 = 1515847680;
	// ori r10,r10,23130
	ctx.r10.u64 = ctx.r10.u64 | 23130;
	// lwzx r4,r31,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmpw cr6,r4,r10
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, xer);
	// bne cr6,0x82f9c3a8
	if (!cr6.eq) goto loc_82F9C3A8;
	// addi r11,r27,92
	ctx.r11.s64 = ctx.r27.s64 + 92;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwzx r4,r31,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
loc_82F9C3A8:
	// bl 0x82a2f2b8
	ctx.lr = 0x82F9C3AC;
	sub_82A2F2B8(ctx, base);
	// lwz r11,8(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
loc_82F9C3B0:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,128
	ctx.r30.s64 = ctx.r30.s64 + 128;
	// addi r31,r31,12
	ctx.r31.s64 = ctx.r31.s64 + 12;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// blt cr6,0x82f9c374
	if (cr6.lt) goto loc_82F9C374;
loc_82F9C3C4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9C3CC"))) PPC_WEAK_FUNC(sub_82F9C3CC);
PPC_FUNC_IMPL(__imp__sub_82F9C3CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9C3D0"))) PPC_WEAK_FUNC(sub_82F9C3D0);
PPC_FUNC_IMPL(__imp__sub_82F9C3D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31942
	ctx.r11.s64 = -2093350912;
	// lwz r3,24340(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24340);
	// b 0x82a2e4b0
	sub_82A2E4B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9C3DC"))) PPC_WEAK_FUNC(sub_82F9C3DC);
PPC_FUNC_IMPL(__imp__sub_82F9C3DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9C3E0"))) PPC_WEAK_FUNC(sub_82F9C3E0);
PPC_FUNC_IMPL(__imp__sub_82F9C3E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31942
	ctx.r11.s64 = -2093350912;
	// lwz r3,24340(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24340);
	// b 0x82a2e548
	sub_82A2E548(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9C3EC"))) PPC_WEAK_FUNC(sub_82F9C3EC);
PPC_FUNC_IMPL(__imp__sub_82F9C3EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9C3F0"))) PPC_WEAK_FUNC(sub_82F9C3F0);
PPC_FUNC_IMPL(__imp__sub_82F9C3F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82F9C3F8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// beq cr6,0x82f9c4a8
	if (cr6.eq) goto loc_82F9C4A8;
	// stw r4,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
	// bl 0x83002b70
	ctx.lr = 0x82F9C414;
	sub_83002B70(ctx, base);
	// lis r11,-31942
	ctx.r11.s64 = -2093350912;
	// addi r25,r3,-1
	ctx.r25.s64 = ctx.r3.s64 + -1;
	// addi r30,r11,24324
	ctx.r30.s64 = ctx.r11.s64 + 24324;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82f9c4a8
	if (!cr6.gt) goto loc_82F9C4A8;
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r29,0
	ctx.r29.s64 = 0;
loc_82F9C440:
	// mr r31,r10
	ctx.r31.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bge cr6,0x82f9c48c
	if (!cr6.lt) goto loc_82F9C48C;
loc_82F9C44C:
	// li r10,1
	ctx.r10.s64 = 1;
	// slw r10,r10,r31
	ctx.r10.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r31.u8 & 0x3F));
	// and. r10,r10,r26
	ctx.r10.u64 = ctx.r10.u64 & ctx.r26.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f9c464
	if (cr0.eq) goto loc_82F9C464;
	// cmpw cr6,r27,r25
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r25.s32, xer);
	// blt cr6,0x82f9c474
	if (cr6.lt) goto loc_82F9C474;
loc_82F9C464:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// blt cr6,0x82f9c44c
	if (cr6.lt) goto loc_82F9C44C;
	// b 0x82f9c48c
	goto loc_82F9C48C;
loc_82F9C474:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwzx r3,r29,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r9.u32);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// bl 0x82a2f340
	ctx.lr = 0x82F9C484;
	sub_82A2F340(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_82F9C48C:
	// add r8,r29,r9
	ctx.r8.u64 = ctx.r29.u64 + ctx.r9.u64;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 1;
	// addi r29,r29,128
	ctx.r29.s64 = ctx.r29.s64 + 128;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// stw r31,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r31.u32);
	// blt cr6,0x82f9c440
	if (cr6.lt) goto loc_82F9C440;
loc_82F9C4A8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9C4B0"))) PPC_WEAK_FUNC(sub_82F9C4B0);
PPC_FUNC_IMPL(__imp__sub_82F9C4B0) {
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
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// bl 0x82f9c3d0
	ctx.lr = 0x82F9C4D0;
	sub_82F9C3D0(ctx, base);
	// li r11,150
	ctx.r11.s64 = 150;
	// stw r11,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
	// bl 0x82f9c3e0
	ctx.lr = 0x82F9C4DC;
	sub_82F9C3E0(ctx, base);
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

__attribute__((alias("__imp__sub_82F9C4F0"))) PPC_WEAK_FUNC(sub_82F9C4F0);
PPC_FUNC_IMPL(__imp__sub_82F9C4F0) {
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
	// lis r10,-31942
	ctx.r10.s64 = -2093350912;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r31,24336(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24336);
loc_82F9C50C:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82f9c528
	if (cr6.eq) goto loc_82F9C528;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r31,r31,19840
	ctx.r31.s64 = ctx.r31.s64 + 19840;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// blt cr6,0x82f9c50c
	if (cr6.lt) goto loc_82F9C50C;
loc_82F9C528:
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// blt cr6,0x82f9c538
	if (cr6.lt) goto loc_82F9C538;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f9c554
	goto loc_82F9C554;
loc_82F9C538:
	// li r5,19840
	ctx.r5.s64 = 19840;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F9C548;
	sub_82A0FBE0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F9C554:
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

__attribute__((alias("__imp__sub_82F9C568"))) PPC_WEAK_FUNC(sub_82F9C568);
PPC_FUNC_IMPL(__imp__sub_82F9C568) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F9C570;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82a32b60
	ctx.lr = 0x82F9C580;
	sub_82A32B60(ctx, base);
	// addi r31,r30,384
	ctx.r31.s64 = ctx.r30.s64 + 384;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,72
	ctx.r5.s64 = 72;
	// bl 0x82a12c20
	ctx.lr = 0x82F9C594;
	sub_82A12C20(ctx, base);
	// addi r3,r30,512
	ctx.r3.s64 = ctx.r30.s64 + 512;
	// li r5,72
	ctx.r5.s64 = 72;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82F9C5A4;
	sub_82A12C20(ctx, base);
	// bl 0x82a32ba0
	ctx.lr = 0x82F9C5A8;
	sub_82A32BA0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9C5B4"))) PPC_WEAK_FUNC(sub_82F9C5B4);
PPC_FUNC_IMPL(__imp__sub_82F9C5B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9C5B8"))) PPC_WEAK_FUNC(sub_82F9C5B8);
PPC_FUNC_IMPL(__imp__sub_82F9C5B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r9,260(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 260);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmpwi cr6,r9,150
	cr6.compare<int32_t>(ctx.r9.s32, 150, xer);
	// blt cr6,0x82f9c5d0
	if (cr6.lt) goto loc_82F9C5D0;
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_82F9C5D0:
	// addi r8,r9,5
	ctx.r8.s64 = ctx.r9.s64 + 5;
	// rlwinm r11,r9,7,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0xFFFFFF80;
	// rlwinm r7,r8,7,0,24
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0xFFFFFF80;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stwx r4,r7,r10
	PPC_STORE_U32(ctx.r7.u32 + ctx.r10.u32, ctx.r4.u32);
	// stw r8,660(r11)
	PPC_STORE_U32(ctx.r11.u32 + 660, ctx.r8.u32);
	// stw r8,664(r11)
	PPC_STORE_U32(ctx.r11.u32 + 664, ctx.r8.u32);
	// stw r8,668(r11)
	PPC_STORE_U32(ctx.r11.u32 + 668, ctx.r8.u32);
	// stw r8,672(r11)
	PPC_STORE_U32(ctx.r11.u32 + 672, ctx.r8.u32);
	// stw r9,260(r10)
	PPC_STORE_U32(ctx.r10.u32 + 260, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9C608"))) PPC_WEAK_FUNC(sub_82F9C608);
PPC_FUNC_IMPL(__imp__sub_82F9C608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F9C610;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x82f9c3d0
	ctx.lr = 0x82F9C624;
	sub_82F9C3D0(ctx, base);
	// lwz r30,128(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// bge cr6,0x82f9c67c
	if (!cr6.lt) goto loc_82F9C67C;
	// lwz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// bge cr6,0x82f9c67c
	if (!cr6.lt) goto loc_82F9C67C;
	// stw r30,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r30.u32);
	// addi r4,r31,512
	ctx.r4.s64 = ctx.r31.s64 + 512;
	// li r5,72
	ctx.r5.s64 = 72;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82F9C654;
	sub_82A12C20(ctx, base);
	// addi r11,r30,5
	ctx.r11.s64 = ctx.r30.s64 + 5;
	// li r4,1
	ctx.r4.s64 = 1;
	// rlwinm r11,r11,7,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0xFFFFFF80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwzx r5,r11,r31
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x82f94b50
	ctx.lr = 0x82F9C66C;
	sub_82F94B50(ctx, base);
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r11,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
	// b 0x82f9c680
	goto loc_82F9C680;
loc_82F9C67C:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82F9C680:
	// bl 0x82f9c3e0
	ctx.lr = 0x82F9C684;
	sub_82F9C3E0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9C690"))) PPC_WEAK_FUNC(sub_82F9C690);
PPC_FUNC_IMPL(__imp__sub_82F9C690) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F9C698;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31942
	ctx.r11.s64 = -2093350912;
	// addi r31,r11,24320
	ctx.r31.s64 = ctx.r11.s64 + 24320;
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f9c7a4
	if (!cr6.eq) goto loc_82F9C7A4;
	// bl 0x83002b70
	ctx.lr = 0x82F9C6BC;
	sub_83002B70(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82f9c7a4
	if (!cr6.gt) goto loc_82F9C7A4;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r30,r11,-3456
	ctx.r30.s64 = ctx.r11.s64 + -3456;
	// addi r3,r30,-860
	ctx.r3.s64 = ctx.r30.s64 + -860;
	// bl 0x82a2e340
	ctx.lr = 0x82F9C6D8;
	sub_82A2E340(ctx, base);
	// addi r11,r30,127
	ctx.r11.s64 = ctx.r30.s64 + 127;
	// lis r5,2
	ctx.r5.s64 = 131072;
	// stw r3,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r3.u32);
	// rlwinm r11,r11,0,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFF80;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,27648
	ctx.r5.u64 = ctx.r5.u64 | 27648;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F9C6FC;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r5,640
	ctx.r5.s64 = 640;
	// addi r29,r11,-4284
	ctx.r29.s64 = ctx.r11.s64 + -4284;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r11,r29,60
	ctx.r11.s64 = ctx.r29.s64 + 60;
	// addi r11,r11,127
	ctx.r11.s64 = ctx.r11.s64 + 127;
	// rlwinm r3,r11,0,0,24
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFF80;
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82F9C720;
	sub_82A0FBE0(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x82a2ec88
	ctx.lr = 0x82F9C72C;
	sub_82A2EC88(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// ble cr6,0x82f9c7a4
	if (!cr6.gt) goto loc_82F9C7A4;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r29,-8
	ctx.r29.s64 = ctx.r29.s64 + -8;
loc_82F9C748:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r4,88
	ctx.r4.s64 = 88;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// bl 0x82a2f3c0
	ctx.lr = 0x82F9C75C;
	sub_82A2F3C0(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stwx r3,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r3.u32);
	// beq 0x82f9c794
	if (cr0.eq) goto loc_82F9C794;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r11.u32);
	// bl 0x82a2f238
	ctx.lr = 0x82F9C778;
	sub_82A2F238(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// stwu r3,12(r29)
	ea = 12 + ctx.r29.u32;
	PPC_STORE_U32(ea, ctx.r3.u32);
	ctx.r29.u32 = ea;
	// addi r30,r30,128
	ctx.r30.s64 = ctx.r30.s64 + 128;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// blt cr6,0x82f9c748
	if (cr6.lt) goto loc_82F9C748;
	// b 0x82f9c7a4
	goto loc_82F9C7A4;
loc_82F9C794:
	// lis r4,-253
	ctx.r4.s64 = -16580608;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,1538
	ctx.r4.u64 = ctx.r4.u64 | 1538;
	// bl 0x82f96330
	ctx.lr = 0x82F9C7A4;
	sub_82F96330(ctx, base);
loc_82F9C7A4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9C7AC"))) PPC_WEAK_FUNC(sub_82F9C7AC);
PPC_FUNC_IMPL(__imp__sub_82F9C7AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9C7B0"))) PPC_WEAK_FUNC(sub_82F9C7B0);
PPC_FUNC_IMPL(__imp__sub_82F9C7B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F9C7B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31942
	ctx.r11.s64 = -2093350912;
	// addi r31,r11,24324
	ctx.r31.s64 = ctx.r11.s64 + 24324;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// bne 0x82f9c83c
	if (!cr0.eq) goto loc_82F9C83C;
	// bl 0x83002b70
	ctx.lr = 0x82F9C7D8;
	sub_83002B70(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82f9c84c
	if (!cr6.gt) goto loc_82F9C84C;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f9c7f8
	if (cr6.eq) goto loc_82F9C7F8;
	// bl 0x82a2e420
	ctx.lr = 0x82F9C7F0;
	sub_82A2E420(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82F9C7F8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addic. r29,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r29.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// blt 0x82f9c834
	if (cr0.lt) goto loc_82F9C834;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r30,r29,7,0,24
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 7) & 0xFFFFFF80;
loc_82F9C80C:
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f9c828
	if (cr6.eq) goto loc_82F9C828;
	// bl 0x82a2f448
	ctx.lr = 0x82F9C81C;
	sub_82A2F448(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// stwx r10,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
loc_82F9C828:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,-128
	ctx.r30.s64 = ctx.r30.s64 + -128;
	// bge 0x82f9c80c
	if (!cr0.lt) goto loc_82F9C80C;
loc_82F9C834:
	// bl 0x82a2ece8
	ctx.lr = 0x82F9C838;
	sub_82A2ECE8(ctx, base);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
loc_82F9C83C:
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
loc_82F9C84C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9C854"))) PPC_WEAK_FUNC(sub_82F9C854);
PPC_FUNC_IMPL(__imp__sub_82F9C854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9C858"))) PPC_WEAK_FUNC(sub_82F9C858);
PPC_FUNC_IMPL(__imp__sub_82F9C858) {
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
	// bl 0x83002b70
	ctx.lr = 0x82F9C868;
	sub_83002B70(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bgt cr6,0x82f9c878
	if (cr6.gt) goto loc_82F9C878;
loc_82F9C870:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f9c8a0
	goto loc_82F9C8A0;
loc_82F9C878:
	// bl 0x82f9c4f0
	ctx.lr = 0x82F9C87C;
	sub_82F9C4F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82f9c894
	if (!cr0.eq) goto loc_82F9C894;
	// lis r4,-253
	ctx.r4.s64 = -16580608;
	// ori r4,r4,1537
	ctx.r4.u64 = ctx.r4.u64 | 1537;
	// bl 0x82f96330
	ctx.lr = 0x82F9C890;
	sub_82F96330(ctx, base);
	// b 0x82f9c870
	goto loc_82F9C870;
loc_82F9C894:
	// lis r11,23130
	ctx.r11.s64 = 1515847680;
	// ori r11,r11,23130
	ctx.r11.u64 = ctx.r11.u64 | 23130;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_82F9C8A0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9C8B0"))) PPC_WEAK_FUNC(sub_82F9C8B0);
PPC_FUNC_IMPL(__imp__sub_82F9C8B0) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,0(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r30,4(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f9c944
	goto loc_82F9C944;
loc_82F9C8D0:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f9c608
	ctx.lr = 0x82F9C8E0;
	sub_82F9C608(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f9c950
	if (!cr0.eq) goto loc_82F9C950;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F9C904;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,104(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// rlwinm r11,r11,7,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0xFFFFFF80;
	// lwz r9,96(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r10,660(r11)
	PPC_STORE_U32(ctx.r11.u32 + 660, ctx.r10.u32);
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// stw r10,664(r11)
	PPC_STORE_U32(ctx.r11.u32 + 664, ctx.r10.u32);
	// lwz r10,108(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// stw r10,668(r11)
	PPC_STORE_U32(ctx.r11.u32 + 668, ctx.r10.u32);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// stw r10,672(r11)
	PPC_STORE_U32(ctx.r11.u32 + 672, ctx.r10.u32);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f9c950
	if (!cr6.eq) goto loc_82F9C950;
loc_82F9C944:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f9c8d0
	if (cr6.eq) goto loc_82F9C8D0;
loc_82F9C950:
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

__attribute__((alias("__imp__sub_82F9C968"))) PPC_WEAK_FUNC(sub_82F9C968);
PPC_FUNC_IMPL(__imp__sub_82F9C968) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x82F9C970;
	__savegprlr_20(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31942
	ctx.r11.s64 = -2093350912;
	// li r24,0
	ctx.r24.s64 = 0;
	// addi r23,r11,24324
	ctx.r23.s64 = ctx.r11.s64 + 24324;
	// stw r24,24(r6)
	PPC_STORE_U32(ctx.r6.u32 + 24, ctx.r24.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r24,28(r6)
	PPC_STORE_U32(ctx.r6.u32 + 28, ctx.r24.u32);
	// mr r20,r4
	ctx.r20.u64 = ctx.r4.u64;
	// stw r24,20(r6)
	PPC_STORE_U32(ctx.r6.u32 + 20, ctx.r24.u32);
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r25,-4(r23)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r23.u32 + -4);
	// beq cr6,0x82f9cc38
	if (cr6.eq) goto loc_82F9CC38;
	// lis r10,23130
	ctx.r10.s64 = 1515847680;
	// ori r10,r10,23130
	ctx.r10.u64 = ctx.r10.u64 | 23130;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82f9cc38
	if (cr6.eq) goto loc_82F9CC38;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,20(r6)
	PPC_STORE_U32(ctx.r6.u32 + 20, ctx.r11.u32);
	// bl 0x82f9c340
	ctx.lr = 0x82F9C9C4;
	sub_82F9C340(ctx, base);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r11,150
	ctx.r11.s64 = 150;
	// stw r24,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r24.u32);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r24,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r24.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// bl 0x82f9c568
	ctx.lr = 0x82F9C9E8;
	sub_82F9C568(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F9CA00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// sth r24,32(r30)
	PPC_STORE_U16(ctx.r30.u32 + 32, ctx.r24.u16);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
	// b 0x82f9ca80
	goto loc_82F9CA80;
loc_82F9CA10:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82f94998
	ctx.lr = 0x82F9CA1C;
	sub_82F94998(ctx, base);
	// clrlwi. r11,r3,31
	ctx.r11.u64 = ctx.r3.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f9ca9c
	if (cr0.eq) goto loc_82F9CA9C;
	// lhz r10,32(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 32);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// sth r10,32(r30)
	PPC_STORE_U16(ctx.r30.u32 + 32, ctx.r10.u16);
	// beq cr6,0x82f9ca70
	if (cr6.eq) goto loc_82F9CA70;
	// lwz r10,0(r22)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lwz r11,36(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F9CA58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// subf r4,r11,r21
	ctx.r4.s64 = ctx.r21.s64 - ctx.r11.s64;
	// bl 0x82f9c5b8
	ctx.lr = 0x82F9CA68;
	sub_82F9C5B8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f9ca90
	if (!cr0.eq) goto loc_82F9CA90;
loc_82F9CA70:
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82f94ae0
	ctx.lr = 0x82F9CA80;
	sub_82F94AE0(ctx, base);
loc_82F9CA80:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f9ca10
	if (cr6.eq) goto loc_82F9CA10;
	// b 0x82f9cc38
	goto loc_82F9CC38;
loc_82F9CA90:
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r11.u32);
loc_82F9CA9C:
	// lwz r10,260(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// lwz r11,4(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// cmpw cr6,r11,r25
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r25.s32, xer);
	// stw r10,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r10.u32);
	// bge cr6,0x82f9cab4
	if (!cr6.lt) goto loc_82F9CAB4;
	// mr r25,r11
	ctx.r25.u64 = ctx.r11.u64;
loc_82F9CAB4:
	// mr r26,r24
	ctx.r26.u64 = ctx.r24.u64;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(ctx.r25.s32, 0, xer);
	// ble cr6,0x82f9cb48
	if (!cr6.gt) goto loc_82F9CB48;
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
	// addi r29,r1,108
	ctx.r29.s64 = ctx.r1.s64 + 108;
loc_82F9CACC:
	// add r10,r28,r11
	ctx.r10.u64 = ctx.r28.u64 + ctx.r11.u64;
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// bge cr6,0x82f9cb28
	if (!cr6.lt) goto loc_82F9CB28;
	// stw r31,-4(r29)
	PPC_STORE_U32(ctx.r29.u32 + -4, ctx.r31.u32);
	// addi r4,r26,1
	ctx.r4.s64 = ctx.r26.s64 + 1;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r27,r29,-4
	ctx.r27.s64 = ctx.r29.s64 + -4;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F9CAFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// lis r10,-32006
	ctx.r10.s64 = -2097545216;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r10,-14160
	ctx.r4.s64 = ctx.r10.s64 + -14160;
	// lwzx r3,r28,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r11.u32);
	// bl 0x82a2eff0
	ctx.lr = 0x82F9CB18;
	sub_82A2EFF0(ctx, base);
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// add r10,r28,r11
	ctx.r10.u64 = ctx.r28.u64 + ctx.r11.u64;
	// stw r3,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r3.u32);
	// b 0x82f9cb34
	goto loc_82F9CB34;
loc_82F9CB28:
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r24,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r24.u32);
	// stw r9,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
loc_82F9CB34:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r29,r29,8
	ctx.r29.s64 = ctx.r29.s64 + 8;
	// addi r28,r28,128
	ctx.r28.s64 = ctx.r28.s64 + 128;
	// cmpw cr6,r26,r25
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r25.s32, xer);
	// blt cr6,0x82f9cacc
	if (cr6.lt) goto loc_82F9CACC;
loc_82F9CB48:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// bl 0x82f9c8b0
	ctx.lr = 0x82F9CB5C;
	sub_82F9C8B0(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f9cb94
	if (cr6.eq) goto loc_82F9CB94;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(ctx.r25.s32, 0, xer);
	// ble cr6,0x82f9cbcc
	if (!cr6.gt) goto loc_82F9CBCC;
	// addi r28,r1,100
	ctx.r28.s64 = ctx.r1.s64 + 100;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
loc_82F9CB78:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwzu r3,8(r28)
	ea = 8 + ctx.r28.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r28.u32 = ea;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F9CB8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82f9cb78
	if (!cr0.eq) goto loc_82F9CB78;
loc_82F9CB94:
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(ctx.r25.s32, 0, xer);
	// ble cr6,0x82f9cbcc
	if (!cr6.gt) goto loc_82F9CBCC;
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
	// mr r28,r25
	ctx.r28.u64 = ctx.r25.u64;
loc_82F9CBA4:
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82f9cbc0
	if (cr6.lt) goto loc_82F9CBC0;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82a2f408
	ctx.lr = 0x82F9CBC0;
	sub_82A2F408(ctx, base);
loc_82F9CBC0:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,128
	ctx.r29.s64 = ctx.r29.s64 + 128;
	// bne 0x82f9cba4
	if (!cr0.eq) goto loc_82F9CBA4;
loc_82F9CBCC:
	// lwz r11,0(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F9CBE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// subf r5,r3,r21
	ctx.r5.s64 = ctx.r21.s64 - ctx.r3.s64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82f94b50
	ctx.lr = 0x82F9CBF4;
	sub_82F94B50(ctx, base);
	// lwz r10,256(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82f9cc38
	if (!cr6.gt) goto loc_82F9CC38;
	// addi r10,r31,536
	ctx.r10.s64 = ctx.r31.s64 + 536;
loc_82F9CC08:
	// lwz r9,124(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 124);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r7,24(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// lwz r8,28(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// stw r9,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r9.u32);
	// lwzu r9,128(r10)
	ea = 128 + ctx.r10.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// stw r9,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r9.u32);
	// lwz r9,256(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82f9cc08
	if (cr6.lt) goto loc_82F9CC08;
loc_82F9CC38:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9CC44"))) PPC_WEAK_FUNC(sub_82F9CC44);
PPC_FUNC_IMPL(__imp__sub_82F9CC44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9CC48"))) PPC_WEAK_FUNC(sub_82F9CC48);
PPC_FUNC_IMPL(__imp__sub_82F9CC48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// addic. r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r11.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// blt 0x82f9cc70
	if (cr0.lt) goto loc_82F9CC70;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9CC5C:
	// lbzx r9,r11,r3
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r3.u32);
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// bdnz 0x82f9cc5c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9CC5C;
loc_82F9CC70:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9CC78"))) PPC_WEAK_FUNC(sub_82F9CC78);
PPC_FUNC_IMPL(__imp__sub_82F9CC78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82f9cca0
	if (!cr6.gt) goto loc_82F9CCA0;
	// mtctr r4
	ctr.u64 = ctx.r4.u64;
loc_82F9CC8C:
	// lbzx r9,r11,r3
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r3.u32);
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// bdnz 0x82f9cc8c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9CC8C;
loc_82F9CCA0:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9CCA8"))) PPC_WEAK_FUNC(sub_82F9CCA8);
PPC_FUNC_IMPL(__imp__sub_82F9CCA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82f9ccd0
	if (!cr6.gt) goto loc_82F9CCD0;
	// mtctr r4
	ctr.u64 = ctx.r4.u64;
loc_82F9CCBC:
	// lbzx r9,r11,r3
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r3.u32);
	// rldicr r10,r10,8,55
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// bdnz 0x82f9ccbc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9CCBC;
loc_82F9CCD0:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9CCD8"))) PPC_WEAK_FUNC(sub_82F9CCD8);
PPC_FUNC_IMPL(__imp__sub_82F9CCD8) {
	PPC_FUNC_PROLOGUE();
	// subf r3,r3,r4
	ctx.r3.s64 = ctx.r4.s64 - ctx.r3.s64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9CCE0"))) PPC_WEAK_FUNC(sub_82F9CCE0);
PPC_FUNC_IMPL(__imp__sub_82F9CCE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,256
	ctx.r10.s64 = 256;
	// lis r11,-31942
	ctx.r11.s64 = -2093350912;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// addi r11,r11,24352
	ctx.r11.s64 = ctx.r11.s64 + 24352;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// addi r9,r11,3072
	ctx.r9.s64 = ctx.r11.s64 + 3072;
	// lfd f12,4480(r7)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r7.u32 + 4480);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// lfd f13,4472(r6)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r6.u32 + 4472);
	// lfd f0,-32024(r10)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r10.u32 + -32024);
loc_82F9CD14:
	// addi r10,r8,-16
	ctx.r10.s64 = ctx.r8.s64 + -16;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f11,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// fmadd f11,f11,f13,f12
	ctx.f11.f64 = ctx.f11.f64 * ctx.f13.f64 + ctx.f12.f64;
	// fmul f11,f11,f0
	ctx.f11.f64 = ctx.f11.f64 * ctx.f0.f64;
	// fctiwz f11,f11
	ctx.f11.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f11,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.f11.u64);
	// lwz r10,-4(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -4);
	// stwu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9cd14
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9CD14;
	// li r8,256
	ctx.r8.s64 = 256;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// li r9,-128
	ctx.r9.s64 = -128;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lfd f11,4464(r7)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r7.u32 + 4464);
	// li r10,0
	ctx.r10.s64 = 0;
	// lfd f12,4456(r6)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r6.u32 + 4456);
	// lfd f13,4448(r5)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r5.u32 + 4448);
	// lfd f10,4440(r8)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r8.u32 + 4440);
loc_82F9CD78:
	// extsw r8,r9
	ctx.r8.s64 = ctx.r9.s32;
	// addi r7,r11,4096
	ctx.r7.s64 = ctx.r11.s64 + 4096;
	// std r8,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r8.u64);
	// lfd f9,-8(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// fcfid f9,f9
	ctx.f9.f64 = double(ctx.f9.s64);
	// addi r8,r11,2048
	ctx.r8.s64 = ctx.r11.s64 + 2048;
	// fmul f8,f9,f13
	ctx.f8.f64 = ctx.f9.f64 * ctx.f13.f64;
	// addi r6,r11,1024
	ctx.r6.s64 = ctx.r11.s64 + 1024;
	// fmul f7,f9,f12
	ctx.f7.f64 = ctx.f9.f64 * ctx.f12.f64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// fmul f6,f9,f11
	ctx.f6.f64 = ctx.f9.f64 * ctx.f11.f64;
	// fmul f9,f9,f10
	ctx.f9.f64 = ctx.f9.f64 * ctx.f10.f64;
	// fmul f8,f8,f0
	ctx.f8.f64 = ctx.f8.f64 * ctx.f0.f64;
	// fmul f7,f7,f0
	ctx.f7.f64 = ctx.f7.f64 * ctx.f0.f64;
	// fmul f6,f6,f0
	ctx.f6.f64 = ctx.f6.f64 * ctx.f0.f64;
	// fmul f9,f9,f0
	ctx.f9.f64 = ctx.f9.f64 * ctx.f0.f64;
	// fctiwz f8,f8
	ctx.f8.s64 = (ctx.f8.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfiwx f8,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.f8.u32);
	// fctiwz f8,f7
	ctx.f8.s64 = (ctx.f7.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f7.f64));
	// stfiwx f8,r10,r7
	PPC_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.f8.u32);
	// fctiwz f8,f6
	ctx.f8.s64 = (ctx.f6.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f6.f64));
	// stfiwx f8,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.f8.u32);
	// fctiwz f9,f9
	ctx.f9.s64 = (ctx.f9.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f9.f64));
	// stfiwx f9,r10,r6
	PPC_STORE_U32(ctx.r10.u32 + ctx.r6.u32, ctx.f9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82f9cd78
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9CD78;
	// li r9,256
	ctx.r9.s64 = 256;
	// addi r11,r11,5120
	ctx.r11.s64 = ctx.r11.s64 + 5120;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,2044
	ctx.r11.s64 = ctx.r11.s64 + 2044;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9CDF4:
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,-1020(r11)
	PPC_STORE_U32(ctx.r11.u32 + -1020, ctx.r10.u32);
	// li r8,255
	ctx.r8.s64 = 255;
	// stw r9,-2044(r11)
	PPC_STORE_U32(ctx.r11.u32 + -2044, ctx.r9.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwu r8,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82f9cdf4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9CDF4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9CE14"))) PPC_WEAK_FUNC(sub_82F9CE14);
PPC_FUNC_IMPL(__imp__sub_82F9CE14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9CE18"))) PPC_WEAK_FUNC(sub_82F9CE18);
PPC_FUNC_IMPL(__imp__sub_82F9CE18) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-31942
	ctx.r10.s64 = -2093350912;
	// addi r11,r11,4744
	ctx.r11.s64 = ctx.r11.s64 + 4744;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r11,32544(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32544, ctx.r11.u32);
	// blr 
	return;
}

