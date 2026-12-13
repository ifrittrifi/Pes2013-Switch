#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_828F6690"))) PPC_WEAK_FUNC(sub_828F6690);
PPC_FUNC_IMPL(__imp__sub_828F6690) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r5,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// std r6,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.r6.u64);
	// std r7,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r4,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x828f6798
	ctx.lr = 0x828F66CC;
	sub_828F6798(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F66DC"))) PPC_WEAK_FUNC(sub_828F66DC);
PPC_FUNC_IMPL(__imp__sub_828F66DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F66E0"))) PPC_WEAK_FUNC(sub_828F66E0);
PPC_FUNC_IMPL(__imp__sub_828F66E0) {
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
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// clrlwi. r11,r3,31
	ctx.r11.u64 = ctx.r3.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f6778
	if (cr0.eq) goto loc_828F6778;
	// lwz r11,4(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// rlwinm. r11,r11,0,20,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x800;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f6728
	if (cr0.eq) goto loc_828F6728;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// addi r6,r11,-15108
	ctx.r6.s64 = ctx.r11.s64 + -15108;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828f6ad0
	ctx.lr = 0x828F6728;
	sub_828F6AD0(ctx, base);
loc_828F6728:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r11,r11,20,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xF;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x828f6750
	if (cr6.eq) goto loc_828F6750;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x828f6750
	if (cr6.eq) goto loc_828F6750;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x828f6750
	if (cr6.eq) goto loc_828F6750;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bne cr6,0x828f6778
	if (!cr6.eq) goto loc_828F6778;
loc_828F6750:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r30,24
	ctx.r11.s64 = ctx.r30.s64 + 24;
	// li r9,1
	ctx.r9.s64 = 1;
	// clrlwi r8,r10,19
	ctx.r8.u64 = ctx.r10.u32 & 0x1FFF;
	// rlwinm r10,r8,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r8,r8,27
	ctx.r8.u64 = ctx.r8.u32 & 0x1F;
	// slw r9,r9,r8
	ctx.r9.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r8,r10,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stwx r9,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u32);
loc_828F6778:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_828F6794"))) PPC_WEAK_FUNC(sub_828F6794);
PPC_FUNC_IMPL(__imp__sub_828F6794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F6798"))) PPC_WEAK_FUNC(sub_828F6798);
PPC_FUNC_IMPL(__imp__sub_828F6798) {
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
	// stwu r1,-2160(r1)
	ea = -2160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828f687c
	if (cr6.eq) goto loc_828F687C;
	// lwz r11,8236(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8236);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x828f687c
	if (cr6.lt) goto loc_828F687C;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r4,2048
	ctx.r4.s64 = 2048;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8325455c
	ctx.lr = 0x828F67D8;
	__imp___vsnprintf(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble 0x828f687c
	if (!cr0.gt) goto loc_828F687C;
	// lbz r11,8233(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8233);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828f6858
	if (cr0.eq) goto loc_828F6858;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// li r10,0
	ctx.r10.s64 = 0;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// stb r10,8233(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8233, ctx.r10.u8);
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// beq cr6,0x828f6824
	if (cr6.eq) goto loc_828F6824;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(ctx.r11.s32, 45, xer);
	// beq cr6,0x828f6824
	if (cr6.eq) goto loc_828F6824;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(ctx.r11.s32, 48, xer);
	// blt cr6,0x828f681c
	if (cr6.lt) goto loc_828F681C;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(ctx.r11.s32, 57, xer);
	// ble cr6,0x828f6824
	if (!cr6.gt) goto loc_828F6824;
loc_828F681C:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x828f6828
	goto loc_828F6828;
loc_828F6824:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828F6828:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828f6858
	if (!cr0.eq) goto loc_828F6858;
	// lwz r11,8216(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8216);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,8220(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8220);
	// addi r4,r10,-10908
	ctx.r4.s64 = ctx.r10.s64 + -10908;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F684C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x828f6858
	if (!cr0.lt) goto loc_828F6858;
	// stw r3,8236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8236, ctx.r3.u32);
loc_828F6858:
	// lwz r11,8216(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8216);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,8220(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8220);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F6870;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x828f687c
	if (!cr0.lt) goto loc_828F687C;
	// stw r3,8236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8236, ctx.r3.u32);
loc_828F687C:
	// addi r1,r1,2160
	ctx.r1.s64 = ctx.r1.s64 + 2160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F6894"))) PPC_WEAK_FUNC(sub_828F6894);
PPC_FUNC_IMPL(__imp__sub_828F6894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F6898"))) PPC_WEAK_FUNC(sub_828F6898);
PPC_FUNC_IMPL(__imp__sub_828F6898) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r5,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// std r6,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.r6.u64);
	// std r7,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r4,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stb r11,8232(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8232, ctx.r11.u8);
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x828f6798
	ctx.lr = 0x828F68DC;
	sub_828F6798(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F68EC"))) PPC_WEAK_FUNC(sub_828F68EC);
PPC_FUNC_IMPL(__imp__sub_828F68EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F68F0"))) PPC_WEAK_FUNC(sub_828F68F0);
PPC_FUNC_IMPL(__imp__sub_828F68F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828F68F8;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// rlwinm. r9,r9,26,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 26) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r29,r11,12764
	ctx.r29.s64 = ctx.r11.s64 + 12764;
	// addi r28,r10,12772
	ctx.r28.s64 = ctx.r10.s64 + 12772;
	// bne 0x828f692c
	if (!cr0.eq) goto loc_828F692C;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x828f6964
	if (cr6.eq) goto loc_828F6964;
loc_828F692C:
	// clrlwi. r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f6944
	if (cr0.eq) goto loc_828F6944;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-19980
	ctx.r4.s64 = ctx.r11.s64 + -19980;
	// bl 0x828f6898
	ctx.lr = 0x828F6944;
	sub_828F6898(ctx, base);
loc_828F6944:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bne cr6,0x828f6954
	if (!cr6.eq) goto loc_828F6954;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
loc_828F6954:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-15060
	ctx.r4.s64 = ctx.r11.s64 + -15060;
	// bl 0x828f6898
	ctx.lr = 0x828F6964;
	sub_828F6898(ctx, base);
loc_828F6964:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm. r11,r11,26,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828f6978
	if (!cr0.eq) goto loc_828F6978;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne cr6,0x828f6998
	if (!cr6.eq) goto loc_828F6998;
loc_828F6978:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bne cr6,0x828f6988
	if (!cr6.eq) goto loc_828F6988;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
loc_828F6988:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-15048
	ctx.r4.s64 = ctx.r11.s64 + -15048;
	// bl 0x828f6898
	ctx.lr = 0x828F6998;
	sub_828F6898(ctx, base);
loc_828F6998:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F69A0"))) PPC_WEAK_FUNC(sub_828F69A0);
PPC_FUNC_IMPL(__imp__sub_828F69A0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// rlwinm. r11,r11,0,27,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f69e0
	if (cr0.eq) goto loc_828F69E0;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stb r11,8233(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8233, ctx.r11.u8);
	// addi r4,r10,9956
	ctx.r4.s64 = ctx.r10.s64 + 9956;
	// bl 0x828f6898
	ctx.lr = 0x828F69D8;
	sub_828F6898(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,8233(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8233, ctx.r11.u8);
loc_828F69E0:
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

__attribute__((alias("__imp__sub_828F69F4"))) PPC_WEAK_FUNC(sub_828F69F4);
PPC_FUNC_IMPL(__imp__sub_828F69F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F69F8"))) PPC_WEAK_FUNC(sub_828F69F8);
PPC_FUNC_IMPL(__imp__sub_828F69F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828F6A00;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r11,-15004
	ctx.r4.s64 = ctx.r11.s64 + -15004;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x828f69a0
	ctx.lr = 0x828F6A1C;
	sub_828F69A0(ctx, base);
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f6a30
	if (cr0.eq) goto loc_828F6A30;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r6,r11,-14996
	ctx.r6.s64 = ctx.r11.s64 + -14996;
	// b 0x828f6a38
	goto loc_828F6A38;
loc_828F6A30:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r6,r11,-2320
	ctx.r6.s64 = ctx.r11.s64 + -2320;
loc_828F6A38:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,-19568
	ctx.r4.s64 = ctx.r11.s64 + -19568;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828f6898
	ctx.lr = 0x828F6A4C;
	sub_828F6898(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-14988
	ctx.r4.s64 = ctx.r11.s64 + -14988;
	// bl 0x828f69a0
	ctx.lr = 0x828F6A5C;
	sub_828F69A0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F6A64"))) PPC_WEAK_FUNC(sub_828F6A64);
PPC_FUNC_IMPL(__imp__sub_828F6A64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F6A68"))) PPC_WEAK_FUNC(sub_828F6A68);
PPC_FUNC_IMPL(__imp__sub_828F6A68) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r11,-14980
	ctx.r4.s64 = ctx.r11.s64 + -14980;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x828f69a0
	ctx.lr = 0x828F6A90;
	sub_828F69A0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,9956
	ctx.r4.s64 = ctx.r11.s64 + 9956;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x828f6898
	ctx.lr = 0x828F6AA4;
	sub_828F6898(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-14988
	ctx.r4.s64 = ctx.r11.s64 + -14988;
	// bl 0x828f69a0
	ctx.lr = 0x828F6AB4;
	sub_828F69A0(ctx, base);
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

__attribute__((alias("__imp__sub_828F6ACC"))) PPC_WEAK_FUNC(sub_828F6ACC);
PPC_FUNC_IMPL(__imp__sub_828F6ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F6AD0"))) PPC_WEAK_FUNC(sub_828F6AD0);
PPC_FUNC_IMPL(__imp__sub_828F6AD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828F6AD8;
	__savegprlr_29(ctx, base);
	// std r7,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r6,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r6.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x828f65c8
	ctx.lr = 0x828F6B00;
	sub_828F65C8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-14972
	ctx.r4.s64 = ctx.r11.s64 + -14972;
	// bl 0x828f69a0
	ctx.lr = 0x828F6B10;
	sub_828F69A0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-14916
	ctx.r4.s64 = ctx.r11.s64 + -14916;
	// bl 0x828f6898
	ctx.lr = 0x828F6B20;
	sub_828F6898(ctx, base);
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x828f6b40
	if (cr0.eq) goto loc_828F6B40;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,-14912
	ctx.r4.s64 = ctx.r11.s64 + -14912;
	// bl 0x828f6898
	ctx.lr = 0x828F6B3C;
	sub_828F6898(ctx, base);
	// b 0x828f6b64
	goto loc_828F6B64;
loc_828F6B40:
	// srawi r11,r30,1
	xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 1;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r9,r30,1
	xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r30.s32 >> 1;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r4,r10,-14904
	ctx.r4.s64 = ctx.r10.s64 + -14904;
	// addze r5,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r5.s64 = temp.s64;
	// subf r6,r11,r30
	ctx.r6.s64 = ctx.r30.s64 - ctx.r11.s64;
	// bl 0x828f6898
	ctx.lr = 0x828F6B64;
	sub_828F6898(ctx, base);
loc_828F6B64:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-14896
	ctx.r4.s64 = ctx.r11.s64 + -14896;
	// bl 0x828f6898
	ctx.lr = 0x828F6B74;
	sub_828F6898(ctx, base);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// addi r10,r1,208
	ctx.r10.s64 = ctx.r1.s64 + 208;
	// lwz r4,204(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r5,112(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// bl 0x828f6798
	ctx.lr = 0x828F6B90;
	sub_828F6798(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-14988
	ctx.r4.s64 = ctx.r11.s64 + -14988;
	// bl 0x828f69a0
	ctx.lr = 0x828F6BA0;
	sub_828F69A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828f65c8
	ctx.lr = 0x828F6BA8;
	sub_828F65C8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F6BB0"))) PPC_WEAK_FUNC(sub_828F6BB0);
PPC_FUNC_IMPL(__imp__sub_828F6BB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x828F6BB8;
	__savegprlr_25(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8400(r1)
	ea = -8400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r10
	ctx.r25.u64 = ctx.r10.u64;
	// lwz r10,8484(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 8484);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// clrlwi r11,r10,30
	ctx.r11.u64 = ctx.r10.u32 & 0x3;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r9
	ctx.r26.u64 = ctx.r9.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828f6c14
	if (cr6.eq) goto loc_828F6C14;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x828f6c04
	if (!cr6.eq) goto loc_828F6C04;
	// li r31,8
	ctx.r31.s64 = 8;
	// b 0x828f6c14
	goto loc_828F6C14;
loc_828F6C04:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x828f6c14
	if (cr6.eq) goto loc_828F6C14;
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,87
	ctx.r3.u64 = ctx.r3.u64 | 87;
loc_828F6C14:
	// rlwinm. r11,r10,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f6c20
	if (cr0.eq) goto loc_828F6C20;
	// ori r31,r31,2
	ctx.r31.u64 = ctx.r31.u64 | 2;
loc_828F6C20:
	// rlwinm. r11,r10,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f6c2c
	if (cr0.eq) goto loc_828F6C2C;
	// ori r31,r31,4
	ctx.r31.u64 = ctx.r31.u64 | 4;
loc_828F6C2C:
	// rlwinm. r11,r10,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f6c38
	if (cr0.eq) goto loc_828F6C38;
	// ori r31,r31,32
	ctx.r31.u64 = ctx.r31.u64 | 32;
loc_828F6C38:
	// rlwinm. r11,r10,0,27,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f6c44
	if (cr0.eq) goto loc_828F6C44;
	// ori r31,r31,16
	ctx.r31.u64 = ctx.r31.u64 | 16;
loc_828F6C44:
	// rlwinm. r11,r10,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f6c50
	if (cr0.eq) goto loc_828F6C50;
	// ori r31,r31,64
	ctx.r31.u64 = ctx.r31.u64 | 64;
loc_828F6C50:
	// rlwinm. r11,r10,0,22,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x200;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f6c5c
	if (cr0.eq) goto loc_828F6C5C;
	// ori r31,r31,128
	ctx.r31.u64 = ctx.r31.u64 | 128;
loc_828F6C5C:
	// rlwinm. r11,r10,0,21,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x400;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f6c68
	if (cr0.eq) goto loc_828F6C68;
	// ori r31,r31,256
	ctx.r31.u64 = ctx.r31.u64 | 256;
loc_828F6C68:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828f6cbc
	if (cr6.lt) goto loc_828F6CBC;
	// li r5,8192
	ctx.r5.s64 = 8192;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x82a0fbe0
	ctx.lr = 0x828F6C80;
	sub_82A0FBE0(ctx, base);
	// lwz r11,8492(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 8492);
	// lwz r10,8500(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 8500);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r26,8304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 8304, ctx.r26.u32);
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// stw r25,8308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 8308, ctx.r25.u32);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// stb r9,8313(r1)
	PPC_STORE_U8(ctx.r1.u32 + 8313, ctx.r9.u8);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// stw r11,8296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 8296, ctx.r11.u32);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// stw r10,8300(r1)
	PPC_STORE_U32(ctx.r1.u32 + 8300, ctx.r10.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828f6468
	ctx.lr = 0x828F6CBC;
	sub_828F6468(ctx, base);
loc_828F6CBC:
	// addi r1,r1,8400
	ctx.r1.s64 = ctx.r1.s64 + 8400;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F6CC4"))) PPC_WEAK_FUNC(sub_828F6CC4);
PPC_FUNC_IMPL(__imp__sub_828F6CC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F6CC8"))) PPC_WEAK_FUNC(sub_828F6CC8);
PPC_FUNC_IMPL(__imp__sub_828F6CC8) {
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
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,12832
	ctx.r10.s64 = ctx.r10.s64 + 12832;
	// addi r9,r9,13676
	ctx.r9.s64 = ctx.r9.s64 + 13676;
	// stw r11,-20620(r8)
	PPC_STORE_U32(ctx.r8.u32 + -20620, ctx.r11.u32);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// addi r3,r3,2816
	ctx.r3.s64 = ctx.r3.s64 + 2816;
	// stw r9,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r9.u32);
	// bl 0x8296f1a0
	ctx.lr = 0x828F6D08;
	sub_8296F1A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebaa40
	ctx.lr = 0x828F6D10;
	sub_82EBAA40(ctx, base);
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

__attribute__((alias("__imp__sub_828F6D24"))) PPC_WEAK_FUNC(sub_828F6D24);
PPC_FUNC_IMPL(__imp__sub_828F6D24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F6D28"))) PPC_WEAK_FUNC(sub_828F6D28);
PPC_FUNC_IMPL(__imp__sub_828F6D28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828F6D30;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82ebaaf8
	ctx.lr = 0x828F6D3C;
	sub_82EBAAF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828f6d4c
	if (!cr0.eq) goto loc_828F6D4C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828f6e64
	goto loc_828F6E64;
loc_828F6D4C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r4,r30,2816
	ctx.r4.s64 = ctx.r30.s64 + 2816;
	// lwz r3,-20584(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20584);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F6D68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,400(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 400);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// stw r29,16192(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16192, ctx.r29.u32);
	// lwz r11,400(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 400);
	// lwz r10,16192(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16192);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,16192(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16192, ctx.r10.u32);
loc_828F6D88:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ebaf18
	ctx.lr = 0x828F6D94;
	sub_82EBAF18(ctx, base);
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f6da4
	if (cr6.eq) goto loc_828F6DA4;
	// stb r29,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
loc_828F6DA4:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x828f6d88
	if (cr6.lt) goto loc_828F6D88;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r11,4
	ctx.r11.s64 = 4;
	// addi r9,r10,25788
	ctx.r9.s64 = ctx.r10.s64 + 25788;
	// li r28,1
	ctx.r28.s64 = 1;
	// li r10,3
	ctx.r10.s64 = 3;
	// li r8,1000
	ctx.r8.s64 = 1000;
	// addi r31,r30,2804
	ctx.r31.s64 = ctx.r30.s64 + 2804;
	// stw r11,60(r9)
	PPC_STORE_U32(ctx.r9.u32 + 60, ctx.r11.u32);
	// stb r29,2810(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2810, ctx.r29.u8);
	// stb r28,2804(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2804, ctx.r28.u8);
	// stb r10,2805(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2805, ctx.r10.u8);
	// stb r10,2806(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2806, ctx.r10.u8);
	// stb r29,2807(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2807, ctx.r29.u8);
	// stb r29,2808(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2808, ctx.r29.u8);
	// stb r28,2809(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2809, ctx.r28.u8);
	// sth r8,2812(r30)
	PPC_STORE_U16(ctx.r30.u32 + 2812, ctx.r8.u16);
	// lwz r3,696(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 696);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828f6e18
	if (cr6.eq) goto loc_828F6E18;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F6E14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,696(r30)
	PPC_STORE_U32(ctx.r30.u32 + 696, ctx.r29.u32);
loc_828F6E18:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// addi r7,r11,26320
	ctx.r7.s64 = ctx.r11.s64 + 26320;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// lwz r11,32468(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 32468);
	// stb r29,1236(r7)
	PPC_STORE_U8(ctx.r7.u32 + 1236, ctx.r29.u8);
	// stb r29,2264(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2264, ctx.r29.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r28,1235(r7)
	PPC_STORE_U8(ctx.r7.u32 + 1235, ctx.r28.u8);
	// beq 0x828f6e60
	if (cr0.eq) goto loc_828F6E60;
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 + 40;
	// addi r9,r31,-2
	ctx.r9.s64 = ctx.r31.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828F6E54:
	// lhzu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r10.u64 = PPC_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// sthu r10,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x828f6e54
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828F6E54;
loc_828F6E60:
	// li r3,1
	ctx.r3.s64 = 1;
loc_828F6E64:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F6E6C"))) PPC_WEAK_FUNC(sub_828F6E6C);
PPC_FUNC_IMPL(__imp__sub_828F6E6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F6E70"))) PPC_WEAK_FUNC(sub_828F6E70);
PPC_FUNC_IMPL(__imp__sub_828F6E70) {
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
	// li r6,32
	ctx.r6.s64 = 32;
	// lwz r8,396(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// lwz r5,400(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// addi r9,r8,14972
	ctx.r9.s64 = ctx.r8.s64 + 14972;
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
loc_828F6EA0:
	// subfc r10,r6,r11
	xer.ca = ctx.r11.u32 >= ctx.r6.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r6.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfc r7,r6,r11
	xer.ca = ctx.r11.u32 >= ctx.r6.u32;
	ctx.r7.s64 = ctx.r11.s64 - ctx.r6.s64;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r7,r7,r11
	ctx.r7.u64 = ctx.r7.u64 & ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// mulli r10,r10,464
	ctx.r10.s64 = ctx.r10.s64 * 464;
	// lbzx r7,r9,r7
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r7.u32);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// mulli r7,r7,464
	ctx.r7.s64 = ctx.r7.s64 * 464;
	// lbz r4,304(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 304);
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// addi r10,r10,116
	ctx.r10.s64 = ctx.r10.s64 + 116;
	// stb r4,304(r7)
	PPC_STORE_U8(ctx.r7.u32 + 304, ctx.r4.u8);
	// bdnz 0x828f6ea0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828F6EA0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8286fd08
	ctx.lr = 0x828F6EEC;
	sub_8286FD08(ctx, base);
	// lwz r11,212(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 212);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f6f00
	if (cr6.eq) goto loc_828F6F00;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,6171(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6171, ctx.r10.u8);
loc_828F6F00:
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

__attribute__((alias("__imp__sub_828F6F14"))) PPC_WEAK_FUNC(sub_828F6F14);
PPC_FUNC_IMPL(__imp__sub_828F6F14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F6F18"))) PPC_WEAK_FUNC(sub_828F6F18);
PPC_FUNC_IMPL(__imp__sub_828F6F18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r11,2802(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2802);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828f6f28
	if (cr0.eq) goto loc_828F6F28;
	// b 0x828f6f38
	sub_828F6F38(ctx, base);
	return;
loc_828F6F28:
	// b 0x82ebadb0
	sub_82EBADB0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F6F2C"))) PPC_WEAK_FUNC(sub_828F6F2C);
PPC_FUNC_IMPL(__imp__sub_828F6F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F6F30"))) PPC_WEAK_FUNC(sub_828F6F30);
PPC_FUNC_IMPL(__imp__sub_828F6F30) {
	PPC_FUNC_PROLOGUE();
	// b 0x828734a8
	sub_828734A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F6F34"))) PPC_WEAK_FUNC(sub_828F6F34);
PPC_FUNC_IMPL(__imp__sub_828F6F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F6F38"))) PPC_WEAK_FUNC(sub_828F6F38);
PPC_FUNC_IMPL(__imp__sub_828F6F38) {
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
	ctx.lr = 0x828F6F40;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828f7138
	if (cr0.eq) goto loc_828F7138;
	// lbz r10,42(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 42);
	// addi r30,r11,42
	ctx.r30.s64 = ctx.r11.s64 + 42;
	// lbz r11,2804(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2804);
	// addi r28,r3,2804
	ctx.r28.s64 = ctx.r3.s64 + 2804;
	// li r31,1
	ctx.r31.s64 = 1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x828f7038
	if (!cr6.eq) goto loc_828F7038;
	// bl 0x82561100
	ctx.lr = 0x828F6F78;
	sub_82561100(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828f7024
	if (!cr0.eq) goto loc_828F7024;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,4584
	ctx.r11.s64 = ctx.r11.s64 + 4584;
	// lbz r10,34(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 34);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828f7038
	if (cr0.eq) goto loc_828F7038;
	// lbz r11,50(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 50);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828f7038
	if (!cr0.eq) goto loc_828F7038;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x828f6fd4
	if (cr6.eq) goto loc_828F6FD4;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x828f7038
	if (!cr6.eq) goto loc_828F7038;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828f701c
	if (cr0.eq) goto loc_828F701C;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828f7038
	if (!cr6.eq) goto loc_828F7038;
	// b 0x828f701c
	goto loc_828F701C;
loc_828F6FD4:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// lwz r10,-20784(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20784);
	// bne cr6,0x828f7004
	if (!cr6.eq) goto loc_828F7004;
	// lwz r9,424(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lfs f13,152(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x828f7004
	if (!cr6.lt) goto loc_828F7004;
	// li r31,0
	ctx.r31.s64 = 0;
loc_828F7004:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x828f7038
	if (!cr6.eq) goto loc_828F7038;
	// lwz r11,424(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lfs f13,152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x828f7038
	if (cr6.lt) goto loc_828F7038;
loc_828F701C:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x828f7038
	goto loc_828F7038;
loc_828F7024:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_828F7038:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828f70a4
	if (!cr6.eq) goto loc_828F70A4;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20916(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20916);
	// lfs f1,28416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F7068;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20916(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20916);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F7080;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828f7138
	if (cr6.eq) goto loc_828F7138;
	// lwz r3,192(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 192);
	// bl 0x82749d40
	ctx.lr = 0x828F7094;
	sub_82749D40(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// bl 0x82874670
	ctx.lr = 0x828F70A0;
	sub_82874670(ctx, base);
	// b 0x828f70b4
	goto loc_828F70B4;
loc_828F70A4:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// stb r11,125(r10)
	PPC_STORE_U8(ctx.r10.u32 + 125, ctx.r11.u8);
loc_828F70B4:
	// li r6,32
	ctx.r6.s64 = 32;
	// lwz r8,396(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 396);
	// lwz r5,400(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 400);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// addi r9,r8,14972
	ctx.r9.s64 = ctx.r8.s64 + 14972;
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
loc_828F70D0:
	// subfc r10,r6,r11
	xer.ca = ctx.r11.u32 >= ctx.r6.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r6.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfc r7,r6,r11
	xer.ca = ctx.r11.u32 >= ctx.r6.u32;
	ctx.r7.s64 = ctx.r11.s64 - ctx.r6.s64;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r7,r7,r11
	ctx.r7.u64 = ctx.r7.u64 & ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// mulli r10,r10,464
	ctx.r10.s64 = ctx.r10.s64 * 464;
	// lbzx r7,r9,r7
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r7.u32);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// mulli r7,r7,464
	ctx.r7.s64 = ctx.r7.s64 * 464;
	// lbz r4,304(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 304);
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// addi r10,r10,116
	ctx.r10.s64 = ctx.r10.s64 + 116;
	// stb r4,304(r7)
	PPC_STORE_U8(ctx.r7.u32 + 304, ctx.r4.u8);
	// bdnz 0x828f70d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828F70D0;
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r30,-2
	ctx.r10.s64 = ctx.r30.s64 + -2;
	// addi r9,r28,-2
	ctx.r9.s64 = ctx.r28.s64 + -2;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828F7124:
	// lhzu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// sthu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x828f7124
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828F7124;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,2802(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2802, ctx.r11.u8);
loc_828F7138:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F7140"))) PPC_WEAK_FUNC(sub_828F7140);
PPC_FUNC_IMPL(__imp__sub_828F7140) {
	PPC_FUNC_PROLOGUE();
	// b 0x8286cc18
	sub_8286CC18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F7144"))) PPC_WEAK_FUNC(sub_828F7144);
PPC_FUNC_IMPL(__imp__sub_828F7144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F7148"))) PPC_WEAK_FUNC(sub_828F7148);
PPC_FUNC_IMPL(__imp__sub_828F7148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r10,2804(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2804);
	// addi r7,r11,26320
	ctx.r7.s64 = ctx.r11.s64 + 26320;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// lbz r9,1840(r7)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r7.u32 + 1840);
	// blt cr6,0x828f7178
	if (cr6.lt) goto loc_828F7178;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bgt cr6,0x828f7178
	if (cr6.gt) goto loc_828F7178;
loc_828F716C:
	// li r4,3
	ctx.r4.s64 = 3;
	// li r9,5
	ctx.r9.s64 = 5;
	// b 0x828f71ec
	goto loc_828F71EC;
loc_828F7178:
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// blt cr6,0x828f71f0
	if (cr6.lt) goto loc_828F71F0;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bgt cr6,0x828f71f0
	if (cr6.gt) goto loc_828F71F0;
	// lbz r10,2809(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2809);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// bne cr6,0x828f71c4
	if (!cr6.eq) goto loc_828F71C4;
	// cmpwi cr6,r10,7
	cr6.compare<int32_t>(ctx.r10.s32, 7, xer);
	// beq cr6,0x828f71b8
	if (cr6.eq) goto loc_828F71B8;
loc_828F71A4:
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// bne cr6,0x828f71f0
	if (!cr6.eq) goto loc_828F71F0;
loc_828F71AC:
	// li r4,3
	ctx.r4.s64 = 3;
	// li r9,3
	ctx.r9.s64 = 3;
	// b 0x828f71ec
	goto loc_828F71EC;
loc_828F71B8:
	// li r4,3
	ctx.r4.s64 = 3;
	// li r9,4
	ctx.r9.s64 = 4;
	// b 0x828f71ec
	goto loc_828F71EC;
loc_828F71C4:
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x828f71e8
	if (cr6.eq) goto loc_828F71E8;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x828f716c
	if (cr6.eq) goto loc_828F716C;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// beq cr6,0x828f71ac
	if (cr6.eq) goto loc_828F71AC;
	// cmpwi cr6,r10,7
	cr6.compare<int32_t>(ctx.r10.s32, 7, xer);
	// beq cr6,0x828f716c
	if (cr6.eq) goto loc_828F716C;
	// b 0x828f71a4
	goto loc_828F71A4;
loc_828F71E8:
	// li r9,1
	ctx.r9.s64 = 1;
loc_828F71EC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_828F71F0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828f72f8
	if (!cr6.eq) goto loc_828F72F8;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// addi r8,r10,-5728
	ctx.r8.s64 = ctx.r10.s64 + -5728;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// lfs f0,1260(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 1260);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,120(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 120, temp.u32);
	// beq cr6,0x828f7258
	if (cr6.eq) goto loc_828F7258;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x828f7258
	if (cr6.eq) goto loc_828F7258;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x828f7238
	if (cr6.eq) goto loc_828F7238;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x828f7258
	if (cr6.eq) goto loc_828F7258;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x828f72f8
	if (!cr6.eq) goto loc_828F72F8;
loc_828F7238:
	// li r10,1
	ctx.r10.s64 = 1;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// stb r10,112(r7)
	PPC_STORE_U8(ctx.r7.u32 + 112, ctx.r10.u8);
	// bne cr6,0x828f72f8
	if (!cr6.eq) goto loc_828F72F8;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11184(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,116(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 116, temp.u32);
	// b 0x828f72f8
	goto loc_828F72F8;
loc_828F7258:
	// li r10,12
	ctx.r10.s64 = 12;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// stb r10,112(r7)
	PPC_STORE_U8(ctx.r7.u32 + 112, ctx.r10.u8);
	// beq cr6,0x828f72e4
	if (cr6.eq) goto loc_828F72E4;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x828f72f8
	if (!cr6.eq) goto loc_828F72F8;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11184(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,116(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 116, temp.u32);
	// lbz r11,2804(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2804);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x828f72dc
	if (cr6.eq) goto loc_828F72DC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x828f72d0
	if (cr6.eq) goto loc_828F72D0;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,124(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 124);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x828f72ac
	if (cr6.lt) goto loc_828F72AC;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828F72AC:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// b 0x828f72f4
	goto loc_828F72F4;
loc_828F72D0:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11188(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// b 0x828f72f4
	goto loc_828F72F4;
loc_828F72DC:
	// lfs f0,296(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 296);
	ctx.f0.f64 = double(temp.f32);
	// b 0x828f72f4
	goto loc_828F72F4;
loc_828F72E4:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,312(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 312);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,116(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 116, temp.u32);
	// lfs f0,11192(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11192);
	ctx.f0.f64 = double(temp.f32);
loc_828F72F4:
	// stfs f0,124(r7)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 124, temp.u32);
loc_828F72F8:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stb r9,1840(r7)
	PPC_STORE_U8(ctx.r7.u32 + 1840, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F7304"))) PPC_WEAK_FUNC(sub_828F7304);
PPC_FUNC_IMPL(__imp__sub_828F7304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F7308"))) PPC_WEAK_FUNC(sub_828F7308);
PPC_FUNC_IMPL(__imp__sub_828F7308) {
	PPC_FUNC_PROLOGUE();
	// b 0x824f0e80
	sub_824F0E80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F730C"))) PPC_WEAK_FUNC(sub_828F730C);
PPC_FUNC_IMPL(__imp__sub_828F730C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F7310"))) PPC_WEAK_FUNC(sub_828F7310);
PPC_FUNC_IMPL(__imp__sub_828F7310) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lbz r11,2807(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2807);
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

__attribute__((alias("__imp__sub_828F7320"))) PPC_WEAK_FUNC(sub_828F7320);
PPC_FUNC_IMPL(__imp__sub_828F7320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,2804(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2804);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828f7330
	if (!cr6.eq) goto loc_828F7330;
	// b 0x824f79e8
	sub_824F79E8(ctx, base);
	return;
loc_828F7330:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F7338"))) PPC_WEAK_FUNC(sub_828F7338);
PPC_FUNC_IMPL(__imp__sub_828F7338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,2804(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2804);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x828f735c
	if (cr6.eq) goto loc_828F735C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// ble cr6,0x828f7354
	if (!cr6.gt) goto loc_828F7354;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// ble cr6,0x828f735c
	if (!cr6.gt) goto loc_828F735C;
loc_828F7354:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828F735C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,5
	ctx.r9.s64 = 5;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// addi r10,r11,144
	ctx.r10.s64 = ctx.r11.s64 + 144;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r9,176(r11)
	PPC_STORE_U8(ctx.r11.u32 + 176, ctx.r9.u8);
	// stb r4,177(r11)
	PPC_STORE_U8(ctx.r11.u32 + 177, ctx.r4.u8);
	// stb r4,178(r11)
	PPC_STORE_U8(ctx.r11.u32 + 178, ctx.r4.u8);
	// stb r4,179(r11)
	PPC_STORE_U8(ctx.r11.u32 + 179, ctx.r4.u8);
	// stb r4,180(r11)
	PPC_STORE_U8(ctx.r11.u32 + 180, ctx.r4.u8);
	// stb r4,181(r11)
	PPC_STORE_U8(ctx.r11.u32 + 181, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F73A4"))) PPC_WEAK_FUNC(sub_828F73A4);
PPC_FUNC_IMPL(__imp__sub_828F73A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F73A8"))) PPC_WEAK_FUNC(sub_828F73A8);
PPC_FUNC_IMPL(__imp__sub_828F73A8) {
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
	// lbz r11,2804(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2804);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x828f7534
	if (cr6.lt) goto loc_828F7534;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bgt cr6,0x828f7534
	if (cr6.gt) goto loc_828F7534;
	// lis r6,-31919
	ctx.r6.s64 = -2091843584;
	// lwz r7,-20784(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + -20784);
	// lwz r11,424(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x828f7438
	if (cr6.eq) goto loc_828F7438;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x828f7438
	if (cr6.eq) goto loc_828F7438;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r31,r11,26320
	ctx.r31.s64 = ctx.r11.s64 + 26320;
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828f74a4
	if (cr0.eq) goto loc_828F74A4;
	// addi r3,r31,1881
	ctx.r3.s64 = ctx.r31.s64 + 1881;
	// bl 0x8273c498
	ctx.lr = 0x828F7414;
	sub_8273C498(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f7424
	if (cr0.eq) goto loc_828F7424;
	// li r9,1
	ctx.r9.s64 = 1;
	// b 0x828f74a4
	goto loc_828F74A4;
loc_828F7424:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// rotlwi r9,r11,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// b 0x828f74a4
	goto loc_828F74A4;
loc_828F7438:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r31,r11,26320
	ctx.r31.s64 = ctx.r11.s64 + 26320;
	// lbz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 52);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828f7458
	if (cr0.eq) goto loc_828F7458;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// blt cr6,0x828f745c
	if (cr6.lt) goto loc_828F745C;
loc_828F7458:
	// li r10,0
	ctx.r10.s64 = 0;
loc_828F745C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x828f74a4
	if (cr0.eq) goto loc_828F74A4;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x828f7470
	if (cr6.lt) goto loc_828F7470;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828F7470:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// lbz r11,173(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 173);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828f74a4
	if (cr0.eq) goto loc_828F74A4;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// extsh r9,r11
	ctx.r9.s64 = ctx.r11.s16;
loc_828F74A4:
	// extsh. r11,r9
	ctx.r11.s64 = ctx.r9.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f74c0
	if (cr0.eq) goto loc_828F74C0;
	// lha r10,2800(r30)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 2800));
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x828f74c0
	if (cr6.lt) goto loc_828F74C0;
	// sth r9,2800(r30)
	PPC_STORE_U16(ctx.r30.u32 + 2800, ctx.r9.u16);
	// lwz r7,-20784(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + -20784);
loc_828F74C0:
	// lha r11,2800(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 2800));
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f74d8
	if (cr0.eq) goto loc_828F74D8;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,2800(r30)
	PPC_STORE_U16(ctx.r30.u32 + 2800, ctx.r11.u16);
	// lwz r7,-20784(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + -20784);
loc_828F74D8:
	// lha r11,2800(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 2800));
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt 0x828f7534
	if (cr0.gt) goto loc_828F7534;
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,3
	ctx.r10.s64 = 3;
	// stb r11,1840(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1840, ctx.r11.u8);
	// li r5,3
	ctx.r5.s64 = 3;
	// stb r10,280(r31)
	PPC_STORE_U8(ctx.r31.u32 + 280, ctx.r10.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,484(r7)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + 484);
	// bl 0x8274a478
	ctx.lr = 0x828F7504;
	sub_8274A478(ctx, base);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r10,12
	ctx.r10.s64 = 12;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// li r4,3
	ctx.r4.s64 = 3;
	// stb r10,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r10.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r10,-11056(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + -11056);
	// stb r11,1872(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1872, ctx.r11.u8);
	// stb r10,1873(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1873, ctx.r10.u8);
	// bl 0x824ef5a0
	ctx.lr = 0x828F752C;
	sub_824EF5A0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828f7538
	goto loc_828F7538;
loc_828F7534:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828F7538:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F7550"))) PPC_WEAK_FUNC(sub_828F7550);
PPC_FUNC_IMPL(__imp__sub_828F7550) {
	PPC_FUNC_PROLOGUE();
	// b 0x828f73a8
	sub_828F73A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F7554"))) PPC_WEAK_FUNC(sub_828F7554);
PPC_FUNC_IMPL(__imp__sub_828F7554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F7558"))) PPC_WEAK_FUNC(sub_828F7558);
PPC_FUNC_IMPL(__imp__sub_828F7558) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// addi r9,r10,26320
	ctx.r9.s64 = ctx.r10.s64 + 26320;
	// li r10,0
	ctx.r10.s64 = 0;
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// rotlwi r11,r11,4
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 4);
	// sth r11,2800(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2800, ctx.r11.u16);
	// stb r10,262(r9)
	PPC_STORE_U8(ctx.r9.u32 + 262, ctx.r10.u8);
	// lbz r11,2804(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2804);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r10,2
	ctx.r10.s64 = 2;
	// lwz r9,192(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 192);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r9,32
	ctx.r8.s64 = ctx.r9.s64 + 32;
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828F75A0:
	// lbz r10,-11056(r7)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + -11056);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828f75a0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828F75A0;
	// lbz r11,-11056(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + -11056);
	// stb r11,36(r9)
	PPC_STORE_U8(ctx.r9.u32 + 36, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F75BC"))) PPC_WEAK_FUNC(sub_828F75BC);
PPC_FUNC_IMPL(__imp__sub_828F75BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F75C0"))) PPC_WEAK_FUNC(sub_828F75C0);
PPC_FUNC_IMPL(__imp__sub_828F75C0) {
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
	ctx.lr = 0x828F75C8;
	__savegprlr_24(ctx, base);
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a158c4
	ctx.lr = 0x828F75D0;
	__savefpr_27(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,2804(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2804);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x828f75e8
	if (cr6.eq) goto loc_828F75E8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828f7a84
	goto loc_828F7A84;
loc_828F75E8:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r24,r11,26320
	ctx.r24.s64 = ctx.r11.s64 + 26320;
	// addi r3,r24,1872
	ctx.r3.s64 = ctx.r24.s64 + 1872;
	// bl 0x8273c350
	ctx.lr = 0x828F75F8;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x828f7608
	if (cr6.lt) goto loc_828F7608;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828F7608:
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// li r7,1
	ctx.r7.s64 = 1;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lwz r9,424(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lwzx r28,r10,r11
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lfs f2,152(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lbz r3,173(r28)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r28.u32 + 173);
	// lfs f1,144(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827c89c8
	ctx.lr = 0x828F7638;
	sub_827C89C8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82564dd0
	ctx.lr = 0x828F7640;
	sub_82564DD0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x828f7650
	if (cr6.lt) goto loc_828F7650;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828F7650:
	// addi r10,r11,120
	ctx.r10.s64 = ctx.r11.s64 + 120;
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r26,-32239
	ctx.r26.s64 = -2112815104;
	// lfs f29,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f29.f64 = double(temp.f32);
	// lwzx r31,r10,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// lfs f0,11184(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// stb r10,1873(r24)
	PPC_STORE_U8(ctx.r24.u32 + 1873, ctx.r10.u8);
	// lwz r3,424(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lha r11,174(r28)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + 174));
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
	// bl 0x8259a378
	ctx.lr = 0x828F769C;
	sub_8259A378(ctx, base);
	// lha r10,174(r28)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + 174));
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r10,486(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 486);
	// lfs f13,11200(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11200);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bge cr6,0x828f76f4
	if (!cr6.lt) goto loc_828F76F4;
	// cmplwi cr6,r10,32768
	cr6.compare<uint32_t>(ctx.r10.u32, 32768, xer);
	// bgt cr6,0x828f76fc
	if (cr6.gt) goto loc_828F76FC;
loc_828F76E8:
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-8192
	ctx.r11.s64 = ctx.r11.s64 + -8192;
	// b 0x828f7700
	goto loc_828F7700;
loc_828F76F4:
	// cmplwi cr6,r10,32768
	cr6.compare<uint32_t>(ctx.r10.u32, 32768, xer);
	// bgt cr6,0x828f76e8
	if (cr6.gt) goto loc_828F76E8;
loc_828F76FC:
	// addi r11,r11,8192
	ctx.r11.s64 = ctx.r11.s64 + 8192;
loc_828F7700:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r30,r10,-6068
	ctx.r30.s64 = ctx.r10.s64 + -6068;
	// addis r8,r9,1
	ctx.r8.s64 = ctx.r9.s64 + 65536;
	// addi r10,r30,-30548
	ctx.r10.s64 = ctx.r30.s64 + -30548;
	// addi r8,r8,-16384
	ctx.r8.s64 = ctx.r8.s64 + -16384;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// clrlwi r8,r8,16
	ctx.r8.u64 = ctx.r8.u32 & 0xFFFF;
	// addi r5,r30,-30548
	ctx.r5.s64 = ctx.r30.s64 + -30548;
	// srawi r7,r8,7
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7F) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 7;
	// rlwinm r6,r8,27,21,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x7FC;
	// addze r7,r7
	temp.s64 = ctx.r7.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r7.s64 = temp.s64;
	// rlwinm r4,r11,27,21,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FC;
	// rlwinm r7,r7,7,0,24
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0xFFFFFF80;
	// subf r11,r7,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r7.s64;
	// lwzx r10,r6,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	// lwzx r7,r6,r5
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// addi r8,r30,-30548
	ctx.r8.s64 = ctx.r30.s64 + -30548;
	// subfic r6,r11,128
	xer.ca = ctx.r11.u32 <= 128;
	ctx.r6.s64 = 128 - ctx.r11.s64;
	// mullw r11,r10,r11
	ctx.r11.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// mullw r10,r7,r6
	ctx.r10.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r6.s32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r30,-30548
	ctx.r11.s64 = ctx.r30.s64 + -30548;
	// srawi r10,r10,7
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7F) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 7;
	// addi r7,r11,4
	ctx.r7.s64 = ctx.r11.s64 + 4;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mulli r10,r10,3072
	ctx.r10.s64 = ctx.r10.s64 * 3072;
	// srawi r10,r10,12
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 12;
	// addi r29,r11,-5728
	ctx.r29.s64 = ctx.r11.s64 + -5728;
	// addze r11,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r10,r9,7
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7F) != 0);
	ctx.r10.s64 = ctx.r9.s32 >> 7;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// rlwinm r11,r10,7,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0xFFFFFF80;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// subf r10,r11,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r11.s64;
	// lfs f13,2176(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 2176);
	ctx.f13.f64 = double(temp.f32);
	// subfic r9,r10,128
	xer.ca = ctx.r10.u32 <= 128;
	ctx.r9.s64 = 128 - ctx.r10.s64;
	// fadds f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lwzx r8,r4,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r8.u32);
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lwzx r7,r4,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r7.u32);
	// mullw r10,r7,r10
	ctx.r10.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r10.s32);
	// mullw r9,r8,r9
	ctx.r9.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// srawi r10,r10,7
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7F) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 7;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// mulli r10,r10,3072
	ctx.r10.s64 = ctx.r10.s64 * 3072;
	// srawi r10,r10,12
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 12;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// lfs f12,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// stfs f0,152(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x828f7810
	if (!cr6.gt) goto loc_828F7810;
	// stfs f13,152(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
loc_828F7810:
	// lfs f13,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,2180(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 2180);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x828f7824
	if (!cr6.lt) goto loc_828F7824;
	// stfs f0,152(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
loc_828F7824:
	// lha r11,174(r28)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + 174));
	// lfs f13,2328(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 2328);
	ctx.f13.f64 = double(temp.f32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lfs f12,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bgt cr6,0x828f7858
	if (cr6.gt) goto loc_828F7858;
	// lfs f13,5932(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 5932);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
loc_828F7858:
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f13,11192(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11192);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// ble cr6,0x828f789c
	if (!cr6.gt) goto loc_828F789C;
	// fcmpu cr6,f0,f29
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// blt cr6,0x828f7880
	if (cr6.lt) goto loc_828F7880;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828F7880:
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
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
loc_828F789C:
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f2,152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x828F78B4;
	sub_825480F8(ctx, base);
	// li r25,0
	ctx.r25.s64 = 0;
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// sth r3,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r3.u16);
	// stw r25,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r25.u32);
	// lfs f27,-8280(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + -8280);
	ctx.f27.f64 = double(temp.f32);
	// li r4,0
	ctx.r4.s64 = 0;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lbz r6,24(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// lfs f28,30504(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 30504);
	ctx.f28.f64 = double(temp.f32);
	// lwz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// cmplwi cr6,r10,3502
	cr6.compare<uint32_t>(ctx.r10.u32, 3502, xer);
	// blt cr6,0x828f78f8
	if (cr6.lt) goto loc_828F78F8;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f2,f27
	ctx.f2.f64 = ctx.f27.f64;
	// b 0x828f7900
	goto loc_828F7900;
loc_828F78F8:
	// li r8,2
	ctx.r8.s64 = 2;
	// fmr f2,f28
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f28.f64;
loc_828F7900:
	// bl 0x827b2b38
	ctx.lr = 0x828F7904;
	sub_827B2B38(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,33
	ctx.r5.s64 = 33;
	// li r4,48
	ctx.r4.s64 = 48;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F7920;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f1,11184(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 11184);
	ctx.f1.f64 = double(temp.f32);
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// bl 0x825480f8
	ctx.lr = 0x828F7930;
	sub_825480F8(ctx, base);
	// lfs f30,2172(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 2172);
	ctx.f30.f64 = double(temp.f32);
	// lfs f31,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// li r28,1
	ctx.r28.s64 = 1;
	// li r26,22
	ctx.r26.s64 = 22;
loc_828F7940:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// cmplwi cr6,r28,23
	cr6.compare<uint32_t>(ctx.r28.u32, 23, xer);
	// blt cr6,0x828f7950
	if (cr6.lt) goto loc_828F7950;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828F7950:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// lwz r10,-20784(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lbz r9,1872(r24)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r24.u32 + 1872);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r9,27,5,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r10,r11,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bne cr6,0x828f798c
	if (!cr6.eq) goto loc_828F798C;
	// xor r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi. r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// li r9,1
	ctx.r9.s64 = 1;
	// beq 0x828f7990
	if (cr0.eq) goto loc_828F7990;
loc_828F798C:
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
loc_828F7990:
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x828f7a74
	if (!cr0.eq) goto loc_828F7A74;
	// lbz r9,1873(r24)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r24.u32 + 1873);
	// rlwinm r7,r9,27,5,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bne cr6,0x828f79bc
	if (!cr6.eq) goto loc_828F79BC;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x828f79c0
	if (cr0.eq) goto loc_828F79C0;
loc_828F79BC:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_828F79C0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828f7a74
	if (!cr0.eq) goto loc_828F7A74;
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bne cr6,0x828f7a6c
	if (!cr6.eq) goto loc_828F7A6C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8254a698
	ctx.lr = 0x828F79DC;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f7a6c
	if (cr0.eq) goto loc_828F7A6C;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// li r4,0
	ctx.r4.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// lbz r6,24(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,3502
	cr6.compare<uint32_t>(ctx.r11.u32, 3502, xer);
	// blt cr6,0x828f7a0c
	if (cr6.lt) goto loc_828F7A0C;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f2,f27
	ctx.f2.f64 = ctx.f27.f64;
	// b 0x828f7a14
	goto loc_828F7A14;
loc_828F7A0C:
	// li r8,2
	ctx.r8.s64 = 2;
	// fmr f2,f28
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f28.f64;
loc_828F7A14:
	// bl 0x827b2b38
	ctx.lr = 0x828F7A18;
	sub_827B2B38(ctx, base);
	// stb r25,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r25.u8);
	// stfs f30,132(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f30,144(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// stfs f29,152(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// stfs f29,136(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f2,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x828F7A44;
	sub_825480F8(ctx, base);
	// sth r3,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r3.u16);
	// stw r25,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r25.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,130
	ctx.r4.s64 = 130;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F7A68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828f7a74
	goto loc_828F7A74;
loc_828F7A6C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825483b8
	ctx.lr = 0x828F7A74;
	sub_825483B8(ctx, base);
loc_828F7A74:
	// addic. r26,r26,-1
	xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// bne 0x828f7940
	if (!cr0.eq) goto loc_828F7940;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828F7A84:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a15910
	ctx.lr = 0x828F7A90;
	__restfpr_27(ctx, base);
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F7A94"))) PPC_WEAK_FUNC(sub_828F7A94);
PPC_FUNC_IMPL(__imp__sub_828F7A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F7A98"))) PPC_WEAK_FUNC(sub_828F7A98);
PPC_FUNC_IMPL(__imp__sub_828F7A98) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// lfs f12,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lfs f11,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f13,92(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// bl 0x829de540
	ctx.lr = 0x828F7AD4;
	sub_829DE540(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828f7ae4
	if (!cr0.eq) goto loc_828F7AE4;
loc_828F7ADC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828f7b2c
	goto loc_828F7B2C;
loc_828F7AE4:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// blt cr6,0x828f7adc
	if (cr6.lt) goto loc_828F7ADC;
	// lbz r11,2804(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2804);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x828f7b28
	if (!cr6.eq) goto loc_828F7B28;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11208(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11208);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x828f7b28
	if (!cr6.gt) goto loc_828F7B28;
	// fabs f13,f11
	ctx.f13.u64 = ctx.f11.u64 & ~0x8000000000000000;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f0,11196(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x828f7b2c
	if (cr6.lt) goto loc_828F7B2C;
loc_828F7B28:
	// li r3,1
	ctx.r3.s64 = 1;
loc_828F7B2C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F7B3C"))) PPC_WEAK_FUNC(sub_828F7B3C);
PPC_FUNC_IMPL(__imp__sub_828F7B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F7B40"))) PPC_WEAK_FUNC(sub_828F7B40);
PPC_FUNC_IMPL(__imp__sub_828F7B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lbz r11,2804(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2804);
	// addi r11,r11,-5
	ctx.r11.s64 = ctx.r11.s64 + -5;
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

__attribute__((alias("__imp__sub_828F7B54"))) PPC_WEAK_FUNC(sub_828F7B54);
PPC_FUNC_IMPL(__imp__sub_828F7B54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F7B58"))) PPC_WEAK_FUNC(sub_828F7B58);
PPC_FUNC_IMPL(__imp__sub_828F7B58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,2804(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2804);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x828f7b70
	if (!cr0.gt) goto loc_828F7B70;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// blelr cr6
	if (!cr6.gt) return;
loc_828F7B70:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F7B78"))) PPC_WEAK_FUNC(sub_828F7B78);
PPC_FUNC_IMPL(__imp__sub_828F7B78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,2804(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2804);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blelr 
	if (!cr0.gt) return;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// b 0x82515e68
	sub_82515E68(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F7B90"))) PPC_WEAK_FUNC(sub_828F7B90);
PPC_FUNC_IMPL(__imp__sub_828F7B90) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F7B94"))) PPC_WEAK_FUNC(sub_828F7B94);
PPC_FUNC_IMPL(__imp__sub_828F7B94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F7B98"))) PPC_WEAK_FUNC(sub_828F7B98);
PPC_FUNC_IMPL(__imp__sub_828F7B98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,2804(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2804);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x828f7bb4
	if (cr6.eq) goto loc_828F7BB4;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bgtlr cr6
	if (cr6.gt) return;
loc_828F7BB4:
	// b 0x82509ed0
	sub_82509ED0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F7BB8"))) PPC_WEAK_FUNC(sub_828F7BB8);
PPC_FUNC_IMPL(__imp__sub_828F7BB8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F7BBC"))) PPC_WEAK_FUNC(sub_828F7BBC);
PPC_FUNC_IMPL(__imp__sub_828F7BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F7BC0"))) PPC_WEAK_FUNC(sub_828F7BC0);
PPC_FUNC_IMPL(__imp__sub_828F7BC0) {
	PPC_FUNC_PROLOGUE();
	// b 0x828723f8
	sub_828723F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F7BC4"))) PPC_WEAK_FUNC(sub_828F7BC4);
PPC_FUNC_IMPL(__imp__sub_828F7BC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F7BC8"))) PPC_WEAK_FUNC(sub_828F7BC8);
PPC_FUNC_IMPL(__imp__sub_828F7BC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20620(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20620);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r11,r11,2800
	ctx.r11.s64 = ctx.r11.s64 + 2800;
	// bne 0x828f7be0
	if (!cr0.eq) goto loc_828F7BE0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_828F7BE0:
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

__attribute__((alias("__imp__sub_828F7C04"))) PPC_WEAK_FUNC(sub_828F7C04);
PPC_FUNC_IMPL(__imp__sub_828F7C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F7C08"))) PPC_WEAK_FUNC(sub_828F7C08);
PPC_FUNC_IMPL(__imp__sub_828F7C08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20620(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20620);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r11,r11,2800
	ctx.r11.s64 = ctx.r11.s64 + 2800;
	// bne 0x828f7c20
	if (!cr0.eq) goto loc_828F7C20;
	// li r11,0
	ctx.r11.s64 = 0;
loc_828F7C20:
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

__attribute__((alias("__imp__sub_828F7C48"))) PPC_WEAK_FUNC(sub_828F7C48);
PPC_FUNC_IMPL(__imp__sub_828F7C48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r8,r3,4
	ctx.r8.s64 = ctx.r3.s64 + 4;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x828f7cbc
	if (cr6.eq) goto loc_828F7CBC;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// cmplw cr6,r9,r9
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r9.u32, xer);
	// beq cr6,0x828f7c98
	if (cr6.eq) goto loc_828F7C98;
loc_828F7C68:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r7,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r7.u32);
	// lwz r7,4(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r7,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// lwz r7,8(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// stw r7,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r7.u32);
	// lwz r7,12(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// stw r7,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r7.u32);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x828f7c68
	if (!cr6.eq) goto loc_828F7C68;
loc_828F7C98:
	// lwz r9,4(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x828f7cb8
	if (cr6.eq) goto loc_828F7CB8;
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
loc_828F7CAC:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x828f7cac
	if (!cr6.eq) goto loc_828F7CAC;
loc_828F7CB8:
	// stw r11,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r11.u32);
loc_828F7CBC:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F7CD0"))) PPC_WEAK_FUNC(sub_828F7CD0);
PPC_FUNC_IMPL(__imp__sub_828F7CD0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// addi r3,r11,1881
	ctx.r3.s64 = ctx.r11.s64 + 1881;
	// bl 0x8273c498
	ctx.lr = 0x828F7CEC;
	sub_8273C498(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828f7de8
	if (!cr0.eq) goto loc_828F7DE8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,30340
	ctx.r10.s64 = 30340;
	// lwz r9,-20784(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,424(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 424);
	// lwz r11,532(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 532);
	// mulli r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 * 100;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bge cr6,0x828f7de8
	if (!cr6.lt) goto loc_828F7DE8;
	// li r11,22
	ctx.r11.s64 = 22;
	// lwz r7,424(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 424);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f0,144(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f13,148(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,152(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,1968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1968);
	ctx.f11.f64 = double(temp.f32);
loc_828F7D44:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// blt cr6,0x828f7d54
	if (cr6.lt) goto loc_828F7D54;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828F7D54:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f7dd0
	if (cr6.eq) goto loc_828F7DD0;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lfs f10,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f10.f64 = double(temp.f32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lfs f8,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f8.f64 = double(temp.f32);
	// addi r5,r1,91
	ctx.r5.s64 = ctx.r1.s64 + 91;
	// fsubs f10,f0,f10
	ctx.f10.f64 = double(float(ctx.f0.f64 - ctx.f10.f64));
	// lfs f9,148(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	ctx.f9.f64 = double(temp.f32);
	// lfs f7,156(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f9,f13,f9
	ctx.f9.f64 = double(float(ctx.f13.f64 - ctx.f9.f64));
	// stfs f10,80(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fsubs f10,f12,f8
	ctx.f10.f64 = double(float(ctx.f12.f64 - ctx.f8.f64));
	// lvsl v0,r0,r7
	temp.u32 = ctx.r7.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)&VectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// fneg f8,f7
	ctx.f8.u64 = ctx.f7.u64 ^ 0x8000000000000000;
	// stfs f10,88(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// stfs f9,84(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f8,92(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lvx128 v63,r0,r5
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r5.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v62,r0,r6
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r6.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vperm128 v63,v62,v63,v0
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vmsum3fp128 v63,v63,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(ctx.v63.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v63.f32), simde_mm_load_ps(ctx.v63.f32), 0xEF));
	// stvx128 v63,r0,r11
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r11.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f10,96(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f10,f11
	cr6.compare(ctx.f10.f64, ctx.f11.f64);
	// bge cr6,0x828f7dd0
	if (!cr6.lt) goto loc_828F7DD0;
	// li r8,1
	ctx.r8.s64 = 1;
loc_828F7DD0:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x828f7d44
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828F7D44;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x828f7dec
	goto loc_828F7DEC;
loc_828F7DE8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828F7DEC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F7DFC"))) PPC_WEAK_FUNC(sub_828F7DFC);
PPC_FUNC_IMPL(__imp__sub_828F7DFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F7E00"))) PPC_WEAK_FUNC(sub_828F7E00);
PPC_FUNC_IMPL(__imp__sub_828F7E00) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r31,r11,26320
	ctx.r31.s64 = ctx.r11.s64 + 26320;
	// lbz r11,263(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 263);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828f7e2c
	if (cr0.eq) goto loc_828F7E2C;
loc_828F7E24:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828f7f14
	goto loc_828F7F14;
loc_828F7E2C:
	// bl 0x828f8618
	ctx.lr = 0x828F7E30;
	sub_828F8618(ctx, base);
	// cmplwi cr6,r3,23
	cr6.compare<uint32_t>(ctx.r3.u32, 23, xer);
	// blt cr6,0x828f7e3c
	if (cr6.lt) goto loc_828F7E3C;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828F7E3C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r10,r3,120
	ctx.r10.s64 = ctx.r3.s64 + 120;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f7f10
	if (cr6.eq) goto loc_828F7F10;
	// lbz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// addi r10,r31,130
	ctx.r10.s64 = ctx.r31.s64 + 130;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828f7f10
	if (cr0.eq) goto loc_828F7F10;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r11,r11,9112
	ctx.r11.s64 = ctx.r11.s64 + 9112;
	// addi r9,r10,25788
	ctx.r9.s64 = ctx.r10.s64 + 25788;
	// li r8,10
	ctx.r8.s64 = 10;
	// lis r7,-32240
	ctx.r7.s64 = -2112880640;
	// lbz r10,8424(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8424);
	// lbz r11,32(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 32);
	// divw r11,r11,r8
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r8.s32);
	// lfs f0,9948(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 9948);
	ctx.f0.f64 = double(temp.f32);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x828f7f10
	if (cr6.gt) goto loc_828F7F10;
	// addi r3,r31,1881
	ctx.r3.s64 = ctx.r31.s64 + 1881;
	// bl 0x8273c350
	ctx.lr = 0x828F7EDC;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// blt cr6,0x828f7efc
	if (cr6.lt) goto loc_828F7EFC;
	// addi r3,r31,1881
	ctx.r3.s64 = ctx.r31.s64 + 1881;
	// bl 0x8273c350
	ctx.lr = 0x828F7EF0;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// ble cr6,0x828f7e24
	if (!cr6.gt) goto loc_828F7E24;
loc_828F7EFC:
	// lbz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 52);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// blt cr6,0x828f7f10
	if (cr6.lt) goto loc_828F7F10;
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// ble cr6,0x828f7e24
	if (!cr6.gt) goto loc_828F7E24;
loc_828F7F10:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828F7F14:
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

__attribute__((alias("__imp__sub_828F7F28"))) PPC_WEAK_FUNC(sub_828F7F28);
PPC_FUNC_IMPL(__imp__sub_828F7F28) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r31,r11,26320
	ctx.r31.s64 = ctx.r11.s64 + 26320;
	// lbz r11,263(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 263);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828f7f58
	if (cr0.eq) goto loc_828F7F58;
loc_828F7F50:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828f806c
	goto loc_828F806C;
loc_828F7F58:
	// bl 0x828f8618
	ctx.lr = 0x828F7F5C;
	sub_828F8618(ctx, base);
	// cmplwi cr6,r3,23
	cr6.compare<uint32_t>(ctx.r3.u32, 23, xer);
	// blt cr6,0x828f7f68
	if (cr6.lt) goto loc_828F7F68;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828F7F68:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r10,r3,120
	ctx.r10.s64 = ctx.r3.s64 + 120;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f8068
	if (cr6.eq) goto loc_828F8068;
	// lbz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// addi r10,r31,130
	ctx.r10.s64 = ctx.r31.s64 + 130;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828f8068
	if (cr0.eq) goto loc_828F8068;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// addi r3,r31,1881
	ctx.r3.s64 = ctx.r31.s64 + 1881;
	// lfs f0,9948(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9948);
	ctx.f0.f64 = double(temp.f32);
	// bl 0x8273c350
	ctx.lr = 0x828F7FB8;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lbz r30,52(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 52);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// beq cr6,0x828f7fd4
	if (cr6.eq) goto loc_828F7FD4;
	// clrlwi r5,r30,24
	ctx.r5.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r5,12
	cr6.compare<uint32_t>(ctx.r5.u32, 12, xer);
	// bne cr6,0x828f7fdc
	if (!cr6.eq) goto loc_828F7FDC;
loc_828F7FD4:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,4684(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4684);
	ctx.f0.f64 = double(temp.f32);
loc_828F7FDC:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r11,r11,9112
	ctx.r11.s64 = ctx.r11.s64 + 9112;
	// addi r9,r10,25788
	ctx.r9.s64 = ctx.r10.s64 + 25788;
	// li r8,10
	ctx.r8.s64 = 10;
	// lbz r10,8424(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8424);
	// lbz r11,32(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 32);
	// divw r11,r11,r8
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r8.s32);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x828f8068
	if (cr6.gt) goto loc_828F8068;
	// addi r3,r31,1881
	ctx.r3.s64 = ctx.r31.s64 + 1881;
	// bl 0x8273c350
	ctx.lr = 0x828F8034;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// blt cr6,0x828f8054
	if (cr6.lt) goto loc_828F8054;
	// addi r3,r31,1881
	ctx.r3.s64 = ctx.r31.s64 + 1881;
	// bl 0x8273c350
	ctx.lr = 0x828F8048;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// ble cr6,0x828f7f50
	if (!cr6.gt) goto loc_828F7F50;
loc_828F8054:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// blt cr6,0x828f8068
	if (cr6.lt) goto loc_828F8068;
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// ble cr6,0x828f7f50
	if (!cr6.gt) goto loc_828F7F50;
loc_828F8068:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828F806C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F8084"))) PPC_WEAK_FUNC(sub_828F8084);
PPC_FUNC_IMPL(__imp__sub_828F8084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F8088"))) PPC_WEAK_FUNC(sub_828F8088);
PPC_FUNC_IMPL(__imp__sub_828F8088) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828F8090;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828f8144
	if (cr6.eq) goto loc_828F8144;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828f7c48
	ctx.lr = 0x828F80A8;
	sub_828F7C48(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r11,r11,10160
	ctx.r11.s64 = ctx.r11.s64 + 10160;
	// li r10,10
	ctx.r10.s64 = 10;
	// stw r29,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r29.u32);
	// addi r31,r11,-8
	ctx.r31.s64 = ctx.r11.s64 + -8;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// addi r28,r30,4
	ctx.r28.s64 = ctx.r30.s64 + 4;
	// addi r27,r11,25788
	ctx.r27.s64 = ctx.r11.s64 + 25788;
loc_828F80D0:
	// lbz r11,32(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 32);
	// lfs f13,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lfsu f0,16(r31)
	ea = 16 + ctx.r31.u32;
	temp.u32 = PPC_LOAD_U32(ea);
	ctx.f0.f64 = double(temp.f32);
	ctx.r31.u32 = ea;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// stw r9,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f13.u64);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stw r10,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// bl 0x8294d968
	ctx.lr = 0x828F8130;
	sub_8294D968(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// blt cr6,0x828f80d0
	if (cr6.lt) goto loc_828F80D0;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828F8144:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F814C"))) PPC_WEAK_FUNC(sub_828F814C);
PPC_FUNC_IMPL(__imp__sub_828F814C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F8150"))) PPC_WEAK_FUNC(sub_828F8150);
PPC_FUNC_IMPL(__imp__sub_828F8150) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828F8158;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828f820c
	if (cr6.eq) goto loc_828F820C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828f7c48
	ctx.lr = 0x828F8170;
	sub_828F7C48(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r11,r11,10320
	ctx.r11.s64 = ctx.r11.s64 + 10320;
	// li r10,10
	ctx.r10.s64 = 10;
	// stw r29,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r29.u32);
	// addi r31,r11,-8
	ctx.r31.s64 = ctx.r11.s64 + -8;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// addi r28,r30,4
	ctx.r28.s64 = ctx.r30.s64 + 4;
	// addi r27,r11,25788
	ctx.r27.s64 = ctx.r11.s64 + 25788;
loc_828F8198:
	// lbz r11,32(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 32);
	// lfs f13,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lfsu f0,16(r31)
	ea = 16 + ctx.r31.u32;
	temp.u32 = PPC_LOAD_U32(ea);
	ctx.f0.f64 = double(temp.f32);
	ctx.r31.u32 = ea;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// stw r9,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f13.u64);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stw r10,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// bl 0x8294d968
	ctx.lr = 0x828F81F8;
	sub_8294D968(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// blt cr6,0x828f8198
	if (cr6.lt) goto loc_828F8198;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828F820C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F8214"))) PPC_WEAK_FUNC(sub_828F8214);
PPC_FUNC_IMPL(__imp__sub_828F8214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F8218"))) PPC_WEAK_FUNC(sub_828F8218);
PPC_FUNC_IMPL(__imp__sub_828F8218) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828F8220;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828f82d4
	if (cr6.eq) goto loc_828F82D4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828f7c48
	ctx.lr = 0x828F8238;
	sub_828F7C48(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r11,r11,10480
	ctx.r11.s64 = ctx.r11.s64 + 10480;
	// li r10,10
	ctx.r10.s64 = 10;
	// stw r29,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r29.u32);
	// addi r31,r11,-8
	ctx.r31.s64 = ctx.r11.s64 + -8;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// addi r28,r30,4
	ctx.r28.s64 = ctx.r30.s64 + 4;
	// addi r27,r11,25788
	ctx.r27.s64 = ctx.r11.s64 + 25788;
loc_828F8260:
	// lbz r11,32(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 32);
	// lfs f13,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lfsu f0,16(r31)
	ea = 16 + ctx.r31.u32;
	temp.u32 = PPC_LOAD_U32(ea);
	ctx.f0.f64 = double(temp.f32);
	ctx.r31.u32 = ea;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// stw r9,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f13.u64);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stw r10,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// bl 0x8294d968
	ctx.lr = 0x828F82C0;
	sub_8294D968(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// blt cr6,0x828f8260
	if (cr6.lt) goto loc_828F8260;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828F82D4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F82DC"))) PPC_WEAK_FUNC(sub_828F82DC);
PPC_FUNC_IMPL(__imp__sub_828F82DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F82E0"))) PPC_WEAK_FUNC(sub_828F82E0);
PPC_FUNC_IMPL(__imp__sub_828F82E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f13,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x828f8314
	if (cr6.lt) goto loc_828F8314;
	// lfs f12,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// blt cr6,0x828f8314
	if (cr6.lt) goto loc_828F8314;
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// bgt cr6,0x828f8314
	if (cr6.gt) goto loc_828F8314;
	// fcmpu cr6,f1,f12
	cr6.compare(ctx.f1.f64, ctx.f12.f64);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x828f8318
	if (!cr6.gt) goto loc_828F8318;
loc_828F8314:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828F8318:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828f8328
	if (!cr0.eq) goto loc_828F8328;
loc_828F8320:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828F8328:
	// cmpwi cr6,r5,26
	cr6.compare<int32_t>(ctx.r5.s32, 26, xer);
	// bge cr6,0x828f8320
	if (!cr6.lt) goto loc_828F8320;
	// add r11,r5,r3
	ctx.r11.u64 = ctx.r5.u64 + ctx.r3.u64;
	// lbz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F833C"))) PPC_WEAK_FUNC(sub_828F833C);
PPC_FUNC_IMPL(__imp__sub_828F833C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F8340"))) PPC_WEAK_FUNC(sub_828F8340);
PPC_FUNC_IMPL(__imp__sub_828F8340) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,-1
	ctx.r11.s64 = -1;
	// cmplwi cr6,r3,11
	cr6.compare<uint32_t>(ctx.r3.u32, 11, xer);
	// bgt cr6,0x828f8490
	if (cr6.gt) goto loc_828F8490;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,30992
	ctx.r12.s64 = ctx.r12.s64 + 30992;
	// lbzx r0,r12,r3
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r3.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32112
	ctx.r12.s64 = -2104492032;
	// nop 
	// addi r12,r12,-31884
	ctx.r12.s64 = ctx.r12.s64 + -31884;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_828F8374;
	case 1:
		goto loc_828F8390;
	case 2:
		goto loc_828F83AC;
	case 3:
		goto loc_828F83C8;
	case 4:
		goto loc_828F83E4;
	case 5:
		goto loc_828F8400;
	case 6:
		goto loc_828F841C;
	case 7:
		goto loc_828F8438;
	case 8:
		goto loc_828F8490;
	case 9:
		goto loc_828F8490;
	case 10:
		goto loc_828F8454;
	case 11:
		goto loc_828F8470;
	default:
		return;
	}
loc_828F8374:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bge cr6,0x828f8490
	if (!cr6.lt) goto loc_828F8490;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9384
	ctx.r11.s64 = ctx.r11.s64 + -9384;
	// addi r11,r11,-1488
	ctx.r11.s64 = ctx.r11.s64 + -1488;
	// b 0x828f8484
	goto loc_828F8484;
loc_828F8390:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bge cr6,0x828f8490
	if (!cr6.lt) goto loc_828F8490;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9384
	ctx.r11.s64 = ctx.r11.s64 + -9384;
	// addi r11,r11,2764
	ctx.r11.s64 = ctx.r11.s64 + 2764;
	// b 0x828f8484
	goto loc_828F8484;
loc_828F83AC:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bge cr6,0x828f8490
	if (!cr6.lt) goto loc_828F8490;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9384
	ctx.r11.s64 = ctx.r11.s64 + -9384;
	// addi r11,r11,5616
	ctx.r11.s64 = ctx.r11.s64 + 5616;
	// b 0x828f8484
	goto loc_828F8484;
loc_828F83C8:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x828f8490
	if (!cr6.lt) goto loc_828F8490;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9384
	ctx.r11.s64 = ctx.r11.s64 + -9384;
	// addi r11,r11,1424
	ctx.r11.s64 = ctx.r11.s64 + 1424;
	// b 0x828f8484
	goto loc_828F8484;
loc_828F83E4:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bge cr6,0x828f8490
	if (!cr6.lt) goto loc_828F8490;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9384
	ctx.r11.s64 = ctx.r11.s64 + -9384;
	// addi r11,r11,6924
	ctx.r11.s64 = ctx.r11.s64 + 6924;
	// b 0x828f8484
	goto loc_828F8484;
loc_828F8400:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x828f8490
	if (!cr6.lt) goto loc_828F8490;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9384
	ctx.r11.s64 = ctx.r11.s64 + -9384;
	// addi r11,r11,-2784
	ctx.r11.s64 = ctx.r11.s64 + -2784;
	// b 0x828f8484
	goto loc_828F8484;
loc_828F841C:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x828f8490
	if (!cr6.lt) goto loc_828F8490;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9384
	ctx.r11.s64 = ctx.r11.s64 + -9384;
	// addi r11,r11,-5592
	ctx.r11.s64 = ctx.r11.s64 + -5592;
	// b 0x828f8484
	goto loc_828F8484;
loc_828F8438:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bge cr6,0x828f8490
	if (!cr6.lt) goto loc_828F8490;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9384
	ctx.r11.s64 = ctx.r11.s64 + -9384;
	// addi r11,r11,4156
	ctx.r11.s64 = ctx.r11.s64 + 4156;
	// b 0x828f8484
	goto loc_828F8484;
loc_828F8454:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x828f8490
	if (!cr6.lt) goto loc_828F8490;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9384
	ctx.r11.s64 = ctx.r11.s64 + -9384;
	// addi r11,r11,-4080
	ctx.r11.s64 = ctx.r11.s64 + -4080;
	// b 0x828f8484
	goto loc_828F8484;
loc_828F8470:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bge cr6,0x828f8490
	if (!cr6.lt) goto loc_828F8490;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9384
	ctx.r11.s64 = ctx.r11.s64 + -9384;
loc_828F8484:
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// rlwinm r10,r4,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_828F8490:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F8498"))) PPC_WEAK_FUNC(sub_828F8498);
PPC_FUNC_IMPL(__imp__sub_828F8498) {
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
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r10,11
	cr6.compare<uint32_t>(ctx.r10.u32, 11, xer);
	// bgt cr6,0x828f8538
	if (cr6.gt) goto loc_828F8538;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-31736
	ctx.r12.s64 = ctx.r12.s64 + -31736;
	// lbzx r0,r12,r10
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r10.u32);
	// lis r12,-32112
	ctx.r12.s64 = -2104492032;
	// nop 
	// addi r12,r12,-31520
	ctx.r12.s64 = ctx.r12.s64 + -31520;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_828F84E0;
	case 1:
		goto loc_828F84E8;
	case 2:
		goto loc_828F84F0;
	case 3:
		goto loc_828F84F8;
	case 4:
		goto loc_828F8500;
	case 5:
		goto loc_828F8508;
	case 6:
		goto loc_828F8510;
	case 7:
		goto loc_828F8518;
	case 8:
		goto loc_828F8520;
	case 9:
		goto loc_828F8520;
	case 10:
		goto loc_828F8528;
	case 11:
		goto loc_828F8530;
	default:
		return;
	}
loc_828F84E0:
	// bl 0x828fdde0
	ctx.lr = 0x828F84E4;
	sub_828FDDE0(ctx, base);
	// b 0x828f8534
	goto loc_828F8534;
loc_828F84E8:
	// bl 0x828fd0c0
	ctx.lr = 0x828F84EC;
	sub_828FD0C0(ctx, base);
	// b 0x828f8534
	goto loc_828F8534;
loc_828F84F0:
	// bl 0x828fc3d8
	ctx.lr = 0x828F84F4;
	sub_828FC3D8(ctx, base);
	// b 0x828f8534
	goto loc_828F8534;
loc_828F84F8:
	// bl 0x828fd450
	ctx.lr = 0x828F84FC;
	sub_828FD450(ctx, base);
	// b 0x828f8534
	goto loc_828F8534;
loc_828F8500:
	// bl 0x828fbfd0
	ctx.lr = 0x828F8504;
	sub_828FBFD0(ctx, base);
	// b 0x828f8534
	goto loc_828F8534;
loc_828F8508:
	// bl 0x828fe170
	ctx.lr = 0x828F850C;
	sub_828FE170(ctx, base);
	// b 0x828f8534
	goto loc_828F8534;
loc_828F8510:
	// bl 0x828fe958
	ctx.lr = 0x828F8514;
	sub_828FE958(ctx, base);
	// b 0x828f8534
	goto loc_828F8534;
loc_828F8518:
	// bl 0x828fccc0
	ctx.lr = 0x828F851C;
	sub_828FCCC0(ctx, base);
	// b 0x828f8534
	goto loc_828F8534;
loc_828F8520:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x828f8538
	goto loc_828F8538;
loc_828F8528:
	// bl 0x828fe5c8
	ctx.lr = 0x828F852C;
	sub_828FE5C8(ctx, base);
	// b 0x828f8534
	goto loc_828F8534;
loc_828F8530:
	// bl 0x828fd9e8
	ctx.lr = 0x828F8534;
	sub_828FD9E8(ctx, base);
loc_828F8534:
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_828F8538:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F854C"))) PPC_WEAK_FUNC(sub_828F854C);
PPC_FUNC_IMPL(__imp__sub_828F854C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F8550"))) PPC_WEAK_FUNC(sub_828F8550);
PPC_FUNC_IMPL(__imp__sub_828F8550) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r10,11
	cr6.compare<uint32_t>(ctx.r10.u32, 11, xer);
	// bgt cr6,0x828f8604
	if (cr6.gt) goto loc_828F8604;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-30160
	ctx.r12.s64 = ctx.r12.s64 + -30160;
	// lbzx r0,r12,r10
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r10.u32);
	// lis r12,-32112
	ctx.r12.s64 = -2104492032;
	// nop 
	// addi r12,r12,-31332
	ctx.r12.s64 = ctx.r12.s64 + -31332;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_828F859C;
	case 1:
		goto loc_828F85A4;
	case 2:
		goto loc_828F85AC;
	case 3:
		goto loc_828F85B4;
	case 4:
		goto loc_828F85BC;
	case 5:
		goto loc_828F85C4;
	case 6:
		goto loc_828F85CC;
	case 7:
		goto loc_828F85D4;
	case 8:
		goto loc_828F85DC;
	case 9:
		goto loc_828F85EC;
	case 10:
		goto loc_828F85F4;
	case 11:
		goto loc_828F85FC;
	default:
		return;
	}
loc_828F859C:
	// bl 0x828fdeb0
	ctx.lr = 0x828F85A0;
	sub_828FDEB0(ctx, base);
	// b 0x828f8600
	goto loc_828F8600;
loc_828F85A4:
	// bl 0x828fd190
	ctx.lr = 0x828F85A8;
	sub_828FD190(ctx, base);
	// b 0x828f8600
	goto loc_828F8600;
loc_828F85AC:
	// bl 0x828fc4a8
	ctx.lr = 0x828F85B0;
	sub_828FC4A8(ctx, base);
	// b 0x828f8600
	goto loc_828F8600;
loc_828F85B4:
	// bl 0x828fd520
	ctx.lr = 0x828F85B8;
	sub_828FD520(ctx, base);
	// b 0x828f8600
	goto loc_828F8600;
loc_828F85BC:
	// bl 0x828fc0a0
	ctx.lr = 0x828F85C0;
	sub_828FC0A0(ctx, base);
	// b 0x828f8600
	goto loc_828F8600;
loc_828F85C4:
	// bl 0x828fe240
	ctx.lr = 0x828F85C8;
	sub_828FE240(ctx, base);
	// b 0x828f8600
	goto loc_828F8600;
loc_828F85CC:
	// bl 0x828fea28
	ctx.lr = 0x828F85D0;
	sub_828FEA28(ctx, base);
	// b 0x828f8600
	goto loc_828F8600;
loc_828F85D4:
	// bl 0x828fcd90
	ctx.lr = 0x828F85D8;
	sub_828FCD90(ctx, base);
	// b 0x828f8600
	goto loc_828F8600;
loc_828F85DC:
	// addi r11,r5,-16
	ctx.r11.s64 = ctx.r5.s64 + -16;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x828f8604
	goto loc_828F8604;
loc_828F85EC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x828f8604
	goto loc_828F8604;
loc_828F85F4:
	// bl 0x828fe698
	ctx.lr = 0x828F85F8;
	sub_828FE698(ctx, base);
	// b 0x828f8600
	goto loc_828F8600;
loc_828F85FC:
	// bl 0x828fdab8
	ctx.lr = 0x828F8600;
	sub_828FDAB8(ctx, base);
loc_828F8600:
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_828F8604:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F8618"))) PPC_WEAK_FUNC(sub_828F8618);
PPC_FUNC_IMPL(__imp__sub_828F8618) {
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
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828f8670
	if (cr6.eq) goto loc_828F8670;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F8648;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,276(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F8664;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828f8688
	ctx.lr = 0x828F8670;
	sub_828F8688(ctx, base);
loc_828F8670:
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

__attribute__((alias("__imp__sub_828F8684"))) PPC_WEAK_FUNC(sub_828F8684);
PPC_FUNC_IMPL(__imp__sub_828F8684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F8688"))) PPC_WEAK_FUNC(sub_828F8688);
PPC_FUNC_IMPL(__imp__sub_828F8688) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r3,11
	cr6.compare<uint32_t>(ctx.r3.u32, 11, xer);
	// bgt cr6,0x828f87ac
	if (cr6.gt) goto loc_828F87AC;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,30976
	ctx.r12.s64 = ctx.r12.s64 + 30976;
	// lbzx r0,r12,r3
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r3.u32);
	// lis r12,-32112
	ctx.r12.s64 = -2104492032;
	// nop 
	// addi r12,r12,-31044
	ctx.r12.s64 = ctx.r12.s64 + -31044;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_828F86BC;
	case 1:
		goto loc_828F86DC;
	case 2:
		goto loc_828F86FC;
	case 3:
		goto loc_828F871C;
	case 4:
		goto loc_828F86FC;
	case 5:
		goto loc_828F8734;
	case 6:
		goto loc_828F8734;
	case 7:
		goto loc_828F874C;
	case 8:
		goto loc_828F8714;
	case 9:
		goto loc_828F872C;
	case 10:
		goto loc_828F8768;
	case 11:
		goto loc_828F878C;
	default:
		return;
	}
loc_828F86BC:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x828f86d4
	if (cr6.lt) goto loc_828F86D4;
	// beq cr6,0x828f86d4
	if (cr6.eq) goto loc_828F86D4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bge cr6,0x828f87ac
	if (!cr6.lt) goto loc_828F87AC;
loc_828F86D4:
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x828f87ac
	goto loc_828F87AC;
loc_828F86DC:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x828f87a8
	if (cr6.lt) goto loc_828F87A8;
	// beq cr6,0x828f86f4
	if (cr6.eq) goto loc_828F86F4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bge cr6,0x828f87ac
	if (!cr6.lt) goto loc_828F87AC;
loc_828F86F4:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x828f87ac
	goto loc_828F87AC;
loc_828F86FC:
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// blt cr6,0x828f8714
	if (cr6.lt) goto loc_828F8714;
	// beq cr6,0x828f8714
	if (cr6.eq) goto loc_828F8714;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bge cr6,0x828f87ac
	if (!cr6.lt) goto loc_828F87AC;
loc_828F8714:
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x828f87ac
	goto loc_828F87AC;
loc_828F871C:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x828f8744
	if (cr6.lt) goto loc_828F8744;
	// bne cr6,0x828f87ac
	if (!cr6.eq) goto loc_828F87AC;
loc_828F872C:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x828f87ac
	goto loc_828F87AC;
loc_828F8734:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x828f8744
	if (cr6.lt) goto loc_828F8744;
	// bne cr6,0x828f87ac
	if (!cr6.eq) goto loc_828F87AC;
loc_828F8744:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x828f87ac
	goto loc_828F87AC;
loc_828F874C:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x828f8744
	if (cr6.lt) goto loc_828F8744;
	// beq cr6,0x828f8744
	if (cr6.eq) goto loc_828F8744;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bge cr6,0x828f87ac
	if (!cr6.lt) goto loc_828F87AC;
	// b 0x828f8744
	goto loc_828F8744;
loc_828F8768:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x828f86f4
	if (cr6.lt) goto loc_828F86F4;
	// beq cr6,0x828f86f4
	if (cr6.eq) goto loc_828F86F4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// blt cr6,0x828f8784
	if (cr6.lt) goto loc_828F8784;
	// bne cr6,0x828f87ac
	if (!cr6.eq) goto loc_828F87AC;
loc_828F8784:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x828f87ac
	goto loc_828F87AC;
loc_828F878C:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x828f87a8
	if (cr6.lt) goto loc_828F87A8;
	// beq cr6,0x828f8784
	if (cr6.eq) goto loc_828F8784;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bge cr6,0x828f87ac
	if (!cr6.lt) goto loc_828F87AC;
	// b 0x828f8784
	goto loc_828F8784;
loc_828F87A8:
	// li r11,2
	ctx.r11.s64 = 2;
loc_828F87AC:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F87B4"))) PPC_WEAK_FUNC(sub_828F87B4);
PPC_FUNC_IMPL(__imp__sub_828F87B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F87B8"))) PPC_WEAK_FUNC(sub_828F87B8);
PPC_FUNC_IMPL(__imp__sub_828F87B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,30960
	ctx.r12.s64 = ctx.r12.s64 + 30960;
	// lbzx r0,r12,r6
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r6.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32112
	ctx.r12.s64 = -2104492032;
	// nop 
	// addi r12,r12,-30748
	ctx.r12.s64 = ctx.r12.s64 + -30748;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_828F87E4"))) PPC_WEAK_FUNC(sub_828F87E4);
PPC_FUNC_IMPL(__imp__sub_828F87E4) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x828f87fc
	if (cr6.lt) goto loc_828F87FC;
	// beq cr6,0x828f87fc
	if (cr6.eq) goto loc_828F87FC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x828f890c
	if (!cr6.lt) {
		// ERROR 828F890C
		return;
	}
loc_828F87FC:
	// li r5,10
	ctx.r5.s64 = 10;
	// b 0x828f890c
	// ERROR 828F890C
	return;
}

__attribute__((alias("__imp__sub_828F8804"))) PPC_WEAK_FUNC(sub_828F8804);
PPC_FUNC_IMPL(__imp__sub_828F8804) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x828f8824
	if (cr6.lt) goto loc_828F8824;
	// beq cr6,0x828f881c
	if (cr6.eq) goto loc_828F881C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x828f890c
	if (!cr6.lt) {
		// ERROR 828F890C
		return;
	}
loc_828F881C:
	// li r5,16
	ctx.r5.s64 = 16;
	// b 0x828f890c
	// ERROR 828F890C
	return;
loc_828F8824:
	// li r5,21
	ctx.r5.s64 = 21;
	// b 0x828f890c
	// ERROR 828F890C
	return;
}

__attribute__((alias("__imp__sub_828F882C"))) PPC_WEAK_FUNC(sub_828F882C);
PPC_FUNC_IMPL(__imp__sub_828F882C) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x828f88dc
	if (cr6.lt) {
		// ERROR 828F88DC
		return;
	}
	// beq cr6,0x828f884c
	if (cr6.eq) goto loc_828F884C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x828f890c
	if (!cr6.lt) {
		// ERROR 828F890C
		return;
	}
	// li r5,8
	ctx.r5.s64 = 8;
	// b 0x828f890c
	// ERROR 828F890C
	return;
loc_828F884C:
	// li r5,7
	ctx.r5.s64 = 7;
	// b 0x828f890c
	// ERROR 828F890C
	return;
}

__attribute__((alias("__imp__sub_828F8854"))) PPC_WEAK_FUNC(sub_828F8854);
PPC_FUNC_IMPL(__imp__sub_828F8854) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x828f889c
	if (cr6.lt) {
		// ERROR 828F889C
		return;
	}
	// bne cr6,0x828f890c
	if (!cr6.eq) {
		// ERROR 828F890C
		return;
	}
	// li r5,3
	ctx.r5.s64 = 3;
	// b 0x828f890c
	// ERROR 828F890C
	return;
}

__attribute__((alias("__imp__sub_828F886C"))) PPC_WEAK_FUNC(sub_828F886C);
PPC_FUNC_IMPL(__imp__sub_828F886C) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x828f8884
	if (cr6.lt) goto loc_828F8884;
	// beq cr6,0x828f8884
	if (cr6.eq) goto loc_828F8884;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x828f890c
	if (!cr6.lt) {
		// ERROR 828F890C
		return;
	}
loc_828F8884:
	// li r5,11
	ctx.r5.s64 = 11;
	// b 0x828f890c
	// ERROR 828F890C
	return;
}

__attribute__((alias("__imp__sub_828F888C"))) PPC_WEAK_FUNC(sub_828F888C);
PPC_FUNC_IMPL(__imp__sub_828F888C) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x828f889c
	if (cr6.lt) goto loc_828F889C;
	// bne cr6,0x828f890c
	if (!cr6.eq) {
		// ERROR 828F890C
		return;
	}
loc_828F889C:
	// li r5,4
	ctx.r5.s64 = 4;
	// b 0x828f890c
	// ERROR 828F890C
	return;
}

__attribute__((alias("__imp__sub_828F88A4"))) PPC_WEAK_FUNC(sub_828F88A4);
PPC_FUNC_IMPL(__imp__sub_828F88A4) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x828f889c
	if (cr6.lt) {
		// ERROR 828F889C
		return;
	}
	// beq cr6,0x828f889c
	if (cr6.eq) {
		// ERROR 828F889C
		return;
	}
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x828f890c
	if (!cr6.lt) {
		// ERROR 828F890C
		return;
	}
	// b 0x828f889c
	// ERROR 828F889C
	return;
}

__attribute__((alias("__imp__sub_828F88C0"))) PPC_WEAK_FUNC(sub_828F88C0);
PPC_FUNC_IMPL(__imp__sub_828F88C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x828f88e4
	if (cr6.lt) goto loc_828F88E4;
	// beq cr6,0x828f88e4
	if (cr6.eq) goto loc_828F88E4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x828f88dc
	if (cr6.lt) goto loc_828F88DC;
	// bne cr6,0x828f890c
	if (!cr6.eq) {
		// ERROR 828F890C
		return;
	}
loc_828F88DC:
	// li r5,9
	ctx.r5.s64 = 9;
	// b 0x828f890c
	// ERROR 828F890C
	return;
loc_828F88E4:
	// li r5,6
	ctx.r5.s64 = 6;
	// b 0x828f890c
	// ERROR 828F890C
	return;
}

__attribute__((alias("__imp__sub_828F88EC"))) PPC_WEAK_FUNC(sub_828F88EC);
PPC_FUNC_IMPL(__imp__sub_828F88EC) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x828f8908
	if (cr6.lt) goto loc_828F8908;
	// beq cr6,0x828f88dc
	if (cr6.eq) {
		// ERROR 828F88DC
		return;
	}
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x828f890c
	if (!cr6.lt) goto loc_828F890C;
	// b 0x828f88dc
	// ERROR 828F88DC
	return;
loc_828F8908:
	// li r5,2
	ctx.r5.s64 = 2;
loc_828F890C:
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F8914"))) PPC_WEAK_FUNC(sub_828F8914);
PPC_FUNC_IMPL(__imp__sub_828F8914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F8918"))) PPC_WEAK_FUNC(sub_828F8918);
PPC_FUNC_IMPL(__imp__sub_828F8918) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 280);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F894C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,11
	cr6.compare<uint32_t>(ctx.r3.u32, 11, xer);
	// bgt cr6,0x828f8a14
	if (cr6.gt) goto loc_828F8A14;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-31752
	ctx.r12.s64 = ctx.r12.s64 + -31752;
	// lbzx r0,r12,r3
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r3.u32);
	// lis r12,-32112
	ctx.r12.s64 = -2104492032;
	// nop 
	// addi r12,r12,-30340
	ctx.r12.s64 = ctx.r12.s64 + -30340;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_828F897C;
	case 1:
		goto loc_828F8988;
	case 2:
		goto loc_828F8994;
	case 3:
		goto loc_828F89A0;
	case 4:
		goto loc_828F89AC;
	case 5:
		goto loc_828F89B8;
	case 6:
		goto loc_828F89C4;
	case 7:
		goto loc_828F89D0;
	case 8:
		goto loc_828F89DC;
	case 9:
		goto loc_828F89F0;
	case 10:
		goto loc_828F89FC;
	case 11:
		goto loc_828F8A08;
	default:
		return;
	}
loc_828F897C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fdb70
	ctx.lr = 0x828F8984;
	sub_828FDB70(ctx, base);
	// b 0x828f8a10
	goto loc_828F8A10;
loc_828F8988:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fce48
	ctx.lr = 0x828F8990;
	sub_828FCE48(ctx, base);
	// b 0x828f8a10
	goto loc_828F8A10;
loc_828F8994:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fc158
	ctx.lr = 0x828F899C;
	sub_828FC158(ctx, base);
	// b 0x828f8a10
	goto loc_828F8A10;
loc_828F89A0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fd248
	ctx.lr = 0x828F89A8;
	sub_828FD248(ctx, base);
	// b 0x828f8a10
	goto loc_828F8A10;
loc_828F89AC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fbd58
	ctx.lr = 0x828F89B4;
	sub_828FBD58(ctx, base);
	// b 0x828f8a10
	goto loc_828F8A10;
loc_828F89B8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fdf68
	ctx.lr = 0x828F89C0;
	sub_828FDF68(ctx, base);
	// b 0x828f8a10
	goto loc_828F8A10;
loc_828F89C4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fe750
	ctx.lr = 0x828F89CC;
	sub_828FE750(ctx, base);
	// b 0x828f8a10
	goto loc_828F8A10;
loc_828F89D0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fca40
	ctx.lr = 0x828F89D8;
	sub_828FCA40(ctx, base);
	// b 0x828f8a10
	goto loc_828F8A10;
loc_828F89DC:
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// bne cr6,0x828f8a14
	if (!cr6.eq) goto loc_828F8A14;
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x828f8a14
	goto loc_828F8A14;
loc_828F89F0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828f8a30
	ctx.lr = 0x828F89F8;
	sub_828F8A30(ctx, base);
	// b 0x828f8a10
	goto loc_828F8A10;
loc_828F89FC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fe2f8
	ctx.lr = 0x828F8A04;
	sub_828FE2F8(ctx, base);
	// b 0x828f8a10
	goto loc_828F8A10;
loc_828F8A08:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fd768
	ctx.lr = 0x828F8A10;
	sub_828FD768(ctx, base);
loc_828F8A10:
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_828F8A14:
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

__attribute__((alias("__imp__sub_828F8A30"))) PPC_WEAK_FUNC(sub_828F8A30);
PPC_FUNC_IMPL(__imp__sub_828F8A30) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F8A64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828f8ad4
	if (cr6.lt) goto loc_828F8AD4;
	// beq cr6,0x828f8aa4
	if (cr6.eq) goto loc_828F8AA4;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828f8b00
	if (!cr6.lt) goto loc_828F8B00;
	// li r11,12
	ctx.r11.s64 = 12;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-904
	ctx.r10.s64 = ctx.r10.s64 + -904;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828F8A88:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828f8a98
	if (!cr6.eq) goto loc_828F8A98;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828F8A98:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828f8a88
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828F8A88;
	// b 0x828f8b00
	goto loc_828F8B00;
loc_828F8AA4:
	// li r11,12
	ctx.r11.s64 = 12;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-904
	ctx.r10.s64 = ctx.r10.s64 + -904;
	// addi r10,r10,-192
	ctx.r10.s64 = ctx.r10.s64 + -192;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828F8AB8:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828f8ac8
	if (!cr6.eq) goto loc_828F8AC8;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828F8AC8:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828f8ab8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828F8AB8;
	// b 0x828f8b00
	goto loc_828F8B00;
loc_828F8AD4:
	// li r11,12
	ctx.r11.s64 = 12;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-904
	ctx.r10.s64 = ctx.r10.s64 + -904;
	// addi r10,r10,-384
	ctx.r10.s64 = ctx.r10.s64 + -384;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828F8AE8:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828f8af8
	if (!cr6.eq) goto loc_828F8AF8;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828F8AF8:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828f8ae8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828F8AE8;
loc_828F8B00:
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

__attribute__((alias("__imp__sub_828F8B1C"))) PPC_WEAK_FUNC(sub_828F8B1C);
PPC_FUNC_IMPL(__imp__sub_828F8B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F8B20"))) PPC_WEAK_FUNC(sub_828F8B20);
PPC_FUNC_IMPL(__imp__sub_828F8B20) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828f8bdc
	if (cr0.eq) goto loc_828F8BDC;
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addic. r11,r11,-10612
	xer.ca = ctx.r11.u32 > 10611;
	ctx.r11.s64 = ctx.r11.s64 + -10612;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f8bdc
	if (cr0.eq) goto loc_828F8BDC;
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x828f8688
	ctx.lr = 0x828F8B54;
	sub_828F8688(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f8bdc
	if (cr0.eq) goto loc_828F8BDC;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r10,-20784(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828f8bdc
	if (cr0.eq) goto loc_828F8BDC;
	// addic. r10,r10,432
	xer.ca = ctx.r10.u32 > 4294966863;
	ctx.r10.s64 = ctx.r10.s64 + 432;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x828f8bdc
	if (cr0.eq) goto loc_828F8BDC;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x828f8b80
	if (cr6.lt) goto loc_828F8B80;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828F8B80:
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f8bdc
	if (cr6.eq) goto loc_828F8BDC;
	// lwz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F8BA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828f8bdc
	if (cr0.eq) goto loc_828F8BDC;
	// lwz r11,2168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2168);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f8bdc
	if (cr6.eq) goto loc_828F8BDC;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f8bdc
	if (cr6.eq) goto loc_828F8BDC;
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f8bdc
	if (cr6.eq) goto loc_828F8BDC;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
loc_828F8BDC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F8BEC"))) PPC_WEAK_FUNC(sub_828F8BEC);
PPC_FUNC_IMPL(__imp__sub_828F8BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F8BF0"))) PPC_WEAK_FUNC(sub_828F8BF0);
PPC_FUNC_IMPL(__imp__sub_828F8BF0) {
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
	// li r31,1
	ctx.r31.s64 = 1;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
loc_828F8C0C:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq cr6,0x828f8c98
	if (cr6.eq) goto loc_828F8C98;
	// lwz r10,-20784(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828f8c98
	if (cr0.eq) goto loc_828F8C98;
	// addic. r10,r10,432
	xer.ca = ctx.r10.u32 > 4294966863;
	ctx.r10.s64 = ctx.r10.s64 + 432;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x828f8c98
	if (cr0.eq) goto loc_828F8C98;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplwi cr6,r31,23
	cr6.compare<uint32_t>(ctx.r31.u32, 23, xer);
	// blt cr6,0x828f8c3c
	if (cr6.lt) goto loc_828F8C3C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828F8C3C:
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f8c98
	if (cr6.eq) goto loc_828F8C98;
	// lwz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F8C64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828f8c98
	if (cr0.eq) goto loc_828F8C98;
	// lwz r11,2168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2168);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f8c98
	if (cr6.eq) goto loc_828F8C98;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f8c98
	if (cr6.eq) goto loc_828F8C98;
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f8c98
	if (cr6.eq) goto loc_828F8C98;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
loc_828F8C98:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,12
	cr6.compare<int32_t>(ctx.r31.s32, 12, xer);
	// blt cr6,0x828f8c0c
	if (cr6.lt) goto loc_828F8C0C;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F8CBC"))) PPC_WEAK_FUNC(sub_828F8CBC);
PPC_FUNC_IMPL(__imp__sub_828F8CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F8CC0"))) PPC_WEAK_FUNC(sub_828F8CC0);
PPC_FUNC_IMPL(__imp__sub_828F8CC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F8CE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r9,98
	ctx.r9.u64 = ctx.r9.u64 | 98;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// addi r3,r9,26008
	ctx.r3.s64 = ctx.r9.s64 + 26008;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b5d8
	ctx.lr = 0x828F8D1C;
	sub_8287B5D8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F8D2C"))) PPC_WEAK_FUNC(sub_828F8D2C);
PPC_FUNC_IMPL(__imp__sub_828F8D2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F8D30"))) PPC_WEAK_FUNC(sub_828F8D30);
PPC_FUNC_IMPL(__imp__sub_828F8D30) {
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
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828f90d8
	if (cr6.eq) goto loc_828F90D8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F8D68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,276(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F8D84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r31,11
	cr6.compare<uint32_t>(ctx.r31.u32, 11, xer);
	// bgt cr6,0x828f90d8
	if (cr6.gt) goto loc_828F90D8;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-19008
	ctx.r12.s64 = ctx.r12.s64 + -19008;
	// lbzx r0,r12,r31
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r31.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32112
	ctx.r12.s64 = -2104492032;
	// nop 
	// addi r12,r12,-29260
	ctx.r12.s64 = ctx.r12.s64 + -29260;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r31.u32) {
	case 0:
		goto loc_828F8DB4;
	case 1:
		goto loc_828F8E04;
	case 2:
		goto loc_828F8E5C;
	case 3:
		goto loc_828F8EBC;
	case 4:
		goto loc_828F8EF8;
	case 5:
		goto loc_828F8F54;
	case 6:
		goto loc_828F8F88;
	case 7:
		goto loc_828F8FBC;
	case 8:
		goto loc_828F90D0;
	case 9:
		goto loc_828F90D0;
	case 10:
		goto loc_828F900C;
	case 11:
		goto loc_828F9074;
	default:
		return;
	}
loc_828F8DB4:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828f8df4
	if (cr6.lt) goto loc_828F8DF4;
	// beq cr6,0x828f8de4
	if (cr6.eq) goto loc_828F8DE4;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828f90d0
	if (!cr6.lt) goto loc_828F90D0;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,-1392
	ctx.r3.s64 = ctx.r11.s64 + -1392;
loc_828F8DD4:
	// li r5,10
	ctx.r5.s64 = 10;
loc_828F8DD8:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x828f90cc
	goto loc_828F90CC;
loc_828F8DE4:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,-1444
	ctx.r3.s64 = ctx.r11.s64 + -1444;
	// b 0x828f8dd4
	goto loc_828F8DD4;
loc_828F8DF4:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,-1496
	ctx.r3.s64 = ctx.r11.s64 + -1496;
	// b 0x828f8dd4
	goto loc_828F8DD4;
loc_828F8E04:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828f8e40
	if (cr6.lt) goto loc_828F8E40;
	// beq cr6,0x828f8e2c
	if (cr6.eq) goto loc_828F8E2C;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828f90d0
	if (!cr6.lt) goto loc_828F90D0;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,2860
	ctx.r3.s64 = ctx.r11.s64 + 2860;
	// b 0x828f8dd8
	goto loc_828F8DD8;
loc_828F8E2C:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,2804
	ctx.r3.s64 = ctx.r11.s64 + 2804;
	// b 0x828f8dd8
	goto loc_828F8DD8;
loc_828F8E40:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,21
	ctx.r5.s64 = 21;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,2704
	ctx.r3.s64 = ctx.r11.s64 + 2704;
loc_828F8E50:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x828f90cc
	goto loc_828F90CC;
loc_828F8E5C:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828f8ea0
	if (cr6.lt) goto loc_828F8EA0;
	// beq cr6,0x828f8e84
	if (cr6.eq) goto loc_828F8E84;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828f90d0
	if (!cr6.lt) goto loc_828F90D0;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,5664
	ctx.r3.s64 = ctx.r11.s64 + 5664;
	// b 0x828f8e50
	goto loc_828F8E50;
loc_828F8E84:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,5528
	ctx.r3.s64 = ctx.r11.s64 + 5528;
loc_828F8E94:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x828f90cc
	goto loc_828F90CC;
loc_828F8EA0:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,9
	ctx.r5.s64 = 9;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,5440
	ctx.r3.s64 = ctx.r11.s64 + 5440;
loc_828F8EB0:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x828f90cc
	goto loc_828F90CC;
loc_828F8EBC:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828f8ee4
	if (cr6.lt) goto loc_828F8EE4;
	// bne cr6,0x828f90d0
	if (!cr6.eq) goto loc_828F90D0;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,1424
	ctx.r3.s64 = ctx.r11.s64 + 1424;
loc_828F8ED8:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// b 0x828f90cc
	goto loc_828F90CC;
loc_828F8EE4:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,1280
	ctx.r3.s64 = ctx.r11.s64 + 1280;
	// b 0x828f8ed8
	goto loc_828F8ED8;
loc_828F8EF8:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828f8f44
	if (cr6.lt) goto loc_828F8F44;
	// beq cr6,0x828f8f28
	if (cr6.eq) goto loc_828F8F28;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828f90d0
	if (!cr6.lt) goto loc_828F90D0;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,7036
	ctx.r3.s64 = ctx.r11.s64 + 7036;
loc_828F8F1C:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x828f90cc
	goto loc_828F90CC;
loc_828F8F28:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,6968
	ctx.r3.s64 = ctx.r11.s64 + 6968;
loc_828F8F34:
	// li r5,11
	ctx.r5.s64 = 11;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x828f90cc
	goto loc_828F90CC;
loc_828F8F44:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,6904
	ctx.r3.s64 = ctx.r11.s64 + 6904;
	// b 0x828f8f34
	goto loc_828F8F34;
loc_828F8F54:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828f8f74
	if (cr6.lt) goto loc_828F8F74;
	// bne cr6,0x828f90d0
	if (!cr6.eq) goto loc_828F90D0;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,-2720
	ctx.r3.s64 = ctx.r11.s64 + -2720;
	// b 0x828f8eb0
	goto loc_828F8EB0;
loc_828F8F74:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,-2800
	ctx.r3.s64 = ctx.r11.s64 + -2800;
	// b 0x828f8eb0
	goto loc_828F8EB0;
loc_828F8F88:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828f8fa8
	if (cr6.lt) goto loc_828F8FA8;
	// bne cr6,0x828f90d0
	if (!cr6.eq) goto loc_828F90D0;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,-5496
	ctx.r3.s64 = ctx.r11.s64 + -5496;
	// b 0x828f8dd8
	goto loc_828F8DD8;
loc_828F8FA8:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,-5548
	ctx.r3.s64 = ctx.r11.s64 + -5548;
	// b 0x828f8dd8
	goto loc_828F8DD8;
loc_828F8FBC:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828f8ff8
	if (cr6.lt) goto loc_828F8FF8;
	// beq cr6,0x828f8fe4
	if (cr6.eq) goto loc_828F8FE4;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828f90d0
	if (!cr6.lt) goto loc_828F90D0;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,4268
	ctx.r3.s64 = ctx.r11.s64 + 4268;
	// b 0x828f8f1c
	goto loc_828F8F1C;
loc_828F8FE4:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,4136
	ctx.r3.s64 = ctx.r11.s64 + 4136;
	// b 0x828f8e94
	goto loc_828F8E94;
loc_828F8FF8:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,4056
	ctx.r3.s64 = ctx.r11.s64 + 4056;
	// b 0x828f8eb0
	goto loc_828F8EB0;
loc_828F900C:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828f9060
	if (cr6.lt) goto loc_828F9060;
	// beq cr6,0x828f904c
	if (cr6.eq) goto loc_828F904C;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x828f9038
	if (cr6.lt) goto loc_828F9038;
	// bne cr6,0x828f90d0
	if (!cr6.eq) goto loc_828F90D0;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,9
	ctx.r5.s64 = 9;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,-4032
	ctx.r3.s64 = ctx.r11.s64 + -4032;
	// b 0x828f8e50
	goto loc_828F8E50;
loc_828F9038:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,9
	ctx.r5.s64 = 9;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,-4128
	ctx.r3.s64 = ctx.r11.s64 + -4128;
	// b 0x828f8e50
	goto loc_828F8E50;
loc_828F904C:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,6
	ctx.r5.s64 = 6;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,-4216
	ctx.r3.s64 = ctx.r11.s64 + -4216;
	// b 0x828f8eb0
	goto loc_828F8EB0;
loc_828F9060:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,6
	ctx.r5.s64 = 6;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// addi r3,r11,-4296
	ctx.r3.s64 = ctx.r11.s64 + -4296;
	// b 0x828f8eb0
	goto loc_828F8EB0;
loc_828F9074:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828f90b4
	if (cr6.lt) goto loc_828F90B4;
	// beq cr6,0x828f909c
	if (cr6.eq) goto loc_828F909C;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828f90d0
	if (!cr6.lt) goto loc_828F90D0;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,9
	ctx.r5.s64 = 9;
	// addi r3,r11,-9528
	ctx.r3.s64 = ctx.r11.s64 + -9528;
	// li r4,9
	ctx.r4.s64 = 9;
	// b 0x828f90c8
	goto loc_828F90C8;
loc_828F909C:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,9
	ctx.r5.s64 = 9;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r11,-80
	ctx.r3.s64 = ctx.r11.s64 + -80;
	// b 0x828f90c8
	goto loc_828F90C8;
loc_828F90B4:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r11,r11,-9528
	ctx.r11.s64 = ctx.r11.s64 + -9528;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r11,-200
	ctx.r3.s64 = ctx.r11.s64 + -200;
loc_828F90C8:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
loc_828F90CC:
	// bl 0x828f9290
	ctx.lr = 0x828F90D0;
	sub_828F9290(ctx, base);
loc_828F90D0:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828f90dc
	goto loc_828F90DC;
loc_828F90D8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828F90DC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F90F4"))) PPC_WEAK_FUNC(sub_828F90F4);
PPC_FUNC_IMPL(__imp__sub_828F90F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F90F8"))) PPC_WEAK_FUNC(sub_828F90F8);
PPC_FUNC_IMPL(__imp__sub_828F90F8) {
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
	ctx.lr = 0x828F9100;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x828f9284
	if (cr6.eq) goto loc_828F9284;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f0,8(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// bl 0x82545858
	ctx.lr = 0x828F9128;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f9284
	if (cr0.eq) goto loc_828F9284;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8254a698
	ctx.lr = 0x828F9138;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f9284
	if (cr0.eq) goto loc_828F9284;
	// lbz r11,131(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828f9284
	if (cr0.eq) goto loc_828F9284;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828f9284
	if (cr6.eq) goto loc_828F9284;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,276(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F916C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,272(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F9188;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,11
	cr6.compare<uint32_t>(ctx.r3.u32, 11, xer);
	// bgt cr6,0x828f9284
	if (cr6.gt) goto loc_828F9284;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-28712
	ctx.r12.s64 = ctx.r12.s64 + -28712;
	// lbzx r0,r12,r3
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r3.u32);
	// lis r12,-32112
	ctx.r12.s64 = -2104492032;
	// nop 
	// addi r12,r12,-28232
	ctx.r12.s64 = ctx.r12.s64 + -28232;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_828F91B8;
	case 1:
		goto loc_828F91CC;
	case 2:
		goto loc_828F91E0;
	case 3:
		goto loc_828F91F4;
	case 4:
		goto loc_828F9208;
	case 5:
		goto loc_828F921C;
	case 6:
		goto loc_828F9230;
	case 7:
		goto loc_828F9244;
	case 8:
		goto loc_828F9254;
	case 9:
		goto loc_828F9254;
	case 10:
		goto loc_828F925C;
	case 11:
		goto loc_828F9270;
	default:
		return;
	}
loc_828F91B8:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fdc60
	ctx.lr = 0x828F91C8;
	sub_828FDC60(ctx, base);
	// b 0x828f9254
	goto loc_828F9254;
loc_828F91CC:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fcf38
	ctx.lr = 0x828F91DC;
	sub_828FCF38(ctx, base);
	// b 0x828f9254
	goto loc_828F9254;
loc_828F91E0:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fc248
	ctx.lr = 0x828F91F0;
	sub_828FC248(ctx, base);
	// b 0x828f9254
	goto loc_828F9254;
loc_828F91F4:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fd300
	ctx.lr = 0x828F9204;
	sub_828FD300(ctx, base);
	// b 0x828f9254
	goto loc_828F9254;
loc_828F9208:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fbe48
	ctx.lr = 0x828F9218;
	sub_828FBE48(ctx, base);
	// b 0x828f9254
	goto loc_828F9254;
loc_828F921C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fe020
	ctx.lr = 0x828F922C;
	sub_828FE020(ctx, base);
	// b 0x828f9254
	goto loc_828F9254;
loc_828F9230:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fe808
	ctx.lr = 0x828F9240;
	sub_828FE808(ctx, base);
	// b 0x828f9254
	goto loc_828F9254;
loc_828F9244:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fcb30
	ctx.lr = 0x828F9254;
	sub_828FCB30(ctx, base);
loc_828F9254:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828f9288
	goto loc_828F9288;
loc_828F925C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fe418
	ctx.lr = 0x828F926C;
	sub_828FE418(ctx, base);
	// b 0x828f9254
	goto loc_828F9254;
loc_828F9270:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828fd858
	ctx.lr = 0x828F9280;
	sub_828FD858(ctx, base);
	// b 0x828f9254
	goto loc_828F9254;
loc_828F9284:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828F9288:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F9290"))) PPC_WEAK_FUNC(sub_828F9290);
PPC_FUNC_IMPL(__imp__sub_828F9290) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb3c
	ctx.lr = 0x828F9298;
	__savegprlr_17(ctx, base);
	// addi r12,r1,-128
	ctx.r12.s64 = ctx.r1.s64 + -128;
	// bl 0x82a158c0
	ctx.lr = 0x828F92A0;
	__savefpr_26(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// mr r17,r4
	ctx.r17.u64 = ctx.r4.u64;
	// mr r19,r5
	ctx.r19.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828f97c8
	if (cr6.eq) goto loc_828F97C8;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x828f97c8
	if (cr6.lt) goto loc_828F97C8;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f97c8
	if (cr6.eq) goto loc_828F97C8;
	// lwz r11,396(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// li r28,0
	ctx.r28.s64 = 0;
	// clrlwi r4,r5,24
	ctx.r4.u64 = ctx.r5.u32 & 0xFF;
	// stw r28,16192(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16192, ctx.r28.u32);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// stw r28,16192(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16192, ctx.r28.u32);
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,372(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 372);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F9304;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r20,r31,24
	ctx.r20.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r20,1
	cr6.compare<uint32_t>(ctx.r20.u32, 1, xer);
	// bne cr6,0x828f9344
	if (!cr6.eq) goto loc_828F9344;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stw r28,532(r11)
	PPC_STORE_U32(ctx.r11.u32 + 532, ctx.r28.u32);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r31,424(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828f9344
	if (cr6.eq) goto loc_828F9344;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x827a1c58
	ctx.lr = 0x828F9340;
	sub_827A1C58(ctx, base);
	// stb r28,553(r31)
	PPC_STORE_U8(ctx.r31.u32 + 553, ctx.r28.u8);
loc_828F9344:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r27,r11,28016
	ctx.r27.s64 = ctx.r11.s64 + 28016;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// li r24,1
	ctx.r24.s64 = 1;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lfs f26,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f26.f64 = double(temp.f32);
	// mr r23,r24
	ctx.r23.u64 = ctx.r24.u64;
	// lfs f29,5468(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 5468);
	ctx.f29.f64 = double(temp.f32);
	// li r25,11
	ctx.r25.s64 = 11;
	// lfs f27,26800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26800);
	ctx.f27.f64 = double(temp.f32);
	// li r22,32
	ctx.r22.s64 = 32;
	// lfs f28,1056(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1056);
	ctx.f28.f64 = double(temp.f32);
	// addi r21,r11,26320
	ctx.r21.s64 = ctx.r11.s64 + 26320;
loc_828F9380:
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// cmplwi cr6,r23,23
	cr6.compare<uint32_t>(ctx.r23.u32, 23, xer);
	// blt cr6,0x828f9390
	if (cr6.lt) goto loc_828F9390;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_828F9390:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// lwz r10,-20784(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828f97ac
	if (cr6.eq) goto loc_828F97AC;
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f93b8
	if (cr6.eq) goto loc_828F93B8;
	// stb r28,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r28.u8);
loc_828F93B8:
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(ctx.r17.s32, 0, xer);
	// ble cr6,0x828f97ac
	if (!cr6.gt) goto loc_828F97AC;
	// lbz r9,128(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// li r29,-1
	ctx.r29.s64 = -1;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828F93CC:
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r26,r10,r18
	ctx.r26.u64 = ctx.r10.u64 + ctx.r18.u64;
	// lwzx r5,r10,r18
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r18.u32);
	// lfs f0,4(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// cmpw cr6,r9,r5
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r5.s32, xer);
	// lfs f13,8(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f31,f0,f27
	ctx.f31.f64 = double(float(ctx.f0.f64 * ctx.f27.f64));
	// lfs f0,12(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f30,f13,f27
	ctx.f30.f64 = double(float(ctx.f13.f64 * ctx.f27.f64));
	// beq cr6,0x828f9408
	if (cr6.eq) goto loc_828F9408;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpw cr6,r11,r17
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r17.s32, xer);
	// blt cr6,0x828f93cc
	if (cr6.lt) goto loc_828F93CC;
	// b 0x828f97ac
	goto loc_828F97AC;
loc_828F9408:
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f9418
	if (cr6.eq) goto loc_828F9418;
	// stb r24,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r24.u8);
loc_828F9418:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8254a718
	ctx.lr = 0x828F9424;
	sub_8254A718(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8254a698
	ctx.lr = 0x828F942C;
	sub_8254A698(ctx, base);
	// lwz r11,1476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1476);
	// cmpwi cr6,r5,12
	cr6.compare<int32_t>(ctx.r5.s32, 12, xer);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stb r3,56(r11)
	PPC_STORE_U8(ctx.r11.u32 + 56, ctx.r3.u8);
	// lwz r9,-20784(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// bge cr6,0x828f9488
	if (!cr6.lt) goto loc_828F9488;
	// addi r11,r23,-1
	ctx.r11.s64 = ctx.r23.s64 + -1;
	// lwz r9,396(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 396);
	// rlwinm r4,r25,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 1) & 0x1;
	// rlwinm r6,r11,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r7,r25,r11
	xer.ca = ctx.r11.u32 >= ctx.r25.u32;
	ctx.r7.s64 = ctx.r11.s64 - ctx.r25.s64;
	// slw r8,r24,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r24.u32 << (ctx.r11.u8 & 0x3F));
	// subfe r7,r6,r4
	temp.u8 = (~ctx.r6.u32 + ctx.r4.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r6.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r6,16192(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 16192);
	// or r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 | ctx.r6.u64;
	// and r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 & ctx.r11.u64;
	// stw r8,16192(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16192, ctx.r8.u32);
	// lwz r8,-20784(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// subfc r7,r22,r11
	xer.ca = ctx.r11.u32 >= ctx.r22.u32;
	ctx.r7.s64 = ctx.r11.s64 - ctx.r22.s64;
	// subfe r9,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 & ctx.r11.u64;
	// lwz r11,396(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 396);
	// b 0x828f94c8
	goto loc_828F94C8;
loc_828F9488:
	// addi r11,r23,-12
	ctx.r11.s64 = ctx.r23.s64 + -12;
	// lwz r9,400(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 400);
	// rlwinm r6,r10,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r7,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r7.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r4,r11,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// slw r8,r24,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r24.u32 << (ctx.r11.u8 & 0x3F));
	// subfe r7,r4,r6
	temp.u8 = (~ctx.r4.u32 + ctx.r6.u32 < ~ctx.r4.u32) | (~ctx.r4.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r4.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r6,16192(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 16192);
	// or r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 | ctx.r6.u64;
	// and r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 & ctx.r11.u64;
	// stw r8,16192(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16192, ctx.r8.u32);
	// lwz r8,-20784(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// subfc r7,r22,r11
	xer.ca = ctx.r11.u32 >= ctx.r22.u32;
	ctx.r7.s64 = ctx.r11.s64 - ctx.r22.s64;
	// subfe r9,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 & ctx.r11.u64;
	// lwz r11,400(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 400);
loc_828F94C8:
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// rlwinm r4,r22,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 1) & 0x1;
	// lbz r9,14972(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 14972);
	// subfc r10,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r10,r8,r4
	temp.u8 = (~ctx.r8.u32 + ctx.r4.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r8.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r11,944(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f9504
	if (cr6.eq) goto loc_828F9504;
	// stb r24,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r24.u8);
loc_828F9504:
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// bne cr6,0x828f9524
	if (!cr6.eq) goto loc_828F9524;
	// cmpw cr6,r5,r19
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r19.s32, xer);
	// beq cr6,0x828f9610
	if (cr6.eq) goto loc_828F9610;
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// beq cr6,0x828f9608
	if (cr6.eq) goto loc_828F9608;
	// cmpwi cr6,r5,12
	cr6.compare<int32_t>(ctx.r5.s32, 12, xer);
	// beq cr6,0x828f9608
	if (cr6.eq) goto loc_828F9608;
loc_828F9524:
	// fmuls f0,f0,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// fctiwz f13,f31
	ctx.f13.s64 = (ctx.f31.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f31.f64));
	// stfd f13,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f13.u64);
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// stfs f30,152(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// stfs f31,144(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// sth r28,196(r31)
	PPC_STORE_U16(ctx.r31.u32 + 196, ctx.r28.u16);
	// stfs f31,132(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// stw r28,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r28.u32);
	// stfs f30,136(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// stw r28,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r28.u32);
	// stw r28,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r28.u32);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// stb r28,199(r31)
	PPC_STORE_U8(ctx.r31.u32 + 199, ctx.r28.u8);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// divw r9,r10,r25
	ctx.r9.s32 = PPCDivide(ctx.r10.s32, ctx.r25.s32);
	// fmuls f0,f0,f28
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f28.f64));
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mulli r9,r9,11
	ctx.r9.s64 = ctx.r9.s64 * 11;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lhz r29,86(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// sth r29,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r29.u16);
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// addi r10,r10,4003
	ctx.r10.s64 = ctx.r10.s64 + 4003;
	// lhz r9,94(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 94);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// sth r29,170(r31)
	PPC_STORE_U16(ctx.r31.u32 + 170, ctx.r29.u16);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwzx r11,r8,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// sthx r9,r10,r11
	PPC_STORE_U16(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u16);
	// lfs f0,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lbz r9,128(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// lhz r8,94(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 94);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// divw r7,r9,r25
	ctx.r7.s32 = PPCDivide(ctx.r9.s32, ctx.r25.s32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// mulli r7,r7,11
	ctx.r7.s64 = ctx.r7.s64 * 11;
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r7,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// sth r8,16014(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16014, ctx.r8.u16);
loc_828F9608:
	// cmpw cr6,r5,r19
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r19.s32, xer);
	// bne cr6,0x828f97ac
	if (!cr6.eq) goto loc_828F97AC;
loc_828F9610:
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F9628;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,10
	cr6.compare<int32_t>(ctx.r3.s32, 10, xer);
	// bne cr6,0x828f964c
	if (!cr6.eq) goto loc_828F964C;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,276(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F9644;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x828f9684
	if (cr6.eq) goto loc_828F9684;
loc_828F964C:
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F9660;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x828f96a0
	if (!cr6.eq) goto loc_828F96A0;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,276(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F967C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x828f96a0
	if (!cr6.eq) goto loc_828F96A0;
loc_828F9684:
	// lfs f0,12(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f0,f26
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f26.f64));
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// fmuls f0,f0,f28
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f28.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lhz r29,94(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + 94);
loc_828F96A0:
	// cmplwi cr6,r20,1
	cr6.compare<uint32_t>(ctx.r20.u32, 1, xer);
	// bne cr6,0x828f97ac
	if (!cr6.eq) goto loc_828F97AC;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// clrlwi r9,r29,16
	ctx.r9.u64 = ctx.r29.u32 & 0xFFFF;
	// addi r10,r27,904
	ctx.r10.s64 = ctx.r27.s64 + 904;
	// addis r7,r9,1
	ctx.r7.s64 = ctx.r9.s64 + 65536;
	// srawi r8,r9,7
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7F) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 7;
	// addi r7,r7,-16384
	ctx.r7.s64 = ctx.r7.s64 + -16384;
	// lwz r3,424(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// rlwinm r10,r29,27,21,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 27) & 0x7FC;
	// clrlwi r7,r7,16
	ctx.r7.u64 = ctx.r7.u32 & 0xFFFF;
	// addi r6,r27,904
	ctx.r6.s64 = ctx.r27.s64 + 904;
	// rlwinm r8,r8,7,0,24
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0xFFFFFF80;
	// srawi r5,r7,7
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7F) != 0);
	ctx.r5.s64 = ctx.r7.s32 >> 7;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addze r8,r5
	temp.s64 = ctx.r5.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r5.u32;
	ctx.r8.s64 = temp.s64;
	// lwzx r10,r10,r6
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// subfic r6,r9,128
	xer.ca = ctx.r9.u32 <= 128;
	ctx.r6.s64 = 128 - ctx.r9.s64;
	// mullw r11,r11,r9
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r9.s32);
	// mullw r10,r10,r6
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r6.s32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r9,r27,904
	ctx.r9.s64 = ctx.r27.s64 + 904;
	// srawi r11,r11,7
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 7;
	// rlwinm r10,r7,27,21,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x7FC;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// rlwinm r11,r11,7,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0xFFFFFF80;
	// addi r6,r27,904
	ctx.r6.s64 = ctx.r27.s64 + 904;
	// rlwinm r8,r8,7,0,24
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0xFFFFFF80;
	// srawi r11,r11,12
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 12;
	// subf r8,r8,r7
	ctx.r8.s64 = ctx.r7.s64 - ctx.r8.s64;
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// addze r7,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r7.s64 = temp.s64;
	// lwzx r10,r10,r6
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// subfic r6,r8,128
	xer.ca = ctx.r8.u32 <= 128;
	ctx.r6.s64 = 128 - ctx.r8.s64;
	// mullw r11,r9,r8
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// mullw r10,r10,r6
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r6.s32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// extsw r10,r7
	ctx.r10.s64 = ctx.r7.s32;
	// srawi r11,r11,7
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 7;
	// std r10,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// rlwinm r11,r11,7,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0xFFFFFF80;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// srawi r11,r11,12
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 12;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lfd f13,104(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f2,f0,f30
	ctx.f2.f64 = double(float(ctx.f0.f64 + ctx.f30.f64));
	// fadds f1,f13,f31
	ctx.f1.f64 = double(float(ctx.f13.f64 + ctx.f31.f64));
	// bl 0x827a1c58
	ctx.lr = 0x828F978C;
	sub_827A1C58(ctx, base);
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lbz r4,128(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,372(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 372);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F97A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// stb r11,1881(r21)
	PPC_STORE_U8(ctx.r21.u32 + 1881, ctx.r11.u8);
loc_828F97AC:
	// addi r11,r23,1
	ctx.r11.s64 = ctx.r23.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// mr r23,r11
	ctx.r23.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,23
	cr6.compare<int32_t>(ctx.r11.s32, 23, xer);
	// blt cr6,0x828f9380
	if (cr6.lt) goto loc_828F9380;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828f97cc
	goto loc_828F97CC;
loc_828F97C8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828F97CC:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-128
	ctx.r12.s64 = ctx.r1.s64 + -128;
	// bl 0x82a1590c
	ctx.lr = 0x828F97D8;
	__restfpr_26(ctx, base);
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828F97DC"))) PPC_WEAK_FUNC(sub_828F97DC);
PPC_FUNC_IMPL(__imp__sub_828F97DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F97E0"))) PPC_WEAK_FUNC(sub_828F97E0);
PPC_FUNC_IMPL(__imp__sub_828F97E0) {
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
	ctx.lr = 0x828F97E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x828f9808
	if (!cr6.eq) goto loc_828F9808;
loc_828F9800:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828f9994
	goto loc_828F9994;
loc_828F9808:
	// lwz r10,944(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lwz r11,1440(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1440);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f9834
	if (cr6.eq) goto loc_828F9834;
	// lwz r10,36(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	// lwz r9,1548(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1548);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x828f9834
	if (!cr6.eq) goto loc_828F9834;
	// lwz r3,24(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// bl 0x8225bd68
	ctx.lr = 0x828F9830;
	sub_8225BD68(ctx, base);
	// b 0x828f9838
	goto loc_828F9838;
loc_828F9834:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828F9838:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f9844
	if (cr0.eq) goto loc_828F9844;
	// li r30,1
	ctx.r30.s64 = 1;
loc_828F9844:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82553250
	ctx.lr = 0x828F984C;
	sub_82553250(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828f98f4
	if (!cr0.eq) goto loc_828F98F4;
	// lbz r11,129(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 129);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x828f999c
	if (cr6.eq) goto loc_828F999C;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// beq cr6,0x828f999c
	if (cr6.eq) goto loc_828F999C;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// beq cr6,0x828f98a4
	if (cr6.eq) goto loc_828F98A4;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// ble cr6,0x828f9890
	if (!cr6.gt) goto loc_828F9890;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// ble cr6,0x828f999c
	if (!cr6.gt) goto loc_828F999C;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// ble cr6,0x828f9890
	if (!cr6.gt) goto loc_828F9890;
	// cmplwi cr6,r11,33
	cr6.compare<uint32_t>(ctx.r11.u32, 33, xer);
	// ble cr6,0x828f999c
	if (!cr6.gt) goto loc_828F999C;
loc_828F9890:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82561a28
	ctx.lr = 0x828F9898;
	sub_82561A28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828f98cc
	if (cr0.eq) goto loc_828F98CC;
	// b 0x828f98c8
	goto loc_828F98C8;
loc_828F98A4:
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lwz r3,1444(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1444);
	// lwz r30,28(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F98C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// blt cr6,0x828f999c
	if (cr6.lt) goto loc_828F999C;
loc_828F98C8:
	// li r30,1
	ctx.r30.s64 = 1;
loc_828F98CC:
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lwz r3,1444(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1444);
	// lwz r31,28(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F98E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// blt cr6,0x828f98f4
	if (cr6.lt) goto loc_828F98F4;
	// li r30,1
	ctx.r30.s64 = 1;
loc_828F98F4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f9800
	if (cr6.eq) goto loc_828F9800;
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r31,72(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828F9924;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x828f9930
	if (!cr0.eq) goto loc_828F9930;
	// li r3,60
	ctx.r3.s64 = 60;
loc_828F9930:
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, xer);
	// blt cr6,0x828f9800
	if (cr6.lt) goto loc_828F9800;
	// subf r11,r29,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r29.s64;
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,408(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	ctx.f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fdivs f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f12.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,5000
	cr6.compare<int32_t>(ctx.r11.s32, 5000, xer);
	// ble cr6,0x828f9990
	if (!cr6.gt) goto loc_828F9990;
	// li r30,1
	ctx.r30.s64 = 1;
loc_828F9990:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_828F9994:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_828F999C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828f9994
	goto loc_828F9994;
}

__attribute__((alias("__imp__sub_828F99A4"))) PPC_WEAK_FUNC(sub_828F99A4);
PPC_FUNC_IMPL(__imp__sub_828F99A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F99A8"))) PPC_WEAK_FUNC(sub_828F99A8);
PPC_FUNC_IMPL(__imp__sub_828F99A8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// addi r12,r1,-8
	ctx.r12.s64 = ctx.r1.s64 + -8;
	// bl 0x82a158a8
	ctx.lr = 0x828F99B8;
	__savefpr_20(ctx, base);
	// lfs f13,8(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f0,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfs f12,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f9,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fmr f10,f12
	ctx.f10.f64 = ctx.f12.f64;
	// lfs f11,8(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fadds f9,f12,f9
	ctx.f9.f64 = double(float(ctx.f12.f64 + ctx.f9.f64));
	// lfs f8,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// li r3,0
	ctx.r3.s64 = 0;
	// fadds f8,f8,f13
	ctx.f8.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// lfs f4,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// fadds f12,f12,f4
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f4.f64));
	// lfs f6,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f7,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// lfs f3,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f5,f13,f7
	ctx.f5.f64 = double(float(ctx.f13.f64 - ctx.f7.f64));
	// lfs f4,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// fsubs f1,f3,f4
	ctx.f1.f64 = double(float(ctx.f3.f64 - ctx.f4.f64));
	// fsubs f31,f0,f11
	ctx.f31.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// lfs f0,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f30,f2,f7
	ctx.f30.f64 = double(float(ctx.f2.f64 - ctx.f7.f64));
	// fsubs f9,f9,f6
	ctx.f9.f64 = double(float(ctx.f9.f64 - ctx.f6.f64));
	// fsubs f29,f13,f2
	ctx.f29.f64 = double(float(ctx.f13.f64 - ctx.f2.f64));
	// fsubs f11,f8,f11
	ctx.f11.f64 = double(float(ctx.f8.f64 - ctx.f11.f64));
	// fsubs f12,f12,f6
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f6.f64));
	// fsubs f8,f10,f4
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f4.f64));
	// fsubs f28,f10,f3
	ctx.f28.f64 = double(float(ctx.f10.f64 - ctx.f3.f64));
	// fneg f27,f1
	ctx.f27.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// fsubs f26,f7,f31
	ctx.f26.f64 = double(float(ctx.f7.f64 - ctx.f31.f64));
	// fsubs f7,f13,f31
	ctx.f7.f64 = double(float(ctx.f13.f64 - ctx.f31.f64));
	// fsubs f4,f4,f9
	ctx.f4.f64 = double(float(ctx.f4.f64 - ctx.f9.f64));
	// fneg f6,f30
	ctx.f6.u64 = ctx.f30.u64 ^ 0x8000000000000000;
	// fsubs f31,f31,f11
	ctx.f31.f64 = double(float(ctx.f31.f64 - ctx.f11.f64));
	// fsubs f2,f11,f2
	ctx.f2.f64 = double(float(ctx.f11.f64 - ctx.f2.f64));
	// fsubs f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// fsubs f11,f12,f3
	ctx.f11.f64 = double(float(ctx.f12.f64 - ctx.f3.f64));
	// fsubs f3,f9,f12
	ctx.f3.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// fsubs f12,f10,f12
	ctx.f12.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// fneg f25,f26
	ctx.f25.u64 = ctx.f26.u64 ^ 0x8000000000000000;
	// fsubs f10,f10,f9
	ctx.f10.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// fmuls f9,f5,f1
	ctx.f9.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// fmuls f7,f7,f4
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f4.f64));
	// fneg f5,f4
	ctx.f5.u64 = ctx.f4.u64 ^ 0x8000000000000000;
	// fneg f24,f2
	ctx.f24.u64 = ctx.f2.u64 ^ 0x8000000000000000;
	// fneg f23,f31
	ctx.f23.u64 = ctx.f31.u64 ^ 0x8000000000000000;
	// fmuls f20,f11,f6
	ctx.f20.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// fmuls f13,f13,f3
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f3.f64));
	// fneg f21,f3
	ctx.f21.u64 = ctx.f3.u64 ^ 0x8000000000000000;
	// fmuls f1,f1,f25
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f25.f64));
	// fneg f22,f11
	ctx.f22.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// fmuls f29,f29,f11
	ctx.f29.f64 = double(float(ctx.f29.f64 * ctx.f11.f64));
	// fmsubs f6,f26,f10,f7
	ctx.f6.f64 = double(float(ctx.f26.f64 * ctx.f10.f64 - ctx.f7.f64));
	// fmsubs f9,f30,f8,f9
	ctx.f9.f64 = double(float(ctx.f30.f64 * ctx.f8.f64 - ctx.f9.f64));
	// fmuls f3,f24,f3
	ctx.f3.f64 = double(float(ctx.f24.f64 * ctx.f3.f64));
	// fmuls f4,f23,f4
	ctx.f4.f64 = double(float(ctx.f23.f64 * ctx.f4.f64));
	// fmsubs f11,f2,f27,f20
	ctx.f11.f64 = double(float(ctx.f2.f64 * ctx.f27.f64 - ctx.f20.f64));
	// fmsubs f7,f31,f12,f13
	ctx.f7.f64 = double(float(ctx.f31.f64 * ctx.f12.f64 - ctx.f13.f64));
	// fmsubs f10,f30,f5,f1
	ctx.f10.f64 = double(float(ctx.f30.f64 * ctx.f5.f64 - ctx.f1.f64));
	// fmsubs f8,f2,f28,f29
	ctx.f8.f64 = double(float(ctx.f2.f64 * ctx.f28.f64 - ctx.f29.f64));
	// fmsubs f13,f31,f22,f3
	ctx.f13.f64 = double(float(ctx.f31.f64 * ctx.f22.f64 - ctx.f3.f64));
	// fmsubs f12,f26,f21,f4
	ctx.f12.f64 = double(float(ctx.f26.f64 * ctx.f21.f64 - ctx.f4.f64));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, ctx.f0.f64);
	// blt cr6,0x828f9b00
	if (cr6.lt) goto loc_828F9B00;
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// blt cr6,0x828f9b00
	if (cr6.lt) goto loc_828F9B00;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x828f9b00
	if (cr6.lt) goto loc_828F9B00;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// blt cr6,0x828f9b00
	if (cr6.lt) goto loc_828F9B00;
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// blt cr6,0x828f9df8
	if (cr6.lt) goto loc_828F9DF8;
loc_828F9AE4:
	// fcmpu cr6,f8,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f8.f64, ctx.f0.f64);
	// blt cr6,0x828f9df8
	if (cr6.lt) goto loc_828F9DF8;
loc_828F9AEC:
	// fcmpu cr6,f7,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f7.f64, ctx.f0.f64);
	// blt cr6,0x828f9df8
	if (cr6.lt) goto loc_828F9DF8;
loc_828F9AF4:
	// fcmpu cr6,f6,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f6.f64, ctx.f0.f64);
	// blt cr6,0x828f9df8
	if (cr6.lt) goto loc_828F9DF8;
	// b 0x828f9df4
	goto loc_828F9DF4;
loc_828F9B00:
	// fcmpu cr6,f10,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, ctx.f0.f64);
	// bgt cr6,0x828f9b74
	if (cr6.gt) goto loc_828F9B74;
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// bgt cr6,0x828f9b40
	if (cr6.gt) goto loc_828F9B40;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x828f9b40
	if (cr6.gt) goto loc_828F9B40;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x828f9b40
	if (cr6.gt) goto loc_828F9B40;
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// bgt cr6,0x828f9df8
	if (cr6.gt) goto loc_828F9DF8;
loc_828F9B28:
	// fcmpu cr6,f8,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f8.f64, ctx.f0.f64);
loc_828F9B2C:
	// bgt cr6,0x828f9df8
	if (cr6.gt) goto loc_828F9DF8;
loc_828F9B30:
	// fcmpu cr6,f7,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f7.f64, ctx.f0.f64);
	// bgt cr6,0x828f9df8
	if (cr6.gt) goto loc_828F9DF8;
loc_828F9B38:
	// fcmpu cr6,f6,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f6.f64, ctx.f0.f64);
	// b 0x828f9df0
	goto loc_828F9DF0;
loc_828F9B40:
	// fcmpu cr6,f11,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// blt cr6,0x828f9b74
	if (cr6.lt) goto loc_828F9B74;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x828f9b74
	if (cr6.lt) goto loc_828F9B74;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// blt cr6,0x828f9b74
	if (cr6.lt) goto loc_828F9B74;
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// blt cr6,0x828f9ae4
	if (cr6.lt) goto loc_828F9AE4;
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, ctx.f0.f64);
	// blt cr6,0x828f9df8
	if (cr6.lt) goto loc_828F9DF8;
	// fcmpu cr6,f7,f0
	cr6.compare(ctx.f7.f64, ctx.f0.f64);
loc_828F9B6C:
	// bge cr6,0x828f9df4
	if (!cr6.lt) goto loc_828F9DF4;
	// b 0x828f9ae4
	goto loc_828F9AE4;
loc_828F9B74:
	// fcmpu cr6,f10,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, ctx.f0.f64);
	// blt cr6,0x828f9c48
	if (cr6.lt) goto loc_828F9C48;
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// bgt cr6,0x828f9bac
	if (cr6.gt) goto loc_828F9BAC;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x828f9bac
	if (cr6.lt) goto loc_828F9BAC;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// blt cr6,0x828f9bac
	if (cr6.lt) goto loc_828F9BAC;
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// blt cr6,0x828f9ae4
	if (cr6.lt) goto loc_828F9AE4;
	// fcmpu cr6,f7,f0
	cr6.compare(ctx.f7.f64, ctx.f0.f64);
	// blt cr6,0x828f9ae4
	if (cr6.lt) goto loc_828F9AE4;
	// fcmpu cr6,f6,f0
	cr6.compare(ctx.f6.f64, ctx.f0.f64);
	// b 0x828f9b6c
	goto loc_828F9B6C;
loc_828F9BAC:
	// fcmpu cr6,f11,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// blt cr6,0x828f9c0c
	if (cr6.lt) goto loc_828F9C0C;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x828f9be0
	if (cr6.gt) goto loc_828F9BE0;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// blt cr6,0x828f9be0
	if (cr6.lt) goto loc_828F9BE0;
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// blt cr6,0x828f9df8
	if (cr6.lt) goto loc_828F9DF8;
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, ctx.f0.f64);
	// blt cr6,0x828f9aec
	if (cr6.lt) goto loc_828F9AEC;
	// fcmpu cr6,f6,f0
	cr6.compare(ctx.f6.f64, ctx.f0.f64);
	// bge cr6,0x828f9df4
	if (!cr6.lt) goto loc_828F9DF4;
	// b 0x828f9aec
	goto loc_828F9AEC;
loc_828F9BE0:
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x828f9c0c
	if (cr6.lt) goto loc_828F9C0C;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x828f9c0c
	if (cr6.gt) goto loc_828F9C0C;
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// blt cr6,0x828f9df8
	if (cr6.lt) goto loc_828F9DF8;
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, ctx.f0.f64);
	// blt cr6,0x828f9df8
	if (cr6.lt) goto loc_828F9DF8;
	// fcmpu cr6,f7,f0
	cr6.compare(ctx.f7.f64, ctx.f0.f64);
	// bge cr6,0x828f9df4
	if (!cr6.lt) goto loc_828F9DF4;
	// b 0x828f9af4
	goto loc_828F9AF4;
loc_828F9C0C:
	// fcmpu cr6,f10,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, ctx.f0.f64);
	// blt cr6,0x828f9c48
	if (cr6.lt) goto loc_828F9C48;
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// bgt cr6,0x828f9c48
	if (cr6.gt) goto loc_828F9C48;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x828f9c48
	if (cr6.gt) goto loc_828F9C48;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x828f9c48
	if (cr6.gt) goto loc_828F9C48;
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// bgt cr6,0x828f9b28
	if (cr6.gt) goto loc_828F9B28;
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, ctx.f0.f64);
	// bgt cr6,0x828f9df8
	if (cr6.gt) goto loc_828F9DF8;
	// fcmpu cr6,f7,f0
	cr6.compare(ctx.f7.f64, ctx.f0.f64);
loc_828F9C40:
	// ble cr6,0x828f9df4
	if (!cr6.gt) goto loc_828F9DF4;
	// b 0x828f9b28
	goto loc_828F9B28;
loc_828F9C48:
	// fcmpu cr6,f10,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, ctx.f0.f64);
	// bgt cr6,0x828f9ce0
	if (cr6.gt) goto loc_828F9CE0;
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// blt cr6,0x828f9c80
	if (cr6.lt) goto loc_828F9C80;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x828f9c80
	if (cr6.gt) goto loc_828F9C80;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x828f9c80
	if (cr6.gt) goto loc_828F9C80;
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// bgt cr6,0x828f9b28
	if (cr6.gt) goto loc_828F9B28;
	// fcmpu cr6,f7,f0
	cr6.compare(ctx.f7.f64, ctx.f0.f64);
	// bgt cr6,0x828f9b28
	if (cr6.gt) goto loc_828F9B28;
	// fcmpu cr6,f6,f0
	cr6.compare(ctx.f6.f64, ctx.f0.f64);
	// b 0x828f9c40
	goto loc_828F9C40;
loc_828F9C80:
	// fcmpu cr6,f11,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// bgt cr6,0x828f9ce0
	if (cr6.gt) goto loc_828F9CE0;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x828f9cb4
	if (cr6.lt) goto loc_828F9CB4;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x828f9cb4
	if (cr6.gt) goto loc_828F9CB4;
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// bgt cr6,0x828f9df8
	if (cr6.gt) goto loc_828F9DF8;
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, ctx.f0.f64);
	// bgt cr6,0x828f9b30
	if (cr6.gt) goto loc_828F9B30;
	// fcmpu cr6,f6,f0
	cr6.compare(ctx.f6.f64, ctx.f0.f64);
	// ble cr6,0x828f9df4
	if (!cr6.gt) goto loc_828F9DF4;
	// b 0x828f9b30
	goto loc_828F9B30;
loc_828F9CB4:
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x828f9ce0
	if (cr6.gt) goto loc_828F9CE0;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// blt cr6,0x828f9ce0
	if (cr6.lt) goto loc_828F9CE0;
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// bgt cr6,0x828f9df8
	if (cr6.gt) goto loc_828F9DF8;
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, ctx.f0.f64);
	// bgt cr6,0x828f9df8
	if (cr6.gt) goto loc_828F9DF8;
	// fcmpu cr6,f7,f0
	cr6.compare(ctx.f7.f64, ctx.f0.f64);
	// ble cr6,0x828f9df4
	if (!cr6.gt) goto loc_828F9DF4;
	// b 0x828f9b38
	goto loc_828F9B38;
loc_828F9CE0:
	// fcmpu cr6,f10,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, ctx.f0.f64);
	// blt cr6,0x828f9d1c
	if (cr6.lt) goto loc_828F9D1C;
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// blt cr6,0x828f9d1c
	if (cr6.lt) goto loc_828F9D1C;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x828f9d1c
	if (cr6.gt) goto loc_828F9D1C;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x828f9d1c
	if (cr6.gt) goto loc_828F9D1C;
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// blt cr6,0x828f9b28
	if (cr6.lt) goto loc_828F9B28;
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, ctx.f0.f64);
	// blt cr6,0x828f9b28
	if (cr6.lt) goto loc_828F9B28;
	// fcmpu cr6,f6,f0
	cr6.compare(ctx.f6.f64, ctx.f0.f64);
	// bge cr6,0x828f9df4
	if (!cr6.lt) goto loc_828F9DF4;
	// b 0x828f9b28
	goto loc_828F9B28;
loc_828F9D1C:
	// fcmpu cr6,f10,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, ctx.f0.f64);
	// bgt cr6,0x828f9da4
	if (cr6.gt) goto loc_828F9DA4;
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// blt cr6,0x828f9d5c
	if (cr6.lt) goto loc_828F9D5C;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x828f9d5c
	if (cr6.lt) goto loc_828F9D5C;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x828f9d5c
	if (cr6.gt) goto loc_828F9D5C;
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// blt cr6,0x828f9d54
	if (cr6.lt) goto loc_828F9D54;
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, ctx.f0.f64);
	// blt cr6,0x828f9d54
	if (cr6.lt) goto loc_828F9D54;
	// fcmpu cr6,f7,f0
	cr6.compare(ctx.f7.f64, ctx.f0.f64);
	// bge cr6,0x828f9df4
	if (!cr6.lt) goto loc_828F9DF4;
loc_828F9D54:
	// fcmpu cr6,f9,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// b 0x828f9b2c
	goto loc_828F9B2C;
loc_828F9D5C:
	// fcmpu cr6,f11,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// bgt cr6,0x828f9da4
	if (cr6.gt) goto loc_828F9DA4;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x828f9da4
	if (cr6.lt) goto loc_828F9DA4;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// blt cr6,0x828f9da4
	if (cr6.lt) goto loc_828F9DA4;
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, ctx.f0.f64);
	// blt cr6,0x828f9d8c
	if (cr6.lt) goto loc_828F9D8C;
	// fcmpu cr6,f7,f0
	cr6.compare(ctx.f7.f64, ctx.f0.f64);
	// blt cr6,0x828f9d8c
	if (cr6.lt) goto loc_828F9D8C;
	// fcmpu cr6,f6,f0
	cr6.compare(ctx.f6.f64, ctx.f0.f64);
	// bge cr6,0x828f9df4
	if (!cr6.lt) goto loc_828F9DF4;
loc_828F9D8C:
	// fcmpu cr6,f6,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f6.f64, ctx.f0.f64);
	// bgt cr6,0x828f9df8
	if (cr6.gt) goto loc_828F9DF8;
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// bgt cr6,0x828f9df8
	if (cr6.gt) goto loc_828F9DF8;
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, ctx.f0.f64);
	// b 0x828f9df0
	goto loc_828F9DF0;
loc_828F9DA4:
	// fcmpu cr6,f10,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, ctx.f0.f64);
	// blt cr6,0x828f9df8
	if (cr6.lt) goto loc_828F9DF8;
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// bgt cr6,0x828f9df8
	if (cr6.gt) goto loc_828F9DF8;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x828f9df8
	if (cr6.gt) goto loc_828F9DF8;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// blt cr6,0x828f9df8
	if (cr6.lt) goto loc_828F9DF8;
	// fcmpu cr6,f7,f0
	cr6.compare(ctx.f7.f64, ctx.f0.f64);
	// blt cr6,0x828f9ddc
	if (cr6.lt) goto loc_828F9DDC;
	// fcmpu cr6,f6,f0
	cr6.compare(ctx.f6.f64, ctx.f0.f64);
	// blt cr6,0x828f9ddc
	if (cr6.lt) goto loc_828F9DDC;
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// bge cr6,0x828f9df4
	if (!cr6.lt) goto loc_828F9DF4;
loc_828F9DDC:
	// fcmpu cr6,f9,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// bgt cr6,0x828f9df8
	if (cr6.gt) goto loc_828F9DF8;
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, ctx.f0.f64);
	// bgt cr6,0x828f9df8
	if (cr6.gt) goto loc_828F9DF8;
	// fcmpu cr6,f7,f0
	cr6.compare(ctx.f7.f64, ctx.f0.f64);
loc_828F9DF0:
	// bgt cr6,0x828f9df8
	if (cr6.gt) goto loc_828F9DF8;
loc_828F9DF4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_828F9DF8:
	// addi r12,r1,-8
	ctx.r12.s64 = ctx.r1.s64 + -8;
	// bl 0x82a158f4
	ctx.lr = 0x828F9E00;
	__restfpr_20(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9E0C"))) PPC_WEAK_FUNC(sub_828F9E0C);
PPC_FUNC_IMPL(__imp__sub_828F9E0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F9E10"))) PPC_WEAK_FUNC(sub_828F9E10);
PPC_FUNC_IMPL(__imp__sub_828F9E10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// li r11,22
	ctx.r11.s64 = 22;
	// addi r8,r9,25788
	ctx.r8.s64 = ctx.r9.s64 + 25788;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// stw r10,72(r8)
	PPC_STORE_U32(ctx.r8.u32 + 72, ctx.r10.u32);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
loc_828F9E30:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,23
	cr6.compare<uint32_t>(ctx.r9.u32, 23, xer);
	// blt cr6,0x828f9e40
	if (cr6.lt) goto loc_828F9E40;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828F9E40:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// lwz r7,-20784(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f9eac
	if (cr6.eq) goto loc_828F9EAC;
	// stb r10,401(r11)
	PPC_STORE_U8(ctx.r11.u32 + 401, ctx.r10.u8);
	// stb r10,468(r11)
	PPC_STORE_U8(ctx.r11.u32 + 468, ctx.r10.u8);
	// stb r10,469(r11)
	PPC_STORE_U8(ctx.r11.u32 + 469, ctx.r10.u8);
	// stb r10,470(r11)
	PPC_STORE_U8(ctx.r11.u32 + 470, ctx.r10.u8);
	// stb r10,544(r11)
	PPC_STORE_U8(ctx.r11.u32 + 544, ctx.r10.u8);
	// stb r10,545(r11)
	PPC_STORE_U8(ctx.r11.u32 + 545, ctx.r10.u8);
	// stb r10,546(r11)
	PPC_STORE_U8(ctx.r11.u32 + 546, ctx.r10.u8);
	// stb r10,547(r11)
	PPC_STORE_U8(ctx.r11.u32 + 547, ctx.r10.u8);
	// stb r10,550(r11)
	PPC_STORE_U8(ctx.r11.u32 + 550, ctx.r10.u8);
	// stb r10,551(r11)
	PPC_STORE_U8(ctx.r11.u32 + 551, ctx.r10.u8);
	// stb r10,552(r11)
	PPC_STORE_U8(ctx.r11.u32 + 552, ctx.r10.u8);
	// stb r10,553(r11)
	PPC_STORE_U8(ctx.r11.u32 + 553, ctx.r10.u8);
	// stb r10,554(r11)
	PPC_STORE_U8(ctx.r11.u32 + 554, ctx.r10.u8);
	// stb r10,555(r11)
	PPC_STORE_U8(ctx.r11.u32 + 555, ctx.r10.u8);
	// stb r10,576(r11)
	PPC_STORE_U8(ctx.r11.u32 + 576, ctx.r10.u8);
	// stb r10,645(r11)
	PPC_STORE_U8(ctx.r11.u32 + 645, ctx.r10.u8);
	// stb r10,646(r11)
	PPC_STORE_U8(ctx.r11.u32 + 646, ctx.r10.u8);
	// stb r10,688(r11)
	PPC_STORE_U8(ctx.r11.u32 + 688, ctx.r10.u8);
	// stb r10,765(r11)
	PPC_STORE_U8(ctx.r11.u32 + 765, ctx.r10.u8);
	// stb r10,882(r11)
	PPC_STORE_U8(ctx.r11.u32 + 882, ctx.r10.u8);
	// stw r10,884(r11)
	PPC_STORE_U32(ctx.r11.u32 + 884, ctx.r10.u32);
loc_828F9EAC:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x828f9e30
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828F9E30;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9EB8"))) PPC_WEAK_FUNC(sub_828F9EB8);
PPC_FUNC_IMPL(__imp__sub_828F9EB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,23
	cr6.compare<uint32_t>(ctx.r3.u32, 23, xer);
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// fmr f13,f0
	ctx.f13.f64 = ctx.f0.f64;
	// fmr f12,f0
	ctx.f12.f64 = ctx.f0.f64;
	// blt cr6,0x828f9ed8
	if (cr6.lt) goto loc_828F9ED8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828F9ED8:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828f9f00
	if (cr6.eq) goto loc_828F9F00;
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,148(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
loc_828F9F00:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// fmr f11,f13
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = ctx.f13.f64;
	// lfs f13,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fmuls f13,f12,f12
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f0,f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f0.f64 + ctx.f13.f64));
	// fmadds f1,f11,f11,f0
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f0.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9F20"))) PPC_WEAK_FUNC(sub_828F9F20);
PPC_FUNC_IMPL(__imp__sub_828F9F20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r11,-14860
	ctx.r3.s64 = ctx.r11.s64 + -14860;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9F2C"))) PPC_WEAK_FUNC(sub_828F9F2C);
PPC_FUNC_IMPL(__imp__sub_828F9F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F9F30"))) PPC_WEAK_FUNC(sub_828F9F30);
PPC_FUNC_IMPL(__imp__sub_828F9F30) {
	PPC_FUNC_PROLOGUE();
	// stw r4,2812(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2812, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9F38"))) PPC_WEAK_FUNC(sub_828F9F38);
PPC_FUNC_IMPL(__imp__sub_828F9F38) {
	PPC_FUNC_PROLOGUE();
	// stw r4,2804(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2804, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9F40"))) PPC_WEAK_FUNC(sub_828F9F40);
PPC_FUNC_IMPL(__imp__sub_828F9F40) {
	PPC_FUNC_PROLOGUE();
	// stw r4,2808(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2808, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9F48"))) PPC_WEAK_FUNC(sub_828F9F48);
PPC_FUNC_IMPL(__imp__sub_828F9F48) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,2842(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2842);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9F50"))) PPC_WEAK_FUNC(sub_828F9F50);
PPC_FUNC_IMPL(__imp__sub_828F9F50) {
	PPC_FUNC_PROLOGUE();
	// stb r4,2842(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2842, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9F58"))) PPC_WEAK_FUNC(sub_828F9F58);
PPC_FUNC_IMPL(__imp__sub_828F9F58) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,2844(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2844);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9F60"))) PPC_WEAK_FUNC(sub_828F9F60);
PPC_FUNC_IMPL(__imp__sub_828F9F60) {
	PPC_FUNC_PROLOGUE();
	// stw r4,2844(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2844, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9F68"))) PPC_WEAK_FUNC(sub_828F9F68);
PPC_FUNC_IMPL(__imp__sub_828F9F68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x828f9f84
	if (cr6.lt) goto loc_828F9F84;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// bge cr6,0x828f9f84
	if (!cr6.lt) goto loc_828F9F84;
	// add r11,r4,r3
	ctx.r11.u64 = ctx.r4.u64 + ctx.r3.u64;
	// lbz r3,2848(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2848);
	// blr 
	return;
loc_828F9F84:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9F8C"))) PPC_WEAK_FUNC(sub_828F9F8C);
PPC_FUNC_IMPL(__imp__sub_828F9F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F9F90"))) PPC_WEAK_FUNC(sub_828F9F90);
PPC_FUNC_IMPL(__imp__sub_828F9F90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// add r11,r4,r3
	ctx.r11.u64 = ctx.r4.u64 + ctx.r3.u64;
	// stb r5,2848(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2848, ctx.r5.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9FAC"))) PPC_WEAK_FUNC(sub_828F9FAC);
PPC_FUNC_IMPL(__imp__sub_828F9FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828F9FB0"))) PPC_WEAK_FUNC(sub_828F9FB0);
PPC_FUNC_IMPL(__imp__sub_828F9FB0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,2812(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2812);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9FB8"))) PPC_WEAK_FUNC(sub_828F9FB8);
PPC_FUNC_IMPL(__imp__sub_828F9FB8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,2816(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2816);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9FC0"))) PPC_WEAK_FUNC(sub_828F9FC0);
PPC_FUNC_IMPL(__imp__sub_828F9FC0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,2800(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2800);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9FC8"))) PPC_WEAK_FUNC(sub_828F9FC8);
PPC_FUNC_IMPL(__imp__sub_828F9FC8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,2804(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2804);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9FD0"))) PPC_WEAK_FUNC(sub_828F9FD0);
PPC_FUNC_IMPL(__imp__sub_828F9FD0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,2808(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2808);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9FD8"))) PPC_WEAK_FUNC(sub_828F9FD8);
PPC_FUNC_IMPL(__imp__sub_828F9FD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// stw r4,2820(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2820, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9FE8"))) PPC_WEAK_FUNC(sub_828F9FE8);
PPC_FUNC_IMPL(__imp__sub_828F9FE8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,2820(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2820);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828F9FF0"))) PPC_WEAK_FUNC(sub_828F9FF0);
PPC_FUNC_IMPL(__imp__sub_828F9FF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x828F9FF8;
	__savegprlr_24(ctx, base);
	// stfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f30.u64);
	// stfd f31,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82eba920
	ctx.lr = 0x828FA00C;
	sub_82EBA920(ctx, base);
	// li r24,4
	ctx.r24.s64 = 4;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r24,2804(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2804, ctx.r24.u32);
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r11,2808(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2808, ctx.r11.u32);
	// li r8,12
	ctx.r8.s64 = 12;
	// stw r11,2828(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2828, ctx.r11.u32);
	// addi r26,r29,2800
	ctx.r26.s64 = ctx.r29.s64 + 2800;
	// stw r11,2832(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2832, ctx.r11.u32);
	// li r7,3
	ctx.r7.s64 = 3;
	// stb r9,2838(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2838, ctx.r9.u8);
	// stb r9,2839(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2839, ctx.r9.u8);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r8,2800(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2800, ctx.r8.u32);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r8,2812(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2812, ctx.r8.u32);
	// addi r9,r26,48
	ctx.r9.s64 = ctx.r26.s64 + 48;
	// stw r24,2816(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2816, ctx.r24.u32);
	// mtctr r24
	ctr.u64 = ctx.r24.u64;
	// stw r7,2820(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2820, ctx.r7.u32);
	// stb r31,2824(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2824, ctx.r31.u8);
	// stb r31,2825(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2825, ctx.r31.u8);
	// stb r31,2836(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2836, ctx.r31.u8);
	// stb r31,2837(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2837, ctx.r31.u8);
	// stb r31,2840(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2840, ctx.r31.u8);
	// stb r31,2841(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2841, ctx.r31.u8);
	// stb r31,2842(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2842, ctx.r31.u8);
	// stw r31,2844(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2844, ctx.r31.u32);
loc_828FA080:
	// stbx r31,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r31.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828fa080
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FA080;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-14784
	ctx.r11.s64 = ctx.r11.s64 + -14784;
	// addi r10,r10,-13944
	ctx.r10.s64 = ctx.r10.s64 + -13944;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// addi r3,r29,2852
	ctx.r3.s64 = ctx.r29.s64 + 2852;
	// stw r10,84(r29)
	PPC_STORE_U32(ctx.r29.u32 + 84, ctx.r10.u32);
	// bl 0x8296f158
	ctx.lr = 0x828FA0AC;
	sub_8296F158(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// stw r31,2884(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2884, ctx.r31.u32);
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// addi r10,r10,-14832
	ctx.r10.s64 = ctx.r10.s64 + -14832;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r7,-32235
	ctx.r7.s64 = -2112552960;
	// stw r10,2852(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2852, ctx.r10.u32);
	// lis r6,-32235
	ctx.r6.s64 = -2112552960;
	// lfs f31,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// addi r25,r11,-13460
	ctx.r25.s64 = ctx.r11.s64 + -13460;
	// lfs f30,-14348(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -14348);
	ctx.f30.f64 = double(temp.f32);
	// addi r11,r7,-12952
	ctx.r11.s64 = ctx.r7.s64 + -12952;
	// stfs f31,2944(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2944, temp.u32);
	// addi r10,r6,-12908
	ctx.r10.s64 = ctx.r6.s64 + -12908;
	// stfs f31,2948(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2948, temp.u32);
	// stfs f31,2952(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2952, temp.u32);
	// stw r25,2900(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2900, ctx.r25.u32);
	// stfs f30,2956(r29)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2956, temp.u32);
	// stw r11,2896(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2896, ctx.r11.u32);
	// stw r10,2900(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2900, ctx.r10.u32);
	// addi r30,r29,2896
	ctx.r30.s64 = ctx.r29.s64 + 2896;
	// addi r3,r30,208
	ctx.r3.s64 = ctx.r30.s64 + 208;
	// bl 0x8296f158
	ctx.lr = 0x828FA10C;
	sub_8296F158(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r31,3136(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3136, ctx.r31.u32);
	// addi r9,r11,-12996
	ctx.r9.s64 = ctx.r11.s64 + -12996;
	// addi r11,r30,16
	ctx.r11.s64 = ctx.r30.s64 + 16;
	// stw r9,3104(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3104, ctx.r9.u32);
	// stfs f31,3092(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 3092, temp.u32);
	// stw r31,2912(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2912, ctx.r31.u32);
	// addi r9,r30,240
	ctx.r9.s64 = ctx.r30.s64 + 240;
	// stw r31,2916(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2916, ctx.r31.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r31,2920(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2920, ctx.r31.u32);
	// stw r31,2924(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2924, ctx.r31.u32);
	// stw r31,2928(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2928, ctx.r31.u32);
	// stw r31,2932(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2932, ctx.r31.u32);
	// stb r31,2960(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2960, ctx.r31.u8);
	// stw r31,2968(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2968, ctx.r31.u32);
	// stw r31,2964(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2964, ctx.r31.u32);
	// stw r31,3084(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3084, ctx.r31.u32);
	// stb r31,3090(r29)
	PPC_STORE_U8(ctx.r29.u32 + 3090, ctx.r31.u8);
loc_828FA15C:
	// stw r31,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r31.u32);
	// stwu r31,8(r9)
	ea = 8 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x828fa15c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FA15C;
	// stw r11,240(r30)
	PPC_STORE_U32(ctx.r30.u32 + 240, ctx.r11.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stfs f31,3216(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 3216, temp.u32);
	// addi r10,r10,-13296
	ctx.r10.s64 = ctx.r10.s64 + -13296;
	// stfs f31,3220(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 3220, temp.u32);
	// addi r11,r11,-13252
	ctx.r11.s64 = ctx.r11.s64 + -13252;
	// stfs f31,3224(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 3224, temp.u32);
	// stfs f30,3228(r29)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r29.u32 + 3228, temp.u32);
	// stw r25,3172(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3172, ctx.r25.u32);
	// stw r10,3168(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3168, ctx.r10.u32);
	// addi r27,r29,3168
	ctx.r27.s64 = ctx.r29.s64 + 3168;
	// stw r11,3172(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3172, ctx.r11.u32);
	// addi r3,r27,112
	ctx.r3.s64 = ctx.r27.s64 + 112;
	// bl 0x8296f158
	ctx.lr = 0x828FA1A4;
	sub_8296F158(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r31,3312(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3312, ctx.r31.u32);
	// addi r9,r11,-13340
	ctx.r9.s64 = ctx.r11.s64 + -13340;
	// addi r11,r27,16
	ctx.r11.s64 = ctx.r27.s64 + 16;
	// stw r9,3280(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3280, ctx.r9.u32);
	// addi r9,r27,144
	ctx.r9.s64 = ctx.r27.s64 + 144;
	// stw r31,3184(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3184, ctx.r31.u32);
	// stw r31,3188(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3188, ctx.r31.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r31,3192(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3192, ctx.r31.u32);
	// stw r31,3196(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3196, ctx.r31.u32);
	// stw r31,3200(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3200, ctx.r31.u32);
	// stw r31,3204(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3204, ctx.r31.u32);
	// stb r31,3232(r29)
	PPC_STORE_U8(ctx.r29.u32 + 3232, ctx.r31.u8);
	// stw r31,3240(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3240, ctx.r31.u32);
	// stw r31,3236(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3236, ctx.r31.u32);
	// stb r31,3268(r29)
	PPC_STORE_U8(ctx.r29.u32 + 3268, ctx.r31.u8);
	// stw r31,3264(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3264, ctx.r31.u32);
loc_828FA1F0:
	// stw r31,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r31.u32);
	// stwu r31,8(r9)
	ea = 8 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x828fa1f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FA1F0;
	// stw r11,144(r27)
	PPC_STORE_U32(ctx.r27.u32 + 144, ctx.r11.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stfs f31,3392(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 3392, temp.u32);
	// addi r10,r10,-12132
	ctx.r10.s64 = ctx.r10.s64 + -12132;
	// stfs f31,3396(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 3396, temp.u32);
	// addi r11,r11,-12088
	ctx.r11.s64 = ctx.r11.s64 + -12088;
	// stfs f31,3400(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 3400, temp.u32);
	// stfs f30,3404(r29)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r29.u32 + 3404, temp.u32);
	// stw r25,3348(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3348, ctx.r25.u32);
	// stw r10,3344(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3344, ctx.r10.u32);
	// addi r28,r29,3344
	ctx.r28.s64 = ctx.r29.s64 + 3344;
	// stw r11,3348(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3348, ctx.r11.u32);
	// addi r3,r28,208
	ctx.r3.s64 = ctx.r28.s64 + 208;
	// bl 0x8296f158
	ctx.lr = 0x828FA238;
	sub_8296F158(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r31,3584(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3584, ctx.r31.u32);
	// addi r9,r11,-12176
	ctx.r9.s64 = ctx.r11.s64 + -12176;
	// addi r11,r28,16
	ctx.r11.s64 = ctx.r28.s64 + 16;
	// stw r9,3552(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3552, ctx.r9.u32);
	// addi r9,r28,240
	ctx.r9.s64 = ctx.r28.s64 + 240;
	// stw r31,3360(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3360, ctx.r31.u32);
	// stw r31,3364(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3364, ctx.r31.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r31,3368(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3368, ctx.r31.u32);
	// stw r31,3372(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3372, ctx.r31.u32);
	// stw r31,3376(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3376, ctx.r31.u32);
	// stw r31,3380(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3380, ctx.r31.u32);
	// stb r31,3408(r29)
	PPC_STORE_U8(ctx.r29.u32 + 3408, ctx.r31.u8);
	// stw r31,3416(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3416, ctx.r31.u32);
	// stw r31,3412(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3412, ctx.r31.u32);
	// stw r31,3532(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3532, ctx.r31.u32);
	// stb r31,3538(r29)
	PPC_STORE_U8(ctx.r29.u32 + 3538, ctx.r31.u8);
loc_828FA284:
	// stw r31,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r31.u32);
	// stwu r31,8(r9)
	ea = 8 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x828fa284
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FA284;
	// stw r11,240(r28)
	PPC_STORE_U32(ctx.r28.u32 + 240, ctx.r11.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stfs f31,3664(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 3664, temp.u32);
	// addi r10,r10,-13400
	ctx.r10.s64 = ctx.r10.s64 + -13400;
	// stfs f31,3668(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 3668, temp.u32);
	// addi r11,r11,-13356
	ctx.r11.s64 = ctx.r11.s64 + -13356;
	// stfs f31,3672(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 3672, temp.u32);
	// stfs f30,3676(r29)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r29.u32 + 3676, temp.u32);
	// stw r25,3620(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3620, ctx.r25.u32);
	// stw r10,3616(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3616, ctx.r10.u32);
	// addi r30,r29,3616
	ctx.r30.s64 = ctx.r29.s64 + 3616;
	// stw r11,3620(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3620, ctx.r11.u32);
	// addi r3,r30,208
	ctx.r3.s64 = ctx.r30.s64 + 208;
	// bl 0x8296f158
	ctx.lr = 0x828FA2CC;
	sub_8296F158(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r31,3856(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3856, ctx.r31.u32);
	// addi r9,r11,-13444
	ctx.r9.s64 = ctx.r11.s64 + -13444;
	// addi r11,r30,16
	ctx.r11.s64 = ctx.r30.s64 + 16;
	// stw r9,3824(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3824, ctx.r9.u32);
	// addi r9,r30,240
	ctx.r9.s64 = ctx.r30.s64 + 240;
	// stw r31,3632(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3632, ctx.r31.u32);
	// stw r31,3636(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3636, ctx.r31.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r31,3640(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3640, ctx.r31.u32);
	// stw r31,3644(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3644, ctx.r31.u32);
	// stw r31,3648(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3648, ctx.r31.u32);
	// stw r31,3652(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3652, ctx.r31.u32);
	// stb r31,3680(r29)
	PPC_STORE_U8(ctx.r29.u32 + 3680, ctx.r31.u8);
	// stw r31,3688(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3688, ctx.r31.u32);
	// stw r31,3684(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3684, ctx.r31.u32);
	// stw r31,3808(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3808, ctx.r31.u32);
	// stb r31,3814(r29)
	PPC_STORE_U8(ctx.r29.u32 + 3814, ctx.r31.u8);
loc_828FA318:
	// stw r31,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r31.u32);
	// stwu r31,8(r9)
	ea = 8 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x828fa318
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FA318;
	// stw r11,240(r30)
	PPC_STORE_U32(ctx.r30.u32 + 240, ctx.r11.u32);
	// addi r3,r29,3888
	ctx.r3.s64 = ctx.r29.s64 + 3888;
	// bl 0x8290e5a0
	ctx.lr = 0x828FA330;
	sub_8290E5A0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stfs f31,4272(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4272, temp.u32);
	// addi r11,r11,-12736
	ctx.r11.s64 = ctx.r11.s64 + -12736;
	// stfs f31,4276(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4276, temp.u32);
	// addi r10,r10,-12692
	ctx.r10.s64 = ctx.r10.s64 + -12692;
	// stfs f31,4280(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4280, temp.u32);
	// stfs f30,4284(r29)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4284, temp.u32);
	// stw r25,4228(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4228, ctx.r25.u32);
	// stw r11,4224(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4224, ctx.r11.u32);
	// addi r30,r29,4224
	ctx.r30.s64 = ctx.r29.s64 + 4224;
	// stw r10,4228(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4228, ctx.r10.u32);
	// addi r3,r30,208
	ctx.r3.s64 = ctx.r30.s64 + 208;
	// bl 0x8296f158
	ctx.lr = 0x828FA368;
	sub_8296F158(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r31,4464(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4464, ctx.r31.u32);
	// addi r9,r11,-12780
	ctx.r9.s64 = ctx.r11.s64 + -12780;
	// addi r11,r30,16
	ctx.r11.s64 = ctx.r30.s64 + 16;
	// stw r9,4432(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4432, ctx.r9.u32);
	// addi r9,r30,240
	ctx.r9.s64 = ctx.r30.s64 + 240;
	// stw r31,4240(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4240, ctx.r31.u32);
	// stw r31,4244(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4244, ctx.r31.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r31,4248(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4248, ctx.r31.u32);
	// stw r31,4252(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4252, ctx.r31.u32);
	// stw r31,4256(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4256, ctx.r31.u32);
	// stw r31,4260(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4260, ctx.r31.u32);
	// stb r31,4288(r29)
	PPC_STORE_U8(ctx.r29.u32 + 4288, ctx.r31.u8);
	// stw r31,4296(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4296, ctx.r31.u32);
	// stw r31,4292(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4292, ctx.r31.u32);
	// stw r31,4424(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4424, ctx.r31.u32);
	// stb r31,4430(r29)
	PPC_STORE_U8(ctx.r29.u32 + 4430, ctx.r31.u8);
loc_828FA3B4:
	// stw r31,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r31.u32);
	// stwu r31,8(r9)
	ea = 8 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x828fa3b4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FA3B4;
	// stw r11,240(r30)
	PPC_STORE_U32(ctx.r30.u32 + 240, ctx.r11.u32);
	// addi r3,r29,4496
	ctx.r3.s64 = ctx.r29.s64 + 4496;
	// bl 0x828feb38
	ctx.lr = 0x828FA3CC;
	sub_828FEB38(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stfs f31,4912(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4912, temp.u32);
	// addi r11,r11,-13188
	ctx.r11.s64 = ctx.r11.s64 + -13188;
	// stfs f31,4916(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4916, temp.u32);
	// addi r10,r10,-13144
	ctx.r10.s64 = ctx.r10.s64 + -13144;
	// stfs f31,4920(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4920, temp.u32);
	// stfs f30,4924(r29)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4924, temp.u32);
	// stw r25,4868(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4868, ctx.r25.u32);
	// stw r11,4864(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4864, ctx.r11.u32);
	// addi r30,r29,4864
	ctx.r30.s64 = ctx.r29.s64 + 4864;
	// stw r10,4868(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4868, ctx.r10.u32);
	// addi r3,r30,240
	ctx.r3.s64 = ctx.r30.s64 + 240;
	// bl 0x8296f158
	ctx.lr = 0x828FA404;
	sub_8296F158(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r31,5136(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5136, ctx.r31.u32);
	// addi r11,r11,-13232
	ctx.r11.s64 = ctx.r11.s64 + -13232;
	// li r8,17
	ctx.r8.s64 = 17;
	// stw r11,5104(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5104, ctx.r11.u32);
	// addi r11,r30,16
	ctx.r11.s64 = ctx.r30.s64 + 16;
	// stw r31,4880(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4880, ctx.r31.u32);
	// addi r9,r30,272
	ctx.r9.s64 = ctx.r30.s64 + 272;
	// stw r31,4884(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4884, ctx.r31.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r31,4888(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4888, ctx.r31.u32);
	// stw r31,4892(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4892, ctx.r31.u32);
	// stw r31,4896(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4896, ctx.r31.u32);
	// stw r31,4900(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4900, ctx.r31.u32);
	// stw r31,4904(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4904, ctx.r31.u32);
	// stb r31,4928(r29)
	PPC_STORE_U8(ctx.r29.u32 + 4928, ctx.r31.u8);
	// stw r31,4936(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4936, ctx.r31.u32);
	// sth r8,5054(r29)
	PPC_STORE_U16(ctx.r29.u32 + 5054, ctx.r8.u16);
	// stw r31,4932(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4932, ctx.r31.u32);
	// stw r31,5088(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5088, ctx.r31.u32);
	// stb r31,5094(r29)
	PPC_STORE_U8(ctx.r29.u32 + 5094, ctx.r31.u8);
loc_828FA45C:
	// stw r31,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r31.u32);
	// stwu r31,8(r9)
	ea = 8 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x828fa45c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FA45C;
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// mtctr r24
	ctr.u64 = ctx.r24.u64;
	// addi r10,r30,204
	ctx.r10.s64 = ctx.r30.s64 + 204;
loc_828FA474:
	// stw r31,-12(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12, ctx.r31.u32);
	// stwu r31,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828fa474
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FA474;
	// stw r11,272(r30)
	PPC_STORE_U32(ctx.r30.u32 + 272, ctx.r11.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r25,5172(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5172, ctx.r25.u32);
	// addi r10,r10,-12432
	ctx.r10.s64 = ctx.r10.s64 + -12432;
	// addi r11,r11,-12388
	ctx.r11.s64 = ctx.r11.s64 + -12388;
	// stw r10,5168(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5168, ctx.r10.u32);
	// addi r28,r29,5168
	ctx.r28.s64 = ctx.r29.s64 + 5168;
	// stw r11,5172(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5172, ctx.r11.u32);
	// addi r3,r28,28
	ctx.r3.s64 = ctx.r28.s64 + 28;
	// bl 0x8296f158
	ctx.lr = 0x828FA4AC;
	sub_8296F158(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r31,5228(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5228, ctx.r31.u32);
	// addi r9,r10,-12476
	ctx.r9.s64 = ctx.r10.s64 + -12476;
	// addi r10,r28,24
	ctx.r10.s64 = ctx.r28.s64 + 24;
	// stw r9,5196(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5196, ctx.r9.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FA4C8:
	// stw r31,40(r10)
	PPC_STORE_U32(ctx.r10.u32 + 40, ctx.r31.u32);
	// stw r31,44(r10)
	PPC_STORE_U32(ctx.r10.u32 + 44, ctx.r31.u32);
	// stwu r31,48(r10)
	ea = 48 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828fa4c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FA4C8;
	// addi r27,r28,8
	ctx.r27.s64 = ctx.r28.s64 + 8;
	// stw r31,16(r28)
	PPC_STORE_U32(ctx.r28.u32 + 16, ctx.r31.u32);
	// stw r31,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r31.u32);
	// addi r30,r28,84
	ctx.r30.s64 = ctx.r28.s64 + 84;
	// stb r31,20(r28)
	PPC_STORE_U8(ctx.r28.u32 + 20, ctx.r31.u8);
	// li r24,2
	ctx.r24.s64 = 2;
	// stb r31,21(r28)
	PPC_STORE_U8(ctx.r28.u32 + 21, ctx.r31.u8);
	// stb r31,22(r28)
	PPC_STORE_U8(ctx.r28.u32 + 22, ctx.r31.u8);
	// stb r31,24(r28)
	PPC_STORE_U8(ctx.r28.u32 + 24, ctx.r31.u8);
	// stb r31,23(r28)
	PPC_STORE_U8(ctx.r28.u32 + 23, ctx.r31.u8);
	// stw r31,12(r28)
	PPC_STORE_U32(ctx.r28.u32 + 12, ctx.r31.u32);
loc_828FA504:
	// addi r3,r30,-20
	ctx.r3.s64 = ctx.r30.s64 + -20;
	// bl 0x82911fe0
	ctx.lr = 0x828FA50C;
	sub_82911FE0(ctx, base);
	// stw r31,-4(r30)
	PPC_STORE_U32(ctx.r30.u32 + -4, ctx.r31.u32);
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// addic. r24,r24,-1
	xer.ca = ctx.r24.u32 > 0;
	ctx.r24.s64 = ctx.r24.s64 + -1;
	cr0.compare<int32_t>(ctx.r24.s32, 0, xer);
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// stw r31,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r31.u32);
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// stb r31,16(r30)
	PPC_STORE_U8(ctx.r30.u32 + 16, ctx.r31.u8);
	// stw r31,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r31.u32);
	// stw r31,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r31.u32);
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
	// bne 0x828fa504
	if (!cr0.eq) goto loc_828FA504;
	// stw r27,60(r28)
	PPC_STORE_U32(ctx.r28.u32 + 60, ctx.r27.u32);
	// addi r3,r29,5328
	ctx.r3.s64 = ctx.r29.s64 + 5328;
	// bl 0x829123e0
	ctx.lr = 0x828FA544;
	sub_829123E0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stfs f31,5600(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 5600, temp.u32);
	// addi r11,r11,-12632
	ctx.r11.s64 = ctx.r11.s64 + -12632;
	// stfs f31,5604(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 5604, temp.u32);
	// addi r10,r10,-12588
	ctx.r10.s64 = ctx.r10.s64 + -12588;
	// stfs f31,5608(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 5608, temp.u32);
	// stfs f30,5612(r29)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r29.u32 + 5612, temp.u32);
	// stw r25,5556(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5556, ctx.r25.u32);
	// stw r11,5552(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5552, ctx.r11.u32);
	// addi r28,r29,5552
	ctx.r28.s64 = ctx.r29.s64 + 5552;
	// stw r10,5556(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5556, ctx.r10.u32);
	// addi r3,r28,208
	ctx.r3.s64 = ctx.r28.s64 + 208;
	// bl 0x8296f158
	ctx.lr = 0x828FA57C;
	sub_8296F158(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r31,5792(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5792, ctx.r31.u32);
	// addi r9,r11,-12676
	ctx.r9.s64 = ctx.r11.s64 + -12676;
	// addi r11,r28,16
	ctx.r11.s64 = ctx.r28.s64 + 16;
	// stw r9,5760(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5760, ctx.r9.u32);
	// addi r9,r28,240
	ctx.r9.s64 = ctx.r28.s64 + 240;
	// stw r31,5568(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5568, ctx.r31.u32);
	// stw r31,5572(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5572, ctx.r31.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r31,5576(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5576, ctx.r31.u32);
	// stw r31,5580(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5580, ctx.r31.u32);
	// stw r31,5584(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5584, ctx.r31.u32);
	// stw r31,5588(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5588, ctx.r31.u32);
	// stb r31,5616(r29)
	PPC_STORE_U8(ctx.r29.u32 + 5616, ctx.r31.u8);
	// stw r31,5624(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5624, ctx.r31.u32);
	// stw r31,5620(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5620, ctx.r31.u32);
	// stw r31,5740(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5740, ctx.r31.u32);
	// stb r31,5746(r29)
	PPC_STORE_U8(ctx.r29.u32 + 5746, ctx.r31.u8);
loc_828FA5C8:
	// stw r31,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r31.u32);
	// stwu r31,8(r9)
	ea = 8 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x828fa5c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FA5C8;
	// stw r11,240(r28)
	PPC_STORE_U32(ctx.r28.u32 + 240, ctx.r11.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stfs f31,5872(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 5872, temp.u32);
	// addi r10,r10,-12840
	ctx.r10.s64 = ctx.r10.s64 + -12840;
	// stfs f31,5876(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 5876, temp.u32);
	// addi r11,r11,-12796
	ctx.r11.s64 = ctx.r11.s64 + -12796;
	// stfs f31,5880(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 5880, temp.u32);
	// stfs f30,5884(r29)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r29.u32 + 5884, temp.u32);
	// stw r25,5828(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5828, ctx.r25.u32);
	// stw r10,5824(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5824, ctx.r10.u32);
	// addi r30,r29,5824
	ctx.r30.s64 = ctx.r29.s64 + 5824;
	// stw r11,5828(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5828, ctx.r11.u32);
	// addi r3,r30,208
	ctx.r3.s64 = ctx.r30.s64 + 208;
	// bl 0x8296f158
	ctx.lr = 0x828FA610;
	sub_8296F158(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r31,6064(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6064, ctx.r31.u32);
	// addi r9,r11,-12884
	ctx.r9.s64 = ctx.r11.s64 + -12884;
	// addi r11,r30,16
	ctx.r11.s64 = ctx.r30.s64 + 16;
	// stw r9,6032(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6032, ctx.r9.u32);
	// addi r9,r30,240
	ctx.r9.s64 = ctx.r30.s64 + 240;
	// stw r31,5840(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5840, ctx.r31.u32);
	// stw r31,5844(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5844, ctx.r31.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r31,5848(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5848, ctx.r31.u32);
	// stw r31,5852(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5852, ctx.r31.u32);
	// stw r31,5856(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5856, ctx.r31.u32);
	// stw r31,5860(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5860, ctx.r31.u32);
	// stb r31,5888(r29)
	PPC_STORE_U8(ctx.r29.u32 + 5888, ctx.r31.u8);
	// stw r31,5896(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5896, ctx.r31.u32);
	// stw r31,5892(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5892, ctx.r31.u32);
	// stw r31,6012(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6012, ctx.r31.u32);
	// stb r31,6018(r29)
	PPC_STORE_U8(ctx.r29.u32 + 6018, ctx.r31.u8);
	// stb r31,6019(r29)
	PPC_STORE_U8(ctx.r29.u32 + 6019, ctx.r31.u8);
	// stb r31,6020(r29)
	PPC_STORE_U8(ctx.r29.u32 + 6020, ctx.r31.u8);
loc_828FA664:
	// stw r31,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r31.u32);
	// stwu r31,8(r9)
	ea = 8 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x828fa664
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FA664;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r11,240(r30)
	PPC_STORE_U32(ctx.r30.u32 + 240, ctx.r11.u32);
	// addi r30,r29,6096
	ctx.r30.s64 = ctx.r29.s64 + 6096;
	// addi r11,r10,-12332
	ctx.r11.s64 = ctx.r10.s64 + -12332;
	// addi r3,r30,12
	ctx.r3.s64 = ctx.r30.s64 + 12;
	// stw r11,6096(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6096, ctx.r11.u32);
	// bl 0x8296f158
	ctx.lr = 0x828FA68C;
	sub_8296F158(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stw r31,6140(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6140, ctx.r31.u32);
	// addi r9,r11,-12376
	ctx.r9.s64 = ctx.r11.s64 + -12376;
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// addi r10,r10,4584
	ctx.r10.s64 = ctx.r10.s64 + 4584;
	// stw r9,6108(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6108, ctx.r9.u32);
	// addi r11,r30,4
	ctx.r11.s64 = ctx.r30.s64 + 4;
	// stw r31,6100(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6100, ctx.r31.u32);
	// addi r9,r8,-14860
	ctx.r9.s64 = ctx.r8.s64 + -14860;
	// stw r31,6104(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6104, ctx.r31.u32);
	// stw r11,6140(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6140, ctx.r11.u32);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r9,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r9.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r26,2884(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2884, ctx.r26.u32);
	// stb r31,48(r10)
	PPC_STORE_U8(ctx.r10.u32 + 48, ctx.r31.u8);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FA6E0"))) PPC_WEAK_FUNC(sub_828FA6E0);
PPC_FUNC_IMPL(__imp__sub_828FA6E0) {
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
	// bl 0x828fa738
	ctx.lr = 0x828FA700;
	sub_828FA738(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fa718
	if (cr0.eq) goto loc_828FA718;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828fa718
	if (cr6.eq) goto loc_828FA718;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828FA718;
	sub_82A10550(ctx, base);
loc_828FA718:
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

__attribute__((alias("__imp__sub_828FA734"))) PPC_WEAK_FUNC(sub_828FA734);
PPC_FUNC_IMPL(__imp__sub_828FA734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FA738"))) PPC_WEAK_FUNC(sub_828FA738);
PPC_FUNC_IMPL(__imp__sub_828FA738) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r8,r11,4584
	ctx.r8.s64 = ctx.r11.s64 + 4584;
	// addi r10,r10,-14784
	ctx.r10.s64 = ctx.r10.s64 + -14784;
	// lis r7,-32235
	ctx.r7.s64 = -2112552960;
	// addi r9,r9,-13944
	ctx.r9.s64 = ctx.r9.s64 + -13944;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r7,-12332
	ctx.r10.s64 = ctx.r7.s64 + -12332;
	// stw r9,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r9.u32);
	// stb r11,48(r8)
	PPC_STORE_U8(ctx.r8.u32 + 48, ctx.r11.u8);
	// addi r11,r3,6096
	ctx.r11.s64 = ctx.r3.s64 + 6096;
	// stw r10,6096(r3)
	PPC_STORE_U32(ctx.r3.u32 + 6096, ctx.r10.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// bl 0x8296f1a0
	ctx.lr = 0x828FA78C;
	sub_8296F1A0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r31,5824
	ctx.r3.s64 = ctx.r31.s64 + 5824;
	// addi r11,r11,-13596
	ctx.r11.s64 = ctx.r11.s64 + -13596;
	// stw r11,6096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6096, ctx.r11.u32);
	// bl 0x82908f30
	ctx.lr = 0x828FA7A0;
	sub_82908F30(ctx, base);
	// addi r3,r31,5552
	ctx.r3.s64 = ctx.r31.s64 + 5552;
	// bl 0x8290ccd0
	ctx.lr = 0x828FA7A8;
	sub_8290CCD0(ctx, base);
	// addi r3,r31,5328
	ctx.r3.s64 = ctx.r31.s64 + 5328;
	// bl 0x82912560
	ctx.lr = 0x828FA7B0;
	sub_82912560(ctx, base);
	// addi r3,r31,5168
	ctx.r3.s64 = ctx.r31.s64 + 5168;
	// bl 0x82910548
	ctx.lr = 0x828FA7B8;
	sub_82910548(ctx, base);
	// addi r3,r31,4864
	ctx.r3.s64 = ctx.r31.s64 + 4864;
	// bl 0x82904990
	ctx.lr = 0x828FA7C0;
	sub_82904990(ctx, base);
	// addi r3,r31,4496
	ctx.r3.s64 = ctx.r31.s64 + 4496;
	// bl 0x828fed20
	ctx.lr = 0x828FA7C8;
	sub_828FED20(ctx, base);
	// addi r3,r31,4224
	ctx.r3.s64 = ctx.r31.s64 + 4224;
	// bl 0x8290aff0
	ctx.lr = 0x828FA7D0;
	sub_8290AFF0(ctx, base);
	// addi r3,r31,3888
	ctx.r3.s64 = ctx.r31.s64 + 3888;
	// bl 0x8290e778
	ctx.lr = 0x828FA7D8;
	sub_8290E778(ctx, base);
	// addi r3,r31,3616
	ctx.r3.s64 = ctx.r31.s64 + 3616;
	// bl 0x82900a28
	ctx.lr = 0x828FA7E0;
	sub_82900A28(ctx, base);
	// addi r3,r31,3344
	ctx.r3.s64 = ctx.r31.s64 + 3344;
	// bl 0x82914038
	ctx.lr = 0x828FA7E8;
	sub_82914038(ctx, base);
	// addi r3,r31,3168
	ctx.r3.s64 = ctx.r31.s64 + 3168;
	// bl 0x829027e0
	ctx.lr = 0x828FA7F0;
	sub_829027E0(ctx, base);
	// addi r3,r31,2896
	ctx.r3.s64 = ctx.r31.s64 + 2896;
	// bl 0x82907520
	ctx.lr = 0x828FA7F8;
	sub_82907520(ctx, base);
	// addi r3,r31,2852
	ctx.r3.s64 = ctx.r31.s64 + 2852;
	// bl 0x8296f1a0
	ctx.lr = 0x828FA800;
	sub_8296F1A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebaa40
	ctx.lr = 0x828FA808;
	sub_82EBAA40(ctx, base);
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

__attribute__((alias("__imp__sub_828FA81C"))) PPC_WEAK_FUNC(sub_828FA81C);
PPC_FUNC_IMPL(__imp__sub_828FA81C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FA820"))) PPC_WEAK_FUNC(sub_828FA820);
PPC_FUNC_IMPL(__imp__sub_828FA820) {
	PPC_FUNC_PROLOGUE();
	// b 0x8286fd08
	sub_8286FD08(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FA824"))) PPC_WEAK_FUNC(sub_828FA824);
PPC_FUNC_IMPL(__imp__sub_828FA824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FA828"))) PPC_WEAK_FUNC(sub_828FA828);
PPC_FUNC_IMPL(__imp__sub_828FA828) {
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
	ctx.lr = 0x828FA830;
	__savegprlr_26(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fade0
	if (cr6.eq) goto loc_828FADE0;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-81
	xer.ca = ctx.r11.u32 > 80;
	ctx.r11.s64 = ctx.r11.s64 + -81;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fadb8
	if (cr0.eq) goto loc_828FADB8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x828fac18
	if (cr6.eq) goto loc_828FAC18;
	// addis r11,r11,-256
	ctx.r11.s64 = ctx.r11.s64 + -16777216;
	// addic. r11,r11,47
	xer.ca = ctx.r11.u32 > 4294967248;
	ctx.r11.s64 = ctx.r11.s64 + 47;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828faa80
	if (cr0.eq) goto loc_828FAA80;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x828fa8d4
	if (cr6.eq) goto loc_828FA8D4;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// beq cr6,0x828fa880
	if (cr6.eq) goto loc_828FA880;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// beq cr6,0x828fa890
	if (cr6.eq) goto loc_828FA890;
loc_828FA880:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8286cc18
	ctx.lr = 0x828FA88C;
	sub_8286CC18(ctx, base);
	// b 0x828fade4
	goto loc_828FADE4;
loc_828FA890:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r3,-20784(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lfs f0,44(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stfs f0,5536(r27)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r27.u32 + 5536, temp.u32);
	// stfs f13,5540(r27)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r27.u32 + 5540, temp.u32);
	// beq cr6,0x828fa880
	if (cr6.eq) goto loc_828FA880;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r11,344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 344);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FA8D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828fa880
	goto loc_828FA880;
loc_828FA8D4:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r9,28(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lwz r30,16(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r28,20(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r29,32(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// stw r26,-20616(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20616, ctx.r26.u32);
	// lwz r3,-20784(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FA914;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// lwz r10,31284(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31284);
	// bne cr6,0x828fa94c
	if (!cr6.eq) goto loc_828FA94C;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828fa954
	if (cr6.eq) goto loc_828FA954;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x828fa948
	if (cr6.eq) goto loc_828FA948;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x828fa948
	if (cr6.eq) goto loc_828FA948;
	// stb r26,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r26.u8);
	// b 0x828fa94c
	goto loc_828FA94C;
loc_828FA948:
	// stb r26,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r26.u8);
loc_828FA94C:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828fa95c
	if (!cr6.eq) goto loc_828FA95C;
loc_828FA954:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x828fa978
	goto loc_828FA978;
loc_828FA95C:
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x828fa974
	if (cr6.eq) goto loc_828FA974;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bne cr6,0x828fa978
	if (!cr6.eq) goto loc_828FA978;
loc_828FA974:
	// lbz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
loc_828FA978:
	// stb r11,2840(r27)
	PPC_STORE_U8(ctx.r27.u32 + 2840, ctx.r11.u8);
	// lwz r11,31284(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828fa990
	if (!cr6.eq) goto loc_828FA990;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x828fa9ac
	goto loc_828FA9AC;
loc_828FA990:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x828fa9a8
	if (cr6.eq) goto loc_828FA9A8;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// lbz r11,81(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// bne cr6,0x828fa9ac
	if (!cr6.eq) goto loc_828FA9AC;
loc_828FA9A8:
	// lbz r11,83(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
loc_828FA9AC:
	// stb r11,2841(r27)
	PPC_STORE_U8(ctx.r27.u32 + 2841, ctx.r11.u8);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// addi r7,r11,26320
	ctx.r7.s64 = ctx.r11.s64 + 26320;
loc_828FA9C0:
	// addi r10,r7,1884
	ctx.r10.s64 = ctx.r7.s64 + 1884;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r29,5
	cr6.compare<int32_t>(ctx.r29.s32, 5, xer);
	// stwx r29,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r29.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// bgt cr6,0x828fa9dc
	if (cr6.gt) goto loc_828FA9DC;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_828FA9DC:
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// stw r10,26268(r8)
	PPC_STORE_U32(ctx.r8.u32 + 26268, ctx.r10.u32);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x828fa9c0
	if (cr6.lt) goto loc_828FA9C0;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r26.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r26,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r26.u8);
	// ori r9,r9,45
	ctx.r9.u64 = ctx.r9.u64 | 45;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// bl 0x821b14c8
	ctx.lr = 0x828FAA28;
	sub_821B14C8(ctx, base);
	// cmplwi cr6,r30,12
	cr6.compare<uint32_t>(ctx.r30.u32, 12, xer);
	// bge cr6,0x828faa34
	if (!cr6.lt) goto loc_828FAA34;
	// stw r30,2800(r27)
	PPC_STORE_U32(ctx.r27.u32 + 2800, ctx.r30.u32);
loc_828FAA34:
	// cmplwi cr6,r28,4
	cr6.compare<uint32_t>(ctx.r28.u32, 4, xer);
	// bge cr6,0x828faa40
	if (!cr6.lt) goto loc_828FAA40;
	// stw r28,2804(r27)
	PPC_STORE_U32(ctx.r27.u32 + 2804, ctx.r28.u32);
loc_828FAA40:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lbz r10,2839(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 2839);
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r9,2824(r27)
	PPC_STORE_U8(ctx.r27.u32 + 2824, ctx.r9.u8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// bne 0x828fade0
	if (!cr0.eq) goto loc_828FADE0;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,376(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 376);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FAA74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FAA74:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r11,620(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 620);
	// b 0x828fadd4
	goto loc_828FADD4;
loc_828FAA80:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r9,28(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lwz r30,16(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r28,20(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r29,32(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// stw r26,-20616(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20616, ctx.r26.u32);
	// lwz r3,-20784(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FAAC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// lwz r10,31284(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31284);
	// bne cr6,0x828faaf8
	if (!cr6.eq) goto loc_828FAAF8;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828fab00
	if (cr6.eq) goto loc_828FAB00;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x828faaf4
	if (cr6.eq) goto loc_828FAAF4;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x828faaf4
	if (cr6.eq) goto loc_828FAAF4;
	// stb r26,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r26.u8);
	// b 0x828faaf8
	goto loc_828FAAF8;
loc_828FAAF4:
	// stb r26,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r26.u8);
loc_828FAAF8:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828fab08
	if (!cr6.eq) goto loc_828FAB08;
loc_828FAB00:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x828fab24
	goto loc_828FAB24;
loc_828FAB08:
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x828fab20
	if (cr6.eq) goto loc_828FAB20;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bne cr6,0x828fab24
	if (!cr6.eq) goto loc_828FAB24;
loc_828FAB20:
	// lbz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
loc_828FAB24:
	// stb r11,2840(r27)
	PPC_STORE_U8(ctx.r27.u32 + 2840, ctx.r11.u8);
	// lwz r11,31284(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828fab3c
	if (!cr6.eq) goto loc_828FAB3C;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x828fab58
	goto loc_828FAB58;
loc_828FAB3C:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x828fab54
	if (cr6.eq) goto loc_828FAB54;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// lbz r11,81(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// bne cr6,0x828fab58
	if (!cr6.eq) goto loc_828FAB58;
loc_828FAB54:
	// lbz r11,83(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
loc_828FAB58:
	// stb r11,2841(r27)
	PPC_STORE_U8(ctx.r27.u32 + 2841, ctx.r11.u8);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// addi r7,r11,26320
	ctx.r7.s64 = ctx.r11.s64 + 26320;
loc_828FAB6C:
	// addi r10,r7,1884
	ctx.r10.s64 = ctx.r7.s64 + 1884;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r29,5
	cr6.compare<int32_t>(ctx.r29.s32, 5, xer);
	// stwx r29,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r29.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// bgt cr6,0x828fab88
	if (cr6.gt) goto loc_828FAB88;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_828FAB88:
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// stw r10,26268(r8)
	PPC_STORE_U32(ctx.r8.u32 + 26268, ctx.r10.u32);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x828fab6c
	if (cr6.lt) goto loc_828FAB6C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r26,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r26.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r26,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r26.u8);
	// ori r9,r9,45
	ctx.r9.u64 = ctx.r9.u64 | 45;
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r9,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// bl 0x821b14c8
	ctx.lr = 0x828FABD4;
	sub_821B14C8(ctx, base);
	// cmplwi cr6,r30,12
	cr6.compare<uint32_t>(ctx.r30.u32, 12, xer);
	// bge cr6,0x828fabe0
	if (!cr6.lt) goto loc_828FABE0;
	// stw r30,2800(r27)
	PPC_STORE_U32(ctx.r27.u32 + 2800, ctx.r30.u32);
loc_828FABE0:
	// cmplwi cr6,r28,4
	cr6.compare<uint32_t>(ctx.r28.u32, 4, xer);
	// bge cr6,0x828fabec
	if (!cr6.lt) goto loc_828FABEC;
	// stw r28,2804(r27)
	PPC_STORE_U32(ctx.r27.u32 + 2804, ctx.r28.u32);
loc_828FABEC:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// lwz r11,376(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 376);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FAC0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,2824(r27)
	PPC_STORE_U8(ctx.r27.u32 + 2824, ctx.r11.u8);
	// b 0x828faa74
	goto loc_828FAA74;
loc_828FAC18:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f13,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,44(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,5536(r27)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r27.u32 + 5536, temp.u32);
	// stfs f13,5540(r27)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r27.u32 + 5540, temp.u32);
	// lwz r11,392(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fac8c
	if (cr6.eq) goto loc_828FAC8C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,128
	ctx.r11.s64 = 128;
loc_828FAC48:
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,5,19,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1FE0;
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
	// rlwinm r11,r11,7,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// mulli r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 * 255;
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fac48
	if (cr0.eq) goto loc_828FAC48;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// bl 0x828f9e10
	ctx.lr = 0x828FAC8C;
	sub_828F9E10(ctx, base);
loc_828FAC8C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r9,2840(r27)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r27.u32 + 2840);
	// li r26,0
	ctx.r26.s64 = 0;
	// li r10,3
	ctx.r10.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r26,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r26.u8);
	// li r7,13
	ctx.r7.s64 = 13;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r8,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r8.u8);
	// stb r7,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r7.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828face0
	if (cr6.eq) goto loc_828FACE0;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,14
	cr6.compare<int32_t>(ctx.r10.s32, 14, xer);
	// beq cr6,0x828facdc
	if (cr6.eq) goto loc_828FACDC;
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// beq cr6,0x828facdc
	if (cr6.eq) goto loc_828FACDC;
	// stb r9,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r9.u8);
	// b 0x828face0
	goto loc_828FACE0;
loc_828FACDC:
	// stb r9,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r9.u8);
loc_828FACE0:
	// lbz r10,2841(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 2841);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fad0c
	if (cr6.eq) goto loc_828FAD0C;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x828fad08
	if (cr6.eq) goto loc_828FAD08;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x828fad08
	if (cr6.eq) goto loc_828FAD08;
	// stb r10,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
	// b 0x828fad0c
	goto loc_828FAD0C;
loc_828FAD08:
	// stb r10,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r10.u8);
loc_828FAD0C:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r26,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r26.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r26,172(r1)
	PPC_STORE_U8(ctx.r1.u32 + 172, ctx.r26.u8);
	// ori r9,r9,45
	ctx.r9.u64 = ctx.r9.u64 | 45;
	// stw r10,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// stw r9,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r9.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x828FAD40;
	sub_821B14C8(ctx, base);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r10,r11,-13460
	ctx.r10.s64 = ctx.r11.s64 + -13460;
	// stw r10,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fade0
	if (cr6.eq) goto loc_828FADE0;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,276(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FAD70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FAD88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x828f8340
	ctx.lr = 0x828FAD90;
	sub_828F8340(ctx, base);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// mulli r10,r3,1000
	ctx.r10.s64 = ctx.r3.s64 * 1000;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r8,10
	ctx.r8.s64 = 10;
	// lwz r9,344(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 344);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// divw r4,r10,r8
	ctx.r4.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x828FADB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828fade0
	goto loc_828FADE0;
loc_828FADB8:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,376(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 376);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FADCC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r11,628(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 628);
loc_828FADD4:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FADE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FADE0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FADE4:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FADEC"))) PPC_WEAK_FUNC(sub_828FADEC);
PPC_FUNC_IMPL(__imp__sub_828FADEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FADF0"))) PPC_WEAK_FUNC(sub_828FADF0);
PPC_FUNC_IMPL(__imp__sub_828FADF0) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x828fae74
	if (cr6.eq) goto loc_828FAE74;
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x828fae6c
	if (!cr6.eq) goto loc_828FAE6C;
	// lwz r11,2812(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2812);
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x828fae6c
	if (cr6.gt) goto loc_828FAE6C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-31768
	ctx.r12.s64 = ctx.r12.s64 + -31768;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32112
	ctx.r12.s64 = -2104492032;
	// nop 
	// addi r12,r12,-20916
	ctx.r12.s64 = ctx.r12.s64 + -20916;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828FAE4C;
	case 1:
		goto loc_828FAE4C;
	case 2:
		goto loc_828FAE4C;
	case 3:
		goto loc_828FAE4C;
	case 4:
		goto loc_828FAE4C;
	case 5:
		goto loc_828FAE4C;
	case 6:
		goto loc_828FAE4C;
	case 7:
		goto loc_828FAE4C;
	case 8:
		goto loc_828FAE4C;
	case 9:
		goto loc_828FAE4C;
	case 10:
		goto loc_828FAE4C;
	case 11:
		goto loc_828FAE4C;
	default:
		return;
	}
loc_828FAE4C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebc9a0
	ctx.lr = 0x828FAE54;
	sub_82EBC9A0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,376(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 376);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FAE68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828fae74
	goto loc_828FAE74;
loc_828FAE6C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebc9a0
	ctx.lr = 0x828FAE74;
	sub_82EBC9A0(ctx, base);
loc_828FAE74:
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

__attribute__((alias("__imp__sub_828FAE88"))) PPC_WEAK_FUNC(sub_828FAE88);
PPC_FUNC_IMPL(__imp__sub_828FAE88) {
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
	ctx.lr = 0x828FAE90;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ebaaf8
	ctx.lr = 0x828FAE9C;
	sub_82EBAAF8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fb018
	if (cr0.eq) goto loc_828FB018;
	// lwz r9,396(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r7,32
	ctx.r7.s64 = 32;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,16192(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16192, ctx.r28.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r10,400(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// stw r28,16192(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16192, ctx.r28.u32);
loc_828FAECC:
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r9,396(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r6,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r6.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r5,r10,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// subfe r8,r8,r5
	temp.u8 = (~ctx.r8.u32 + ctx.r5.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// and r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 & ctx.r11.u64;
	// subfc r5,r7,r8
	xer.ca = ctx.r8.u32 >= ctx.r7.u32;
	ctx.r5.s64 = ctx.r8.s64 - ctx.r7.s64;
	// subfe r5,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r5,r8
	ctx.r8.u64 = ctx.r5.u64 & ctx.r8.u64;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbz r8,14972(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 14972);
	// subfc r10,r10,r8
	xer.ca = ctx.r8.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// rlwinm r5,r8,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// subfe r10,r5,r6
	temp.u8 = (~ctx.r5.u32 + ctx.r6.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r5.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 & ctx.r8.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,944(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828faf30
	if (cr6.eq) goto loc_828FAF30;
	// stb r28,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r28.u8);
loc_828FAF30:
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r9,400(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r6,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r6.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r5,r10,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// subfe r8,r8,r5
	temp.u8 = (~ctx.r8.u32 + ctx.r5.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// and r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 & ctx.r11.u64;
	// subfc r5,r7,r8
	xer.ca = ctx.r8.u32 >= ctx.r7.u32;
	ctx.r5.s64 = ctx.r8.s64 - ctx.r7.s64;
	// subfe r5,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r5,r8
	ctx.r8.u64 = ctx.r5.u64 & ctx.r8.u64;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbz r8,14972(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 14972);
	// subfc r10,r10,r8
	xer.ca = ctx.r8.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// rlwinm r5,r8,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// subfe r10,r5,r6
	temp.u8 = (~ctx.r5.u32 + ctx.r6.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r5.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 & ctx.r8.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,944(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828faf94
	if (cr6.eq) goto loc_828FAF94;
	// stb r28,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r28.u8);
loc_828FAF94:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828faecc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FAECC;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// addi r29,r10,26320
	ctx.r29.s64 = ctx.r10.s64 + 26320;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// stb r28,1236(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1236, ctx.r28.u8);
loc_828FAFB0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebaf18
	ctx.lr = 0x828FAFBC;
	sub_82EBAF18(ctx, base);
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fafcc
	if (cr6.eq) goto loc_828FAFCC;
	// stb r28,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r28.u8);
loc_828FAFCC:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// blt cr6,0x828fafb0
	if (cr6.lt) goto loc_828FAFB0;
	// lwz r3,696(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 696);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828faff8
	if (cr6.eq) goto loc_828FAFF8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FAFF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 696, ctx.r28.u32);
loc_828FAFF8:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stb r28,2264(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2264, ctx.r28.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r9,r10,25788
	ctx.r9.s64 = ctx.r10.s64 + 25788;
	// li r10,13
	ctx.r10.s64 = 13;
	// stb r11,1235(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1235, ctx.r11.u8);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r10,60(r9)
	PPC_STORE_U32(ctx.r9.u32 + 60, ctx.r10.u32);
loc_828FB018:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FB024"))) PPC_WEAK_FUNC(sub_828FB024);
PPC_FUNC_IMPL(__imp__sub_828FB024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB028"))) PPC_WEAK_FUNC(sub_828FB028);
PPC_FUNC_IMPL(__imp__sub_828FB028) {
	PPC_FUNC_PROLOGUE();
	// b 0x8286b0b8
	sub_8286B0B8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FB02C"))) PPC_WEAK_FUNC(sub_828FB02C);
PPC_FUNC_IMPL(__imp__sub_828FB02C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB030"))) PPC_WEAK_FUNC(sub_828FB030);
PPC_FUNC_IMPL(__imp__sub_828FB030) {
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
	// lwz r11,2800(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2800);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x828fb094
	if (!cr6.eq) goto loc_828FB094;
	// lbz r11,5532(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5532);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fb094
	if (cr6.eq) goto loc_828FB094;
	// bl 0x829de590
	ctx.lr = 0x828FB060;
	sub_829DE590(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fb0ac
	if (!cr6.eq) goto loc_828FB0AC;
	// addi r3,r31,5328
	ctx.r3.s64 = ctx.r31.s64 + 5328;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82913e00
	ctx.lr = 0x828FB078;
	sub_82913E00(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,5536(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 5536, temp.u32);
	// stfs f0,5540(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 5540, temp.u32);
loc_828FB094:
	// li r3,1
	ctx.r3.s64 = 1;
loc_828FB098:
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
loc_828FB0AC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fb098
	goto loc_828FB098;
}

__attribute__((alias("__imp__sub_828FB0B4"))) PPC_WEAK_FUNC(sub_828FB0B4);
PPC_FUNC_IMPL(__imp__sub_828FB0B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB0B8"))) PPC_WEAK_FUNC(sub_828FB0B8);
PPC_FUNC_IMPL(__imp__sub_828FB0B8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lfs f12,8(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// fabs f13,f12
	ctx.f13.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,1740(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1740);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x828fb124
	if (cr6.gt) goto loc_828FB124;
	// lfs f0,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fabs f11,f0
	ctx.f11.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f13,1744(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1744);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// bgt cr6,0x828fb124
	if (cr6.gt) goto loc_828FB124;
	// lfs f13,44(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x828fb124
	if (cr6.lt) goto loc_828FB124;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f13,11200(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11200);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x828fb124
	if (cr6.gt) goto loc_828FB124;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f0,11196(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x828fb124
	if (cr6.gt) goto loc_828FB124;
	// lfs f0,48(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	ctx.f0.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgelr cr6
	if (!cr6.lt) return;
loc_828FB124:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FB12C"))) PPC_WEAK_FUNC(sub_828FB12C);
PPC_FUNC_IMPL(__imp__sub_828FB12C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB130"))) PPC_WEAK_FUNC(sub_828FB130);
PPC_FUNC_IMPL(__imp__sub_828FB130) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828fb140
	if (!cr6.eq) goto loc_828FB140;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828FB140:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,44(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x828fb15c
	if (!cr6.lt) goto loc_828FB15C;
	// stfs f0,0(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
loc_828FB15C:
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,11200(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11200);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x828fb174
	if (!cr6.gt) goto loc_828FB174;
	// stfs f0,0(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
loc_828FB174:
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f13,8(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,11196(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x828fb18c
	if (!cr6.gt) goto loc_828FB18C;
	// stfs f0,8(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FB18C:
	// lfs f13,8(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,48(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x828fb1a0
	if (!cr6.lt) goto loc_828FB1A0;
	// stfs f0,8(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FB1A0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FB1A8"))) PPC_WEAK_FUNC(sub_828FB1A8);
PPC_FUNC_IMPL(__imp__sub_828FB1A8) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,2812(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2812);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FB1BC"))) PPC_WEAK_FUNC(sub_828FB1BC);
PPC_FUNC_IMPL(__imp__sub_828FB1BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB1C0"))) PPC_WEAK_FUNC(sub_828FB1C0);
PPC_FUNC_IMPL(__imp__sub_828FB1C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828FB1C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB1E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,276(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB1FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828fb288
	if (cr6.lt) goto loc_828FB288;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// ble cr6,0x828fb21c
	if (!cr6.gt) goto loc_828FB21C;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// ble cr6,0x828fb288
	if (!cr6.gt) goto loc_828FB288;
	// cmpwi cr6,r31,10
	cr6.compare<int32_t>(ctx.r31.s32, 10, xer);
	// bgt cr6,0x828fb288
	if (cr6.gt) goto loc_828FB288;
loc_828FB21C:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// addi r9,r11,26320
	ctx.r9.s64 = ctx.r11.s64 + 26320;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// lbz r11,1840(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1840);
	// blt cr6,0x828fb284
	if (cr6.lt) goto loc_828FB284;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bgt cr6,0x828fb284
	if (cr6.gt) goto loc_828FB284;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x828fb280
	if (cr6.eq) goto loc_828FB280;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x828fb274
	if (cr6.eq) goto loc_828FB274;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// beq cr6,0x828fb268
	if (cr6.eq) goto loc_828FB268;
	// cmpwi cr6,r10,7
	cr6.compare<int32_t>(ctx.r10.s32, 7, xer);
	// beq cr6,0x828fb274
	if (cr6.eq) goto loc_828FB274;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// bne cr6,0x828fb284
	if (!cr6.eq) goto loc_828FB284;
loc_828FB268:
	// li r30,3
	ctx.r30.s64 = 3;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x828fb284
	goto loc_828FB284;
loc_828FB274:
	// li r30,3
	ctx.r30.s64 = 3;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x828fb284
	goto loc_828FB284;
loc_828FB280:
	// li r11,1
	ctx.r11.s64 = 1;
loc_828FB284:
	// stb r11,1840(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1840, ctx.r11.u8);
loc_828FB288:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FB294"))) PPC_WEAK_FUNC(sub_828FB294);
PPC_FUNC_IMPL(__imp__sub_828FB294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB298"))) PPC_WEAK_FUNC(sub_828FB298);
PPC_FUNC_IMPL(__imp__sub_828FB298) {
	PPC_FUNC_PROLOGUE();
	// b 0x82eb8e38
	sub_82EB8E38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FB29C"))) PPC_WEAK_FUNC(sub_828FB29C);
PPC_FUNC_IMPL(__imp__sub_828FB29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB2A0"))) PPC_WEAK_FUNC(sub_828FB2A0);
PPC_FUNC_IMPL(__imp__sub_828FB2A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// bl 0x828fb3f8
	ctx.lr = 0x828FB2B0;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB2C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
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
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FB2DC"))) PPC_WEAK_FUNC(sub_828FB2DC);
PPC_FUNC_IMPL(__imp__sub_828FB2DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB2E0"))) PPC_WEAK_FUNC(sub_828FB2E0);
PPC_FUNC_IMPL(__imp__sub_828FB2E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x828fb3f8
	ctx.lr = 0x828FB2F0;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB300;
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

__attribute__((alias("__imp__sub_828FB310"))) PPC_WEAK_FUNC(sub_828FB310);
PPC_FUNC_IMPL(__imp__sub_828FB310) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x828fb3f8
	ctx.lr = 0x828FB320;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB330;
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

__attribute__((alias("__imp__sub_828FB340"))) PPC_WEAK_FUNC(sub_828FB340);
PPC_FUNC_IMPL(__imp__sub_828FB340) {
	PPC_FUNC_PROLOGUE();
	// b 0x824f4088
	sub_824F4088(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FB344"))) PPC_WEAK_FUNC(sub_828FB344);
PPC_FUNC_IMPL(__imp__sub_828FB344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB348"))) PPC_WEAK_FUNC(sub_828FB348);
PPC_FUNC_IMPL(__imp__sub_828FB348) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828FB350;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fb384
	if (cr6.eq) goto loc_828FB384;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r11,344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 344);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB384;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FB384:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r29,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// ori r9,r9,90
	ctx.r9.u64 = ctx.r9.u64 | 90;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// li r8,3
	ctx.r8.s64 = 3;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r10,13
	ctx.r10.s64 = 13;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// li r7,4
	ctx.r7.s64 = 4;
	// stb r9,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r9.u8);
	// stb r8,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r8.u8);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// stb r10,110(r1)
	PPC_STORE_U8(ctx.r1.u32 + 110, ctx.r10.u8);
	// li r5,36
	ctx.r5.s64 = 36;
	// stb r11,111(r1)
	PPC_STORE_U8(ctx.r1.u32 + 111, ctx.r11.u8);
	// addi r3,r9,26200
	ctx.r3.s64 = ctx.r9.s64 + 26200;
	// stw r7,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r7.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b660
	ctx.lr = 0x828FB3EC;
	sub_8287B660(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FB3F4"))) PPC_WEAK_FUNC(sub_828FB3F4);
PPC_FUNC_IMPL(__imp__sub_828FB3F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB3F8"))) PPC_WEAK_FUNC(sub_828FB3F8);
PPC_FUNC_IMPL(__imp__sub_828FB3F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,2812(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2812);
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x828fb48c
	if (cr6.gt) goto loc_828FB48C;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,30928
	ctx.r12.s64 = ctx.r12.s64 + 30928;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32112
	ctx.r12.s64 = -2104492032;
	// nop 
	// addi r12,r12,-19412
	ctx.r12.s64 = ctx.r12.s64 + -19412;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828FB42C;
	case 1:
		goto loc_828FB434;
	case 2:
		goto loc_828FB43C;
	case 3:
		goto loc_828FB444;
	case 4:
		goto loc_828FB44C;
	case 5:
		goto loc_828FB454;
	case 6:
		goto loc_828FB45C;
	case 7:
		goto loc_828FB464;
	case 8:
		goto loc_828FB46C;
	case 9:
		goto loc_828FB474;
	case 10:
		goto loc_828FB47C;
	case 11:
		goto loc_828FB484;
	default:
		return;
	}
loc_828FB42C:
	// addi r3,r3,2896
	ctx.r3.s64 = ctx.r3.s64 + 2896;
	// blr 
	return;
loc_828FB434:
	// addi r3,r3,3168
	ctx.r3.s64 = ctx.r3.s64 + 3168;
	// blr 
	return;
loc_828FB43C:
	// addi r3,r3,3344
	ctx.r3.s64 = ctx.r3.s64 + 3344;
	// blr 
	return;
loc_828FB444:
	// addi r3,r3,3616
	ctx.r3.s64 = ctx.r3.s64 + 3616;
	// blr 
	return;
loc_828FB44C:
	// addi r3,r3,3888
	ctx.r3.s64 = ctx.r3.s64 + 3888;
	// blr 
	return;
loc_828FB454:
	// addi r3,r3,4224
	ctx.r3.s64 = ctx.r3.s64 + 4224;
	// blr 
	return;
loc_828FB45C:
	// addi r3,r3,4496
	ctx.r3.s64 = ctx.r3.s64 + 4496;
	// blr 
	return;
loc_828FB464:
	// addi r3,r3,4864
	ctx.r3.s64 = ctx.r3.s64 + 4864;
	// blr 
	return;
loc_828FB46C:
	// addi r3,r3,5168
	ctx.r3.s64 = ctx.r3.s64 + 5168;
	// blr 
	return;
loc_828FB474:
	// addi r3,r3,5328
	ctx.r3.s64 = ctx.r3.s64 + 5328;
	// blr 
	return;
loc_828FB47C:
	// addi r3,r3,5552
	ctx.r3.s64 = ctx.r3.s64 + 5552;
	// blr 
	return;
loc_828FB484:
	// addi r3,r3,5824
	ctx.r3.s64 = ctx.r3.s64 + 5824;
	// blr 
	return;
loc_828FB48C:
	// addi r3,r3,6096
	ctx.r3.s64 = ctx.r3.s64 + 6096;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FB494"))) PPC_WEAK_FUNC(sub_828FB494);
PPC_FUNC_IMPL(__imp__sub_828FB494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB498"))) PPC_WEAK_FUNC(sub_828FB498);
PPC_FUNC_IMPL(__imp__sub_828FB498) {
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
	// lbz r11,2824(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2824);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fb500
	if (!cr6.eq) goto loc_828FB500;
	// lbz r11,2839(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2839);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828fb500
	if (!cr0.eq) goto loc_828FB500;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB4E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,2552(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2552);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828fb530
	if (!cr0.eq) goto loc_828FB530;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828fb988
	ctx.lr = 0x828FB4FC;
	sub_828FB988(ctx, base);
	// b 0x828fb530
	goto loc_828FB530;
loc_828FB500:
	// lbz r11,2839(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2839);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828fb524
	if (!cr0.eq) goto loc_828FB524;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828fb3f8
	ctx.lr = 0x828FB514;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB524;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FB524:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebadb0
	ctx.lr = 0x828FB530;
	sub_82EBADB0(ctx, base);
loc_828FB530:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FB548"))) PPC_WEAK_FUNC(sub_828FB548);
PPC_FUNC_IMPL(__imp__sub_828FB548) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8287f768
	ctx.lr = 0x828FB564;
	sub_8287F768(ctx, base);
	// lbz r11,177(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 177);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x828fb658
	if (!cr6.eq) goto loc_828FB658;
	// lbz r11,2839(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2839);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828fb658
	if (cr0.eq) goto loc_828FB658;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lbz r11,125(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 125);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fb658
	if (!cr6.eq) goto loc_828FB658;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r4,3584
	ctx.r4.s64 = 234881024;
	// stb r30,2839(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2839, ctx.r30.u8);
	// li r3,5
	ctx.r3.s64 = 5;
	// ori r4,r4,209
	ctx.r4.u64 = ctx.r4.u64 | 209;
	// bl 0x827b0a80
	ctx.lr = 0x828FB5A8;
	sub_827B0A80(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,3
	ctx.r10.s64 = 3;
	// lbz r9,2840(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2840);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r30,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r30.u8);
	// li r7,13
	ctx.r7.s64 = 13;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// stb r8,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r8.u8);
	// stb r7,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r7.u8);
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fb5f8
	if (cr6.eq) goto loc_828FB5F8;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,14
	cr6.compare<int32_t>(ctx.r10.s32, 14, xer);
	// beq cr6,0x828fb5f4
	if (cr6.eq) goto loc_828FB5F4;
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// beq cr6,0x828fb5f4
	if (cr6.eq) goto loc_828FB5F4;
	// stb r9,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r9.u8);
	// b 0x828fb5f8
	goto loc_828FB5F8;
loc_828FB5F4:
	// stb r9,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r9.u8);
loc_828FB5F8:
	// lbz r10,2841(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2841);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fb624
	if (cr6.eq) goto loc_828FB624;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x828fb620
	if (cr6.eq) goto loc_828FB620;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x828fb620
	if (cr6.eq) goto loc_828FB620;
	// stb r10,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
	// b 0x828fb624
	goto loc_828FB624;
loc_828FB620:
	// stb r10,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r10.u8);
loc_828FB624:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r30,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r30.u8);
	// ori r9,r9,45
	ctx.r9.u64 = ctx.r9.u64 | 45;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x828FB658;
	sub_821B14C8(ctx, base);
loc_828FB658:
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

__attribute__((alias("__imp__sub_828FB670"))) PPC_WEAK_FUNC(sub_828FB670);
PPC_FUNC_IMPL(__imp__sub_828FB670) {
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
	ctx.lr = 0x828FB678;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r10,11
	ctx.r10.s64 = 11;
	// stb r29,2836(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2836, ctx.r29.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r9,396(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stw r29,16192(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16192, ctx.r29.u32);
	// li r7,32
	ctx.r7.s64 = 32;
	// lwz r9,400(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r29,16192(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16192, ctx.r29.u32);
loc_828FB6A8:
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r9,396(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r6,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r6.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r5,r10,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// subfe r8,r8,r5
	temp.u8 = (~ctx.r8.u32 + ctx.r5.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// and r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 & ctx.r11.u64;
	// subfc r5,r7,r8
	xer.ca = ctx.r8.u32 >= ctx.r7.u32;
	ctx.r5.s64 = ctx.r8.s64 - ctx.r7.s64;
	// subfe r5,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r5,r8
	ctx.r8.u64 = ctx.r5.u64 & ctx.r8.u64;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbz r8,14972(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 14972);
	// subfc r10,r10,r8
	xer.ca = ctx.r8.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// rlwinm r5,r8,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// subfe r10,r5,r6
	temp.u8 = (~ctx.r5.u32 + ctx.r6.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r5.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 & ctx.r8.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,944(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828fb70c
	if (cr6.eq) goto loc_828FB70C;
	// stb r29,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r29.u8);
loc_828FB70C:
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r9,400(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r6,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r6.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r5,r10,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// subfe r8,r8,r5
	temp.u8 = (~ctx.r8.u32 + ctx.r5.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// and r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 & ctx.r11.u64;
	// subfc r5,r7,r8
	xer.ca = ctx.r8.u32 >= ctx.r7.u32;
	ctx.r5.s64 = ctx.r8.s64 - ctx.r7.s64;
	// subfe r5,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r5,r8
	ctx.r8.u64 = ctx.r5.u64 & ctx.r8.u64;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbz r8,14972(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 14972);
	// subfc r10,r10,r8
	xer.ca = ctx.r8.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// rlwinm r5,r8,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// subfe r10,r5,r6
	temp.u8 = (~ctx.r5.u32 + ctx.r6.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r5.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 & ctx.r8.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,944(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828fb770
	if (cr6.eq) goto loc_828FB770;
	// stb r29,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r29.u8);
loc_828FB770:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828fb6a8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FB6A8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fb79c
	if (cr6.eq) goto loc_828FB79C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r11,344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 344);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB79C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FB79C:
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fb7f4
	if (cr6.eq) goto loc_828FB7F4;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,128
	ctx.r11.s64 = 128;
loc_828FB7B0:
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,5,19,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1FE0;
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
	// rlwinm r11,r11,7,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// mulli r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 * 255;
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fb7b0
	if (cr0.eq) goto loc_828FB7B0;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// bl 0x828f9e10
	ctx.lr = 0x828FB7F4;
	sub_828F9E10(ctx, base);
loc_828FB7F4:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// stb r29,1236(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1236, ctx.r29.u8);
loc_828FB808:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebaf18
	ctx.lr = 0x828FB814;
	sub_82EBAF18(ctx, base);
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fb824
	if (cr6.eq) goto loc_828FB824;
	// stb r29,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
loc_828FB824:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// blt cr6,0x828fb808
	if (cr6.lt) goto loc_828FB808;
	// lwz r11,2812(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2812);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x828fb898
	if (cr6.eq) goto loc_828FB898;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x828fb870
	if (cr6.eq) goto loc_828FB870;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x828fb8b8
	if (!cr6.eq) goto loc_828FB8B8;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r10,r10,120
	ctx.r10.s64 = ctx.r10.s64 + 120;
	// addi r10,r10,-1420
	ctx.r10.s64 = ctx.r10.s64 + -1420;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
loc_828FB864:
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x828fb864
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FB864;
	// b 0x828fb8b8
	goto loc_828FB8B8;
loc_828FB870:
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,9
	ctx.r11.s64 = 9;
	// addi r10,r10,120
	ctx.r10.s64 = ctx.r10.s64 + 120;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r10,r10,-1420
	ctx.r10.s64 = ctx.r10.s64 + -1420;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FB88C:
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x828fb88c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FB88C;
	// b 0x828fb8b8
	goto loc_828FB8B8;
loc_828FB898:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,60
	ctx.r10.s64 = 60;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828FB8B0:
	// stbu r9,1(r11)
	ea = 1 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x828fb8b0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FB8B0;
loc_828FB8B8:
	// lbz r11,2825(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2825);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828fb914
	if (!cr0.eq) goto loc_828FB914;
	// bl 0x828fb3f8
	ctx.lr = 0x828FB8CC;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB8DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,92
	ctx.r10.u64 = ctx.r10.u64 | 92;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r3,r11,26008
	ctx.r3.s64 = ctx.r11.s64 + 26008;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b5d8
	ctx.lr = 0x828FB910;
	sub_8287B5D8(ctx, base);
	// b 0x828fb928
	goto loc_828FB928;
loc_828FB914:
	// bl 0x828fb3f8
	ctx.lr = 0x828FB918;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB928;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FB928:
	// lwz r11,2812(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2812);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x828fb954
	if (cr6.lt) goto loc_828FB954;
	// beq cr6,0x828fb954
	if (cr6.eq) goto loc_828FB954;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x828fb94c
	if (cr6.eq) goto loc_828FB94C;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x828fb958
	if (!cr6.eq) goto loc_828FB958;
loc_828FB94C:
	// bl 0x82874240
	ctx.lr = 0x828FB950;
	sub_82874240(ctx, base);
	// b 0x828fb95c
	goto loc_828FB95C;
loc_828FB954:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_828FB958:
	// bl 0x82874188
	ctx.lr = 0x828FB95C;
	sub_82874188(ctx, base);
loc_828FB95C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FB964"))) PPC_WEAK_FUNC(sub_828FB964);
PPC_FUNC_IMPL(__imp__sub_828FB964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB968"))) PPC_WEAK_FUNC(sub_828FB968);
PPC_FUNC_IMPL(__imp__sub_828FB968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,2812(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2812);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,2824(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2824, ctx.r11.u8);
	// stb r11,2825(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2825, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FB984"))) PPC_WEAK_FUNC(sub_828FB984);
PPC_FUNC_IMPL(__imp__sub_828FB984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB988"))) PPC_WEAK_FUNC(sub_828FB988);
PPC_FUNC_IMPL(__imp__sub_828FB988) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828FB990;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,2812(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2812);
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r9,2800(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2800);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fb9d0
	if (!cr6.eq) goto loc_828FB9D0;
	// lwz r9,2816(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2816);
	// lwz r8,2804(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2804);
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// bne cr6,0x828fb9d0
	if (!cr6.eq) goto loc_828FB9D0;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x828fb9d0
	if (cr6.eq) goto loc_828FB9D0;
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// bne cr6,0x828fb9d4
	if (!cr6.eq) goto loc_828FB9D4;
loc_828FB9D0:
	// li r10,1
	ctx.r10.s64 = 1;
loc_828FB9D4:
	// lbz r11,2825(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2825);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fb9e4
	if (!cr6.eq) goto loc_828FB9E4;
	// li r10,1
	ctx.r10.s64 = 1;
loc_828FB9E4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// clrlwi r30,r10,24
	ctx.r30.u64 = ctx.r10.u32 & 0xFF;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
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
	// bne cr6,0x828fba68
	if (!cr6.eq) goto loc_828FBA68;
	// bctrl 
	ctx.lr = 0x828FBA14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fbac8
	if (!cr6.eq) goto loc_828FBAC8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r28,2800(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r27,2804(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2804);
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBA44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,2812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2812, ctx.r28.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r27,2816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2816, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,292(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBA64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828fbaa4
	goto loc_828FBAA4;
loc_828FBA68:
	// bctrl 
	ctx.lr = 0x828FBA6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fbac8
	if (!cr6.eq) goto loc_828FBAC8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBA94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// stb r11,125(r10)
	PPC_STORE_U8(ctx.r10.u32 + 125, ctx.r11.u8);
loc_828FBAA4:
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x828fbac0
	if (!cr6.eq) goto loc_828FBAC0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,620(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 620);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBAC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FBAC0:
	// stb r29,2824(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2824, ctx.r29.u8);
	// stb r29,2825(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2825, ctx.r29.u8);
loc_828FBAC8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FBAD0"))) PPC_WEAK_FUNC(sub_828FBAD0);
PPC_FUNC_IMPL(__imp__sub_828FBAD0) {
	PPC_FUNC_PROLOGUE();
	// li r3,52
	ctx.r3.s64 = 52;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBAD8"))) PPC_WEAK_FUNC(sub_828FBAD8);
PPC_FUNC_IMPL(__imp__sub_828FBAD8) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r5,52
	ctx.r5.s64 = 52;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FBAEC"))) PPC_WEAK_FUNC(sub_828FBAEC);
PPC_FUNC_IMPL(__imp__sub_828FBAEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FBAF0"))) PPC_WEAK_FUNC(sub_828FBAF0);
PPC_FUNC_IMPL(__imp__sub_828FBAF0) {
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
	// li r5,52
	ctx.r5.s64 = 52;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// bl 0x82a12c20
	ctx.lr = 0x828FBB08;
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

__attribute__((alias("__imp__sub_828FBB1C"))) PPC_WEAK_FUNC(sub_828FBB1C);
PPC_FUNC_IMPL(__imp__sub_828FBB1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FBB20"))) PPC_WEAK_FUNC(sub_828FBB20);
PPC_FUNC_IMPL(__imp__sub_828FBB20) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,2837(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2837);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBB28"))) PPC_WEAK_FUNC(sub_828FBB28);
PPC_FUNC_IMPL(__imp__sub_828FBB28) {
	PPC_FUNC_PROLOGUE();
	// stb r4,2837(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2837, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBB30"))) PPC_WEAK_FUNC(sub_828FBB30);
PPC_FUNC_IMPL(__imp__sub_828FBB30) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,2828(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2828);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBB38"))) PPC_WEAK_FUNC(sub_828FBB38);
PPC_FUNC_IMPL(__imp__sub_828FBB38) {
	PPC_FUNC_PROLOGUE();
	// stw r4,2828(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2828, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBB40"))) PPC_WEAK_FUNC(sub_828FBB40);
PPC_FUNC_IMPL(__imp__sub_828FBB40) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,2832(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2832);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBB48"))) PPC_WEAK_FUNC(sub_828FBB48);
PPC_FUNC_IMPL(__imp__sub_828FBB48) {
	PPC_FUNC_PROLOGUE();
	// stw r4,2832(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2832, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBB50"))) PPC_WEAK_FUNC(sub_828FBB50);
PPC_FUNC_IMPL(__imp__sub_828FBB50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x828fb3f8
	ctx.lr = 0x828FBB60;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBB70;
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

__attribute__((alias("__imp__sub_828FBB80"))) PPC_WEAK_FUNC(sub_828FBB80);
PPC_FUNC_IMPL(__imp__sub_828FBB80) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBBAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828fb3f8
	ctx.lr = 0x828FBBB4;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBBC8;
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

__attribute__((alias("__imp__sub_828FBBE0"))) PPC_WEAK_FUNC(sub_828FBBE0);
PPC_FUNC_IMPL(__imp__sub_828FBBE0) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,2838(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2838);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBBE8"))) PPC_WEAK_FUNC(sub_828FBBE8);
PPC_FUNC_IMPL(__imp__sub_828FBBE8) {
	PPC_FUNC_PROLOGUE();
	// stb r4,2838(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2838, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBBF0"))) PPC_WEAK_FUNC(sub_828FBBF0);
PPC_FUNC_IMPL(__imp__sub_828FBBF0) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBC14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,276(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBC28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828fb3f8
	ctx.lr = 0x828FBC30;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBC40;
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

__attribute__((alias("__imp__sub_828FBC54"))) PPC_WEAK_FUNC(sub_828FBC54);
PPC_FUNC_IMPL(__imp__sub_828FBC54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FBC58"))) PPC_WEAK_FUNC(sub_828FBC58);
PPC_FUNC_IMPL(__imp__sub_828FBC58) {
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
	// li r3,6784
	ctx.r3.s64 = 6784;
	// bl 0x821b0158
	ctx.lr = 0x828FBC78;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828fbc8c
	if (cr0.eq) goto loc_828FBC8C;
	// bl 0x82906bd8
	ctx.lr = 0x828FBC84;
	sub_82906BD8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x828fbc90
	goto loc_828FBC90;
loc_828FBC8C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_828FBC90:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x828fbca0
	if (!cr6.eq) goto loc_828FBCA0;
loc_828FBC98:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fbce8
	goto loc_828FBCE8;
loc_828FBCA0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBCB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828fbcd8
	if (!cr0.eq) goto loc_828FBCD8;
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
	ctx.lr = 0x828FBCD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828fbc98
	goto loc_828FBC98;
loc_828FBCD8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x828FBCE4;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_828FBCE8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBD00"))) PPC_WEAK_FUNC(sub_828FBD00);
PPC_FUNC_IMPL(__imp__sub_828FBD00) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82873690
	ctx.lr = 0x828FBD18;
	sub_82873690(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fbd38
	if (cr0.eq) goto loc_828FBD38;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828fb3f8
	ctx.lr = 0x828FBD28;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBD38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FBD38:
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

__attribute__((alias("__imp__sub_828FBD4C"))) PPC_WEAK_FUNC(sub_828FBD4C);
PPC_FUNC_IMPL(__imp__sub_828FBD4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FBD50"))) PPC_WEAK_FUNC(sub_828FBD50);
PPC_FUNC_IMPL(__imp__sub_828FBD50) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x828fa6e0
	sub_828FA6E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FBD58"))) PPC_WEAK_FUNC(sub_828FBD58);
PPC_FUNC_IMPL(__imp__sub_828FBD58) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBD8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fbdfc
	if (cr6.lt) goto loc_828FBDFC;
	// beq cr6,0x828fbdcc
	if (cr6.eq) goto loc_828FBDCC;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fbe28
	if (!cr6.lt) goto loc_828FBE28;
	// li r11,2
	ctx.r11.s64 = 2;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-2492
	ctx.r10.s64 = ctx.r10.s64 + -2492;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FBDB0:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fbdc0
	if (!cr6.eq) goto loc_828FBDC0;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FBDC0:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fbdb0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FBDB0;
	// b 0x828fbe28
	goto loc_828FBE28;
loc_828FBDCC:
	// li r11,4
	ctx.r11.s64 = 4;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-2492
	ctx.r10.s64 = ctx.r10.s64 + -2492;
	// addi r10,r10,-68
	ctx.r10.s64 = ctx.r10.s64 + -68;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FBDE0:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fbdf0
	if (!cr6.eq) goto loc_828FBDF0;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FBDF0:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fbde0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FBDE0;
	// b 0x828fbe28
	goto loc_828FBE28;
loc_828FBDFC:
	// li r11,4
	ctx.r11.s64 = 4;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-2492
	ctx.r10.s64 = ctx.r10.s64 + -2492;
	// addi r10,r10,-132
	ctx.r10.s64 = ctx.r10.s64 + -132;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FBE10:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fbe20
	if (!cr6.eq) goto loc_828FBE20;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FBE20:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fbe10
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FBE10;
loc_828FBE28:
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

__attribute__((alias("__imp__sub_828FBE44"))) PPC_WEAK_FUNC(sub_828FBE44);
PPC_FUNC_IMPL(__imp__sub_828FBE44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FBE48"))) PPC_WEAK_FUNC(sub_828FBE48);
PPC_FUNC_IMPL(__imp__sub_828FBE48) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828fbe68
	if (!cr6.eq) goto loc_828FBE68;
loc_828FBE60:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fbfbc
	goto loc_828FBFBC;
loc_828FBE68:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f13,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f13,8(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// bl 0x82545858
	ctx.lr = 0x828FBE80;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fbe60
	if (cr0.eq) goto loc_828FBE60;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FBE90;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fbe60
	if (cr0.eq) goto loc_828FBE60;
	// lbz r11,131(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828fbe60
	if (cr0.eq) goto loc_828FBE60;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FBEAC;
	sub_8254A698(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fbec4
	if (!cr6.eq) goto loc_828FBEC4;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x825457a0
	ctx.lr = 0x828FBEC0;
	sub_825457A0(ctx, base);
	// b 0x828fbec8
	goto loc_828FBEC8;
loc_828FBEC4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FBEC8:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fbe60
	if (cr0.eq) goto loc_828FBE60;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fbef0
	if (cr6.lt) goto loc_828FBEF0;
	// beq cr6,0x828fbef0
	if (cr6.eq) goto loc_828FBEF0;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fbef4
	if (!cr6.lt) goto loc_828FBEF4;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x828fbef4
	goto loc_828FBEF4;
loc_828FBEF0:
	// li r10,4
	ctx.r10.s64 = 4;
loc_828FBEF4:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmr f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f13.f64;
	// ble cr6,0x828fbfb0
	if (!cr6.gt) goto loc_828FBFB0;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-2492
	ctx.r10.s64 = ctx.r10.s64 + -2492;
	// lfs f0,26800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FBF18:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fbf70
	if (cr6.lt) goto loc_828FBF70;
	// beq cr6,0x828fbf50
	if (cr6.eq) goto loc_828FBF50;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fbfa4
	if (!cr6.lt) goto loc_828FBFA4;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r3,-4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// bne cr6,0x828fbfa4
	if (!cr6.eq) goto loc_828FBFA4;
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// b 0x828fbf9c
	goto loc_828FBF9C;
loc_828FBF50:
	// addi r9,r10,-68
	ctx.r9.s64 = ctx.r10.s64 + -68;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fbfa4
	if (!cr6.eq) goto loc_828FBFA4;
	// addi r8,r10,-68
	ctx.r8.s64 = ctx.r10.s64 + -68;
	// addi r9,r10,-68
	ctx.r9.s64 = ctx.r10.s64 + -68;
	// b 0x828fbf8c
	goto loc_828FBF8C;
loc_828FBF70:
	// addi r9,r10,-132
	ctx.r9.s64 = ctx.r10.s64 + -132;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fbfa4
	if (!cr6.eq) goto loc_828FBFA4;
	// addi r8,r10,-132
	ctx.r8.s64 = ctx.r10.s64 + -132;
	// addi r9,r10,-132
	ctx.r9.s64 = ctx.r10.s64 + -132;
loc_828FBF8C:
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// lfsx f12,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f13,r11,r8
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
loc_828FBF9C:
	// fmuls f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
loc_828FBFA4:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x828fbf18
	if (!cr0.eq) goto loc_828FBF18;
loc_828FBFB0:
	// stfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FBFBC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBFCC"))) PPC_WEAK_FUNC(sub_828FBFCC);
PPC_FUNC_IMPL(__imp__sub_828FBFCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FBFD0"))) PPC_WEAK_FUNC(sub_828FBFD0);
PPC_FUNC_IMPL(__imp__sub_828FBFD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fbfe8
	if (cr6.lt) goto loc_828FBFE8;
	// beq cr6,0x828fbfe8
	if (cr6.eq) goto loc_828FBFE8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fbfec
	if (!cr6.lt) goto loc_828FBFEC;
loc_828FBFE8:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FBFEC:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fc08c
	if (!cr6.gt) goto loc_828FC08C;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-1688
	ctx.r9.s64 = ctx.r11.s64 + -1688;
	// lfs f12,9988(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
loc_828FC00C:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc030
	if (cr6.lt) goto loc_828FC030;
	// beq cr6,0x828fc028
	if (cr6.eq) goto loc_828FC028;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc07c
	if (!cr6.lt) goto loc_828FC07C;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fc038
	goto loc_828FC038;
loc_828FC028:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fc034
	goto loc_828FC034;
loc_828FC030:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FC034:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FC038:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fc07c
	if (cr6.eq) goto loc_828FC07C;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// blt cr6,0x828fc06c
	if (cr6.lt) goto loc_828FC06C;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x828fc06c
	if (cr6.lt) goto loc_828FC06C;
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// bgt cr6,0x828fc06c
	if (cr6.gt) goto loc_828FC06C;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x828fc070
	if (!cr6.gt) goto loc_828FC070;
loc_828FC06C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828FC070:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fc094
	if (cr6.eq) goto loc_828FC094;
loc_828FC07C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fc00c
	if (cr6.lt) goto loc_828FC00C;
loc_828FC08C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828FC094:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FC09C"))) PPC_WEAK_FUNC(sub_828FC09C);
PPC_FUNC_IMPL(__imp__sub_828FC09C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FC0A0"))) PPC_WEAK_FUNC(sub_828FC0A0);
PPC_FUNC_IMPL(__imp__sub_828FC0A0) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc0c8
	if (cr6.lt) goto loc_828FC0C8;
	// beq cr6,0x828fc0c8
	if (cr6.eq) goto loc_828FC0C8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc0cc
	if (!cr6.lt) goto loc_828FC0CC;
loc_828FC0C8:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FC0CC:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fc138
	if (!cr6.gt) goto loc_828FC138;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-1688
	ctx.r9.s64 = ctx.r11.s64 + -1688;
loc_828FC0E4:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// blt cr6,0x828fc108
	if (cr6.lt) goto loc_828FC108;
	// beq cr6,0x828fc100
	if (cr6.eq) goto loc_828FC100;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// bge cr6,0x828fc128
	if (!cr6.lt) goto loc_828FC128;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fc110
	goto loc_828FC110;
loc_828FC100:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fc10c
	goto loc_828FC10C;
loc_828FC108:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FC10C:
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FC110:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fc128
	if (cr6.eq) goto loc_828FC128;
	// bl 0x828f82e0
	ctx.lr = 0x828FC11C;
	sub_828F82E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fc14c
	if (cr6.eq) goto loc_828FC14C;
loc_828FC128:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fc0e4
	if (cr6.lt) goto loc_828FC0E4;
loc_828FC138:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FC13C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_828FC14C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828fc13c
	goto loc_828FC13C;
}

__attribute__((alias("__imp__sub_828FC154"))) PPC_WEAK_FUNC(sub_828FC154);
PPC_FUNC_IMPL(__imp__sub_828FC154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FC158"))) PPC_WEAK_FUNC(sub_828FC158);
PPC_FUNC_IMPL(__imp__sub_828FC158) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FC18C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc1fc
	if (cr6.lt) goto loc_828FC1FC;
	// beq cr6,0x828fc1cc
	if (cr6.eq) goto loc_828FC1CC;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc228
	if (!cr6.lt) goto loc_828FC228;
	// li r11,6
	ctx.r11.s64 = 6;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-3864
	ctx.r10.s64 = ctx.r10.s64 + -3864;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FC1B0:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fc1c0
	if (!cr6.eq) goto loc_828FC1C0;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FC1C0:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fc1b0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FC1B0;
	// b 0x828fc228
	goto loc_828FC228;
loc_828FC1CC:
	// li r11,8
	ctx.r11.s64 = 8;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-3864
	ctx.r10.s64 = ctx.r10.s64 + -3864;
	// addi r10,r10,-136
	ctx.r10.s64 = ctx.r10.s64 + -136;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FC1E0:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fc1f0
	if (!cr6.eq) goto loc_828FC1F0;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FC1F0:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fc1e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FC1E0;
	// b 0x828fc228
	goto loc_828FC228;
loc_828FC1FC:
	// li r11,5
	ctx.r11.s64 = 5;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-3864
	ctx.r10.s64 = ctx.r10.s64 + -3864;
	// addi r10,r10,-224
	ctx.r10.s64 = ctx.r10.s64 + -224;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FC210:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fc220
	if (!cr6.eq) goto loc_828FC220;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FC220:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fc210
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FC210;
loc_828FC228:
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

__attribute__((alias("__imp__sub_828FC244"))) PPC_WEAK_FUNC(sub_828FC244);
PPC_FUNC_IMPL(__imp__sub_828FC244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FC248"))) PPC_WEAK_FUNC(sub_828FC248);
PPC_FUNC_IMPL(__imp__sub_828FC248) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828fc268
	if (!cr6.eq) goto loc_828FC268;
loc_828FC260:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fc3c4
	goto loc_828FC3C4;
loc_828FC268:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f13,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f13,8(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// bl 0x82545858
	ctx.lr = 0x828FC280;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fc260
	if (cr0.eq) goto loc_828FC260;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FC290;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fc260
	if (cr0.eq) goto loc_828FC260;
	// lbz r11,131(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828fc260
	if (cr0.eq) goto loc_828FC260;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FC2AC;
	sub_8254A698(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fc2c4
	if (!cr6.eq) goto loc_828FC2C4;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x825457a0
	ctx.lr = 0x828FC2C0;
	sub_825457A0(ctx, base);
	// b 0x828fc2c8
	goto loc_828FC2C8;
loc_828FC2C4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FC2C8:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fc260
	if (cr0.eq) goto loc_828FC260;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fc2f8
	if (cr6.lt) goto loc_828FC2F8;
	// beq cr6,0x828fc2f0
	if (cr6.eq) goto loc_828FC2F0;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fc2fc
	if (!cr6.lt) goto loc_828FC2FC;
	// li r10,6
	ctx.r10.s64 = 6;
	// b 0x828fc2fc
	goto loc_828FC2FC;
loc_828FC2F0:
	// li r10,8
	ctx.r10.s64 = 8;
	// b 0x828fc2fc
	goto loc_828FC2FC;
loc_828FC2F8:
	// li r10,5
	ctx.r10.s64 = 5;
loc_828FC2FC:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmr f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f13.f64;
	// ble cr6,0x828fc3b8
	if (!cr6.gt) goto loc_828FC3B8;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-3864
	ctx.r10.s64 = ctx.r10.s64 + -3864;
	// lfs f0,26800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FC320:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fc378
	if (cr6.lt) goto loc_828FC378;
	// beq cr6,0x828fc358
	if (cr6.eq) goto loc_828FC358;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fc3ac
	if (!cr6.lt) goto loc_828FC3AC;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r3,-4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// bne cr6,0x828fc3ac
	if (!cr6.eq) goto loc_828FC3AC;
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// b 0x828fc3a4
	goto loc_828FC3A4;
loc_828FC358:
	// addi r9,r10,-136
	ctx.r9.s64 = ctx.r10.s64 + -136;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fc3ac
	if (!cr6.eq) goto loc_828FC3AC;
	// addi r8,r10,-136
	ctx.r8.s64 = ctx.r10.s64 + -136;
	// addi r9,r10,-136
	ctx.r9.s64 = ctx.r10.s64 + -136;
	// b 0x828fc394
	goto loc_828FC394;
loc_828FC378:
	// addi r9,r10,-224
	ctx.r9.s64 = ctx.r10.s64 + -224;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fc3ac
	if (!cr6.eq) goto loc_828FC3AC;
	// addi r8,r10,-224
	ctx.r8.s64 = ctx.r10.s64 + -224;
	// addi r9,r10,-224
	ctx.r9.s64 = ctx.r10.s64 + -224;
loc_828FC394:
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// lfsx f12,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f13,r11,r8
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
loc_828FC3A4:
	// fmuls f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
loc_828FC3AC:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x828fc320
	if (!cr0.eq) goto loc_828FC320;
loc_828FC3B8:
	// stfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FC3C4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FC3D4"))) PPC_WEAK_FUNC(sub_828FC3D4);
PPC_FUNC_IMPL(__imp__sub_828FC3D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FC3D8"))) PPC_WEAK_FUNC(sub_828FC3D8);
PPC_FUNC_IMPL(__imp__sub_828FC3D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc3f0
	if (cr6.lt) goto loc_828FC3F0;
	// beq cr6,0x828fc3f0
	if (cr6.eq) goto loc_828FC3F0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc3f4
	if (!cr6.lt) goto loc_828FC3F4;
loc_828FC3F0:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FC3F4:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fc494
	if (!cr6.gt) goto loc_828FC494;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-3000
	ctx.r9.s64 = ctx.r11.s64 + -3000;
	// lfs f12,9988(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
loc_828FC414:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc438
	if (cr6.lt) goto loc_828FC438;
	// beq cr6,0x828fc430
	if (cr6.eq) goto loc_828FC430;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc484
	if (!cr6.lt) goto loc_828FC484;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fc440
	goto loc_828FC440;
loc_828FC430:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fc43c
	goto loc_828FC43C;
loc_828FC438:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FC43C:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FC440:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fc484
	if (cr6.eq) goto loc_828FC484;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// blt cr6,0x828fc474
	if (cr6.lt) goto loc_828FC474;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x828fc474
	if (cr6.lt) goto loc_828FC474;
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// bgt cr6,0x828fc474
	if (cr6.gt) goto loc_828FC474;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x828fc478
	if (!cr6.gt) goto loc_828FC478;
loc_828FC474:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828FC478:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fc49c
	if (cr6.eq) goto loc_828FC49C;
loc_828FC484:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fc414
	if (cr6.lt) goto loc_828FC414;
loc_828FC494:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828FC49C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FC4A4"))) PPC_WEAK_FUNC(sub_828FC4A4);
PPC_FUNC_IMPL(__imp__sub_828FC4A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FC4A8"))) PPC_WEAK_FUNC(sub_828FC4A8);
PPC_FUNC_IMPL(__imp__sub_828FC4A8) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc4d0
	if (cr6.lt) goto loc_828FC4D0;
	// beq cr6,0x828fc4d0
	if (cr6.eq) goto loc_828FC4D0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc4d4
	if (!cr6.lt) goto loc_828FC4D4;
loc_828FC4D0:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FC4D4:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fc540
	if (!cr6.gt) goto loc_828FC540;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-3000
	ctx.r9.s64 = ctx.r11.s64 + -3000;
loc_828FC4EC:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// blt cr6,0x828fc510
	if (cr6.lt) goto loc_828FC510;
	// beq cr6,0x828fc508
	if (cr6.eq) goto loc_828FC508;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// bge cr6,0x828fc530
	if (!cr6.lt) goto loc_828FC530;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fc518
	goto loc_828FC518;
loc_828FC508:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fc514
	goto loc_828FC514;
loc_828FC510:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FC514:
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FC518:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fc530
	if (cr6.eq) goto loc_828FC530;
	// bl 0x828f82e0
	ctx.lr = 0x828FC524;
	sub_828F82E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fc554
	if (cr6.eq) goto loc_828FC554;
loc_828FC530:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fc4ec
	if (cr6.lt) goto loc_828FC4EC;
loc_828FC540:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FC544:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_828FC554:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828fc544
	goto loc_828FC544;
}

__attribute__((alias("__imp__sub_828FC55C"))) PPC_WEAK_FUNC(sub_828FC55C);
PPC_FUNC_IMPL(__imp__sub_828FC55C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FC560"))) PPC_WEAK_FUNC(sub_828FC560);
PPC_FUNC_IMPL(__imp__sub_828FC560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc588
	if (cr6.lt) goto loc_828FC588;
	// beq cr6,0x828fc580
	if (cr6.eq) goto loc_828FC580;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc58c
	if (!cr6.lt) goto loc_828FC58C;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x828fc58c
	goto loc_828FC58C;
loc_828FC580:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x828fc58c
	goto loc_828FC58C;
loc_828FC588:
	// li r11,5
	ctx.r11.s64 = 5;
loc_828FC58C:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x828fc5f8
	if (cr6.lt) goto loc_828FC5F8;
	// addi r10,r4,1
	ctx.r10.s64 = ctx.r4.s64 + 1;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x828fc5f8
	if (!cr6.lt) goto loc_828FC5F8;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc5d0
	if (cr6.lt) goto loc_828FC5D0;
	// beq cr6,0x828fc5c0
	if (cr6.eq) goto loc_828FC5C0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc5f8
	if (!cr6.lt) goto loc_828FC5F8;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-5260
	ctx.r11.s64 = ctx.r11.s64 + -5260;
	// b 0x828fc5dc
	goto loc_828FC5DC;
loc_828FC5C0:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-5260
	ctx.r11.s64 = ctx.r11.s64 + -5260;
	// addi r11,r11,-132
	ctx.r11.s64 = ctx.r11.s64 + -132;
	// b 0x828fc5dc
	goto loc_828FC5DC;
loc_828FC5D0:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-5260
	ctx.r11.s64 = ctx.r11.s64 + -5260;
	// addi r11,r11,-212
	ctx.r11.s64 = ctx.r11.s64 + -212;
loc_828FC5DC:
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// rlwinm r10,r4,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// blt cr6,0x828fc5f8
	if (cr6.lt) goto loc_828FC5F8;
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// blelr cr6
	if (!cr6.gt) return;
loc_828FC5F8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FC600"))) PPC_WEAK_FUNC(sub_828FC600);
PPC_FUNC_IMPL(__imp__sub_828FC600) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc628
	if (cr6.lt) goto loc_828FC628;
	// beq cr6,0x828fc620
	if (cr6.eq) goto loc_828FC620;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc62c
	if (!cr6.lt) goto loc_828FC62C;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x828fc62c
	goto loc_828FC62C;
loc_828FC620:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x828fc62c
	goto loc_828FC62C;
loc_828FC628:
	// li r11,5
	ctx.r11.s64 = 5;
loc_828FC62C:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x828fc690
	if (cr6.lt) goto loc_828FC690;
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r11.s32, xer);
	// bge cr6,0x828fc690
	if (!cr6.lt) goto loc_828FC690;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc66c
	if (cr6.lt) goto loc_828FC66C;
	// beq cr6,0x828fc65c
	if (cr6.eq) goto loc_828FC65C;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc690
	if (!cr6.lt) goto loc_828FC690;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-5260
	ctx.r11.s64 = ctx.r11.s64 + -5260;
	// b 0x828fc678
	goto loc_828FC678;
loc_828FC65C:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-5260
	ctx.r11.s64 = ctx.r11.s64 + -5260;
	// addi r11,r11,-132
	ctx.r11.s64 = ctx.r11.s64 + -132;
	// b 0x828fc678
	goto loc_828FC678;
loc_828FC66C:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-5260
	ctx.r11.s64 = ctx.r11.s64 + -5260;
	// addi r11,r11,-212
	ctx.r11.s64 = ctx.r11.s64 + -212;
loc_828FC678:
	// rlwinm r10,r4,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// blt cr6,0x828fc690
	if (cr6.lt) goto loc_828FC690;
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// blelr cr6
	if (!cr6.gt) return;
loc_828FC690:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FC698"))) PPC_WEAK_FUNC(sub_828FC698);
PPC_FUNC_IMPL(__imp__sub_828FC698) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x828fca40
	ctx.lr = 0x828FC6BC;
	sub_828FCA40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fc804
	if (cr0.eq) goto loc_828FC804;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r30,23
	cr6.compare<uint32_t>(ctx.r30.u32, 23, xer);
	// blt cr6,0x828fc6d4
	if (cr6.lt) goto loc_828FC6D4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828FC6D4:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r9,r9,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x828fc804
	if (cr6.eq) goto loc_828FC804;
	// lbz r11,894(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 894);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fc804
	if (cr6.eq) goto loc_828FC804;
	// lbz r11,619(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 619);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828fc804
	if (!cr0.eq) goto loc_828FC804;
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// blt cr6,0x828fc7bc
	if (cr6.lt) goto loc_828FC7BC;
	// beq cr6,0x828fc76c
	if (cr6.eq) goto loc_828FC76C;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// bge cr6,0x828fc804
	if (!cr6.lt) goto loc_828FC804;
	// li r10,2
	ctx.r10.s64 = 2;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-5472
	ctx.r11.s64 = ctx.r11.s64 + -5472;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,212
	ctx.r11.s64 = ctx.r11.s64 + 212;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lfs f0,26800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FC73C:
	// lwz r10,-4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fc760
	if (!cr6.eq) goto loc_828FC760;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,132(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 132, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,136(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 136, temp.u32);
loc_828FC760:
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x828fc73c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FC73C;
	// b 0x828fc804
	goto loc_828FC804;
loc_828FC76C:
	// li r10,8
	ctx.r10.s64 = 8;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-5472
	ctx.r11.s64 = ctx.r11.s64 + -5472;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 + 80;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lfs f0,26800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FC78C:
	// lwz r10,-4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fc7b0
	if (!cr6.eq) goto loc_828FC7B0;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,132(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 132, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,136(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 136, temp.u32);
loc_828FC7B0:
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x828fc78c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FC78C;
	// b 0x828fc804
	goto loc_828FC804;
loc_828FC7BC:
	// li r10,5
	ctx.r10.s64 = 5;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-5472
	ctx.r11.s64 = ctx.r11.s64 + -5472;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lfs f0,26800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FC7D8:
	// lwz r10,-4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fc7fc
	if (!cr6.eq) goto loc_828FC7FC;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,132(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 132, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,136(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 136, temp.u32);
loc_828FC7FC:
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x828fc7d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FC7D8;
loc_828FC804:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FC81C"))) PPC_WEAK_FUNC(sub_828FC81C);
PPC_FUNC_IMPL(__imp__sub_828FC81C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FC820"))) PPC_WEAK_FUNC(sub_828FC820);
PPC_FUNC_IMPL(__imp__sub_828FC820) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x828FC828;
	__savegprlr_22(ctx, base);
	// stfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r23,496(r11)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r11.u32 + 496);
	// lwz r26,500(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 500);
	// lwz r28,508(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 508);
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(ctx.r23.u32, 0, xer);
	// lwz r22,524(r11)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r11.u32 + 524);
	// lwz r31,536(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 536);
	// lwz r30,548(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 548);
	// lwz r29,552(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 552);
	// lwz r25,636(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 636);
	// lwz r24,648(r11)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r11.u32 + 648);
	// lwz r27,652(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 652);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// lbz r11,129(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 129);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x828fc8d8
	if (cr6.eq) goto loc_828FC8D8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FC8D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FC8D8:
	// lbz r11,129(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 129);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x828fc900
	if (cr6.eq) goto loc_828FC900;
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
	ctx.lr = 0x828FC900;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FC900:
	// lbz r11,129(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 129);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x828fc928
	if (cr6.eq) goto loc_828FC928;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FC928;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FC928:
	// lfs f13,144(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,144(r23)
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r6,1
	ctx.r6.s64 = 1;
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lfs f31,28416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f31.f64 = double(temp.f32);
	// fmuls f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// stfs f0,132(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 132, temp.u32);
	// lfs f13,152(r23)
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,152(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// stfs f13,136(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 136, temp.u32);
	// stfs f0,132(r27)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r27.u32 + 132, temp.u32);
	// fmr f1,f0
	ctx.f1.f64 = ctx.f0.f64;
	// lfs f2,136(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,136(r27)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r27.u32 + 136, temp.u32);
	// bl 0x828230f8
	ctx.lr = 0x828FC974;
	sub_828230F8(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lfs f2,136(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827d1aa0
	ctx.lr = 0x828FC984;
	sub_827D1AA0(ctx, base);
	// lfs f13,144(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lfs f0,144(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// fmuls f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// stfs f0,132(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 132, temp.u32);
	// lfs f12,152(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,152(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// stfs f13,136(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 136, temp.u32);
	// stfs f0,132(r24)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r24.u32 + 132, temp.u32);
	// lfs f0,136(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,136(r24)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r24.u32 + 136, temp.u32);
	// lfs f2,136(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x828230f8
	ctx.lr = 0x828FC9CC;
	sub_828230F8(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lfs f2,136(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827d1aa0
	ctx.lr = 0x828FC9DC;
	sub_827D1AA0(ctx, base);
	// lfs f13,144(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,144(r22)
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r6,1
	ctx.r6.s64 = 1;
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// fmuls f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lfs f12,152(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,152(r22)
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// stfs f13,136(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// stfs f0,132(r25)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r25.u32 + 132, temp.u32);
	// lfs f0,136(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,136(r25)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r25.u32 + 136, temp.u32);
	// lfs f2,136(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x828230f8
	ctx.lr = 0x828FCA24;
	sub_828230F8(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827d1aa0
	ctx.lr = 0x828FCA34;
	sub_827D1AA0(ctx, base);
loc_828FCA34:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FCA40"))) PPC_WEAK_FUNC(sub_828FCA40);
PPC_FUNC_IMPL(__imp__sub_828FCA40) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FCA74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fcae4
	if (cr6.lt) goto loc_828FCAE4;
	// beq cr6,0x828fcab4
	if (cr6.eq) goto loc_828FCAB4;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fcb10
	if (!cr6.lt) goto loc_828FCB10;
	// li r11,2
	ctx.r11.s64 = 2;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-5260
	ctx.r10.s64 = ctx.r10.s64 + -5260;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FCA98:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fcaa8
	if (!cr6.eq) goto loc_828FCAA8;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FCAA8:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fca98
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FCA98;
	// b 0x828fcb10
	goto loc_828FCB10;
loc_828FCAB4:
	// li r11,8
	ctx.r11.s64 = 8;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-5260
	ctx.r10.s64 = ctx.r10.s64 + -5260;
	// addi r10,r10,-132
	ctx.r10.s64 = ctx.r10.s64 + -132;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FCAC8:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fcad8
	if (!cr6.eq) goto loc_828FCAD8;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FCAD8:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fcac8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FCAC8;
	// b 0x828fcb10
	goto loc_828FCB10;
loc_828FCAE4:
	// li r11,5
	ctx.r11.s64 = 5;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-5260
	ctx.r10.s64 = ctx.r10.s64 + -5260;
	// addi r10,r10,-212
	ctx.r10.s64 = ctx.r10.s64 + -212;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FCAF8:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fcb08
	if (!cr6.eq) goto loc_828FCB08;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FCB08:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fcaf8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FCAF8;
loc_828FCB10:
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

__attribute__((alias("__imp__sub_828FCB2C"))) PPC_WEAK_FUNC(sub_828FCB2C);
PPC_FUNC_IMPL(__imp__sub_828FCB2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FCB30"))) PPC_WEAK_FUNC(sub_828FCB30);
PPC_FUNC_IMPL(__imp__sub_828FCB30) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828fcb50
	if (!cr6.eq) goto loc_828FCB50;
loc_828FCB48:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fccac
	goto loc_828FCCAC;
loc_828FCB50:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f13,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f13,8(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// bl 0x82545858
	ctx.lr = 0x828FCB68;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fcb48
	if (cr0.eq) goto loc_828FCB48;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FCB78;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fcb48
	if (cr0.eq) goto loc_828FCB48;
	// lbz r11,131(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828fcb48
	if (cr0.eq) goto loc_828FCB48;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FCB94;
	sub_8254A698(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fcbac
	if (!cr6.eq) goto loc_828FCBAC;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x825457a0
	ctx.lr = 0x828FCBA8;
	sub_825457A0(ctx, base);
	// b 0x828fcbb0
	goto loc_828FCBB0;
loc_828FCBAC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FCBB0:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fcb48
	if (cr0.eq) goto loc_828FCB48;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fcbe0
	if (cr6.lt) goto loc_828FCBE0;
	// beq cr6,0x828fcbd8
	if (cr6.eq) goto loc_828FCBD8;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fcbe4
	if (!cr6.lt) goto loc_828FCBE4;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x828fcbe4
	goto loc_828FCBE4;
loc_828FCBD8:
	// li r10,8
	ctx.r10.s64 = 8;
	// b 0x828fcbe4
	goto loc_828FCBE4;
loc_828FCBE0:
	// li r10,5
	ctx.r10.s64 = 5;
loc_828FCBE4:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmr f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f13.f64;
	// ble cr6,0x828fcca0
	if (!cr6.gt) goto loc_828FCCA0;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-5260
	ctx.r10.s64 = ctx.r10.s64 + -5260;
	// lfs f0,26800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FCC08:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fcc60
	if (cr6.lt) goto loc_828FCC60;
	// beq cr6,0x828fcc40
	if (cr6.eq) goto loc_828FCC40;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fcc94
	if (!cr6.lt) goto loc_828FCC94;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r3,-4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// bne cr6,0x828fcc94
	if (!cr6.eq) goto loc_828FCC94;
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// b 0x828fcc8c
	goto loc_828FCC8C;
loc_828FCC40:
	// addi r9,r10,-132
	ctx.r9.s64 = ctx.r10.s64 + -132;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fcc94
	if (!cr6.eq) goto loc_828FCC94;
	// addi r8,r10,-132
	ctx.r8.s64 = ctx.r10.s64 + -132;
	// addi r9,r10,-132
	ctx.r9.s64 = ctx.r10.s64 + -132;
	// b 0x828fcc7c
	goto loc_828FCC7C;
loc_828FCC60:
	// addi r9,r10,-212
	ctx.r9.s64 = ctx.r10.s64 + -212;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fcc94
	if (!cr6.eq) goto loc_828FCC94;
	// addi r8,r10,-212
	ctx.r8.s64 = ctx.r10.s64 + -212;
	// addi r9,r10,-212
	ctx.r9.s64 = ctx.r10.s64 + -212;
loc_828FCC7C:
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// lfsx f12,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f13,r11,r8
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
loc_828FCC8C:
	// fmuls f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
loc_828FCC94:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x828fcc08
	if (!cr0.eq) goto loc_828FCC08;
loc_828FCCA0:
	// stfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FCCAC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FCCBC"))) PPC_WEAK_FUNC(sub_828FCCBC);
PPC_FUNC_IMPL(__imp__sub_828FCCBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FCCC0"))) PPC_WEAK_FUNC(sub_828FCCC0);
PPC_FUNC_IMPL(__imp__sub_828FCCC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fccd8
	if (cr6.lt) goto loc_828FCCD8;
	// beq cr6,0x828fccd8
	if (cr6.eq) goto loc_828FCCD8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fccdc
	if (!cr6.lt) goto loc_828FCCDC;
loc_828FCCD8:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FCCDC:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fcd7c
	if (!cr6.gt) goto loc_828FCD7C;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-4456
	ctx.r9.s64 = ctx.r11.s64 + -4456;
	// lfs f12,9988(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
loc_828FCCFC:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fcd20
	if (cr6.lt) goto loc_828FCD20;
	// beq cr6,0x828fcd18
	if (cr6.eq) goto loc_828FCD18;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fcd6c
	if (!cr6.lt) goto loc_828FCD6C;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fcd28
	goto loc_828FCD28;
loc_828FCD18:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fcd24
	goto loc_828FCD24;
loc_828FCD20:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FCD24:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FCD28:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fcd6c
	if (cr6.eq) goto loc_828FCD6C;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// blt cr6,0x828fcd5c
	if (cr6.lt) goto loc_828FCD5C;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x828fcd5c
	if (cr6.lt) goto loc_828FCD5C;
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// bgt cr6,0x828fcd5c
	if (cr6.gt) goto loc_828FCD5C;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x828fcd60
	if (!cr6.gt) goto loc_828FCD60;
loc_828FCD5C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828FCD60:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fcd84
	if (cr6.eq) goto loc_828FCD84;
loc_828FCD6C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fccfc
	if (cr6.lt) goto loc_828FCCFC;
loc_828FCD7C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828FCD84:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FCD8C"))) PPC_WEAK_FUNC(sub_828FCD8C);
PPC_FUNC_IMPL(__imp__sub_828FCD8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FCD90"))) PPC_WEAK_FUNC(sub_828FCD90);
PPC_FUNC_IMPL(__imp__sub_828FCD90) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fcdb8
	if (cr6.lt) goto loc_828FCDB8;
	// beq cr6,0x828fcdb8
	if (cr6.eq) goto loc_828FCDB8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fcdbc
	if (!cr6.lt) goto loc_828FCDBC;
loc_828FCDB8:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FCDBC:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fce28
	if (!cr6.gt) goto loc_828FCE28;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-4456
	ctx.r9.s64 = ctx.r11.s64 + -4456;
loc_828FCDD4:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// blt cr6,0x828fcdf8
	if (cr6.lt) goto loc_828FCDF8;
	// beq cr6,0x828fcdf0
	if (cr6.eq) goto loc_828FCDF0;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// bge cr6,0x828fce18
	if (!cr6.lt) goto loc_828FCE18;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fce00
	goto loc_828FCE00;
loc_828FCDF0:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fcdfc
	goto loc_828FCDFC;
loc_828FCDF8:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FCDFC:
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FCE00:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fce18
	if (cr6.eq) goto loc_828FCE18;
	// bl 0x828f82e0
	ctx.lr = 0x828FCE0C;
	sub_828F82E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fce3c
	if (cr6.eq) goto loc_828FCE3C;
loc_828FCE18:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fcdd4
	if (cr6.lt) goto loc_828FCDD4;
loc_828FCE28:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FCE2C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_828FCE3C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828fce2c
	goto loc_828FCE2C;
}

__attribute__((alias("__imp__sub_828FCE44"))) PPC_WEAK_FUNC(sub_828FCE44);
PPC_FUNC_IMPL(__imp__sub_828FCE44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FCE48"))) PPC_WEAK_FUNC(sub_828FCE48);
PPC_FUNC_IMPL(__imp__sub_828FCE48) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FCE7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fceec
	if (cr6.lt) goto loc_828FCEEC;
	// beq cr6,0x828fcebc
	if (cr6.eq) goto loc_828FCEBC;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fcf18
	if (!cr6.lt) goto loc_828FCF18;
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-6668
	ctx.r10.s64 = ctx.r10.s64 + -6668;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FCEA0:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fceb0
	if (!cr6.eq) goto loc_828FCEB0;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FCEB0:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fcea0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FCEA0;
	// b 0x828fcf18
	goto loc_828FCF18;
loc_828FCEBC:
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-6668
	ctx.r10.s64 = ctx.r10.s64 + -6668;
	// addi r10,r10,-56
	ctx.r10.s64 = ctx.r10.s64 + -56;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FCED0:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fcee0
	if (!cr6.eq) goto loc_828FCEE0;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FCEE0:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fced0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FCED0;
	// b 0x828fcf18
	goto loc_828FCF18;
loc_828FCEEC:
	// li r11,6
	ctx.r11.s64 = 6;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-6668
	ctx.r10.s64 = ctx.r10.s64 + -6668;
	// addi r10,r10,-156
	ctx.r10.s64 = ctx.r10.s64 + -156;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FCF00:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fcf10
	if (!cr6.eq) goto loc_828FCF10;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FCF10:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fcf00
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FCF00;
loc_828FCF18:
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

__attribute__((alias("__imp__sub_828FCF34"))) PPC_WEAK_FUNC(sub_828FCF34);
PPC_FUNC_IMPL(__imp__sub_828FCF34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FCF38"))) PPC_WEAK_FUNC(sub_828FCF38);
PPC_FUNC_IMPL(__imp__sub_828FCF38) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828fcf58
	if (!cr6.eq) goto loc_828FCF58;
loc_828FCF50:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fd0ac
	goto loc_828FD0AC;
loc_828FCF58:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f13,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f13,8(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// bl 0x82545858
	ctx.lr = 0x828FCF70;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fcf50
	if (cr0.eq) goto loc_828FCF50;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FCF80;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fcf50
	if (cr0.eq) goto loc_828FCF50;
	// lbz r11,131(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828fcf50
	if (cr0.eq) goto loc_828FCF50;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FCF9C;
	sub_8254A698(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fcfb4
	if (!cr6.eq) goto loc_828FCFB4;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x825457a0
	ctx.lr = 0x828FCFB0;
	sub_825457A0(ctx, base);
	// b 0x828fcfb8
	goto loc_828FCFB8;
loc_828FCFB4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FCFB8:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fcf50
	if (cr0.eq) goto loc_828FCF50;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fcfe0
	if (cr6.lt) goto loc_828FCFE0;
	// beq cr6,0x828fcfd8
	if (cr6.eq) goto loc_828FCFD8;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fcfe4
	if (!cr6.lt) goto loc_828FCFE4;
loc_828FCFD8:
	// li r10,3
	ctx.r10.s64 = 3;
	// b 0x828fcfe4
	goto loc_828FCFE4;
loc_828FCFE0:
	// li r10,6
	ctx.r10.s64 = 6;
loc_828FCFE4:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmr f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f13.f64;
	// ble cr6,0x828fd0a0
	if (!cr6.gt) goto loc_828FD0A0;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-6668
	ctx.r10.s64 = ctx.r10.s64 + -6668;
	// lfs f0,26800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FD008:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fd060
	if (cr6.lt) goto loc_828FD060;
	// beq cr6,0x828fd040
	if (cr6.eq) goto loc_828FD040;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fd094
	if (!cr6.lt) goto loc_828FD094;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r3,-4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// bne cr6,0x828fd094
	if (!cr6.eq) goto loc_828FD094;
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// b 0x828fd08c
	goto loc_828FD08C;
loc_828FD040:
	// addi r9,r10,-56
	ctx.r9.s64 = ctx.r10.s64 + -56;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fd094
	if (!cr6.eq) goto loc_828FD094;
	// addi r8,r10,-56
	ctx.r8.s64 = ctx.r10.s64 + -56;
	// addi r9,r10,-56
	ctx.r9.s64 = ctx.r10.s64 + -56;
	// b 0x828fd07c
	goto loc_828FD07C;
loc_828FD060:
	// addi r9,r10,-156
	ctx.r9.s64 = ctx.r10.s64 + -156;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fd094
	if (!cr6.eq) goto loc_828FD094;
	// addi r8,r10,-156
	ctx.r8.s64 = ctx.r10.s64 + -156;
	// addi r9,r10,-156
	ctx.r9.s64 = ctx.r10.s64 + -156;
loc_828FD07C:
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// lfsx f12,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f13,r11,r8
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
loc_828FD08C:
	// fmuls f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
loc_828FD094:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x828fd008
	if (!cr0.eq) goto loc_828FD008;
loc_828FD0A0:
	// stfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FD0AC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FD0BC"))) PPC_WEAK_FUNC(sub_828FD0BC);
PPC_FUNC_IMPL(__imp__sub_828FD0BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD0C0"))) PPC_WEAK_FUNC(sub_828FD0C0);
PPC_FUNC_IMPL(__imp__sub_828FD0C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fd0d8
	if (cr6.lt) goto loc_828FD0D8;
	// beq cr6,0x828fd0d8
	if (cr6.eq) goto loc_828FD0D8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fd0dc
	if (!cr6.lt) goto loc_828FD0DC;
loc_828FD0D8:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FD0DC:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fd17c
	if (!cr6.gt) goto loc_828FD17C;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-5848
	ctx.r9.s64 = ctx.r11.s64 + -5848;
	// lfs f12,9988(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
loc_828FD0FC:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fd120
	if (cr6.lt) goto loc_828FD120;
	// beq cr6,0x828fd118
	if (cr6.eq) goto loc_828FD118;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fd16c
	if (!cr6.lt) goto loc_828FD16C;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fd128
	goto loc_828FD128;
loc_828FD118:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fd124
	goto loc_828FD124;
loc_828FD120:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FD124:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FD128:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fd16c
	if (cr6.eq) goto loc_828FD16C;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// blt cr6,0x828fd15c
	if (cr6.lt) goto loc_828FD15C;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x828fd15c
	if (cr6.lt) goto loc_828FD15C;
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// bgt cr6,0x828fd15c
	if (cr6.gt) goto loc_828FD15C;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x828fd160
	if (!cr6.gt) goto loc_828FD160;
loc_828FD15C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828FD160:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fd184
	if (cr6.eq) goto loc_828FD184;
loc_828FD16C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fd0fc
	if (cr6.lt) goto loc_828FD0FC;
loc_828FD17C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828FD184:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FD18C"))) PPC_WEAK_FUNC(sub_828FD18C);
PPC_FUNC_IMPL(__imp__sub_828FD18C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD190"))) PPC_WEAK_FUNC(sub_828FD190);
PPC_FUNC_IMPL(__imp__sub_828FD190) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fd1b8
	if (cr6.lt) goto loc_828FD1B8;
	// beq cr6,0x828fd1b8
	if (cr6.eq) goto loc_828FD1B8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fd1bc
	if (!cr6.lt) goto loc_828FD1BC;
loc_828FD1B8:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FD1BC:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fd228
	if (!cr6.gt) goto loc_828FD228;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-5848
	ctx.r9.s64 = ctx.r11.s64 + -5848;
loc_828FD1D4:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// blt cr6,0x828fd1f8
	if (cr6.lt) goto loc_828FD1F8;
	// beq cr6,0x828fd1f0
	if (cr6.eq) goto loc_828FD1F0;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// bge cr6,0x828fd218
	if (!cr6.lt) goto loc_828FD218;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fd200
	goto loc_828FD200;
loc_828FD1F0:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fd1fc
	goto loc_828FD1FC;
loc_828FD1F8:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FD1FC:
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FD200:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fd218
	if (cr6.eq) goto loc_828FD218;
	// bl 0x828f82e0
	ctx.lr = 0x828FD20C;
	sub_828F82E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fd23c
	if (cr6.eq) goto loc_828FD23C;
loc_828FD218:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fd1d4
	if (cr6.lt) goto loc_828FD1D4;
loc_828FD228:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FD22C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_828FD23C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828fd22c
	goto loc_828FD22C;
}

__attribute__((alias("__imp__sub_828FD244"))) PPC_WEAK_FUNC(sub_828FD244);
PPC_FUNC_IMPL(__imp__sub_828FD244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD248"))) PPC_WEAK_FUNC(sub_828FD248);
PPC_FUNC_IMPL(__imp__sub_828FD248) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FD27C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fd2b4
	if (cr6.lt) goto loc_828FD2B4;
	// bne cr6,0x828fd2e0
	if (!cr6.eq) goto loc_828FD2E0;
	// li r11,9
	ctx.r11.s64 = 9;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-8104
	ctx.r10.s64 = ctx.r10.s64 + -8104;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FD298:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fd2a8
	if (!cr6.eq) goto loc_828FD2A8;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FD2A8:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fd298
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FD298;
	// b 0x828fd2e0
	goto loc_828FD2E0;
loc_828FD2B4:
	// li r11,9
	ctx.r11.s64 = 9;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-8104
	ctx.r10.s64 = ctx.r10.s64 + -8104;
	// addi r10,r10,-144
	ctx.r10.s64 = ctx.r10.s64 + -144;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FD2C8:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fd2d8
	if (!cr6.eq) goto loc_828FD2D8;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FD2D8:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fd2c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FD2C8;
loc_828FD2E0:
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

__attribute__((alias("__imp__sub_828FD2FC"))) PPC_WEAK_FUNC(sub_828FD2FC);
PPC_FUNC_IMPL(__imp__sub_828FD2FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD300"))) PPC_WEAK_FUNC(sub_828FD300);
PPC_FUNC_IMPL(__imp__sub_828FD300) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828fd320
	if (!cr6.eq) goto loc_828FD320;
loc_828FD318:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fd43c
	goto loc_828FD43C;
loc_828FD320:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f13,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f13,8(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// bl 0x82545858
	ctx.lr = 0x828FD338;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fd318
	if (cr0.eq) goto loc_828FD318;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FD348;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fd318
	if (cr0.eq) goto loc_828FD318;
	// lbz r11,131(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828fd318
	if (cr0.eq) goto loc_828FD318;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FD364;
	sub_8254A698(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fd37c
	if (!cr6.eq) goto loc_828FD37C;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x825457a0
	ctx.lr = 0x828FD378;
	sub_825457A0(ctx, base);
	// b 0x828fd380
	goto loc_828FD380;
loc_828FD37C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FD380:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fd318
	if (cr0.eq) goto loc_828FD318;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fd398
	if (cr6.lt) goto loc_828FD398;
	// bne cr6,0x828fd39c
	if (!cr6.eq) goto loc_828FD39C;
loc_828FD398:
	// li r10,9
	ctx.r10.s64 = 9;
loc_828FD39C:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmr f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f13.f64;
	// ble cr6,0x828fd430
	if (!cr6.gt) goto loc_828FD430;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-8104
	ctx.r10.s64 = ctx.r10.s64 + -8104;
	// lfs f0,26800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FD3C0:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fd3f0
	if (cr6.lt) goto loc_828FD3F0;
	// bne cr6,0x828fd424
	if (!cr6.eq) goto loc_828FD424;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r3,-4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// bne cr6,0x828fd424
	if (!cr6.eq) goto loc_828FD424;
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// b 0x828fd41c
	goto loc_828FD41C;
loc_828FD3F0:
	// addi r9,r10,-144
	ctx.r9.s64 = ctx.r10.s64 + -144;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fd424
	if (!cr6.eq) goto loc_828FD424;
	// addi r8,r10,-144
	ctx.r8.s64 = ctx.r10.s64 + -144;
	// addi r9,r10,-144
	ctx.r9.s64 = ctx.r10.s64 + -144;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// lfsx f13,r11,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r11,r9
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
loc_828FD41C:
	// fmuls f12,f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
loc_828FD424:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x828fd3c0
	if (!cr0.eq) goto loc_828FD3C0;
loc_828FD430:
	// stfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FD43C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FD44C"))) PPC_WEAK_FUNC(sub_828FD44C);
PPC_FUNC_IMPL(__imp__sub_828FD44C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD450"))) PPC_WEAK_FUNC(sub_828FD450);
PPC_FUNC_IMPL(__imp__sub_828FD450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fd468
	if (cr6.lt) goto loc_828FD468;
	// beq cr6,0x828fd468
	if (cr6.eq) goto loc_828FD468;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fd46c
	if (!cr6.lt) goto loc_828FD46C;
loc_828FD468:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FD46C:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fd50c
	if (!cr6.gt) goto loc_828FD50C;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-7208
	ctx.r9.s64 = ctx.r11.s64 + -7208;
	// lfs f12,9988(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
loc_828FD48C:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fd4b0
	if (cr6.lt) goto loc_828FD4B0;
	// beq cr6,0x828fd4a8
	if (cr6.eq) goto loc_828FD4A8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fd4fc
	if (!cr6.lt) goto loc_828FD4FC;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fd4b8
	goto loc_828FD4B8;
loc_828FD4A8:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fd4b4
	goto loc_828FD4B4;
loc_828FD4B0:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FD4B4:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FD4B8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fd4fc
	if (cr6.eq) goto loc_828FD4FC;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// blt cr6,0x828fd4ec
	if (cr6.lt) goto loc_828FD4EC;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x828fd4ec
	if (cr6.lt) goto loc_828FD4EC;
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// bgt cr6,0x828fd4ec
	if (cr6.gt) goto loc_828FD4EC;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x828fd4f0
	if (!cr6.gt) goto loc_828FD4F0;
loc_828FD4EC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828FD4F0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fd514
	if (cr6.eq) goto loc_828FD514;
loc_828FD4FC:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fd48c
	if (cr6.lt) goto loc_828FD48C;
loc_828FD50C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828FD514:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FD51C"))) PPC_WEAK_FUNC(sub_828FD51C);
PPC_FUNC_IMPL(__imp__sub_828FD51C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD520"))) PPC_WEAK_FUNC(sub_828FD520);
PPC_FUNC_IMPL(__imp__sub_828FD520) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fd548
	if (cr6.lt) goto loc_828FD548;
	// beq cr6,0x828fd548
	if (cr6.eq) goto loc_828FD548;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fd54c
	if (!cr6.lt) goto loc_828FD54C;
loc_828FD548:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FD54C:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fd5b8
	if (!cr6.gt) goto loc_828FD5B8;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-7208
	ctx.r9.s64 = ctx.r11.s64 + -7208;
loc_828FD564:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// blt cr6,0x828fd588
	if (cr6.lt) goto loc_828FD588;
	// beq cr6,0x828fd580
	if (cr6.eq) goto loc_828FD580;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// bge cr6,0x828fd5a8
	if (!cr6.lt) goto loc_828FD5A8;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fd590
	goto loc_828FD590;
loc_828FD580:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fd58c
	goto loc_828FD58C;
loc_828FD588:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FD58C:
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FD590:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fd5a8
	if (cr6.eq) goto loc_828FD5A8;
	// bl 0x828f82e0
	ctx.lr = 0x828FD59C;
	sub_828F82E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fd5cc
	if (cr6.eq) goto loc_828FD5CC;
loc_828FD5A8:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fd564
	if (cr6.lt) goto loc_828FD564;
loc_828FD5B8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FD5BC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_828FD5CC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828fd5bc
	goto loc_828FD5BC;
}

__attribute__((alias("__imp__sub_828FD5D4"))) PPC_WEAK_FUNC(sub_828FD5D4);
PPC_FUNC_IMPL(__imp__sub_828FD5D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD5D8"))) PPC_WEAK_FUNC(sub_828FD5D8);
PPC_FUNC_IMPL(__imp__sub_828FD5D8) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x828fd768
	ctx.lr = 0x828FD5FC;
	sub_828FD768(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fd74c
	if (cr0.eq) goto loc_828FD74C;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r30,23
	cr6.compare<uint32_t>(ctx.r30.u32, 23, xer);
	// blt cr6,0x828fd614
	if (cr6.lt) goto loc_828FD614;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828FD614:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r9,r9,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x828fd74c
	if (cr6.eq) goto loc_828FD74C;
	// lbz r11,894(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 894);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fd74c
	if (cr6.eq) goto loc_828FD74C;
	// lbz r11,619(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 619);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828fd74c
	if (!cr0.eq) goto loc_828FD74C;
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// blt cr6,0x828fd704
	if (cr6.lt) goto loc_828FD704;
	// beq cr6,0x828fd6b4
	if (cr6.eq) goto loc_828FD6B4;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// bge cr6,0x828fd74c
	if (!cr6.lt) goto loc_828FD74C;
	// li r10,9
	ctx.r10.s64 = 9;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9728
	ctx.r11.s64 = ctx.r11.s64 + -9728;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,200
	ctx.r11.s64 = ctx.r11.s64 + 200;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lfs f0,26800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FD67C:
	// lwz r10,-4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fd6a8
	if (!cr6.eq) goto loc_828FD6A8;
	// cmpwi cr6,r30,9
	cr6.compare<int32_t>(ctx.r30.s32, 9, xer);
	// beq cr6,0x828fd6a8
	if (cr6.eq) goto loc_828FD6A8;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,132(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 132, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,136(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 136, temp.u32);
loc_828FD6A8:
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x828fd67c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FD67C;
	// b 0x828fd74c
	goto loc_828FD74C;
loc_828FD6B4:
	// li r10,5
	ctx.r10.s64 = 5;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9728
	ctx.r11.s64 = ctx.r11.s64 + -9728;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lfs f0,26800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FD6D4:
	// lwz r10,-4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fd6f8
	if (!cr6.eq) goto loc_828FD6F8;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,132(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 132, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,136(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 136, temp.u32);
loc_828FD6F8:
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x828fd6d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FD6D4;
	// b 0x828fd74c
	goto loc_828FD74C;
loc_828FD704:
	// li r10,7
	ctx.r10.s64 = 7;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9728
	ctx.r11.s64 = ctx.r11.s64 + -9728;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lfs f0,26800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FD720:
	// lwz r10,-4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fd744
	if (!cr6.eq) goto loc_828FD744;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,132(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 132, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,136(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 136, temp.u32);
loc_828FD744:
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x828fd720
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FD720;
loc_828FD74C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FD764"))) PPC_WEAK_FUNC(sub_828FD764);
PPC_FUNC_IMPL(__imp__sub_828FD764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD768"))) PPC_WEAK_FUNC(sub_828FD768);
PPC_FUNC_IMPL(__imp__sub_828FD768) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FD79C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fd80c
	if (cr6.lt) goto loc_828FD80C;
	// beq cr6,0x828fd7dc
	if (cr6.eq) goto loc_828FD7DC;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fd838
	if (!cr6.lt) goto loc_828FD838;
	// li r11,9
	ctx.r11.s64 = 9;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-9528
	ctx.r10.s64 = ctx.r10.s64 + -9528;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FD7C0:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fd7d0
	if (!cr6.eq) goto loc_828FD7D0;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FD7D0:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fd7c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FD7C0;
	// b 0x828fd838
	goto loc_828FD838;
loc_828FD7DC:
	// li r11,5
	ctx.r11.s64 = 5;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-9528
	ctx.r10.s64 = ctx.r10.s64 + -9528;
	// addi r10,r10,-80
	ctx.r10.s64 = ctx.r10.s64 + -80;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FD7F0:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fd800
	if (!cr6.eq) goto loc_828FD800;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FD800:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fd7f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FD7F0;
	// b 0x828fd838
	goto loc_828FD838;
loc_828FD80C:
	// li r11,7
	ctx.r11.s64 = 7;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-9528
	ctx.r10.s64 = ctx.r10.s64 + -9528;
	// addi r10,r10,-200
	ctx.r10.s64 = ctx.r10.s64 + -200;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FD820:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fd830
	if (!cr6.eq) goto loc_828FD830;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FD830:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fd820
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FD820;
loc_828FD838:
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

__attribute__((alias("__imp__sub_828FD854"))) PPC_WEAK_FUNC(sub_828FD854);
PPC_FUNC_IMPL(__imp__sub_828FD854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD858"))) PPC_WEAK_FUNC(sub_828FD858);
PPC_FUNC_IMPL(__imp__sub_828FD858) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828fd878
	if (!cr6.eq) goto loc_828FD878;
loc_828FD870:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fd9d4
	goto loc_828FD9D4;
loc_828FD878:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f13,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f13,8(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// bl 0x82545858
	ctx.lr = 0x828FD890;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fd870
	if (cr0.eq) goto loc_828FD870;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FD8A0;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fd870
	if (cr0.eq) goto loc_828FD870;
	// lbz r11,131(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828fd870
	if (cr0.eq) goto loc_828FD870;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FD8BC;
	sub_8254A698(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fd8d4
	if (!cr6.eq) goto loc_828FD8D4;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x825457a0
	ctx.lr = 0x828FD8D0;
	sub_825457A0(ctx, base);
	// b 0x828fd8d8
	goto loc_828FD8D8;
loc_828FD8D4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FD8D8:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fd870
	if (cr0.eq) goto loc_828FD870;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fd908
	if (cr6.lt) goto loc_828FD908;
	// beq cr6,0x828fd900
	if (cr6.eq) goto loc_828FD900;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fd90c
	if (!cr6.lt) goto loc_828FD90C;
	// li r10,9
	ctx.r10.s64 = 9;
	// b 0x828fd90c
	goto loc_828FD90C;
loc_828FD900:
	// li r10,5
	ctx.r10.s64 = 5;
	// b 0x828fd90c
	goto loc_828FD90C;
loc_828FD908:
	// li r10,7
	ctx.r10.s64 = 7;
loc_828FD90C:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmr f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f13.f64;
	// ble cr6,0x828fd9c8
	if (!cr6.gt) goto loc_828FD9C8;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-9528
	ctx.r10.s64 = ctx.r10.s64 + -9528;
	// lfs f0,26800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FD930:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fd988
	if (cr6.lt) goto loc_828FD988;
	// beq cr6,0x828fd968
	if (cr6.eq) goto loc_828FD968;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fd9bc
	if (!cr6.lt) goto loc_828FD9BC;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r3,-4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// bne cr6,0x828fd9bc
	if (!cr6.eq) goto loc_828FD9BC;
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// b 0x828fd9b4
	goto loc_828FD9B4;
loc_828FD968:
	// addi r9,r10,-80
	ctx.r9.s64 = ctx.r10.s64 + -80;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fd9bc
	if (!cr6.eq) goto loc_828FD9BC;
	// addi r8,r10,-80
	ctx.r8.s64 = ctx.r10.s64 + -80;
	// addi r9,r10,-80
	ctx.r9.s64 = ctx.r10.s64 + -80;
	// b 0x828fd9a4
	goto loc_828FD9A4;
loc_828FD988:
	// addi r9,r10,-200
	ctx.r9.s64 = ctx.r10.s64 + -200;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fd9bc
	if (!cr6.eq) goto loc_828FD9BC;
	// addi r8,r10,-200
	ctx.r8.s64 = ctx.r10.s64 + -200;
	// addi r9,r10,-200
	ctx.r9.s64 = ctx.r10.s64 + -200;
loc_828FD9A4:
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// lfsx f12,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f13,r11,r8
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
loc_828FD9B4:
	// fmuls f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
loc_828FD9BC:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x828fd930
	if (!cr0.eq) goto loc_828FD930;
loc_828FD9C8:
	// stfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FD9D4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FD9E4"))) PPC_WEAK_FUNC(sub_828FD9E4);
PPC_FUNC_IMPL(__imp__sub_828FD9E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD9E8"))) PPC_WEAK_FUNC(sub_828FD9E8);
PPC_FUNC_IMPL(__imp__sub_828FD9E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fda00
	if (cr6.lt) goto loc_828FDA00;
	// beq cr6,0x828fda00
	if (cr6.eq) goto loc_828FDA00;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fda04
	if (!cr6.lt) goto loc_828FDA04;
loc_828FDA00:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FDA04:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fdaa4
	if (!cr6.gt) goto loc_828FDAA4;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-8616
	ctx.r9.s64 = ctx.r11.s64 + -8616;
	// lfs f12,9988(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
loc_828FDA24:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fda48
	if (cr6.lt) goto loc_828FDA48;
	// beq cr6,0x828fda40
	if (cr6.eq) goto loc_828FDA40;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fda94
	if (!cr6.lt) goto loc_828FDA94;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fda50
	goto loc_828FDA50;
loc_828FDA40:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fda4c
	goto loc_828FDA4C;
loc_828FDA48:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FDA4C:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FDA50:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fda94
	if (cr6.eq) goto loc_828FDA94;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// blt cr6,0x828fda84
	if (cr6.lt) goto loc_828FDA84;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x828fda84
	if (cr6.lt) goto loc_828FDA84;
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// bgt cr6,0x828fda84
	if (cr6.gt) goto loc_828FDA84;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x828fda88
	if (!cr6.gt) goto loc_828FDA88;
loc_828FDA84:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828FDA88:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fdaac
	if (cr6.eq) goto loc_828FDAAC;
loc_828FDA94:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fda24
	if (cr6.lt) goto loc_828FDA24;
loc_828FDAA4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828FDAAC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FDAB4"))) PPC_WEAK_FUNC(sub_828FDAB4);
PPC_FUNC_IMPL(__imp__sub_828FDAB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FDAB8"))) PPC_WEAK_FUNC(sub_828FDAB8);
PPC_FUNC_IMPL(__imp__sub_828FDAB8) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fdae0
	if (cr6.lt) goto loc_828FDAE0;
	// beq cr6,0x828fdae0
	if (cr6.eq) goto loc_828FDAE0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fdae4
	if (!cr6.lt) goto loc_828FDAE4;
loc_828FDAE0:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FDAE4:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fdb50
	if (!cr6.gt) goto loc_828FDB50;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-8616
	ctx.r9.s64 = ctx.r11.s64 + -8616;
loc_828FDAFC:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// blt cr6,0x828fdb20
	if (cr6.lt) goto loc_828FDB20;
	// beq cr6,0x828fdb18
	if (cr6.eq) goto loc_828FDB18;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// bge cr6,0x828fdb40
	if (!cr6.lt) goto loc_828FDB40;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fdb28
	goto loc_828FDB28;
loc_828FDB18:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fdb24
	goto loc_828FDB24;
loc_828FDB20:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FDB24:
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FDB28:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fdb40
	if (cr6.eq) goto loc_828FDB40;
	// bl 0x828f82e0
	ctx.lr = 0x828FDB34;
	sub_828F82E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fdb64
	if (cr6.eq) goto loc_828FDB64;
loc_828FDB40:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fdafc
	if (cr6.lt) goto loc_828FDAFC;
loc_828FDB50:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FDB54:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_828FDB64:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828fdb54
	goto loc_828FDB54;
}

__attribute__((alias("__imp__sub_828FDB6C"))) PPC_WEAK_FUNC(sub_828FDB6C);
PPC_FUNC_IMPL(__imp__sub_828FDB6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FDB70"))) PPC_WEAK_FUNC(sub_828FDB70);
PPC_FUNC_IMPL(__imp__sub_828FDB70) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FDBA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fdc14
	if (cr6.lt) goto loc_828FDC14;
	// beq cr6,0x828fdbe4
	if (cr6.eq) goto loc_828FDBE4;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fdc40
	if (!cr6.lt) goto loc_828FDC40;
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-10920
	ctx.r10.s64 = ctx.r10.s64 + -10920;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FDBC8:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fdbd8
	if (!cr6.eq) goto loc_828FDBD8;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FDBD8:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fdbc8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FDBC8;
	// b 0x828fdc40
	goto loc_828FDC40;
loc_828FDBE4:
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-10920
	ctx.r10.s64 = ctx.r10.s64 + -10920;
	// addi r10,r10,-52
	ctx.r10.s64 = ctx.r10.s64 + -52;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FDBF8:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fdc08
	if (!cr6.eq) goto loc_828FDC08;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FDC08:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fdbf8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FDBF8;
	// b 0x828fdc40
	goto loc_828FDC40;
loc_828FDC14:
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-10920
	ctx.r10.s64 = ctx.r10.s64 + -10920;
	// addi r10,r10,-104
	ctx.r10.s64 = ctx.r10.s64 + -104;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FDC28:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fdc38
	if (!cr6.eq) goto loc_828FDC38;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FDC38:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fdc28
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FDC28;
loc_828FDC40:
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

__attribute__((alias("__imp__sub_828FDC5C"))) PPC_WEAK_FUNC(sub_828FDC5C);
PPC_FUNC_IMPL(__imp__sub_828FDC5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FDC60"))) PPC_WEAK_FUNC(sub_828FDC60);
PPC_FUNC_IMPL(__imp__sub_828FDC60) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828fdc80
	if (!cr6.eq) goto loc_828FDC80;
loc_828FDC78:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fddcc
	goto loc_828FDDCC;
loc_828FDC80:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f13,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f13,8(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// bl 0x82545858
	ctx.lr = 0x828FDC98;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fdc78
	if (cr0.eq) goto loc_828FDC78;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FDCA8;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fdc78
	if (cr0.eq) goto loc_828FDC78;
	// lbz r11,131(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828fdc78
	if (cr0.eq) goto loc_828FDC78;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FDCC4;
	sub_8254A698(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fdcdc
	if (!cr6.eq) goto loc_828FDCDC;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x825457a0
	ctx.lr = 0x828FDCD8;
	sub_825457A0(ctx, base);
	// b 0x828fdce0
	goto loc_828FDCE0;
loc_828FDCDC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FDCE0:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fdc78
	if (cr0.eq) goto loc_828FDC78;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fdd00
	if (cr6.lt) goto loc_828FDD00;
	// beq cr6,0x828fdd00
	if (cr6.eq) goto loc_828FDD00;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fdd04
	if (!cr6.lt) goto loc_828FDD04;
loc_828FDD00:
	// li r10,3
	ctx.r10.s64 = 3;
loc_828FDD04:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmr f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f13.f64;
	// ble cr6,0x828fddc0
	if (!cr6.gt) goto loc_828FDDC0;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-10920
	ctx.r10.s64 = ctx.r10.s64 + -10920;
	// lfs f0,26800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FDD28:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fdd80
	if (cr6.lt) goto loc_828FDD80;
	// beq cr6,0x828fdd60
	if (cr6.eq) goto loc_828FDD60;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fddb4
	if (!cr6.lt) goto loc_828FDDB4;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r3,-4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// bne cr6,0x828fddb4
	if (!cr6.eq) goto loc_828FDDB4;
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// b 0x828fddac
	goto loc_828FDDAC;
loc_828FDD60:
	// addi r9,r10,-52
	ctx.r9.s64 = ctx.r10.s64 + -52;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fddb4
	if (!cr6.eq) goto loc_828FDDB4;
	// addi r8,r10,-52
	ctx.r8.s64 = ctx.r10.s64 + -52;
	// addi r9,r10,-52
	ctx.r9.s64 = ctx.r10.s64 + -52;
	// b 0x828fdd9c
	goto loc_828FDD9C;
loc_828FDD80:
	// addi r9,r10,-104
	ctx.r9.s64 = ctx.r10.s64 + -104;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fddb4
	if (!cr6.eq) goto loc_828FDDB4;
	// addi r8,r10,-104
	ctx.r8.s64 = ctx.r10.s64 + -104;
	// addi r9,r10,-104
	ctx.r9.s64 = ctx.r10.s64 + -104;
loc_828FDD9C:
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// lfsx f12,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f13,r11,r8
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
loc_828FDDAC:
	// fmuls f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
loc_828FDDB4:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x828fdd28
	if (!cr0.eq) goto loc_828FDD28;
loc_828FDDC0:
	// stfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FDDCC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

