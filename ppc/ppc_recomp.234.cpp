#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82EDC638"))) PPC_WEAK_FUNC(sub_82EDC638);
PPC_FUNC_IMPL(__imp__sub_82EDC638) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82edc698
	if (cr6.eq) goto loc_82EDC698;
	// lwz r11,116(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 116);
	// addi r3,r4,116
	ctx.r3.s64 = ctx.r4.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDC66C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82edc684
	if (cr0.eq) goto loc_82EDC684;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b3320
	ctx.lr = 0x82EDC67C;
	sub_827B3320(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b2678
	ctx.lr = 0x82EDC684;
	sub_827B2678(ctx, base);
loc_82EDC684:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,555(r31)
	PPC_STORE_U8(ctx.r31.u32 + 555, ctx.r11.u8);
	// stb r11,636(r31)
	PPC_STORE_U8(ctx.r31.u32 + 636, ctx.r11.u8);
	// bl 0x82546270
	ctx.lr = 0x82EDC698;
	sub_82546270(ctx, base);
loc_82EDC698:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDC6B0"))) PPC_WEAK_FUNC(sub_82EDC6B0);
PPC_FUNC_IMPL(__imp__sub_82EDC6B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EDC6B8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,-20784(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// bl 0x828723a8
	ctx.lr = 0x82EDC6D0;
	sub_828723A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82edc638
	ctx.lr = 0x82EDC6DC;
	sub_82EDC638(ctx, base);
	// li r29,396
	ctx.r29.s64 = 396;
loc_82EDC6E0:
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lwzx r11,r29,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// lwz r3,17024(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17024);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82edc704
	if (cr6.eq) goto loc_82EDC704;
	// bl 0x8273a9a0
	ctx.lr = 0x82EDC6F8;
	sub_8273A9A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82edc638
	ctx.lr = 0x82EDC704;
	sub_82EDC638(ctx, base);
loc_82EDC704:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82EDC708:
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lwzx r3,r29,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82edc720
	if (!cr6.eq) goto loc_82EDC720;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82edc72c
	goto loc_82EDC72C;
loc_82EDC720:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8287f470
	ctx.lr = 0x82EDC728;
	sub_8287F470(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82EDC72C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82edc638
	ctx.lr = 0x82EDC738;
	sub_82EDC638(ctx, base);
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
	ctx.lr = 0x82EDC754;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// blt cr6,0x82edc708
	if (cr6.lt) goto loc_82EDC708;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpwi cr6,r29,404
	cr6.compare<int32_t>(ctx.r29.s32, 404, xer);
	// blt cr6,0x82edc6e0
	if (cr6.lt) goto loc_82EDC6E0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82edc5b8
	ctx.lr = 0x82EDC774;
	sub_82EDC5B8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDC77C"))) PPC_WEAK_FUNC(sub_82EDC77C);
PPC_FUNC_IMPL(__imp__sub_82EDC77C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDC780"))) PPC_WEAK_FUNC(sub_82EDC780);
PPC_FUNC_IMPL(__imp__sub_82EDC780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82EDC788;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r24,0
	ctx.r24.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
	// lis r25,-31919
	ctx.r25.s64 = -2091843584;
loc_82EDC79C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,-20784(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// bl 0x828723a8
	ctx.lr = 0x82EDC7A8;
	sub_828723A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82edc638
	ctx.lr = 0x82EDC7B8;
	sub_82EDC638(ctx, base);
	// lwz r11,944(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82edc7c8
	if (cr6.eq) goto loc_82EDC7C8;
	// stb r24,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r24.u8);
loc_82EDC7C8:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// blt cr6,0x82edc79c
	if (cr6.lt) goto loc_82EDC79C;
	// mr r27,r24
	ctx.r27.u64 = ctx.r24.u64;
	// li r28,396
	ctx.r28.s64 = 396;
	// lis r26,-31944
	ctx.r26.s64 = -2093481984;
loc_82EDC7E0:
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// lwzx r11,r28,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r11.u32);
	// lwz r3,17024(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17024);
	// bl 0x8273a9a0
	ctx.lr = 0x82EDC7F0;
	sub_8273A9A0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82edc638
	ctx.lr = 0x82EDC800;
	sub_82EDC638(ctx, base);
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82edc810
	if (cr6.eq) goto loc_82EDC810;
	// stb r24,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r24.u8);
loc_82EDC810:
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
loc_82EDC814:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,-24568(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82ebaef0
	ctx.lr = 0x82EDC824;
	sub_82EBAEF0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82edc638
	ctx.lr = 0x82EDC834;
	sub_82EDC638(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825457a0
	ctx.lr = 0x82EDC83C;
	sub_825457A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edc858
	if (cr0.eq) goto loc_82EDC858;
	// li r6,8
	ctx.r6.s64 = 8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82EDC858;
	sub_82ED47F0(ctx, base);
loc_82EDC858:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,29
	ctx.r4.s64 = 29;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827d1650
	ctx.lr = 0x82EDC868;
	sub_827D1650(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// blt cr6,0x82edc814
	if (cr6.lt) goto loc_82EDC814;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r28,404
	cr6.compare<int32_t>(ctx.r28.s32, 404, xer);
	// blt cr6,0x82edc7e0
	if (cr6.lt) goto loc_82EDC7E0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82edc510
	ctx.lr = 0x82EDC88C;
	sub_82EDC510(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDC894"))) PPC_WEAK_FUNC(sub_82EDC894);
PPC_FUNC_IMPL(__imp__sub_82EDC894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDC898"))) PPC_WEAK_FUNC(sub_82EDC898);
PPC_FUNC_IMPL(__imp__sub_82EDC898) {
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
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82edc8d4
	if (cr6.eq) goto loc_82EDC8D4;
	// ble cr6,0x82edc8d8
	if (!cr6.gt) goto loc_82EDC8D8;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x82edc918
	if (!cr6.gt) goto loc_82EDC918;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x82edc8d8
	if (!cr6.gt) goto loc_82EDC8D8;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bgt cr6,0x82edc8d8
	if (cr6.gt) goto loc_82EDC8D8;
loc_82EDC8D4:
	// li r10,2
	ctx.r10.s64 = 2;
loc_82EDC8D8:
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r11,255
	ctx.r11.s64 = 255;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stb r11,93(r1)
	PPC_STORE_U8(ctx.r1.u32 + 93, ctx.r11.u8);
	// stb r11,94(r1)
	PPC_STORE_U8(ctx.r1.u32 + 94, ctx.r11.u8);
	// stb r9,95(r1)
	PPC_STORE_U8(ctx.r1.u32 + 95, ctx.r9.u8);
	// lwz r3,88(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// bl 0x82f081e0
	ctx.lr = 0x82EDC908;
	sub_82F081E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82EDC918:
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x82edc8d8
	goto loc_82EDC8D8;
}

__attribute__((alias("__imp__sub_82EDC920"))) PPC_WEAK_FUNC(sub_82EDC920);
PPC_FUNC_IMPL(__imp__sub_82EDC920) {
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
	// lwz r3,88(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// bl 0x82f07fd0
	ctx.lr = 0x82EDC934;
	sub_82F07FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82edc944
	if (cr0.eq) goto loc_82EDC944;
	// bl 0x82f083d0
	ctx.lr = 0x82EDC940;
	sub_82F083D0(ctx, base);
	// b 0x82edc948
	goto loc_82EDC948;
loc_82EDC944:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EDC948:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDC958"))) PPC_WEAK_FUNC(sub_82EDC958);
PPC_FUNC_IMPL(__imp__sub_82EDC958) {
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
	ctx.lr = 0x82EDC960;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r28,-1
	ctx.r28.s64 = -1;
	// li r29,0
	ctx.r29.s64 = 0;
loc_82EDC970:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82EDC974:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,88(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 88);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82f07fd0
	ctx.lr = 0x82EDC984;
	sub_82F07FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82edc994
	if (cr0.eq) goto loc_82EDC994;
	// bl 0x82f083d0
	ctx.lr = 0x82EDC990;
	sub_82F083D0(ctx, base);
	// b 0x82edc998
	goto loc_82EDC998;
loc_82EDC994:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EDC998:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82edc9e4
	if (cr6.eq) goto loc_82EDC9E4;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDC9B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82edc9e4
	if (cr0.eq) goto loc_82EDC9E4;
	// bl 0x827b23b0
	ctx.lr = 0x82EDC9C0;
	sub_827B23B0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82edc9e4
	if (cr0.eq) goto loc_82EDC9E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82251540
	ctx.lr = 0x82EDC9D0;
	sub_82251540(ctx, base);
	// cmplw cr6,r28,r3
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r3.u32, xer);
	// ble cr6,0x82edc9e4
	if (!cr6.gt) goto loc_82EDC9E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82251540
	ctx.lr = 0x82EDC9E0;
	sub_82251540(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_82EDC9E4:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(ctx.r30.s32, 6, xer);
	// blt cr6,0x82edc974
	if (cr6.lt) goto loc_82EDC974;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x82edc970
	if (cr6.lt) goto loc_82EDC970;
	// addi r11,r28,-1
	ctx.r11.s64 = ctx.r28.s64 + -1;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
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
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f0,100(r27)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r27.u32 + 100, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDCA2C"))) PPC_WEAK_FUNC(sub_82EDCA2C);
PPC_FUNC_IMPL(__imp__sub_82EDCA2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDCA30"))) PPC_WEAK_FUNC(sub_82EDCA30);
PPC_FUNC_IMPL(__imp__sub_82EDCA30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EDCA38;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82edcc1c
	if (cr6.eq) goto loc_82EDCC1C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,10
	ctx.r11.s64 = 10;
	// rlwinm. r9,r4,0,27,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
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
	// srawi r9,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 8;
	// addze r30,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r30.s64 = temp.s64;
	// beq 0x82edcab0
	if (cr0.eq) goto loc_82EDCAB0;
	// li r31,5
	ctx.r31.s64 = 5;
	// b 0x82edcb00
	goto loc_82EDCB00;
loc_82EDCAB0:
	// rlwinm. r9,r28,0,26,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82edcac0
	if (cr0.eq) goto loc_82EDCAC0;
	// li r31,4
	ctx.r31.s64 = 4;
	// b 0x82edcb00
	goto loc_82EDCB00;
loc_82EDCAC0:
	// rlwinm r9,r11,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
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
	// addi r31,r11,4
	ctx.r31.s64 = ctx.r11.s64 + 4;
loc_82EDCB00:
	// lwz r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// bl 0x82f07f60
	ctx.lr = 0x82EDCB08;
	sub_82F07F60(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edcb18
	if (cr0.eq) goto loc_82EDCB18;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82edcbb8
	goto loc_82EDCBB8;
loc_82EDCB18:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// bne cr6,0x82edcb34
	if (!cr6.eq) goto loc_82EDCB34;
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,9
	ctx.r10.s64 = 9;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// b 0x82edcbe0
	goto loc_82EDCBE0;
loc_82EDCB34:
	// lwz r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// bl 0x82f07f40
	ctx.lr = 0x82EDCB3C;
	sub_82F07F40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edcb50
	if (!cr0.eq) goto loc_82EDCB50;
	// li r8,2
	ctx.r8.s64 = 2;
	// li r7,3
	ctx.r7.s64 = 3;
	// b 0x82edcb98
	goto loc_82EDCB98;
loc_82EDCB50:
	// lwz r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// bl 0x82f07f48
	ctx.lr = 0x82EDCB58;
	sub_82F07F48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edcb68
	if (cr0.eq) goto loc_82EDCB68;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82edcbb8
	goto loc_82EDCBB8;
loc_82EDCB68:
	// lwz r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// bl 0x82f07f68
	ctx.lr = 0x82EDCB70;
	sub_82F07F68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82edcbb8
	if (cr6.eq) goto loc_82EDCBB8;
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82edcbc4
	if (cr6.eq) goto loc_82EDCBC4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82edcbb4
	if (cr6.eq) goto loc_82EDCBB4;
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,5
	ctx.r7.s64 = 5;
loc_82EDCB98:
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,84
	ctx.r10.s64 = ctx.r1.s64 + 84;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// stw r7,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
	// b 0x82edcbe0
	goto loc_82EDCBE0;
loc_82EDCBB4:
	// li r11,7
	ctx.r11.s64 = 7;
loc_82EDCBB8:
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x82edcbe0
	goto loc_82EDCBE0;
loc_82EDCBC4:
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,84
	ctx.r10.s64 = ctx.r1.s64 + 84;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// li r8,6
	ctx.r8.s64 = 6;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
loc_82EDCBE0:
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
loc_82EDCBE8:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// srw r9,r28,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r28.u32 >> (ctx.r9.u8 & 0x3F));
	// clrlwi. r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82edcc0c
	if (cr0.eq) goto loc_82EDCC0C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82edcbe8
	if (cr6.lt) goto loc_82EDCBE8;
	// b 0x82edcc1c
	goto loc_82EDCC1C;
loc_82EDCC0C:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r11,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r11.u32);
loc_82EDCC1C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDCC24"))) PPC_WEAK_FUNC(sub_82EDCC24);
PPC_FUNC_IMPL(__imp__sub_82EDCC24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDCC28"))) PPC_WEAK_FUNC(sub_82EDCC28);
PPC_FUNC_IMPL(__imp__sub_82EDCC28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x82EDCC30;
	__savegprlr_20(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// li r22,0
	ctx.r22.s64 = 0;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// mr r21,r22
	ctx.r21.u64 = ctx.r22.u64;
	// blt cr6,0x82edcc5c
	if (cr6.lt) goto loc_82EDCC5C;
loc_82EDCC54:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x82edce60
	goto loc_82EDCE60;
loc_82EDCC5C:
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r9,r11,r24
	ctx.r9.u64 = ctx.r11.u64 + ctx.r24.u64;
	// lwzx r11,r11,r24
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r24.u32);
	// lwz r8,4(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r7,8(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lwz r9,12(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// stw r7,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r7.u32);
	// stw r9,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r9.u32);
	// lwz r31,144(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82edcc54
	if (cr6.eq) goto loc_82EDCC54;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f07f20
	ctx.lr = 0x82EDCCA0;
	sub_82F07F20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lwz r30,148(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(ctx.r30.s32, 8, xer);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r29,r11,1
	ctx.r29.s64 = ctx.r11.s64 + 1;
	// blt cr6,0x82edccc8
	if (cr6.lt) goto loc_82EDCCC8;
	// cmpwi cr6,r30,9
	cr6.compare<int32_t>(ctx.r30.s32, 9, xer);
	// ble cr6,0x82edccd8
	if (!cr6.gt) goto loc_82EDCCD8;
loc_82EDCCC8:
	// srw r11,r28,r29
	ctx.r11.u64 = ctx.r29.u8 & 0x20 ? 0 : (ctx.r28.u32 >> (ctx.r29.u8 & 0x3F));
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edccd8
	if (cr0.eq) goto loc_82EDCCD8;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
loc_82EDCCD8:
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// slw r11,r11,r29
	ctx.r11.u64 = ctx.r29.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r29.u8 & 0x3F));
	// or r20,r11,r28
	ctx.r20.u64 = ctx.r11.u64 | ctx.r28.u64;
	// bl 0x82f07f20
	ctx.lr = 0x82EDCCEC;
	sub_82F07F20(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f07f38
	ctx.lr = 0x82EDCCF8;
	sub_82F07F38(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// rlwinm r26,r30,4,0,27
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// stb r3,94(r1)
	PPC_STORE_U8(ctx.r1.u32 + 94, ctx.r3.u8);
	// addi r27,r11,12048
	ctx.r27.s64 = ctx.r11.s64 + 12048;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r28,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r28.u8);
	// stb r23,93(r1)
	PPC_STORE_U8(ctx.r1.u32 + 93, ctx.r23.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// stb r22,95(r1)
	PPC_STORE_U8(ctx.r1.u32 + 95, ctx.r22.u8);
	// lwzx r11,r26,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r27.u32);
	// lwz r3,88(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 88);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82f081e0
	ctx.lr = 0x82EDCD38;
	sub_82F081E0(ctx, base);
	// addi r11,r27,4
	ctx.r11.s64 = ctx.r27.s64 + 4;
	// lwzx r30,r26,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r11.u32);
	// cmpwi cr6,r30,28
	cr6.compare<int32_t>(ctx.r30.s32, 28, xer);
	// beq cr6,0x82edcd80
	if (cr6.eq) goto loc_82EDCD80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f07f30
	ctx.lr = 0x82EDCD50;
	sub_82F07F30(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r3,110(r1)
	PPC_STORE_U8(ctx.r1.u32 + 110, ctx.r3.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// stw r29,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// stb r23,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r23.u8);
	// stb r22,111(r1)
	PPC_STORE_U8(ctx.r1.u32 + 111, ctx.r22.u8);
	// lwz r3,88(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 88);
	// bl 0x82f081e0
	ctx.lr = 0x82EDCD80;
	sub_82F081E0(ctx, base);
loc_82EDCD80:
	// addi r11,r27,8
	ctx.r11.s64 = ctx.r27.s64 + 8;
	// lwzx r8,r26,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r11.u32);
	// cmpwi cr6,r8,28
	cr6.compare<int32_t>(ctx.r8.s32, 28, xer);
	// beq cr6,0x82edce1c
	if (cr6.eq) goto loc_82EDCE1C;
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// clrlwi r9,r25,24
	ctx.r9.u64 = ctx.r25.u32 & 0xFF;
	// lbz r10,-30610(r7)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + -30610);
loc_82EDCD9C:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r10,r10,5,19,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0x1FE0;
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
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// mulli r11,r10,10
	ctx.r11.s64 = ctx.r10.s64 * 10;
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82edcd9c
	if (cr6.eq) goto loc_82EDCD9C;
	// clrlwi r6,r21,24
	ctx.r6.u64 = ctx.r21.u32 & 0xFF;
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r6.u32, xer);
	// beq cr6,0x82edcd9c
	if (cr6.eq) goto loc_82EDCD9C;
	// stb r10,-30610(r7)
	PPC_STORE_U8(ctx.r7.u32 + -30610, ctx.r10.u8);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r8,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// stw r29,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r29.u32);
	// stb r28,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r28.u8);
	// stb r23,125(r1)
	PPC_STORE_U8(ctx.r1.u32 + 125, ctx.r23.u8);
	// stb r11,126(r1)
	PPC_STORE_U8(ctx.r1.u32 + 126, ctx.r11.u8);
	// stb r22,127(r1)
	PPC_STORE_U8(ctx.r1.u32 + 127, ctx.r22.u8);
	// lwz r3,88(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 88);
	// bl 0x82f081e0
	ctx.lr = 0x82EDCE1C;
	sub_82F081E0(ctx, base);
loc_82EDCE1C:
	// addi r11,r27,12
	ctx.r11.s64 = ctx.r27.s64 + 12;
	// lwzx r11,r26,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,28
	cr6.compare<int32_t>(ctx.r11.s32, 28, xer);
	// beq cr6,0x82edce5c
	if (cr6.eq) goto loc_82EDCE5C;
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r11,255
	ctx.r11.s64 = 255;
	// stw r29,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r29.u32);
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stb r28,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r28.u8);
	// stb r23,141(r1)
	PPC_STORE_U8(ctx.r1.u32 + 141, ctx.r23.u8);
	// stb r11,142(r1)
	PPC_STORE_U8(ctx.r1.u32 + 142, ctx.r11.u8);
	// stb r22,143(r1)
	PPC_STORE_U8(ctx.r1.u32 + 143, ctx.r22.u8);
	// lwz r3,88(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 88);
	// bl 0x82f081e0
	ctx.lr = 0x82EDCE5C;
	sub_82F081E0(ctx, base);
loc_82EDCE5C:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
loc_82EDCE60:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDCE68"))) PPC_WEAK_FUNC(sub_82EDCE68);
PPC_FUNC_IMPL(__imp__sub_82EDCE68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EDCE70;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,128(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82edcf78
	if (cr6.eq) goto loc_82EDCF78;
	// lhz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 84);
	// li r29,1
	ctx.r29.s64 = 1;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82edcec4
	if (!cr6.eq) goto loc_82EDCEC4;
	// stb r29,16(r4)
	PPC_STORE_U8(ctx.r4.u32 + 16, ctx.r29.u8);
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
	ctx.lr = 0x82EDCEB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edcec4
	if (!cr0.eq) goto loc_82EDCEC4;
	// stb r29,17(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17, ctx.r29.u8);
loc_82EDCEC4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f07f40
	ctx.lr = 0x82EDCECC;
	sub_82F07F40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edcee0
	if (!cr0.eq) goto loc_82EDCEE0;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// b 0x82edcf10
	goto loc_82EDCF10;
loc_82EDCEE0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f07f48
	ctx.lr = 0x82EDCEE8;
	sub_82F07F48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edcef8
	if (cr0.eq) goto loc_82EDCEF8;
	// stb r29,18(r31)
	PPC_STORE_U8(ctx.r31.u32 + 18, ctx.r29.u8);
	// b 0x82edcf10
	goto loc_82EDCF10;
loc_82EDCEF8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f07f68
	ctx.lr = 0x82EDCF00;
	sub_82F07F68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82edcf10
	if (!cr6.eq) goto loc_82EDCF10;
	// stw r29,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r29.u32);
loc_82EDCF10:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f07f58
	ctx.lr = 0x82EDCF18;
	sub_82F07F58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edcf24
	if (cr0.eq) goto loc_82EDCF24;
	// stb r29,19(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19, ctx.r29.u8);
loc_82EDCF24:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f07f20
	ctx.lr = 0x82EDCF2C;
	sub_82F07F20(ctx, base);
	// stb r3,24(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24, ctx.r3.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,108(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 108);
	// stb r11,25(r31)
	PPC_STORE_U8(ctx.r31.u32 + 25, ctx.r11.u8);
	// lwz r11,120(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 120);
	// stb r11,26(r31)
	PPC_STORE_U8(ctx.r31.u32 + 26, ctx.r11.u8);
	// bl 0x82f07f30
	ctx.lr = 0x82EDCF48;
	sub_82F07F30(ctx, base);
	// stb r3,27(r31)
	PPC_STORE_U8(ctx.r31.u32 + 27, ctx.r3.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f07f38
	ctx.lr = 0x82EDCF54;
	sub_82F07F38(ctx, base);
	// stb r3,28(r31)
	PPC_STORE_U8(ctx.r31.u32 + 28, ctx.r3.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f07f90
	ctx.lr = 0x82EDCF64;
	sub_82F07F90(ctx, base);
	// stb r3,29(r31)
	PPC_STORE_U8(ctx.r31.u32 + 29, ctx.r3.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f07f90
	ctx.lr = 0x82EDCF74;
	sub_82F07F90(ctx, base);
	// stb r3,30(r31)
	PPC_STORE_U8(ctx.r31.u32 + 30, ctx.r3.u8);
loc_82EDCF78:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDCF80"))) PPC_WEAK_FUNC(sub_82EDCF80);
PPC_FUNC_IMPL(__imp__sub_82EDCF80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EDCF88;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,36
	ctx.r3.s64 = 36;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x821b0058
	ctx.lr = 0x82EDCFA0;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82edcfd0
	if (cr0.eq) goto loc_82EDCFD0;
	// addic. r3,r31,8
	xer.ca = ctx.r31.u32 > 4294967287;
	ctx.r3.s64 = ctx.r31.s64 + 8;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// beq 0x82edcfc4
	if (cr0.eq) goto loc_82EDCFC4;
	// li r5,28
	ctx.r5.s64 = 28;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EDCFC4;
	sub_82A12C20(ctx, base);
loc_82EDCFC4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82EDCFD0:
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
	ctx.lr = 0x82EDCFEC;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_82EDCFEC"))) PPC_WEAK_FUNC(sub_82EDCFEC);
PPC_FUNC_IMPL(__imp__sub_82EDCFEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDCFF0"))) PPC_WEAK_FUNC(sub_82EDCFF0);
PPC_FUNC_IMPL(__imp__sub_82EDCFF0) {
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
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// lwz r5,4(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82edcf80
	ctx.lr = 0x82EDD018;
	sub_82EDCF80(ctx, base);
	// lis r10,2340
	ctx.r10.s64 = 153354240;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// ori r10,r10,37448
	ctx.r10.u64 = ctx.r10.u64 | 37448;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bge cr6,0x82edd03c
	if (!cr6.lt) goto loc_82EDD03C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-2072
	ctx.r3.s64 = ctx.r11.s64 + -2072;
	// bl 0x82a0f810
	ctx.lr = 0x82EDD03C;
	sub_82A0F810(ctx, base);
loc_82EDD03C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDD068"))) PPC_WEAK_FUNC(sub_82EDD068);
PPC_FUNC_IMPL(__imp__sub_82EDD068) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EDD070;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mulli r10,r11,12
	ctx.r10.s64 = ctx.r11.s64 * 12;
	// add r27,r10,r3
	ctx.r27.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lwz r10,104(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 104);
	// lwz r31,0(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, xer);
	// beq cr6,0x82edd0e4
	if (cr6.eq) goto loc_82EDD0E4;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
loc_82EDD09C:
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// lwz r30,-20784(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// bl 0x82f07f30
	ctx.lr = 0x82EDD0A8;
	sub_82F07F30(ctx, base);
	// lwzx r11,r29,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r30.u32);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82edd0c0
	if (!cr6.eq) goto loc_82EDD0C0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82edd0c8
	goto loc_82EDD0C8;
loc_82EDD0C0:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8287f470
	ctx.lr = 0x82EDD0C8;
	sub_8287F470(ctx, base);
loc_82EDD0C8:
	// lbz r11,131(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82edd0f0
	if (cr0.eq) goto loc_82EDD0F0;
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,104(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 104);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82edd09c
	if (!cr6.eq) goto loc_82EDD09C;
loc_82EDD0E4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EDD0E8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82EDD0F0:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82edd0e8
	goto loc_82EDD0E8;
}

__attribute__((alias("__imp__sub_82EDD0F8"))) PPC_WEAK_FUNC(sub_82EDD0F8);
PPC_FUNC_IMPL(__imp__sub_82EDD0F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EDD100;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
loc_82EDD110:
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,208(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// bl 0x82749ae0
	ctx.lr = 0x82EDD120;
	sub_82749AE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edd13c
	if (cr0.eq) goto loc_82EDD13C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82edd068
	ctx.lr = 0x82EDD134;
	sub_82EDD068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edd15c
	if (!cr0.eq) goto loc_82EDD15C;
loc_82EDD13C:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x82edd110
	if (cr6.lt) goto loc_82EDD110;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EDD154:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82EDD15C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82edd154
	goto loc_82EDD154;
}

__attribute__((alias("__imp__sub_82EDD164"))) PPC_WEAK_FUNC(sub_82EDD164);
PPC_FUNC_IMPL(__imp__sub_82EDD164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDD168"))) PPC_WEAK_FUNC(sub_82EDD168);
PPC_FUNC_IMPL(__imp__sub_82EDD168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EDD170;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// add r28,r11,r3
	ctx.r28.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lwz r11,104(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 104);
	// lwz r29,0(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82edd1f8
	goto loc_82EDD1F8;
loc_82EDD190:
	// addi r30,r29,8
	ctx.r30.s64 = ctx.r29.s64 + 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82edc308
	ctx.lr = 0x82EDD1A0;
	sub_82EDC308(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edd1f0
	if (!cr0.eq) goto loc_82EDD1F0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edc368
	ctx.lr = 0x82EDD1B4;
	sub_82EDC368(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edd1f0
	if (!cr0.eq) goto loc_82EDD1F0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edc3c8
	ctx.lr = 0x82EDD1C8;
	sub_82EDC3C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edd1f0
	if (!cr0.eq) goto loc_82EDD1F0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edc428
	ctx.lr = 0x82EDD1DC;
	sub_82EDC428(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edd1f0
	if (!cr0.eq) goto loc_82EDD1F0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edc488
	ctx.lr = 0x82EDD1F0;
	sub_82EDC488(ctx, base);
loc_82EDD1F0:
	// lwz r29,0(r29)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r11,104(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 104);
loc_82EDD1F8:
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x82edd190
	if (!cr6.eq) goto loc_82EDD190;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDD208"))) PPC_WEAK_FUNC(sub_82EDD208);
PPC_FUNC_IMPL(__imp__sub_82EDD208) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EDD210;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82edd168
	ctx.lr = 0x82EDD220;
	sub_82EDD168(ctx, base);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x82edd168
	ctx.lr = 0x82EDD234;
	sub_82EDD168(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r30,r31,128
	ctx.r30.s64 = ctx.r31.s64 + 128;
loc_82EDD240:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82edd2b8
	if (cr6.eq) goto loc_82EDD2B8;
	// bl 0x82f07f20
	ctx.lr = 0x82EDD250;
	sub_82F07F20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r11,r11,9
	ctx.r11.s64 = ctx.r11.s64 + 9;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82edca30
	ctx.lr = 0x82EDD270;
	sub_82EDCA30(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDD284;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edd2a8
	if (cr0.eq) goto loc_82EDD2A8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDD2A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r3.u32);
loc_82EDD2A8:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r10,1
	ctx.r10.s64 = 1;
	// slw r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// or r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 | ctx.r29.u64;
loc_82EDD2B8:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// blt cr6,0x82edd240
	if (cr6.lt) goto loc_82EDD240;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDD2D0"))) PPC_WEAK_FUNC(sub_82EDD2D0);
PPC_FUNC_IMPL(__imp__sub_82EDD2D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82EDD2D8;
	__savegprlr_24(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,2
	ctx.r28.s64 = 2;
	// addi r11,r1,77
	ctx.r11.s64 = ctx.r1.s64 + 77;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// mtctr r28
	ctr.u64 = ctx.r28.u64;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EDD2F4:
	// stw r28,3(r11)
	PPC_STORE_U32(ctx.r11.u32 + 3, ctx.r28.u32);
	// stb r31,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r31.u8);
	// stbu r31,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r31.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82edd2f4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EDD2F4;
	// lwz r25,128(r26)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r26.u32 + 128);
	// addi r11,r26,128
	ctx.r11.s64 = ctx.r26.s64 + 128;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x82edd48c
	if (cr6.eq) goto loc_82EDD48C;
	// addi r27,r1,80
	ctx.r27.s64 = ctx.r1.s64 + 80;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
loc_82EDD31C:
	// lwz r30,0(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82edd378
	if (cr6.eq) goto loc_82EDD378;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f07f20
	ctx.lr = 0x82EDD330;
	sub_82F07F20(ctx, base);
	// clrlwi r24,r3,24
	ctx.r24.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82f07f20
	ctx.lr = 0x82EDD33C;
	sub_82F07F20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r24,r11
	cr6.compare<uint32_t>(ctx.r24.u32, ctx.r11.u32, xer);
	// bne cr6,0x82edd378
	if (!cr6.eq) goto loc_82EDD378;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r24,r27
	ctx.r24.u64 = ctx.r27.u64;
	// addi r27,r27,8
	ctx.r27.s64 = ctx.r27.s64 + 8;
	// bl 0x82f07f20
	ctx.lr = 0x82EDD358;
	sub_82F07F20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r11.u32);
	// bl 0x82f07f38
	ctx.lr = 0x82EDD368;
	sub_82F07F38(ctx, base);
	// stb r3,4(r24)
	PPC_STORE_U8(ctx.r24.u32 + 4, ctx.r3.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f07f30
	ctx.lr = 0x82EDD374;
	sub_82F07F30(ctx, base);
	// stb r3,5(r24)
	PPC_STORE_U8(ctx.r24.u32 + 5, ctx.r3.u8);
loc_82EDD378:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,16
	ctx.r29.s64 = ctx.r29.s64 + 16;
	// bne 0x82edd31c
	if (!cr0.eq) goto loc_82EDD31C;
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// ori r8,r8,9
	ctx.r8.u64 = ctx.r8.u64 | 9;
	// lbz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// lbz r6,85(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 85);
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// lbz r5,92(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 92);
	// li r4,28
	ctx.r4.s64 = 28;
	// lbz r30,93(r1)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + 93);
	// li r29,6
	ctx.r29.s64 = 6;
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// li r8,3
	ctx.r8.s64 = 3;
	// li r28,1
	ctx.r28.s64 = 1;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r4,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r4.u32);
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// stw r29,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r29.u32);
	// stb r28,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r28.u8);
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// stb r7,132(r1)
	PPC_STORE_U8(ctx.r1.u32 + 132, ctx.r7.u8);
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// stb r6,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r6.u8);
	// stw r10,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r10.u32);
	// stb r5,148(r1)
	PPC_STORE_U8(ctx.r1.u32 + 148, ctx.r5.u8);
	// stw r10,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r10.u32);
	// stb r30,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r30.u8);
	// stb r31,157(r1)
	PPC_STORE_U8(ctx.r1.u32 + 157, ctx.r31.u8);
	// stb r31,158(r1)
	PPC_STORE_U8(ctx.r1.u32 + 158, ctx.r31.u8);
	// stb r31,159(r1)
	PPC_STORE_U8(ctx.r1.u32 + 159, ctx.r31.u8);
	// stw r8,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r8.u32);
	// bl 0x828c6e60
	ctx.lr = 0x82EDD410;
	sub_828C6E60(ctx, base);
	// li r29,396
	ctx.r29.s64 = 396;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// lwz r27,144(r26)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r26.u32 + 144);
loc_82EDD41C:
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwzx r30,r29,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// bl 0x82f07f20
	ctx.lr = 0x82EDD42C;
	sub_82F07F20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// bne cr6,0x82edd450
	if (!cr6.eq) goto loc_82EDD450;
	// lbz r10,15125(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 15125);
	// lbz r11,15124(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 15124);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,15182(r30)
	PPC_STORE_U8(ctx.r30.u32 + 15182, ctx.r11.u8);
	// b 0x82edd478
	goto loc_82EDD478;
loc_82EDD450:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82edd47c
	if (cr6.eq) goto loc_82EDD47C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f07f20
	ctx.lr = 0x82EDD460;
	sub_82F07F20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// bne cr6,0x82edd47c
	if (!cr6.eq) goto loc_82EDD47C;
	// lbz r11,15125(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 15125);
	// lbz r10,15124(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 15124);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82EDD478:
	// stb r11,15183(r30)
	PPC_STORE_U8(ctx.r30.u32 + 15183, ctx.r11.u8);
loc_82EDD47C:
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r29,404
	cr6.compare<int32_t>(ctx.r29.s32, 404, xer);
	// blt cr6,0x82edd41c
	if (cr6.lt) goto loc_82EDD41C;
loc_82EDD48C:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDD494"))) PPC_WEAK_FUNC(sub_82EDD494);
PPC_FUNC_IMPL(__imp__sub_82EDD494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDD498"))) PPC_WEAK_FUNC(sub_82EDD498);
PPC_FUNC_IMPL(__imp__sub_82EDD498) {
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
	ctx.lr = 0x82EDD4B8;
	sub_821B1C50(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,12248
	ctx.r10.s64 = ctx.r10.s64 + 12248;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82EDD4E8"))) PPC_WEAK_FUNC(sub_82EDD4E8);
PPC_FUNC_IMPL(__imp__sub_82EDD4E8) {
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
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r3,84
	ctx.r11.s64 = ctx.r3.s64 + 84;
	// bne cr6,0x82edd510
	if (!cr6.eq) goto loc_82EDD510;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82EDD510:
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// addi r11,r31,92
	ctx.r11.s64 = ctx.r31.s64 + 92;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82EDD534:
	// li r9,32
	ctx.r9.s64 = 32;
	// stbx r9,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r9.u8);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// bdnz 0x82edd534
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EDD534;
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r11,r31,124
	ctx.r11.s64 = ctx.r31.s64 + 124;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82EDD550:
	// li r9,10
	ctx.r9.s64 = 10;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// li r8,3
	ctx.r8.s64 = 3;
	// li r7,-1
	ctx.r7.s64 = -1;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// stw r8,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r8.u32);
	// stwu r7,16(r11)
	ea = 16 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r7.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82edd550
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EDD550;
	// addi r3,r31,104
	ctx.r3.s64 = ctx.r31.s64 + 104;
	// bl 0x830af9a0
	ctx.lr = 0x82EDD578;
	sub_830AF9A0(ctx, base);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// bl 0x830af9a0
	ctx.lr = 0x82EDD580;
	sub_830AF9A0(ctx, base);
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

__attribute__((alias("__imp__sub_82EDD594"))) PPC_WEAK_FUNC(sub_82EDD594);
PPC_FUNC_IMPL(__imp__sub_82EDD594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDD598"))) PPC_WEAK_FUNC(sub_82EDD598);
PPC_FUNC_IMPL(__imp__sub_82EDD598) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EDD5A0;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82edc248
	ctx.lr = 0x82EDD5AC;
	sub_82EDC248(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82edd208
	ctx.lr = 0x82EDD5BC;
	sub_82EDD208(ctx, base);
	// lwz r27,128(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// lwz r28,144(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// bne cr6,0x82edd5d4
	if (!cr6.eq) goto loc_82EDD5D4;
loc_82EDD5CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82edd7dc
	goto loc_82EDD7DC;
loc_82EDD5D4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDD5E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edd7d8
	if (!cr0.eq) goto loc_82EDD7D8;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f07f20
	ctx.lr = 0x82EDD5F8;
	sub_82F07F20(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f07f60
	ctx.lr = 0x82EDD604;
	sub_82F07F60(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edd630
	if (cr0.eq) goto loc_82EDD630;
loc_82EDD60C:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,10
	ctx.r10.s64 = 10;
	// stw r11,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r11.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r10,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r10.u32);
	// stw r9,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r9.u32);
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// b 0x82edd7d8
	goto loc_82EDD7D8;
loc_82EDD630:
	// lwz r11,132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82edd650
	if (!cr6.eq) goto loc_82EDD650;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82edd660
	if (!cr6.eq) goto loc_82EDD660;
	// b 0x82edd60c
	goto loc_82EDD60C;
loc_82EDD650:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f07f28
	ctx.lr = 0x82EDD658;
	sub_82F07F28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edd5cc
	if (cr0.eq) goto loc_82EDD5CC;
loc_82EDD660:
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// lwz r10,120(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82edd728
	if (cr6.eq) goto loc_82EDD728;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82edd5cc
	if (!cr6.eq) goto loc_82EDD5CC;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82edd5cc
	if (cr6.eq) goto loc_82EDD5CC;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82f07f20
	ctx.lr = 0x82EDD690;
	sub_82F07F20(ctx, base);
	// clrlwi r30,r3,24
	ctx.r30.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f07f20
	ctx.lr = 0x82EDD69C;
	sub_82F07F20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x82edd6d4
	if (!cr6.eq) goto loc_82EDD6D4;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f07f68
	ctx.lr = 0x82EDD6B0;
	sub_82F07F68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bge cr6,0x82edd5cc
	if (!cr6.lt) goto loc_82EDD5CC;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82f07f68
	ctx.lr = 0x82EDD6C4;
	sub_82F07F68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82edd718
	if (cr6.lt) goto loc_82EDD718;
	// b 0x82edd5cc
	goto loc_82EDD5CC;
loc_82EDD6D4:
	// lwz r11,132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x82edd718
	if (cr6.lt) goto loc_82EDD718;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x82edd704
	if (!cr6.gt) goto loc_82EDD704;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bgt cr6,0x82edd718
	if (cr6.gt) goto loc_82EDD718;
	// lwz r11,148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x82edd718
	if (cr6.lt) goto loc_82EDD718;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// b 0x82edd714
	goto loc_82EDD714;
loc_82EDD704:
	// lwz r11,148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// blt cr6,0x82edd718
	if (cr6.lt) goto loc_82EDD718;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
loc_82EDD714:
	// ble cr6,0x82edd5cc
	if (!cr6.gt) goto loc_82EDD5CC;
loc_82EDD718:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edd0f8
	ctx.lr = 0x82EDD720;
	sub_82EDD0F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edd5cc
	if (!cr0.eq) goto loc_82EDD5CC;
loc_82EDD728:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
loc_82EDD734:
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,208(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// bl 0x82749a60
	ctx.lr = 0x82EDD744;
	sub_82749A60(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// stbx r3,r30,r11
	PPC_STORE_U8(ctx.r30.u32 + ctx.r11.u32, ctx.r3.u8);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// blt cr6,0x82edd734
	if (cr6.lt) goto loc_82EDD734;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f07f20
	ctx.lr = 0x82EDD768;
	sub_82F07F20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82edd7d8
	if (!cr0.eq) goto loc_82EDD7D8;
	// lwz r11,136(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82edd5cc
	if (!cr6.eq) goto loc_82EDD5CC;
	// lwz r11,140(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82edd5cc
	if (cr6.lt) goto loc_82EDD5CC;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f07f20
	ctx.lr = 0x82EDD79C;
	sub_82F07F20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r10,r1,81
	ctx.r10.s64 = ctx.r1.s64 + 81;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82edd7d8
	if (cr0.eq) goto loc_82EDD7D8;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f07f20
	ctx.lr = 0x82EDD7BC;
	sub_82F07F20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,1
	xer.ca = ctx.r11.u32 <= 1;
	ctx.r11.s64 = 1 - ctx.r11.s64;
	// addi r11,r11,9
	ctx.r11.s64 = ctx.r11.s64 + 9;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edd5cc
	if (!cr0.eq) goto loc_82EDD5CC;
loc_82EDD7D8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EDD7DC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDD7E4"))) PPC_WEAK_FUNC(sub_82EDD7E4);
PPC_FUNC_IMPL(__imp__sub_82EDD7E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDD7E8"))) PPC_WEAK_FUNC(sub_82EDD7E8);
PPC_FUNC_IMPL(__imp__sub_82EDD7E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EDD7F0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,92
	ctx.r3.s64 = 92;
	// bl 0x821b0058
	ctx.lr = 0x82EDD800;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82edd83c
	if (cr0.eq) goto loc_82EDD83C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lwz r29,148(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 148);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r28,132(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82EDD820;
	sub_821B1C50(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r28,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r28.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,12208
	ctx.r11.s64 = ctx.r11.s64 + 12208;
	// stw r29,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r29.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82edd840
	goto loc_82EDD840;
loc_82EDD83C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EDD840:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82edd850
	if (cr6.eq) goto loc_82EDD850;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EDD850;
	sub_821B1B88(ctx, base);
loc_82EDD850:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDD858"))) PPC_WEAK_FUNC(sub_82EDD858);
PPC_FUNC_IMPL(__imp__sub_82EDD858) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82f07ea8
	ctx.lr = 0x82EDD87C;
	sub_82F07EA8(ctx, base);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r11,104
	ctx.r3.s64 = ctx.r11.s64 + 104;
	// lwz r4,104(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// bl 0x82edcff0
	ctx.lr = 0x82EDD898;
	sub_82EDCFF0(ctx, base);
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

__attribute__((alias("__imp__sub_82EDD8B0"))) PPC_WEAK_FUNC(sub_82EDD8B0);
PPC_FUNC_IMPL(__imp__sub_82EDD8B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EDD8B8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// li r31,0
	ctx.r31.s64 = 0;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// addi r30,r11,15124
	ctx.r30.s64 = ctx.r11.s64 + 15124;
	// lbz r11,15124(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15124);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82edd924
	if (cr0.eq) goto loc_82EDD924;
loc_82EDD8F0:
	// lbz r11,1(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lbz r6,2(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r5,3(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// bl 0x82edd858
	ctx.lr = 0x82EDD914;
	sub_82EDD858(ctx, base);
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82edd8f0
	if (cr6.lt) goto loc_82EDD8F0;
loc_82EDD924:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDD92C"))) PPC_WEAK_FUNC(sub_82EDD92C);
PPC_FUNC_IMPL(__imp__sub_82EDD92C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDD930"))) PPC_WEAK_FUNC(sub_82EDD930);
PPC_FUNC_IMPL(__imp__sub_82EDD930) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82EDD950;
	sub_821B1C50(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// addi r11,r11,12288
	ctx.r11.s64 = ctx.r11.s64 + 12288;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82ecb2b8
	ctx.lr = 0x82EDD968;
	sub_82ECB2B8(ctx, base);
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

__attribute__((alias("__imp__sub_82EDD980"))) PPC_WEAK_FUNC(sub_82EDD980);
PPC_FUNC_IMPL(__imp__sub_82EDD980) {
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
	// bl 0x82f08098
	ctx.lr = 0x82EDD9A0;
	sub_82F08098(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edd9b0
	if (cr0.eq) goto loc_82EDD9B0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EDD9B0;
	sub_821B0060(ctx, base);
loc_82EDD9B0:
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

__attribute__((alias("__imp__sub_82EDD9CC"))) PPC_WEAK_FUNC(sub_82EDD9CC);
PPC_FUNC_IMPL(__imp__sub_82EDD9CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDD9D0"))) PPC_WEAK_FUNC(sub_82EDD9D0);
PPC_FUNC_IMPL(__imp__sub_82EDD9D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EDD9D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82EDD9EC;
	sub_821B1C50(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r29,r31,104
	ctx.r29.s64 = ctx.r31.s64 + 104;
	// addi r11,r11,12328
	ctx.r11.s64 = ctx.r11.s64 + 12328;
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82EDDA00:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82dba298
	ctx.lr = 0x82EDDA0C;
	sub_82DBA298(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,12
	ctx.r29.s64 = ctx.r29.s64 + 12;
	// bge 0x82edda00
	if (!cr0.lt) goto loc_82EDDA00;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,124
	ctx.r11.s64 = ctx.r31.s64 + 124;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82EDDA24:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,10
	ctx.r9.s64 = 10;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// li r8,3
	ctx.r8.s64 = 3;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// stw r8,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r8.u32);
	// stwu r10,16(r11)
	ea = 16 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82edda24
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EDDA24;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edd4e8
	ctx.lr = 0x82EDDA50;
	sub_82EDD4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDDA5C"))) PPC_WEAK_FUNC(sub_82EDDA5C);
PPC_FUNC_IMPL(__imp__sub_82EDDA5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDDA60"))) PPC_WEAK_FUNC(sub_82EDDA60);
PPC_FUNC_IMPL(__imp__sub_82EDDA60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EDDA68;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// addi r31,r3,128
	ctx.r31.s64 = ctx.r3.s64 + 128;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82EDDA7C:
	// addi r31,r31,-12
	ctx.r31.s64 = ctx.r31.s64 + -12;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x830af9a0
	ctx.lr = 0x82EDDA88;
	sub_830AF9A0(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82EDDA90;
	sub_821B0060(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x82edda7c
	if (!cr0.lt) goto loc_82EDDA7C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82EDDAA0;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r28,31
	ctx.r11.u64 = ctx.r28.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eddab0
	if (cr0.eq) goto loc_82EDDAB0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EDDAB0;
	sub_821B0060(ctx, base);
loc_82EDDAB0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDDABC"))) PPC_WEAK_FUNC(sub_82EDDABC);
PPC_FUNC_IMPL(__imp__sub_82EDDABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDDAC0"))) PPC_WEAK_FUNC(sub_82EDDAC0);
PPC_FUNC_IMPL(__imp__sub_82EDDAC0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x82871f10
	ctx.lr = 0x82EDDAE8;
	sub_82871F10(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eddaf8
	if (!cr0.eq) goto loc_82EDDAF8;
loc_82EDDAF0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eddb48
	goto loc_82EDDB48;
loc_82EDDAF8:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82eddaf0
	if (cr6.eq) goto loc_82EDDAF0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edd8b0
	ctx.lr = 0x82EDDB18;
	sub_82EDD8B0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edd8b0
	ctx.lr = 0x82EDDB24;
	sub_82EDD8B0(ctx, base);
	// lwz r10,120(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eddb44
	if (cr0.eq) goto loc_82EDDB44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edd598
	ctx.lr = 0x82EDDB40;
	sub_82EDD598(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82EDDB44:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82EDDB48:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDDB60"))) PPC_WEAK_FUNC(sub_82EDDB60);
PPC_FUNC_IMPL(__imp__sub_82EDDB60) {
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
	// bl 0x823085b8
	ctx.lr = 0x82EDDB78;
	sub_823085B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eddb9c
	if (cr0.eq) goto loc_82EDDB9C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eddac0
	ctx.lr = 0x82EDDB88;
	sub_82EDDAC0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82eddb98
	if (!cr0.eq) goto loc_82EDDB98;
	// li r11,5
	ctx.r11.s64 = 5;
loc_82EDDB98:
	// sth r11,84(r31)
	PPC_STORE_U16(ctx.r31.u32 + 84, ctx.r11.u16);
loc_82EDDB9C:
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

__attribute__((alias("__imp__sub_82EDDBB0"))) PPC_WEAK_FUNC(sub_82EDDBB0);
PPC_FUNC_IMPL(__imp__sub_82EDDBB0) {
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
	// li r3,160
	ctx.r3.s64 = 160;
	// bl 0x821b0058
	ctx.lr = 0x82EDDBD0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eddbe4
	if (cr0.eq) goto loc_82EDDBE4;
	// bl 0x82edd9d0
	ctx.lr = 0x82EDDBDC;
	sub_82EDD9D0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82eddbe8
	goto loc_82EDDBE8;
loc_82EDDBE4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EDDBE8:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82eddc04
	if (cr6.eq) goto loc_82EDDC04;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82eddc04
	if (cr6.eq) goto loc_82EDDC04;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EDDC04;
	sub_821B1B88(ctx, base);
loc_82EDDC04:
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

__attribute__((alias("__imp__sub_82EDDC20"))) PPC_WEAK_FUNC(sub_82EDDC20);
PPC_FUNC_IMPL(__imp__sub_82EDDC20) {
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
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r11,1
	ctx.r11.s64 = 1;
	// ori r9,r9,3
	ctx.r9.u64 = ctx.r9.u64 | 3;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// bl 0x821b1558
	ctx.lr = 0x82EDDC60;
	sub_821B1558(ctx, base);
	// lbz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDDC74"))) PPC_WEAK_FUNC(sub_82EDDC74);
PPC_FUNC_IMPL(__imp__sub_82EDDC74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDDC78"))) PPC_WEAK_FUNC(sub_82EDDC78);
PPC_FUNC_IMPL(__imp__sub_82EDDC78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82EDDC80;
	__savegprlr_25(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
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
	ctx.lr = 0x82EDDCA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eddce8
	if (cr0.eq) goto loc_82EDDCE8;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,1539
	ctx.r10.s64 = 100859904;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82EDDCE0;
	sub_821B14C8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82edde4c
	goto loc_82EDDE4C;
loc_82EDDCE8:
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// ori r28,r10,9
	ctx.r28.u64 = ctx.r10.u64 | 9;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r30,2
	ctx.r30.s64 = 2;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// stb r31,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r31.u8);
	// li r9,6
	ctx.r9.s64 = 6;
	// stb r31,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r31.u8);
	// li r26,3
	ctx.r26.s64 = 3;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stw r9,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r9.u32);
	// stw r30,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r30.u32);
	// stb r31,148(r1)
	PPC_STORE_U8(ctx.r1.u32 + 148, ctx.r31.u8);
	// stw r30,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r30.u32);
	// stb r31,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r31.u8);
	// stw r30,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r30.u32);
	// stb r31,164(r1)
	PPC_STORE_U8(ctx.r1.u32 + 164, ctx.r31.u8);
	// stw r30,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r30.u32);
	// stb r31,172(r1)
	PPC_STORE_U8(ctx.r1.u32 + 172, ctx.r31.u8);
	// stb r31,173(r1)
	PPC_STORE_U8(ctx.r1.u32 + 173, ctx.r31.u8);
	// stb r31,174(r1)
	PPC_STORE_U8(ctx.r1.u32 + 174, ctx.r31.u8);
	// stb r31,175(r1)
	PPC_STORE_U8(ctx.r1.u32 + 175, ctx.r31.u8);
	// stw r26,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r26.u32);
	// bl 0x828c6e60
	ctx.lr = 0x82EDDD60;
	sub_828C6E60(ctx, base);
	// lis r25,-31919
	ctx.r25.s64 = -2091843584;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// li r10,27
	ctx.r10.s64 = 27;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r31,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r31.u8);
	// li r9,15
	ctx.r9.s64 = 15;
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// li r27,1
	ctx.r27.s64 = 1;
	// lwz r3,-20784(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// stb r27,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r27.u8);
	// stw r9,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r9.u32);
	// stb r30,141(r1)
	PPC_STORE_U8(ctx.r1.u32 + 141, ctx.r30.u8);
	// stw r26,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r26.u32);
	// stb r31,142(r1)
	PPC_STORE_U8(ctx.r1.u32 + 142, ctx.r31.u8);
	// bl 0x82874d68
	ctx.lr = 0x82EDDDA8;
	sub_82874D68(ctx, base);
	// stb r3,143(r1)
	PPC_STORE_U8(ctx.r1.u32 + 143, ctx.r3.u8);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stb r27,144(r1)
	PPC_STORE_U8(ctx.r1.u32 + 144, ctx.r27.u8);
	// bl 0x824ef3d0
	ctx.lr = 0x82EDDDB8;
	sub_824EF3D0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,1539
	ctx.r10.s64 = 100859904;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stb r27,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r27.u8);
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82EDDDE4;
	sub_821B14C8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82edc6b0
	ctx.lr = 0x82EDDDEC;
	sub_82EDC6B0(ctx, base);
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// bl 0x82e10e90
	ctx.lr = 0x82EDDDF8;
	sub_82E10E90(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// bl 0x82ebb2e0
	ctx.lr = 0x82EDDE04;
	sub_82EBB2E0(ctx, base);
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,424(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// bl 0x827a14f0
	ctx.lr = 0x82EDDE14;
	sub_827A14F0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDDE28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// stb r27,2625(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2625, ctx.r27.u8);
	// bl 0x82736c08
	ctx.lr = 0x82EDDE34;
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
	ctx.lr = 0x82EDDE48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EDDE4C:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDDE54"))) PPC_WEAK_FUNC(sub_82EDDE54);
PPC_FUNC_IMPL(__imp__sub_82EDDE54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDDE58"))) PPC_WEAK_FUNC(sub_82EDDE58);
PPC_FUNC_IMPL(__imp__sub_82EDDE58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EDDE60;
	__savegprlr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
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
	ctx.lr = 0x82EDDE78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eddf94
	if (cr0.eq) goto loc_82EDDF94;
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
	ctx.lr = 0x82EDDE9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82eddf94
	if (cr6.eq) goto loc_82EDDF94;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// ori r11,r9,9
	ctx.r11.u64 = ctx.r9.u64 | 9;
	// li r9,27
	ctx.r9.s64 = 27;
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// li r11,15
	ctx.r11.s64 = 15;
	// li r8,2
	ctx.r8.s64 = 2;
	// stb r30,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r30.u8);
	// li r28,3
	ctx.r28.s64 = 3;
	// stw r9,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r9.u32);
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// stb r30,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r30.u8);
	// stb r8,141(r1)
	PPC_STORE_U8(ctx.r1.u32 + 141, ctx.r8.u8);
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// stb r30,142(r1)
	PPC_STORE_U8(ctx.r1.u32 + 142, ctx.r30.u8);
	// bl 0x82874d68
	ctx.lr = 0x82EDDF00;
	sub_82874D68(ctx, base);
	// li r29,1
	ctx.r29.s64 = 1;
	// stb r3,143(r1)
	PPC_STORE_U8(ctx.r1.u32 + 143, ctx.r3.u8);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stb r29,144(r1)
	PPC_STORE_U8(ctx.r1.u32 + 144, ctx.r29.u8);
	// bl 0x824ef3d0
	ctx.lr = 0x82EDDF14;
	sub_824EF3D0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,1539
	ctx.r10.s64 = 100859904;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82EDDF40;
	sub_821B14C8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,1539
	ctx.r10.s64 = 100859904;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r29,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r29.u8);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82EDDF6C;
	sub_821B14C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edd2d0
	ctx.lr = 0x82EDDF74;
	sub_82EDD2D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f07780
	ctx.lr = 0x82EDDF7C;
	sub_82F07780(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edc958
	ctx.lr = 0x82EDDF84;
	sub_82EDC958(ctx, base);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r3,-24568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// bl 0x82ef95d0
	ctx.lr = 0x82EDDF90;
	sub_82EF95D0(ctx, base);
	// sth r28,84(r31)
	PPC_STORE_U16(ctx.r31.u32 + 84, ctx.r28.u16);
loc_82EDDF94:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDDF9C"))) PPC_WEAK_FUNC(sub_82EDDF9C);
PPC_FUNC_IMPL(__imp__sub_82EDDF9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDDFA0"))) PPC_WEAK_FUNC(sub_82EDDFA0);
PPC_FUNC_IMPL(__imp__sub_82EDDFA0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,1539
	ctx.r10.s64 = 100859904;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82EDDFE8;
	sub_821B14C8(ctx, base);
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// blt cr6,0x82ede02c
	if (cr6.lt) goto loc_82EDE02C;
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
	ctx.lr = 0x82EDE020;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// sth r11,84(r31)
	PPC_STORE_U16(ctx.r31.u32 + 84, ctx.r11.u16);
loc_82EDE02C:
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

__attribute__((alias("__imp__sub_82EDE044"))) PPC_WEAK_FUNC(sub_82EDE044);
PPC_FUNC_IMPL(__imp__sub_82EDE044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDE048"))) PPC_WEAK_FUNC(sub_82EDE048);
PPC_FUNC_IMPL(__imp__sub_82EDE048) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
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
	ctx.lr = 0x82EDE07C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ede090
	if (!cr6.eq) goto loc_82EDE090;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ede1a4
	goto loc_82EDE1A4;
loc_82EDE090:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edc780
	ctx.lr = 0x82EDE098;
	sub_82EDC780(ctx, base);
	// bl 0x8273b888
	ctx.lr = 0x82EDE09C;
	sub_8273B888(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r3,424(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// bl 0x827a14f0
	ctx.lr = 0x82EDE0B0;
	sub_827A14F0(ctx, base);
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x821b0058
	ctx.lr = 0x82EDE0B8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ede0cc
	if (cr0.eq) goto loc_82EDE0CC;
	// bl 0x82edd930
	ctx.lr = 0x82EDE0C4;
	sub_82EDD930(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ede0d0
	goto loc_82EDE0D0;
loc_82EDE0CC:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EDE0D0:
	// stw r4,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82ede0e4
	if (cr0.eq) goto loc_82EDE0E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EDE0E4;
	sub_821B1B88(ctx, base);
loc_82EDE0E4:
	// li r3,92
	ctx.r3.s64 = 92;
	// bl 0x821b0058
	ctx.lr = 0x82EDE0EC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ede100
	if (cr0.eq) goto loc_82EDE100;
	// bl 0x82edd498
	ctx.lr = 0x82EDE0F8;
	sub_82EDD498(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ede104
	goto loc_82EDE104;
loc_82EDE100:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EDE104:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ede114
	if (cr6.eq) goto loc_82EDE114;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EDE114;
	sub_821B1B88(ctx, base);
loc_82EDE114:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edd7e8
	ctx.lr = 0x82EDE11C;
	sub_82EDD7E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edc898
	ctx.lr = 0x82EDE124;
	sub_82EDC898(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82EDE130:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edcc28
	ctx.lr = 0x82EDE138;
	sub_82EDCC28(ctx, base);
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// blt cr6,0x82ede130
	if (cr6.lt) goto loc_82EDE130;
	// lis r30,-31944
	ctx.r30.s64 = -2093481984;
	// lwz r3,-24568(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// bl 0x82e10e90
	ctx.lr = 0x82EDE15C;
	sub_82E10E90(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-24568(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// bl 0x82ebb2e0
	ctx.lr = 0x82EDE168;
	sub_82EBB2E0(ctx, base);
	// lis r10,1539
	ctx.r10.s64 = 100859904;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82EDE198;
	sub_821B14C8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r3,1
	ctx.r3.s64 = 1;
	// sth r11,84(r31)
	PPC_STORE_U16(ctx.r31.u32 + 84, ctx.r11.u16);
loc_82EDE1A4:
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

__attribute__((alias("__imp__sub_82EDE1BC"))) PPC_WEAK_FUNC(sub_82EDE1BC);
PPC_FUNC_IMPL(__imp__sub_82EDE1BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDE1C0"))) PPC_WEAK_FUNC(sub_82EDE1C0);
PPC_FUNC_IMPL(__imp__sub_82EDE1C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EDE1C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ede234
	if (cr6.eq) goto loc_82EDE234;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f07f80
	ctx.lr = 0x82EDE1E8;
	sub_82F07F80(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f07f80
	ctx.lr = 0x82EDE1F8;
	sub_82F07F80(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,1539
	ctx.r10.s64 = 100859904;
	// stb r3,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r3.u8);
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stb r29,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r29.u8);
	// ori r10,r10,3
	ctx.r10.u64 = ctx.r10.u64 | 3;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82EDE234;
	sub_821B14C8(ctx, base);
loc_82EDE234:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDE23C"))) PPC_WEAK_FUNC(sub_82EDE23C);
PPC_FUNC_IMPL(__imp__sub_82EDE23C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDE240"))) PPC_WEAK_FUNC(sub_82EDE240);
PPC_FUNC_IMPL(__imp__sub_82EDE240) {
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
	ctx.lr = 0x82EDE248;
	__savegprlr_28(ctx, base);
	// stfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31944
	ctx.r29.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-24568(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// bl 0x82eb9580
	ctx.lr = 0x82EDE264;
	sub_82EB9580(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,1539
	ctx.r10.s64 = 100859904;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stb r11,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r11.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82EDE29C;
	sub_821B14C8(ctx, base);
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// clrldi r10,r30,32
	ctx.r10.u64 = ctx.r30.u64 & 0xFFFFFFFF;
	// lfs f0,100(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	ctx.f0.f64 = double(temp.f32);
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// frsp f31,f13
	ctx.f31.f64 = double(float(ctx.f13.f64));
	// lfs f30,19284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f30.f64 = double(temp.f32);
	// fcfid f13,f12
	ctx.f13.f64 = double(ctx.f12.s64);
	// li r28,5
	ctx.r28.s64 = 5;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// fmuls f12,f0,f31
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// bge cr6,0x82ede314
	if (!cr6.lt) goto loc_82EDE314;
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// fmuls f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82ede31c
	if (cr6.lt) goto loc_82EDE31C;
	// lwz r3,-20916(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20916);
	// li r4,1
	ctx.r4.s64 = 1;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDE314;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EDE314:
	// sth r28,84(r31)
	PPC_STORE_U16(ctx.r31.u32 + 84, ctx.r28.u16);
	// b 0x82ede370
	goto loc_82EDE370;
loc_82EDE31C:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f0,-27904(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -27904);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82ede344
	if (!cr6.eq) goto loc_82EDE344;
	// lwz r4,128(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// b 0x82ede368
	goto loc_82EDE368;
loc_82EDE344:
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// lfs f0,7328(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7328);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82ede370
	if (!cr6.eq) goto loc_82EDE370;
	// lwz r4,144(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 144);
loc_82EDE368:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ede1c0
	ctx.lr = 0x82EDE370;
	sub_82EDE1C0(ctx, base);
loc_82EDE370:
	// lwz r3,-24568(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// bl 0x82ef9600
	ctx.lr = 0x82EDE378;
	sub_82EF9600(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ede3bc
	if (cr0.eq) goto loc_82EDE3BC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,100(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// li r4,1
	ctx.r4.s64 = 1;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// lfs f0,19276(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19276);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f0,f31,f13,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 * ctx.f13.f64 + ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// li r12,96
	ctx.r12.s64 = 96;
	// stfiwx f0,r31,r12
	PPC_STORE_U32(ctx.r31.u32 + ctx.r12.u32, ctx.f0.u32);
	// lwz r3,-20916(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDE3B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// sth r28,84(r31)
	PPC_STORE_U16(ctx.r31.u32 + 84, ctx.r28.u16);
loc_82EDE3BC:
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDE3D8"))) PPC_WEAK_FUNC(sub_82EDE3D8);
PPC_FUNC_IMPL(__imp__sub_82EDE3D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lhz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 84);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ede42c
	if (cr6.lt) goto loc_82EDE42C;
	// beq cr6,0x82ede41c
	if (cr6.eq) goto loc_82EDE41C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ede418
	if (cr6.lt) goto loc_82EDE418;
	// beq cr6,0x82ede414
	if (cr6.eq) goto loc_82EDE414;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82ede410
	if (cr6.lt) goto loc_82EDE410;
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_82EDE410:
	// b 0x82ede240
	sub_82EDE240(ctx, base);
	return;
loc_82EDE414:
	// b 0x82eddfa0
	sub_82EDDFA0(ctx, base);
	return;
loc_82EDE418:
	// b 0x82edde58
	sub_82EDDE58(ctx, base);
	return;
loc_82EDE41C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_82EDE42C:
	// b 0x82eddb60
	sub_82EDDB60(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDE430"))) PPC_WEAK_FUNC(sub_82EDE430);
PPC_FUNC_IMPL(__imp__sub_82EDE430) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDE434"))) PPC_WEAK_FUNC(sub_82EDE434);
PPC_FUNC_IMPL(__imp__sub_82EDE434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDE438"))) PPC_WEAK_FUNC(sub_82EDE438);
PPC_FUNC_IMPL(__imp__sub_82EDE438) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// addis r11,r11,-1539
	ctx.r11.s64 = ctx.r11.s64 + -100859904;
	// addic. r11,r11,-2
	xer.ca = ctx.r11.u32 > 1;
	ctx.r11.s64 = ctx.r11.s64 + -2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ede498
	if (cr0.eq) goto loc_82EDE498;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82ede494
	if (cr6.eq) goto loc_82EDE494;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ede48c
	if (cr6.eq) goto loc_82EDE48C;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82ede484
	if (cr6.eq) goto loc_82EDE484;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x82ede47c
	if (cr6.eq) goto loc_82EDE47C;
	// bl 0x8288c158
	ctx.lr = 0x82EDE478;
	sub_8288C158(ctx, base);
	// b 0x82ede498
	goto loc_82EDE498;
loc_82EDE47C:
	// bl 0x82edce68
	ctx.lr = 0x82EDE480;
	sub_82EDCE68(ctx, base);
	// b 0x82ede498
	goto loc_82EDE498;
loc_82EDE484:
	// bl 0x82ede3d8
	ctx.lr = 0x82EDE488;
	sub_82EDE3D8(ctx, base);
	// b 0x82ede498
	goto loc_82EDE498;
loc_82EDE48C:
	// bl 0x82edc070
	ctx.lr = 0x82EDE490;
	sub_82EDC070(ctx, base);
	// b 0x82ede498
	goto loc_82EDE498;
loc_82EDE494:
	// bl 0x82edbfb0
	ctx.lr = 0x82EDE498;
	sub_82EDBFB0(ctx, base);
loc_82EDE498:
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

__attribute__((alias("__imp__sub_82EDE4AC"))) PPC_WEAK_FUNC(sub_82EDE4AC);
PPC_FUNC_IMPL(__imp__sub_82EDE4AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDE4B0"))) PPC_WEAK_FUNC(sub_82EDE4B0);
PPC_FUNC_IMPL(__imp__sub_82EDE4B0) {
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
	// li r3,121
	ctx.r3.s64 = 121;
	// bl 0x827b7218
	ctx.lr = 0x82EDE4C4;
	sub_827B7218(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0a80
	ctx.lr = 0x82EDE4D0;
	sub_827B0A80(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDE4E0"))) PPC_WEAK_FUNC(sub_82EDE4E0);
PPC_FUNC_IMPL(__imp__sub_82EDE4E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lbz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 112);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,112(r3)
	PPC_STORE_U8(ctx.r3.u32 + 112, ctx.r11.u8);
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bge cr6,0x82ede500
	if (!cr6.lt) goto loc_82EDE500;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82EDE500:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,112(r3)
	PPC_STORE_U8(ctx.r3.u32 + 112, ctx.r11.u8);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r3,-20916(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20916);
	// lfs f1,19284(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19284);
	ctx.f1.f64 = double(temp.f32);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82EDE52C"))) PPC_WEAK_FUNC(sub_82EDE52C);
PPC_FUNC_IMPL(__imp__sub_82EDE52C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDE530"))) PPC_WEAK_FUNC(sub_82EDE530);
PPC_FUNC_IMPL(__imp__sub_82EDE530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EDE538;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,108(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r10,104(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x82ede558
	if (cr6.lt) goto loc_82EDE558;
loc_82EDE550:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ede5a0
	goto loc_82EDE5A0;
loc_82EDE558:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r29,-31944
	ctx.r29.s64 = -2093481984;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// addi r3,r11,1872
	ctx.r3.s64 = ctx.r11.s64 + 1872;
	// lwz r31,-24568(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// bl 0x8273c350
	ctx.lr = 0x82EDE570;
	sub_8273C350(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef97f0
	ctx.lr = 0x82EDE57C;
	sub_82EF97F0(ctx, base);
	// lwz r3,-24568(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// bl 0x82ef9600
	ctx.lr = 0x82EDE584;
	sub_82EF9600(ctx, base);
	// rlwinm r11,r3,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFF8;
	// rlwinm. r11,r11,0,28,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFF8000000F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ede550
	if (!cr0.eq) goto loc_82EDE550;
	// lwz r11,104(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 104);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,104(r30)
	PPC_STORE_U32(ctx.r30.u32 + 104, ctx.r11.u32);
loc_82EDE5A0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDE5A8"))) PPC_WEAK_FUNC(sub_82EDE5A8);
PPC_FUNC_IMPL(__imp__sub_82EDE5A8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,104(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDE5B0"))) PPC_WEAK_FUNC(sub_82EDE5B0);
PPC_FUNC_IMPL(__imp__sub_82EDE5B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EDE5B8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31944
	ctx.r27.s64 = -2093481984;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r3,-24568(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -24568);
	// bl 0x82ebaf18
	ctx.lr = 0x82EDE5D0;
	sub_82EBAF18(ctx, base);
	// addi r4,r28,128
	ctx.r4.s64 = ctx.r28.s64 + 128;
	// bl 0x8254ba28
	ctx.lr = 0x82EDE5D8;
	sub_8254BA28(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82EDE5E0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EDE5E4:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,-24568(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -24568);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82ebaef0
	ctx.lr = 0x82EDE5F4;
	sub_82EBAEF0(ctx, base);
	// add r11,r30,r31
	ctx.r11.u64 = ctx.r30.u64 + ctx.r31.u64;
	// mulli r11,r11,448
	ctx.r11.s64 = ctx.r11.s64 * 448;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r4,r11,576
	ctx.r4.s64 = ctx.r11.s64 + 576;
	// bl 0x8254ba28
	ctx.lr = 0x82EDE608;
	sub_8254BA28(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x82ede5e4
	if (cr6.lt) goto loc_82EDE5E4;
	// addi r30,r30,11
	ctx.r30.s64 = ctx.r30.s64 + 11;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r30,22
	cr6.compare<int32_t>(ctx.r30.s32, 22, xer);
	// blt cr6,0x82ede5e0
	if (cr6.lt) goto loc_82EDE5E0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDE62C"))) PPC_WEAK_FUNC(sub_82EDE62C);
PPC_FUNC_IMPL(__imp__sub_82EDE62C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDE630"))) PPC_WEAK_FUNC(sub_82EDE630);
PPC_FUNC_IMPL(__imp__sub_82EDE630) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EDE638;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31944
	ctx.r27.s64 = -2093481984;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r3,-24568(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -24568);
	// bl 0x82ebaf18
	ctx.lr = 0x82EDE650;
	sub_82EBAF18(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r28,128
	ctx.r4.s64 = ctx.r28.s64 + 128;
	// bl 0x8254baf0
	ctx.lr = 0x82EDE65C;
	sub_8254BAF0(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82EDE664:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EDE668:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,-24568(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -24568);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82ebaef0
	ctx.lr = 0x82EDE678;
	sub_82EBAEF0(ctx, base);
	// add r11,r30,r31
	ctx.r11.u64 = ctx.r30.u64 + ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mulli r11,r11,448
	ctx.r11.s64 = ctx.r11.s64 * 448;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r4,r11,576
	ctx.r4.s64 = ctx.r11.s64 + 576;
	// bl 0x8254baf0
	ctx.lr = 0x82EDE690;
	sub_8254BAF0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x82ede668
	if (cr6.lt) goto loc_82EDE668;
	// addi r30,r30,11
	ctx.r30.s64 = ctx.r30.s64 + 11;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r30,22
	cr6.compare<int32_t>(ctx.r30.s32, 22, xer);
	// blt cr6,0x82ede664
	if (cr6.lt) goto loc_82EDE664;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDE6B4"))) PPC_WEAK_FUNC(sub_82EDE6B4);
PPC_FUNC_IMPL(__imp__sub_82EDE6B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDE6B8"))) PPC_WEAK_FUNC(sub_82EDE6B8);
PPC_FUNC_IMPL(__imp__sub_82EDE6B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82EDE6C0;
	__savegprlr_23(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r9,-20784(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// stw r11,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r11.u32);
	// stw r11,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r11.u32);
	// stw r11,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r11.u32);
	// stw r11,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, ctx.r11.u32);
	// lwz r8,396(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 396);
	// lwz r7,400(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 400);
	// addi r9,r8,15124
	ctx.r9.s64 = ctx.r8.s64 + 15124;
	// stb r10,0(r6)
	PPC_STORE_U8(ctx.r6.u32 + 0, ctx.r10.u8);
	// addi r8,r7,15124
	ctx.r8.s64 = ctx.r7.s64 + 15124;
	// stb r10,1(r6)
	PPC_STORE_U8(ctx.r6.u32 + 1, ctx.r10.u8);
	// stb r10,2(r6)
	PPC_STORE_U8(ctx.r6.u32 + 2, ctx.r10.u8);
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// lbz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// lbz r8,0(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// stb r10,3(r6)
	PPC_STORE_U8(ctx.r6.u32 + 3, ctx.r10.u8);
	// add. r9,r8,r11
	ctx.r9.u64 = ctx.r8.u64 + ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// ble 0x82ede898
	if (!cr0.gt) goto loc_82EDE898;
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// bge cr6,0x82ede898
	if (!cr6.lt) goto loc_82EDE898;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82ede770
	if (!cr6.gt) goto loc_82EDE770;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble cr6,0x82ede768
	if (!cr6.gt) goto loc_82EDE768;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1872(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1872);
	// rlwinm r11,r11,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// srawi r9,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r31,r9,r11
	ctx.r31.s64 = ctx.r11.s64 - ctx.r9.s64;
	// b 0x82ede774
	goto loc_82EDE774;
loc_82EDE768:
	// mr r31,r10
	ctx.r31.u64 = ctx.r10.u64;
	// b 0x82ede774
	goto loc_82EDE774;
loc_82EDE770:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82EDE774:
	// rlwinm r4,r31,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r1,88
	ctx.r11.s64 = ctx.r1.s64 + 88;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// lwzx r3,r4,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r11.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble cr6,0x82ede7e4
	if (!cr6.gt) goto loc_82EDE7E4;
	// addi r11,r1,81
	ctx.r11.s64 = ctx.r1.s64 + 81;
	// addi r8,r1,108
	ctx.r8.s64 = ctx.r1.s64 + 108;
	// addi r7,r11,-2
	ctx.r7.s64 = ctx.r11.s64 + -2;
loc_82EDE798:
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// stw r31,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r31.u32);
	// stwu r31,8(r8)
	ea = 8 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r8.u32 = ea;
	// lwzx r11,r4,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r11.u32);
	// lbz r6,1(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// add r6,r6,r9
	ctx.r6.u64 = ctx.r6.u64 + ctx.r9.u64;
	// add r5,r5,r9
	ctx.r5.u64 = ctx.r5.u64 + ctx.r9.u64;
	// rlwinm r6,r6,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r5,r5,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// add r11,r5,r11
	ctx.r11.u64 = ctx.r5.u64 + ctx.r11.u64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r9,r3
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r3.s32, xer);
	// lbz r6,2(r6)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r6.u32 + 2);
	// lbz r11,3(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// stb r6,1(r7)
	PPC_STORE_U8(ctx.r7.u32 + 1, ctx.r6.u8);
	// stbu r11,2(r7)
	ea = 2 + ctx.r7.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r7.u32 = ea;
	// blt cr6,0x82ede798
	if (cr6.lt) goto loc_82EDE798;
loc_82EDE7E4:
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lbz r8,80(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lis r7,768
	ctx.r7.s64 = 50331648;
	// lwz r6,116(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// lbz r5,81(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// ori r7,r7,9
	ctx.r7.u64 = ctx.r7.u64 | 9;
	// lwz r4,120(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// li r29,28
	ctx.r29.s64 = 28;
	// lbz r28,82(r1)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// li r27,6
	ctx.r27.s64 = 6;
	// lwz r26,124(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// li r25,3
	ctx.r25.s64 = 3;
	// lbz r24,83(r1)
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
	// li r23,1
	ctx.r23.s64 = 1;
	// stw r7,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r7.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r10,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// stb r10,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r10.u8);
	// stw r29,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r29.u32);
	// stw r9,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r9.u32);
	// stw r27,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r27.u32);
	// stb r23,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r23.u8);
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// stb r8,164(r1)
	PPC_STORE_U8(ctx.r1.u32 + 164, ctx.r8.u8);
	// stw r6,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r6.u32);
	// stb r5,172(r1)
	PPC_STORE_U8(ctx.r1.u32 + 172, ctx.r5.u8);
	// stw r4,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r4.u32);
	// stb r28,180(r1)
	PPC_STORE_U8(ctx.r1.u32 + 180, ctx.r28.u8);
	// stw r26,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r26.u32);
	// stb r24,188(r1)
	PPC_STORE_U8(ctx.r1.u32 + 188, ctx.r24.u8);
	// stb r10,189(r1)
	PPC_STORE_U8(ctx.r1.u32 + 189, ctx.r10.u8);
	// stb r10,190(r1)
	PPC_STORE_U8(ctx.r1.u32 + 190, ctx.r10.u8);
	// stb r10,191(r1)
	PPC_STORE_U8(ctx.r1.u32 + 191, ctx.r10.u8);
	// stw r25,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r25.u32);
	// bl 0x828c6e60
	ctx.lr = 0x82EDE878;
	sub_828C6E60(ctx, base);
	// addi r10,r31,99
	ctx.r10.s64 = ctx.r31.s64 + 99;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lbz r10,15125(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15125);
	// lbz r9,15124(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15124);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stb r10,15182(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15182, ctx.r10.u8);
loc_82EDE898:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDE8A0"))) PPC_WEAK_FUNC(sub_82EDE8A0);
PPC_FUNC_IMPL(__imp__sub_82EDE8A0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// ori r8,r8,9
	ctx.r8.u64 = ctx.r8.u64 | 9;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r7,28
	ctx.r7.s64 = 28;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r8,6
	ctx.r8.s64 = 6;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r7,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// stw r8,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r11,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r11.u8);
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// stb r11,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r11.u8);
	// stw r10,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// stb r11,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r11.u8);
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
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// bl 0x828c6e60
	ctx.lr = 0x82EDE924;
	sub_828C6E60(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDE934"))) PPC_WEAK_FUNC(sub_82EDE934);
PPC_FUNC_IMPL(__imp__sub_82EDE934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDE938"))) PPC_WEAK_FUNC(sub_82EDE938);
PPC_FUNC_IMPL(__imp__sub_82EDE938) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EDE940;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82ede630
	ctx.lr = 0x82EDE94C;
	sub_82EDE630(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// addi r3,r30,96
	ctx.r3.s64 = ctx.r30.s64 + 96;
	// bne cr6,0x82ede960
	if (!cr6.eq) goto loc_82EDE960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EDE960:
	// li r5,10336
	ctx.r5.s64 = 10336;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82EDE96C;
	sub_82A0FBE0(ctx, base);
	// bl 0x82f09340
	ctx.lr = 0x82EDE970;
	sub_82F09340(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ede8a0
	ctx.lr = 0x82EDE978;
	sub_82EDE8A0(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// li r30,1
	ctx.r30.s64 = 1;
	// addi r3,r11,1872
	ctx.r3.s64 = ctx.r11.s64 + 1872;
	// lwz r11,-24568(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// stb r30,2625(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2625, ctx.r30.u8);
	// bl 0x8273c200
	ctx.lr = 0x82EDE998;
	sub_8273C200(ctx, base);
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stb r30,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r30.u8);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// stb r31,110(r1)
	PPC_STORE_U8(ctx.r1.u32 + 110, ctx.r31.u8);
	// ori r9,r9,9
	ctx.r9.u64 = ctx.r9.u64 | 9;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r8,27
	ctx.r8.s64 = 27;
	// li r9,20
	ctx.r9.s64 = 20;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// stb r11,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r11.u8);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// bl 0x82874d68
	ctx.lr = 0x82EDE9FC;
	sub_82874D68(ctx, base);
	// stb r3,111(r1)
	PPC_STORE_U8(ctx.r1.u32 + 111, ctx.r3.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r30,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r30.u8);
	// bl 0x824ef3d0
	ctx.lr = 0x82EDEA0C;
	sub_824EF3D0(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// stb r30,64(r11)
	PPC_STORE_U8(ctx.r11.u32 + 64, ctx.r30.u8);
	// bl 0x82736c08
	ctx.lr = 0x82EDEA1C;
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
	ctx.lr = 0x82EDEA30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stb r31,555(r11)
	PPC_STORE_U8(ctx.r11.u32 + 555, ctx.r31.u8);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDEA48"))) PPC_WEAK_FUNC(sub_82EDEA48);
PPC_FUNC_IMPL(__imp__sub_82EDEA48) {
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
	ctx.lr = 0x82EDEA50;
	__savegprlr_24(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r28,-31944
	ctx.r28.s64 = -2093481984;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-24568(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
	// lbz r11,1872(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1872);
	// clrlwi r5,r11,27
	ctx.r5.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r4,r11,27,5,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// bl 0x82ebaec8
	ctx.lr = 0x82EDEA78;
	sub_82EBAEC8(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r27,r11,25788
	ctx.r27.s64 = ctx.r11.s64 + 25788;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// li r3,4
	ctx.r3.s64 = 4;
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
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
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
	// mulli r9,r11,180
	ctx.r9.s64 = ctx.r11.s64 * 180;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r10,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r10.s64 = temp.s64;
	// stw r10,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r10.u32);
	// lbz r11,32(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 32);
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stb r30,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r30.u8);
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// bl 0x824f7940
	ctx.lr = 0x82EDEB28;
	sub_824F7940(ctx, base);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// lis r24,-31919
	ctx.r24.s64 = -2091843584;
loc_82EDEB30:
	// lwz r10,-24568(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// cmplwi cr6,r29,23
	cr6.compare<uint32_t>(ctx.r29.u32, 23, xer);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82edeb48
	if (cr6.lt) goto loc_82EDEB48;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EDEB48:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r25,r11,r10
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82545760
	ctx.lr = 0x82EDEB5C;
	sub_82545760(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edeb74
	if (cr0.eq) goto loc_82EDEB74;
	// lfs f0,132(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 132);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,136(r25)
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,144(r25)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r25.u32 + 144, temp.u32);
	// stfs f13,152(r25)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r25.u32 + 152, temp.u32);
loc_82EDEB74:
	// lbz r11,129(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 129);
	// cmplwi cr6,r11,48
	cr6.compare<uint32_t>(ctx.r11.u32, 48, xer);
	// bne cr6,0x82edeb9c
	if (!cr6.eq) goto loc_82EDEB9C;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDEB9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EDEB9C:
	// lbz r11,128(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82edebb0
	if (!cr6.lt) goto loc_82EDEBB0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82edebb4
	if (!cr6.eq) goto loc_82EDEBB4;
loc_82EDEBB0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EDEBB4:
	// addi r10,r11,145
	ctx.r10.s64 = ctx.r11.s64 + 145;
	// lwz r11,-20784(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -20784);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82EDEBD0;
	sub_827D1650(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,23
	cr6.compare<int32_t>(ctx.r29.s32, 23, xer);
	// blt cr6,0x82edeb30
	if (cr6.lt) goto loc_82EDEB30;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ede5b0
	ctx.lr = 0x82EDEBE4;
	sub_82EDE5B0(ctx, base);
	// li r6,9
	ctx.r6.s64 = 9;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82EDEBF8;
	sub_82ED47F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ede6b8
	ctx.lr = 0x82EDEC00;
	sub_82EDE6B8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r3,-20784(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + -20784);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// ori r10,r10,9
	ctx.r10.u64 = ctx.r10.u64 | 9;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r11,20
	ctx.r11.s64 = 20;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r9,27
	ctx.r9.s64 = 27;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// stb r30,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r30.u8);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stb r30,110(r1)
	PPC_STORE_U8(ctx.r1.u32 + 110, ctx.r30.u8);
	// lbz r11,556(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r11.u8);
	// bl 0x82874d68
	ctx.lr = 0x82EDEC60;
	sub_82874D68(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r3,111(r1)
	PPC_STORE_U8(ctx.r1.u32 + 111, ctx.r3.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r11,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r11.u8);
	// bl 0x824ef3d0
	ctx.lr = 0x82EDEC74;
	sub_824EF3D0(ctx, base);
	// stb r30,64(r27)
	PPC_STORE_U8(ctx.r27.u32 + 64, ctx.r30.u8);
	// bl 0x82736c08
	ctx.lr = 0x82EDEC7C;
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
	ctx.lr = 0x82EDEC90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDEC9C"))) PPC_WEAK_FUNC(sub_82EDEC9C);
PPC_FUNC_IMPL(__imp__sub_82EDEC9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDECA0"))) PPC_WEAK_FUNC(sub_82EDECA0);
PPC_FUNC_IMPL(__imp__sub_82EDECA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EDECA8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,96
	ctx.r30.s64 = ctx.r3.s64 + 96;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r30,32
	ctx.r3.s64 = ctx.r30.s64 + 32;
	// bl 0x8225a260
	ctx.lr = 0x82EDECBC;
	sub_8225A260(ctx, base);
	// addi r28,r30,480
	ctx.r28.s64 = ctx.r30.s64 + 480;
	// li r29,21
	ctx.r29.s64 = 21;
loc_82EDECC4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8225a260
	ctx.lr = 0x82EDECCC;
	sub_8225A260(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,448
	ctx.r28.s64 = ctx.r28.s64 + 448;
	// bge 0x82edecc4
	if (!cr0.lt) goto loc_82EDECC4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82EDECE8;
	sub_821B1C50(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r5,10336
	ctx.r5.s64 = 10336;
	// addi r11,r11,12384
	ctx.r11.s64 = ctx.r11.s64 + 12384;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82EDED04;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDED10"))) PPC_WEAK_FUNC(sub_82EDED10);
PPC_FUNC_IMPL(__imp__sub_82EDED10) {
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
	// li r3,10432
	ctx.r3.s64 = 10432;
	// bl 0x821b0058
	ctx.lr = 0x82EDED30;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eded44
	if (cr0.eq) goto loc_82EDED44;
	// bl 0x82edeca0
	ctx.lr = 0x82EDED3C;
	sub_82EDECA0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82eded48
	goto loc_82EDED48;
loc_82EDED44:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EDED48:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82eded64
	if (cr6.eq) goto loc_82EDED64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82eded64
	if (cr6.eq) goto loc_82EDED64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EDED64;
	sub_821B1B88(ctx, base);
loc_82EDED64:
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

__attribute__((alias("__imp__sub_82EDED80"))) PPC_WEAK_FUNC(sub_82EDED80);
PPC_FUNC_IMPL(__imp__sub_82EDED80) {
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
	// lis r10,1542
	ctx.r10.s64 = 101056512;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82EDEDB8;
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

__attribute__((alias("__imp__sub_82EDEDC8"))) PPC_WEAK_FUNC(sub_82EDEDC8);
PPC_FUNC_IMPL(__imp__sub_82EDEDC8) {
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
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,1542
	ctx.r9.s64 = 101056512;
	// li r11,1
	ctx.r11.s64 = 1;
	// ori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 1;
	// addi r10,r10,10428
	ctx.r10.s64 = ctx.r10.s64 + 10428;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82EDEE08;
	sub_821B14C8(ctx, base);
	// lbz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDEE1C"))) PPC_WEAK_FUNC(sub_82EDEE1C);
PPC_FUNC_IMPL(__imp__sub_82EDEE1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDEE20"))) PPC_WEAK_FUNC(sub_82EDEE20);
PPC_FUNC_IMPL(__imp__sub_82EDEE20) {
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
	// lis r10,1542
	ctx.r10.s64 = 101056512;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82EDEE5C;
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

__attribute__((alias("__imp__sub_82EDEE6C"))) PPC_WEAK_FUNC(sub_82EDEE6C);
PPC_FUNC_IMPL(__imp__sub_82EDEE6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDEE70"))) PPC_WEAK_FUNC(sub_82EDEE70);
PPC_FUNC_IMPL(__imp__sub_82EDEE70) {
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
	// lis r10,1542
	ctx.r10.s64 = 101056512;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// ori r10,r10,5
	ctx.r10.u64 = ctx.r10.u64 | 5;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82EDEEAC;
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

__attribute__((alias("__imp__sub_82EDEEBC"))) PPC_WEAK_FUNC(sub_82EDEEBC);
PPC_FUNC_IMPL(__imp__sub_82EDEEBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDEEC0"))) PPC_WEAK_FUNC(sub_82EDEEC0);
PPC_FUNC_IMPL(__imp__sub_82EDEEC0) {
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
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82edef98
	if (cr6.lt) goto loc_82EDEF98;
	// beq cr6,0x82edef80
	if (cr6.eq) goto loc_82EDEF80;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82edef70
	if (cr6.lt) goto loc_82EDEF70;
	// beq cr6,0x82edef58
	if (cr6.eq) goto loc_82EDEF58;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82edef40
	if (cr6.lt) goto loc_82EDEF40;
	// beq cr6,0x82edef0c
	if (cr6.eq) goto loc_82EDEF0C;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bge cr6,0x82edefa8
	if (!cr6.lt) goto loc_82EDEFA8;
	// bl 0x82edee70
	ctx.lr = 0x82EDEF08;
	sub_82EDEE70(ctx, base);
	// b 0x82edefa8
	goto loc_82EDEFA8;
loc_82EDEF0C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r4,1
	ctx.r4.s64 = 1;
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
	ctx.lr = 0x82EDEF30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edefa8
	if (cr0.eq) goto loc_82EDEFA8;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82edefa4
	goto loc_82EDEFA4;
loc_82EDEF40:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ede530
	ctx.lr = 0x82EDEF48;
	sub_82EDE530(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edefa8
	if (cr0.eq) goto loc_82EDEFA8;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82edefa4
	goto loc_82EDEFA4;
loc_82EDEF58:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ede4e0
	ctx.lr = 0x82EDEF60;
	sub_82EDE4E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edefa8
	if (cr0.eq) goto loc_82EDEFA8;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82edefa4
	goto loc_82EDEFA4;
loc_82EDEF70:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edee20
	ctx.lr = 0x82EDEF78;
	sub_82EDEE20(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82edefa4
	goto loc_82EDEFA4;
loc_82EDEF80:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ededc8
	ctx.lr = 0x82EDEF88;
	sub_82EDEDC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edefa8
	if (cr0.eq) goto loc_82EDEFA8;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82edefa4
	goto loc_82EDEFA4;
loc_82EDEF98:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eded80
	ctx.lr = 0x82EDEFA0;
	sub_82EDED80(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EDEFA4:
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
loc_82EDEFA8:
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

__attribute__((alias("__imp__sub_82EDEFBC"))) PPC_WEAK_FUNC(sub_82EDEFBC);
PPC_FUNC_IMPL(__imp__sub_82EDEFBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDEFC0"))) PPC_WEAK_FUNC(sub_82EDEFC0);
PPC_FUNC_IMPL(__imp__sub_82EDEFC0) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addis r11,r11,-1542
	ctx.r11.s64 = ctx.r11.s64 + -101056512;
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edf024
	if (cr0.eq) goto loc_82EDF024;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82edf010
	if (cr6.eq) goto loc_82EDF010;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82edf008
	if (cr6.eq) goto loc_82EDF008;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82edf038
	if (!cr6.eq) goto loc_82EDF038;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// b 0x82edf018
	goto loc_82EDF018;
loc_82EDF008:
	// bl 0x82edeec0
	ctx.lr = 0x82EDF00C;
	sub_82EDEEC0(ctx, base);
	// b 0x82edf038
	goto loc_82EDF038;
loc_82EDF010:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
loc_82EDF018:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDF020;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82edf038
	goto loc_82EDF038;
loc_82EDF024:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDF034;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r3.u8);
loc_82EDF038:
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

__attribute__((alias("__imp__sub_82EDF050"))) PPC_WEAK_FUNC(sub_82EDF050);
PPC_FUNC_IMPL(__imp__sub_82EDF050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// addic. r11,r3,-32
	xer.ca = ctx.r3.u32 > 31;
	ctx.r11.s64 = ctx.r3.s64 + -32;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r3,84
	ctx.r11.s64 = ctx.r3.s64 + 84;
	// bne 0x82edf064
	if (!cr0.eq) goto loc_82EDF064;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82EDF064:
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDF074"))) PPC_WEAK_FUNC(sub_82EDF074);
PPC_FUNC_IMPL(__imp__sub_82EDF074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDF078"))) PPC_WEAK_FUNC(sub_82EDF078);
PPC_FUNC_IMPL(__imp__sub_82EDF078) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r11,12436
	ctx.r30.s64 = ctx.r11.s64 + 12436;
loc_82EDF098:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82881ce8
	ctx.lr = 0x82EDF0A0;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edf0d4
	if (!cr0.eq) goto loc_82EDF0D4;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// blt cr6,0x82edf098
	if (cr6.lt) goto loc_82EDF098;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EDF0BC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82EDF0D4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82edf0bc
	goto loc_82EDF0BC;
}

__attribute__((alias("__imp__sub_82EDF0DC"))) PPC_WEAK_FUNC(sub_82EDF0DC);
PPC_FUNC_IMPL(__imp__sub_82EDF0DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDF0E0"))) PPC_WEAK_FUNC(sub_82EDF0E0);
PPC_FUNC_IMPL(__imp__sub_82EDF0E0) {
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
	// li r3,22
	ctx.r3.s64 = 22;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x82881ce8
	ctx.lr = 0x82EDF0FC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edf13c
	if (!cr0.eq) goto loc_82EDF13C;
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82881ce8
	ctx.lr = 0x82EDF10C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edf13c
	if (!cr0.eq) goto loc_82EDF13C;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x82881ce8
	ctx.lr = 0x82EDF11C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edf134
	if (!cr0.eq) goto loc_82EDF134;
	// li r3,27
	ctx.r3.s64 = 27;
	// bl 0x82881ce8
	ctx.lr = 0x82EDF12C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edf140
	if (cr0.eq) goto loc_82EDF140;
loc_82EDF134:
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x82edf140
	goto loc_82EDF140;
loc_82EDF13C:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82EDF140:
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

__attribute__((alias("__imp__sub_82EDF158"))) PPC_WEAK_FUNC(sub_82EDF158);
PPC_FUNC_IMPL(__imp__sub_82EDF158) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r11,12468
	ctx.r30.s64 = ctx.r11.s64 + 12468;
loc_82EDF178:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82881ce8
	ctx.lr = 0x82EDF180;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edf1b4
	if (!cr0.eq) goto loc_82EDF1B4;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r31,16
	cr6.compare<uint32_t>(ctx.r31.u32, 16, xer);
	// blt cr6,0x82edf178
	if (cr6.lt) goto loc_82EDF178;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EDF19C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82EDF1B4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82edf19c
	goto loc_82EDF19C;
}

__attribute__((alias("__imp__sub_82EDF1BC"))) PPC_WEAK_FUNC(sub_82EDF1BC);
PPC_FUNC_IMPL(__imp__sub_82EDF1BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDF1C0"))) PPC_WEAK_FUNC(sub_82EDF1C0);
PPC_FUNC_IMPL(__imp__sub_82EDF1C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82EDF1C8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r28,1
	ctx.r28.s64 = 1;
	// lis r26,-31944
	ctx.r26.s64 = -2093481984;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// addi r29,r10,9112
	ctx.r29.s64 = ctx.r10.s64 + 9112;
	// addi r25,r11,26320
	ctx.r25.s64 = ctx.r11.s64 + 26320;
loc_82EDF1E8:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// cmplwi cr6,r28,23
	cr6.compare<uint32_t>(ctx.r28.u32, 23, xer);
	// bge cr6,0x82edf1fc
	if (!cr6.lt) goto loc_82EDF1FC;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x82edf200
	if (!cr6.eq) goto loc_82EDF200;
loc_82EDF1FC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EDF200:
	// addi r10,r11,145
	ctx.r10.s64 = ctx.r11.s64 + 145;
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r10,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x82545760
	ctx.lr = 0x82EDF22C;
	sub_82545760(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edf334
	if (cr0.eq) goto loc_82EDF334;
	// lbz r11,1836(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 1836);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82edf294
	if (cr6.eq) goto loc_82EDF294;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82edf288
	if (cr6.eq) goto loc_82EDF288;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82edf27c
	if (cr6.eq) goto loc_82EDF27C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82edf270
	if (cr6.eq) goto loc_82EDF270;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82edf29c
	if (!cr6.eq) goto loc_82EDF29C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827eef68
	ctx.lr = 0x82EDF26C;
	sub_827EEF68(ctx, base);
	// b 0x82edf29c
	goto loc_82EDF29C;
loc_82EDF270:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827e9bd8
	ctx.lr = 0x82EDF278;
	sub_827E9BD8(ctx, base);
	// b 0x82edf29c
	goto loc_82EDF29C;
loc_82EDF27C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827e8320
	ctx.lr = 0x82EDF284;
	sub_827E8320(ctx, base);
	// b 0x82edf29c
	goto loc_82EDF29C;
loc_82EDF288:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827ee650
	ctx.lr = 0x82EDF290;
	sub_827EE650(ctx, base);
	// b 0x82edf29c
	goto loc_82EDF29C;
loc_82EDF294:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827ecf58
	ctx.lr = 0x82EDF29C;
	sub_827ECF58(ctx, base);
loc_82EDF29C:
	// mulli r11,r30,8328
	ctx.r11.s64 = ctx.r30.s64 * 8328;
	// addi r10,r29,116
	ctx.r10.s64 = ctx.r29.s64 + 116;
	// addi r9,r29,120
	ctx.r9.s64 = ctx.r29.s64 + 120;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfsx f0,r11,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// fmr f1,f0
	ctx.f1.f64 = ctx.f0.f64;
	// lfsx f2,r11,r9
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,136(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// bl 0x825480f8
	ctx.lr = 0x82EDF2C4;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// lwz r11,-24568(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// lbz r9,2648(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82edf334
	if (cr6.eq) goto loc_82EDF334;
	// lwz r10,2708(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// cmplwi cr6,r28,23
	cr6.compare<uint32_t>(ctx.r28.u32, 23, xer);
	// blt cr6,0x82edf2f0
	if (cr6.lt) goto loc_82EDF2F0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EDF2F0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EDF308;
	sub_82ECD808(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r11.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ecd728
	ctx.lr = 0x82EDF320;
	sub_82ECD728(ctx, base);
	// li r6,7
	ctx.r6.s64 = 7;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82EDF334;
	sub_82ED47F0(ctx, base);
loc_82EDF334:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,23
	cr6.compare<int32_t>(ctx.r28.s32, 23, xer);
	// blt cr6,0x82edf1e8
	if (cr6.lt) goto loc_82EDF1E8;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDF348"))) PPC_WEAK_FUNC(sub_82EDF348);
PPC_FUNC_IMPL(__imp__sub_82EDF348) {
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
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r30,-31944
	ctx.r30.s64 = -2093481984;
loc_82EDF364:
	// lwz r10,-24568(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplwi cr6,r31,23
	cr6.compare<uint32_t>(ctx.r31.u32, 23, xer);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82edf37c
	if (cr6.lt) goto loc_82EDF37C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EDF37C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDF39C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82edf3a8
	if (cr0.eq) goto loc_82EDF3A8;
	// bl 0x827b3320
	ctx.lr = 0x82EDF3A8;
	sub_827B3320(ctx, base);
loc_82EDF3A8:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,23
	cr6.compare<int32_t>(ctx.r31.s32, 23, xer);
	// blt cr6,0x82edf364
	if (cr6.lt) goto loc_82EDF364;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDF3CC"))) PPC_WEAK_FUNC(sub_82EDF3CC);
PPC_FUNC_IMPL(__imp__sub_82EDF3CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDF3D0"))) PPC_WEAK_FUNC(sub_82EDF3D0);
PPC_FUNC_IMPL(__imp__sub_82EDF3D0) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,224
	ctx.r4.s64 = 224;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDF40C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82edf420
	if (cr6.eq) goto loc_82EDF420;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
loc_82EDF420:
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

__attribute__((alias("__imp__sub_82EDF434"))) PPC_WEAK_FUNC(sub_82EDF434);
PPC_FUNC_IMPL(__imp__sub_82EDF434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDF438"))) PPC_WEAK_FUNC(sub_82EDF438);
PPC_FUNC_IMPL(__imp__sub_82EDF438) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r3,116
	ctx.r11.s64 = ctx.r3.s64 + 116;
	// bne cr6,0x82edf448
	if (!cr6.eq) goto loc_82EDF448;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EDF448:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// stb r10,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r10.u8);
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// stb r11,1(r4)
	PPC_STORE_U8(ctx.r4.u32 + 1, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDF45C"))) PPC_WEAK_FUNC(sub_82EDF45C);
PPC_FUNC_IMPL(__imp__sub_82EDF45C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDF460"))) PPC_WEAK_FUNC(sub_82EDF460);
PPC_FUNC_IMPL(__imp__sub_82EDF460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r3,116
	ctx.r11.s64 = ctx.r3.s64 + 116;
	// bne cr6,0x82edf470
	if (!cr6.eq) goto loc_82EDF470;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EDF470:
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
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDF488"))) PPC_WEAK_FUNC(sub_82EDF488);
PPC_FUNC_IMPL(__imp__sub_82EDF488) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2624(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// beq cr6,0x82edf4b8
	if (cr6.eq) goto loc_82EDF4B8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82edf524
	goto loc_82EDF524;
loc_82EDF4B8:
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82881ce8
	ctx.lr = 0x82EDF4C0;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edf4e0
	if (!cr0.eq) goto loc_82EDF4E0;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x82881ce8
	ctx.lr = 0x82EDF4D0;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edf4e0
	if (!cr0.eq) goto loc_82EDF4E0;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82edf524
	goto loc_82EDF524;
loc_82EDF4E0:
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
	// addi r11,r10,2
	ctx.r11.s64 = ctx.r10.s64 + 2;
loc_82EDF524:
	// stb r11,116(r31)
	PPC_STORE_U8(ctx.r31.u32 + 116, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82EDF53C"))) PPC_WEAK_FUNC(sub_82EDF53C);
PPC_FUNC_IMPL(__imp__sub_82EDF53C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDF540"))) PPC_WEAK_FUNC(sub_82EDF540);
PPC_FUNC_IMPL(__imp__sub_82EDF540) {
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
	// bl 0x8296f158
	ctx.lr = 0x82EDF55C;
	sub_8296F158(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r30,32
	ctx.r31.s64 = ctx.r30.s64 + 32;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1c50
	ctx.lr = 0x82EDF570;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r11,r11,18644
	ctx.r11.s64 = ctx.r11.s64 + 18644;
	// addi r10,r10,12524
	ctx.r10.s64 = ctx.r10.s64 + 12524;
	// addi r9,r9,12484
	ctx.r9.s64 = ctx.r9.s64 + 12484;
	// stw r11,32(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32, ctx.r11.u32);
	// addic. r11,r31,-32
	xer.ca = ctx.r31.u32 > 31;
	ctx.r11.s64 = ctx.r31.s64 + -32;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,32(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32, ctx.r9.u32);
	// addi r11,r31,84
	ctx.r11.s64 = ctx.r31.s64 + 84;
	// bne 0x82edf5a8
	if (!cr0.eq) goto loc_82EDF5A8;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82EDF5A8:
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r10,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r10.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDF5CC"))) PPC_WEAK_FUNC(sub_82EDF5CC);
PPC_FUNC_IMPL(__imp__sub_82EDF5CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDF5D0"))) PPC_WEAK_FUNC(sub_82EDF5D0);
PPC_FUNC_IMPL(__imp__sub_82EDF5D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,12572
	ctx.r3.s64 = ctx.r11.s64 + 12572;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDF5DC"))) PPC_WEAK_FUNC(sub_82EDF5DC);
PPC_FUNC_IMPL(__imp__sub_82EDF5DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDF5E0"))) PPC_WEAK_FUNC(sub_82EDF5E0);
PPC_FUNC_IMPL(__imp__sub_82EDF5E0) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// b 0x82edfd90
	sub_82EDFD90(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDF5E8"))) PPC_WEAK_FUNC(sub_82EDF5E8);
PPC_FUNC_IMPL(__imp__sub_82EDF5E8) {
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
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x821b0058
	ctx.lr = 0x82EDF608;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82edf61c
	if (cr0.eq) goto loc_82EDF61C;
	// bl 0x82edf540
	ctx.lr = 0x82EDF614;
	sub_82EDF540(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82edf620
	goto loc_82EDF620;
loc_82EDF61C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EDF620:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82edf648
	if (cr6.eq) goto loc_82EDF648;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// addi r4,r31,32
	ctx.r4.s64 = ctx.r31.s64 + 32;
	// bne cr6,0x82edf638
	if (!cr6.eq) goto loc_82EDF638;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EDF638:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82edf648
	if (cr6.eq) goto loc_82EDF648;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EDF648;
	sub_821B1B88(ctx, base);
loc_82EDF648:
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

__attribute__((alias("__imp__sub_82EDF664"))) PPC_WEAK_FUNC(sub_82EDF664);
PPC_FUNC_IMPL(__imp__sub_82EDF664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDF668"))) PPC_WEAK_FUNC(sub_82EDF668);
PPC_FUNC_IMPL(__imp__sub_82EDF668) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r11,r11,12524
	ctx.r11.s64 = ctx.r11.s64 + 12524;
	// addi r10,r10,12484
	ctx.r10.s64 = ctx.r10.s64 + 12484;
	// addi r9,r9,10428
	ctx.r9.s64 = ctx.r9.s64 + 10428;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lis r8,1541
	ctx.r8.s64 = 100990976;
	// stw r10,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r10.u32);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r8,3
	ctx.r11.u64 = ctx.r8.u64 | 3;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// addi r30,r3,32
	ctx.r30.s64 = ctx.r3.s64 + 32;
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82EDF6D0;
	sub_821B14C8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82EDF6D8;
	sub_821B1D18(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8296f1a0
	ctx.lr = 0x82EDF6E0;
	sub_8296F1A0(ctx, base);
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

__attribute__((alias("__imp__sub_82EDF6F8"))) PPC_WEAK_FUNC(sub_82EDF6F8);
PPC_FUNC_IMPL(__imp__sub_82EDF6F8) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// addi r30,r3,32
	ctx.r30.s64 = ctx.r3.s64 + 32;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDF728;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edf158
	ctx.lr = 0x82EDF730;
	sub_82EDF158(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edf758
	if (cr0.eq) goto loc_82EDF758;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,6
	ctx.r5.s64 = 6;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x828836d0
	ctx.lr = 0x82EDF754;
	sub_828836D0(ctx, base);
	// b 0x82edf7d8
	goto loc_82EDF7D8;
loc_82EDF758:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDF76C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f09be0
	ctx.lr = 0x82EDF774;
	sub_82F09BE0(ctx, base);
	// lis r10,1541
	ctx.r10.s64 = 100990976;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82EDF7A4;
	sub_821B14C8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x828836d0
	ctx.lr = 0x82EDF7C0;
	sub_828836D0(ctx, base);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,26320
	ctx.r9.s64 = ctx.r10.s64 + 26320;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,48(r9)
	PPC_STORE_U32(ctx.r9.u32 + 48, ctx.r11.u32);
	// stb r10,262(r9)
	PPC_STORE_U8(ctx.r9.u32 + 262, ctx.r10.u8);
loc_82EDF7D8:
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

__attribute__((alias("__imp__sub_82EDF7F0"))) PPC_WEAK_FUNC(sub_82EDF7F0);
PPC_FUNC_IMPL(__imp__sub_82EDF7F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r11,1
	ctx.r11.s64 = 1;
	// ori r9,r9,3
	ctx.r9.u64 = ctx.r9.u64 | 3;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82EDF834;
	sub_821B14C8(ctx, base);
	// lbz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82edf85c
	if (cr0.eq) goto loc_82EDF85C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x828836d0
	ctx.lr = 0x82EDF85C;
	sub_828836D0(ctx, base);
loc_82EDF85C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDF86C"))) PPC_WEAK_FUNC(sub_82EDF86C);
PPC_FUNC_IMPL(__imp__sub_82EDF86C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDF870"))) PPC_WEAK_FUNC(sub_82EDF870);
PPC_FUNC_IMPL(__imp__sub_82EDF870) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EDF878;
	__savegprlr_27(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31944
	ctx.r29.s64 = -2093481984;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r27,1
	ctx.r27.s64 = 1;
	// lwz r3,-24568(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// lbz r11,2648(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2648);
	// lwz r10,2708(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82edf8a0
	if (cr6.lt) goto loc_82EDF8A0;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82EDF8A0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lis r7,768
	ctx.r7.s64 = 50331648;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// lwzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// ori r8,r7,9
	ctx.r8.u64 = ctx.r7.u64 | 9;
	// li r7,28
	ctx.r7.s64 = 28;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r28,3
	ctx.r28.s64 = 3;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lbz r5,556(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 556);
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// rlwinm r10,r5,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFE0;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// clrlwi r8,r5,27
	ctx.r8.u64 = ctx.r5.u32 & 0x1F;
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// stw r7,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r7.u32);
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// stw r6,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r6.u32);
	// stb r27,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r27.u8);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stb r8,132(r1)
	PPC_STORE_U8(ctx.r1.u32 + 132, ctx.r8.u8);
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// stb r31,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r31.u8);
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// stb r31,148(r1)
	PPC_STORE_U8(ctx.r1.u32 + 148, ctx.r31.u8);
	// stw r11,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r11.u32);
	// stb r31,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r31.u8);
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// stb r31,157(r1)
	PPC_STORE_U8(ctx.r1.u32 + 157, ctx.r31.u8);
	// stb r31,158(r1)
	PPC_STORE_U8(ctx.r1.u32 + 158, ctx.r31.u8);
	// stb r31,159(r1)
	PPC_STORE_U8(ctx.r1.u32 + 159, ctx.r31.u8);
	// bl 0x82eba278
	ctx.lr = 0x82EDF93C;
	sub_82EBA278(ctx, base);
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x828c6e60
	ctx.lr = 0x82EDF948;
	sub_828C6E60(ctx, base);
	// lwz r3,-24568(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// bl 0x82e10e90
	ctx.lr = 0x82EDF950;
	sub_82E10E90(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-24568(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// bl 0x82ebb2e0
	ctx.lr = 0x82EDF95C;
	sub_82EBB2E0(ctx, base);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r3,424(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// bl 0x827a14f0
	ctx.lr = 0x82EDF970;
	sub_827A14F0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82edf348
	ctx.lr = 0x82EDF978;
	sub_82EDF348(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82edf3d0
	ctx.lr = 0x82EDF980;
	sub_82EDF3D0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82edf1c0
	ctx.lr = 0x82EDF988;
	sub_82EDF1C0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,1541
	ctx.r10.s64 = 100990976;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stb r27,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r27.u8);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r30,32
	ctx.r3.s64 = ctx.r30.s64 + 32;
	// bl 0x821b14c8
	ctx.lr = 0x82EDF9B4;
	sub_821B14C8(ctx, base);
	// stb r31,117(r30)
	PPC_STORE_U8(ctx.r30.u32 + 117, ctx.r31.u8);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x828836d0
	ctx.lr = 0x82EDF9D0;
	sub_828836D0(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDF9D8"))) PPC_WEAK_FUNC(sub_82EDF9D8);
PPC_FUNC_IMPL(__imp__sub_82EDF9D8) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,1541
	ctx.r10.s64 = 100990976;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r30,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r30.u8);
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// bl 0x821b14c8
	ctx.lr = 0x82EDFA28;
	sub_821B14C8(ctx, base);
	// lbz r11,117(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 117);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,117(r31)
	PPC_STORE_U8(ctx.r31.u32 + 117, ctx.r11.u8);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82edfa84
	if (cr6.lt) goto loc_82EDFA84;
	// stb r30,117(r31)
	PPC_STORE_U8(ctx.r31.u32 + 117, ctx.r30.u8);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f1,19284(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDFA68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x828836d0
	ctx.lr = 0x82EDFA84;
	sub_828836D0(ctx, base);
loc_82EDFA84:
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

__attribute__((alias("__imp__sub_82EDFA9C"))) PPC_WEAK_FUNC(sub_82EDFA9C);
PPC_FUNC_IMPL(__imp__sub_82EDFA9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDFAA0"))) PPC_WEAK_FUNC(sub_82EDFAA0);
PPC_FUNC_IMPL(__imp__sub_82EDFAA0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,1541
	ctx.r9.s64 = 100990976;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// addi r10,r10,10428
	ctx.r10.s64 = ctx.r10.s64 + 10428;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82EDFAE4;
	sub_821B14C8(ctx, base);
	// lbz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82edfb38
	if (cr0.eq) goto loc_82EDFB38;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lwz r11,-24568(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lfs f1,19284(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 19284);
	ctx.f1.f64 = double(temp.f32);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r4,2672(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2672);
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EDFB1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x828836d0
	ctx.lr = 0x82EDFB38;
	sub_828836D0(ctx, base);
loc_82EDFB38:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDFB48"))) PPC_WEAK_FUNC(sub_82EDFB48);
PPC_FUNC_IMPL(__imp__sub_82EDFB48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,1541
	ctx.r9.s64 = 100990976;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// addi r10,r10,10428
	ctx.r10.s64 = ctx.r10.s64 + 10428;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82EDFB8C;
	sub_821B14C8(ctx, base);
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
	ctx.lr = 0x82EDFBA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82edfbcc
	if (!cr0.eq) goto loc_82EDFBCC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,6
	ctx.r5.s64 = 6;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x828836d0
	ctx.lr = 0x82EDFBCC;
	sub_828836D0(ctx, base);
loc_82EDFBCC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDFBDC"))) PPC_WEAK_FUNC(sub_82EDFBDC);
PPC_FUNC_IMPL(__imp__sub_82EDFBDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDFBE0"))) PPC_WEAK_FUNC(sub_82EDFBE0);
PPC_FUNC_IMPL(__imp__sub_82EDFBE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82EDFBE8;
	__savegprlr_26(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x82edf348
	ctx.lr = 0x82EDFBF4;
	sub_82EDF348(ctx, base);
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-20784(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// bl 0x828723a8
	ctx.lr = 0x82EDFC04;
	sub_828723A8(ctx, base);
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
	ctx.lr = 0x82EDFC1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r30,-31944
	ctx.r30.s64 = -2093481984;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
loc_82EDFC28:
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
loc_82EDFC2C:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,-24568(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82ebaef0
	ctx.lr = 0x82EDFC3C;
	sub_82EBAEF0(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// stb r31,628(r3)
	PPC_STORE_U8(ctx.r3.u32 + 628, ctx.r31.u8);
	// cmpwi cr6,r29,11
	cr6.compare<int32_t>(ctx.r29.s32, 11, xer);
	// blt cr6,0x82edfc2c
	if (cr6.lt) goto loc_82EDFC2C;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// blt cr6,0x82edfc28
	if (cr6.lt) goto loc_82EDFC28;
	// lwz r10,-24568(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// li r29,1
	ctx.r29.s64 = 1;
	// lbz r11,2648(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2648);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82edfc74
	if (cr6.lt) goto loc_82EDFC74;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82EDFC74:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stb r31,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r31.u8);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r31,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r31.u8);
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stb r31,148(r1)
	PPC_STORE_U8(ctx.r1.u32 + 148, ctx.r31.u8);
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// lis r7,768
	ctx.r7.s64 = 50331648;
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// li r6,5
	ctx.r6.s64 = 5;
	// lwzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// li r8,28
	ctx.r8.s64 = 28;
	// stw r11,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r11.u32);
	// ori r7,r7,9
	ctx.r7.u64 = ctx.r7.u64 | 9;
	// stw r8,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// stb r31,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r31.u8);
	// lbz r8,556(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 556);
	// stw r7,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// rlwinm r10,r8,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFE0;
	// stw r6,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r6.u32);
	// clrlwi r11,r8,27
	ctx.r11.u64 = ctx.r8.u32 & 0x1F;
	// stb r31,157(r1)
	PPC_STORE_U8(ctx.r1.u32 + 157, ctx.r31.u8);
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// stb r31,158(r1)
	PPC_STORE_U8(ctx.r1.u32 + 158, ctx.r31.u8);
	// stb r11,132(r1)
	PPC_STORE_U8(ctx.r1.u32 + 132, ctx.r11.u8);
	// cntlzw r11,r10
	ctx.r11.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// stb r31,159(r1)
	PPC_STORE_U8(ctx.r1.u32 + 159, ctx.r31.u8);
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// bl 0x828c6e60
	ctx.lr = 0x82EDFD0C;
	sub_828C6E60(ctx, base);
	// lwz r3,-24568(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// bl 0x82e10e90
	ctx.lr = 0x82EDFD14;
	sub_82E10E90(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-24568(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// bl 0x82ebb2e0
	ctx.lr = 0x82EDFD20;
	sub_82EBB2E0(ctx, base);
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,424(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// bl 0x827a14f0
	ctx.lr = 0x82EDFD30;
	sub_827A14F0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// lis r10,1541
	ctx.r10.s64 = 100990976;
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// ori r10,r10,3
	ctx.r10.u64 = ctx.r10.u64 | 3;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r31,r27,32
	ctx.r31.s64 = ctx.r27.s64 + 32;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82EDFD60;
	sub_821B14C8(ctx, base);
	// bl 0x82736c08
	ctx.lr = 0x82EDFD64;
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
	ctx.lr = 0x82EDFD78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-24568(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r29,2625(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2625, ctx.r29.u8);
	// bl 0x821b1e98
	ctx.lr = 0x82EDFD88;
	sub_821B1E98(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDFD90"))) PPC_WEAK_FUNC(sub_82EDFD90);
PPC_FUNC_IMPL(__imp__sub_82EDFD90) {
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
	// bl 0x82edf668
	ctx.lr = 0x82EDFDB0;
	sub_82EDF668(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edfdc0
	if (cr0.eq) goto loc_82EDFDC0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EDFDC0;
	sub_821B0060(ctx, base);
loc_82EDFDC0:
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

__attribute__((alias("__imp__sub_82EDFDDC"))) PPC_WEAK_FUNC(sub_82EDFDDC);
PPC_FUNC_IMPL(__imp__sub_82EDFDDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDFDE0"))) PPC_WEAK_FUNC(sub_82EDFDE0);
PPC_FUNC_IMPL(__imp__sub_82EDFDE0) {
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
	// blt cr6,0x82edfe30
	if (cr6.lt) goto loc_82EDFE30;
	// beq cr6,0x82edfe2c
	if (cr6.eq) goto loc_82EDFE2C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82edfe28
	if (cr6.lt) goto loc_82EDFE28;
	// beq cr6,0x82edfe24
	if (cr6.eq) goto loc_82EDFE24;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82edfe20
	if (cr6.lt) goto loc_82EDFE20;
	// beq cr6,0x82edfe1c
	if (cr6.eq) goto loc_82EDFE1C;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// b 0x82edfbe0
	sub_82EDFBE0(ctx, base);
	return;
loc_82EDFE1C:
	// b 0x82edfb48
	sub_82EDFB48(ctx, base);
	return;
loc_82EDFE20:
	// b 0x82edfaa0
	sub_82EDFAA0(ctx, base);
	return;
loc_82EDFE24:
	// b 0x82edf9d8
	sub_82EDF9D8(ctx, base);
	return;
loc_82EDFE28:
	// b 0x82edf870
	sub_82EDF870(ctx, base);
	return;
loc_82EDFE2C:
	// b 0x82edf7f0
	sub_82EDF7F0(ctx, base);
	return;
loc_82EDFE30:
	// b 0x82edf6f8
	sub_82EDF6F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDFE34"))) PPC_WEAK_FUNC(sub_82EDFE34);
PPC_FUNC_IMPL(__imp__sub_82EDFE34) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EDFE38"))) PPC_WEAK_FUNC(sub_82EDFE38);
PPC_FUNC_IMPL(__imp__sub_82EDFE38) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addis r11,r11,-1541
	ctx.r11.s64 = ctx.r11.s64 + -100990976;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x82edff50
	if (cr6.gt) goto loc_82EDFF50;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82edff50
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EDFF50;
	// bdzf 4*cr6+eq,0x82edfe94
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EDFE94;
	// bdzf 4*cr6+eq,0x82edfeb0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EDFEB0;
	// bdzf 4*cr6+eq,0x82edfebc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EDFEBC;
	// bdzf 4*cr6+eq,0x82edff14
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EDFF14;
	// bdzf 4*cr6+eq,0x82edff24
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EDFF24;
	// bdzf 4*cr6+eq,0x82edff30
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EDFF30;
	// bne cr6,0x82edff40
	if (!cr6.eq) goto loc_82EDFF40;
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// bl 0x82edfde0
	ctx.lr = 0x82EDFE90;
	sub_82EDFDE0(ctx, base);
	// b 0x82edff48
	goto loc_82EDFF48;
loc_82EDFE94:
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// bl 0x82edf158
	ctx.lr = 0x82EDFE9C;
	sub_82EDF158(ctx, base);
loc_82EDFE9C:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edff48
	if (cr0.eq) goto loc_82EDFF48;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r11.u8);
	// b 0x82edff48
	goto loc_82EDFF48;
loc_82EDFEB0:
	// lbz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 84);
loc_82EDFEB4:
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// b 0x82edff48
	goto loc_82EDFF48;
loc_82EDFEBC:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,8176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8176);
	// lbz r10,-11056(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + -11056);
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// xor r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82edfef4
	if (!cr0.eq) goto loc_82EDFEF4;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82edfef8
	if (cr0.eq) goto loc_82EDFEF8;
loc_82EDFEF4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EDFEF8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82edff0c
	if (cr0.eq) goto loc_82EDFF0C;
	// bl 0x8273c350
	ctx.lr = 0x82EDFF04;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// b 0x82edfeb4
	goto loc_82EDFEB4;
loc_82EDFF0C:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82edfeb4
	goto loc_82EDFEB4;
loc_82EDFF14:
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// bl 0x82edf0e0
	ctx.lr = 0x82EDFF1C;
	sub_82EDF0E0(ctx, base);
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// b 0x82edff48
	goto loc_82EDFF48;
loc_82EDFF24:
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// bl 0x82edf078
	ctx.lr = 0x82EDFF2C;
	sub_82EDF078(ctx, base);
	// b 0x82edfe9c
	goto loc_82EDFE9C;
loc_82EDFF30:
	// lbz r4,20(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x82ec24d8
	ctx.lr = 0x82EDFF3C;
	sub_82EC24D8(ctx, base);
	// b 0x82edff48
	goto loc_82EDFF48;
loc_82EDFF40:
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x82ec2530
	ctx.lr = 0x82EDFF48;
	sub_82EC2530(ctx, base);
loc_82EDFF48:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82edff58
	goto loc_82EDFF58;
loc_82EDFF50:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8288c158
	ctx.lr = 0x82EDFF58;
	sub_8288C158(ctx, base);
loc_82EDFF58:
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

__attribute__((alias("__imp__sub_82EDFF6C"))) PPC_WEAK_FUNC(sub_82EDFF6C);
PPC_FUNC_IMPL(__imp__sub_82EDFF6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDFF70"))) PPC_WEAK_FUNC(sub_82EDFF70);
PPC_FUNC_IMPL(__imp__sub_82EDFF70) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EDFF78;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x828c3220
	ctx.lr = 0x82EDFF94;
	sub_828C3220(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r30,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r30.u32);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// stw r29,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r29.u32);
	// addi r11,r11,12624
	ctx.r11.s64 = ctx.r11.s64 + 12624;
	// addi r10,r10,12600
	ctx.r10.s64 = ctx.r10.s64 + 12600;
	// addi r9,r9,12584
	ctx.r9.s64 = ctx.r9.s64 + 12584;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EDFFCC"))) PPC_WEAK_FUNC(sub_82EDFFCC);
PPC_FUNC_IMPL(__imp__sub_82EDFFCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EDFFD0"))) PPC_WEAK_FUNC(sub_82EDFFD0);
PPC_FUNC_IMPL(__imp__sub_82EDFFD0) {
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
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,12624
	ctx.r11.s64 = ctx.r11.s64 + 12624;
	// addi r10,r10,12600
	ctx.r10.s64 = ctx.r10.s64 + 12600;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x828c3508
	ctx.lr = 0x82EE0008;
	sub_828C3508(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee0018
	if (cr0.eq) goto loc_82EE0018;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EE0018;
	sub_821B0060(ctx, base);
loc_82EE0018:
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

__attribute__((alias("__imp__sub_82EE0034"))) PPC_WEAK_FUNC(sub_82EE0034);
PPC_FUNC_IMPL(__imp__sub_82EE0034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE0038"))) PPC_WEAK_FUNC(sub_82EE0038);
PPC_FUNC_IMPL(__imp__sub_82EE0038) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EE0040;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,256
	ctx.r3.s64 = 256;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x821b0058
	ctx.lr = 0x82EE0058;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ee0074
	if (cr0.eq) goto loc_82EE0074;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82edff70
	ctx.lr = 0x82EE006C;
	sub_82EDFF70(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ee0078
	goto loc_82EE0078;
loc_82EE0074:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EE0078:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82ee0088
	if (!cr6.eq) goto loc_82EE0088;
loc_82EE0080:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ee00cc
	goto loc_82EE00CC;
loc_82EE0088:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828c3640
	ctx.lr = 0x82EE0090;
	sub_828C3640(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee00b4
	if (!cr0.eq) goto loc_82EE00B4;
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
	ctx.lr = 0x82EE00B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82ee0080
	goto loc_82EE0080;
loc_82EE00B4:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82ee00c8
	if (cr6.eq) goto loc_82EE00C8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EE00C8;
	sub_821B1B88(ctx, base);
loc_82EE00C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EE00CC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE00D4"))) PPC_WEAK_FUNC(sub_82EE00D4);
PPC_FUNC_IMPL(__imp__sub_82EE00D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE00D8"))) PPC_WEAK_FUNC(sub_82EE00D8);
PPC_FUNC_IMPL(__imp__sub_82EE00D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// lbz r9,162(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 162);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,145(r3)
	PPC_STORE_U8(ctx.r3.u32 + 145, ctx.r11.u8);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// stb r11,146(r3)
	PPC_STORE_U8(ctx.r3.u32 + 146, ctx.r11.u8);
	// stb r11,148(r3)
	PPC_STORE_U8(ctx.r3.u32 + 148, ctx.r11.u8);
	// stb r11,147(r3)
	PPC_STORE_U8(ctx.r3.u32 + 147, ctx.r11.u8);
	// stb r11,150(r3)
	PPC_STORE_U8(ctx.r3.u32 + 150, ctx.r11.u8);
	// stb r11,151(r3)
	PPC_STORE_U8(ctx.r3.u32 + 151, ctx.r11.u8);
	// stb r11,152(r3)
	PPC_STORE_U8(ctx.r3.u32 + 152, ctx.r11.u8);
	// stb r11,154(r3)
	PPC_STORE_U8(ctx.r3.u32 + 154, ctx.r11.u8);
	// stb r11,155(r3)
	PPC_STORE_U8(ctx.r3.u32 + 155, ctx.r11.u8);
	// stb r11,158(r3)
	PPC_STORE_U8(ctx.r3.u32 + 158, ctx.r11.u8);
	// stb r10,157(r3)
	PPC_STORE_U8(ctx.r3.u32 + 157, ctx.r10.u8);
	// beq 0x82ee0124
	if (cr0.eq) goto loc_82EE0124;
	// stb r10,145(r3)
	PPC_STORE_U8(ctx.r3.u32 + 145, ctx.r10.u8);
	// stb r10,147(r3)
	PPC_STORE_U8(ctx.r3.u32 + 147, ctx.r10.u8);
	// blr 
	return;
loc_82EE0124:
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// cmplwi cr6,r11,25
	cr6.compare<uint32_t>(ctx.r11.u32, 25, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// stb r10,159(r3)
	PPC_STORE_U8(ctx.r3.u32 + 159, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE0138"))) PPC_WEAK_FUNC(sub_82EE0138);
PPC_FUNC_IMPL(__imp__sub_82EE0138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EE0140;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,124(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r10,24
	cr6.compare<uint32_t>(ctx.r10.u32, 24, xer);
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// stw r11,136(r3)
	PPC_STORE_U32(ctx.r3.u32 + 136, ctx.r11.u32);
	// bgt cr6,0x82ee0174
	if (cr6.gt) goto loc_82EE0174;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// li r4,27
	ctx.r4.s64 = 27;
	// bl 0x828c5f68
	ctx.lr = 0x82EE0170;
	sub_828C5F68(ctx, base);
	// b 0x82ee01c0
	goto loc_82EE01C0;
loc_82EE0174:
	// cmplwi cr6,r10,34
	cr6.compare<uint32_t>(ctx.r10.u32, 34, xer);
	// ble cr6,0x82ee01c0
	if (!cr6.gt) goto loc_82EE01C0;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82EE0180:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828c5c88
	ctx.lr = 0x82EE0194;
	sub_828C5C88(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// blt cr6,0x82ee0180
	if (cr6.lt) goto loc_82EE0180;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82EE01A4:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r30,11
	ctx.r4.s64 = ctx.r30.s64 + 11;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828c5eb8
	ctx.lr = 0x82EE01B4;
	sub_828C5EB8(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// blt cr6,0x82ee01a4
	if (cr6.lt) goto loc_82EE01A4;
loc_82EE01C0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE01C8"))) PPC_WEAK_FUNC(sub_82EE01C8);
PPC_FUNC_IMPL(__imp__sub_82EE01C8) {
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
	// addi r9,r1,100
	ctx.r9.s64 = ctx.r1.s64 + 100;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// addi r8,r1,104
	ctx.r8.s64 = ctx.r1.s64 + 104;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r11.u32);
	// std r11,0(r8)
	PPC_STORE_U64(ctx.r8.u32 + 0, ctx.r11.u64);
	// bne cr6,0x82ee022c
	if (!cr6.eq) goto loc_82EE022C;
	// lwz r10,40(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 40);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-23456
	ctx.r11.s64 = ctx.r11.s64 + -23456;
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82ee0230
	goto loc_82EE0230;
loc_82EE022C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82EE0230:
	// bl 0x82a12c20
	ctx.lr = 0x82EE0234;
	sub_82A12C20(ctx, base);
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

__attribute__((alias("__imp__sub_82EE024C"))) PPC_WEAK_FUNC(sub_82EE024C);
PPC_FUNC_IMPL(__imp__sub_82EE024C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE0250"))) PPC_WEAK_FUNC(sub_82EE0250);
PPC_FUNC_IMPL(__imp__sub_82EE0250) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r3,-24448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24448);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE025C"))) PPC_WEAK_FUNC(sub_82EE025C);
PPC_FUNC_IMPL(__imp__sub_82EE025C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE0260"))) PPC_WEAK_FUNC(sub_82EE0260);
PPC_FUNC_IMPL(__imp__sub_82EE0260) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-20780(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20780);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ee0298
	if (cr6.eq) goto loc_82EE0298;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// addi r4,r31,84
	ctx.r4.s64 = ctx.r31.s64 + 84;
	// bne cr6,0x82ee0294
	if (!cr6.eq) goto loc_82EE0294;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EE0294:
	// bl 0x828792a8
	ctx.lr = 0x82EE0298;
	sub_828792A8(ctx, base);
loc_82EE0298:
	// lwz r3,92(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ee02bc
	if (cr6.eq) goto loc_82EE02BC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE02B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_82EE02BC:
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

__attribute__((alias("__imp__sub_82EE02D4"))) PPC_WEAK_FUNC(sub_82EE02D4);
PPC_FUNC_IMPL(__imp__sub_82EE02D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE02D8"))) PPC_WEAK_FUNC(sub_82EE02D8);
PPC_FUNC_IMPL(__imp__sub_82EE02D8) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-2
	xer.ca = ctx.r11.u32 > 1;
	ctx.r11.s64 = ctx.r11.s64 + -2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee032c
	if (cr0.eq) goto loc_82EE032C;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ee0324
	if (!cr6.eq) goto loc_82EE0324;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE0314;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee0324
	if (!cr0.eq) goto loc_82EE0324;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8287b010
	ctx.lr = 0x82EE0324;
	sub_8287B010(ctx, base);
loc_82EE0324:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ee0340
	goto loc_82EE0340;
loc_82EE032C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE033C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EE0340:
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

__attribute__((alias("__imp__sub_82EE0354"))) PPC_WEAK_FUNC(sub_82EE0354);
PPC_FUNC_IMPL(__imp__sub_82EE0354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE0358"))) PPC_WEAK_FUNC(sub_82EE0358);
PPC_FUNC_IMPL(__imp__sub_82EE0358) {
	PPC_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,109(r3)
	PPC_STORE_U8(ctx.r3.u32 + 109, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE0364"))) PPC_WEAK_FUNC(sub_82EE0364);
PPC_FUNC_IMPL(__imp__sub_82EE0364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE0368"))) PPC_WEAK_FUNC(sub_82EE0368);
PPC_FUNC_IMPL(__imp__sub_82EE0368) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f1,104(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE0370"))) PPC_WEAK_FUNC(sub_82EE0370);
PPC_FUNC_IMPL(__imp__sub_82EE0370) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lbz r11,97(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 97);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ee043c
	if (cr6.lt) goto loc_82EE043C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ee0410
	if (cr6.lt) goto loc_82EE0410;
	// li r10,0
	ctx.r10.s64 = 0;
	// beq cr6,0x82ee0398
	if (cr6.eq) goto loc_82EE0398;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82ee03d4
	if (cr6.lt) goto loc_82EE03D4;
	// blr 
	return;
loc_82EE0398:
	// lbz r11,110(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 110);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee0428
	if (!cr0.eq) goto loc_82EE0428;
	// lbz r11,108(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 108);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee0428
	if (!cr0.eq) goto loc_82EE0428;
	// lbz r11,109(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 109);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stb r10,109(r3)
	PPC_STORE_U8(ctx.r3.u32 + 109, ctx.r10.u8);
	// li r9,4
	ctx.r9.s64 = 4;
	// stb r9,97(r3)
	PPC_STORE_U8(ctx.r3.u32 + 97, ctx.r9.u8);
	// lfs f0,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,104(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 104, temp.u32);
loc_82EE03D4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,104(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// lbz r9,110(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 110);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lfs f0,19276(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19276);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,104(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 104, temp.u32);
	// bne 0x82ee0400
	if (!cr0.eq) goto loc_82EE0400;
	// lbz r11,108(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 108);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
loc_82EE0400:
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r10,110(r3)
	PPC_STORE_U8(ctx.r3.u32 + 110, ctx.r10.u8);
	// stb r11,97(r3)
	PPC_STORE_U8(ctx.r3.u32 + 97, ctx.r11.u8);
	// blr 
	return;
loc_82EE0410:
	// lbz r11,110(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 110);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee0428
	if (!cr0.eq) goto loc_82EE0428;
	// lbz r11,108(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 108);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
loc_82EE0428:
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,97(r3)
	PPC_STORE_U8(ctx.r3.u32 + 97, ctx.r11.u8);
	// stb r10,110(r3)
	PPC_STORE_U8(ctx.r3.u32 + 110, ctx.r10.u8);
	// blr 
	return;
loc_82EE043C:
	// lbz r11,108(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 108);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,109(r3)
	PPC_STORE_U8(ctx.r3.u32 + 109, ctx.r10.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r10,110(r3)
	PPC_STORE_U8(ctx.r3.u32 + 110, ctx.r10.u8);
	// beqlr 
	if (cr0.eq) return;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stb r10,108(r3)
	PPC_STORE_U8(ctx.r3.u32 + 108, ctx.r10.u8);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,97(r3)
	PPC_STORE_U8(ctx.r3.u32 + 97, ctx.r10.u8);
	// lfs f0,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,104(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 104, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE0470"))) PPC_WEAK_FUNC(sub_82EE0470);
PPC_FUNC_IMPL(__imp__sub_82EE0470) {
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
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// bl 0x82ee0370
	ctx.lr = 0x82EE0488;
	sub_82EE0370(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lbz r9,13(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + 13);
	// ori r11,r11,1260
	ctx.r11.u64 = ctx.r11.u64 | 1260;
	// ori r10,r10,1256
	ctx.r10.u64 = ctx.r10.u64 | 1256;
	// stbx r9,r4,r11
	PPC_STORE_U8(ctx.r4.u32 + ctx.r11.u32, ctx.r9.u8);
	// lfs f0,20(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 20);
	ctx.f0.f64 = double(temp.f32);
	// stfsx f0,r4,r10
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + ctx.r10.u32, temp.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE04B8"))) PPC_WEAK_FUNC(sub_82EE04B8);
PPC_FUNC_IMPL(__imp__sub_82EE04B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,13(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// ble cr6,0x82ee0500
	if (!cr6.gt) goto loc_82EE0500;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ee04e0
	if (cr6.eq) goto loc_82EE04E0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82ee04f0
	if (cr6.eq) goto loc_82EE04F0;
	// blr 
	return;
loc_82EE04E0:
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82ee04f0
	if (!cr6.eq) goto loc_82EE04F0;
	// stb r11,13(r3)
	PPC_STORE_U8(ctx.r3.u32 + 13, ctx.r11.u8);
loc_82EE04F0:
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// b 0x82ee0518
	goto loc_82EE0518;
loc_82EE0500:
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82ee0518
	if (cr6.eq) goto loc_82EE0518;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82EE0518:
	// stb r11,13(r3)
	PPC_STORE_U8(ctx.r3.u32 + 13, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE0520"))) PPC_WEAK_FUNC(sub_82EE0520);
PPC_FUNC_IMPL(__imp__sub_82EE0520) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x82edffd0
	sub_82EDFFD0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE0528"))) PPC_WEAK_FUNC(sub_82EE0528);
PPC_FUNC_IMPL(__imp__sub_82EE0528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// li r10,48
	ctx.r10.s64 = 48;
	// lwz r9,132(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// blt cr6,0x82ee054c
	if (cr6.lt) goto loc_82EE054C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82EE054C:
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f12,4(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// mulli r10,r4,48
	ctx.r10.s64 = ctx.r4.s64 * 48;
	// lfs f11,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f0,19276(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 19276);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,26800(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 26800);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// fmuls f13,f0,f12
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// fmuls f12,f0,f11
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// stfs f12,0(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// fmuls f0,f0,f10
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f10.f64));
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// fneg f0,f13
	ctx.f0.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// stfs f0,4(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f1,12(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE05A0"))) PPC_WEAK_FUNC(sub_82EE05A0);
PPC_FUNC_IMPL(__imp__sub_82EE05A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// lwz r10,120(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,108(r3)
	PPC_STORE_U8(ctx.r3.u32 + 108, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE05BC"))) PPC_WEAK_FUNC(sub_82EE05BC);
PPC_FUNC_IMPL(__imp__sub_82EE05BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE05C0"))) PPC_WEAK_FUNC(sub_82EE05C0);
PPC_FUNC_IMPL(__imp__sub_82EE05C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// lwz r10,120(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ee05dc
	if (!cr6.eq) goto loc_82EE05DC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_82EE05DC:
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,25
	cr6.compare<uint32_t>(ctx.r11.u32, 25, xer);
	// bge cr6,0x82ee05f8
	if (!cr6.lt) goto loc_82EE05F8;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f1,4712(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4712);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_82EE05F8:
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lfs f1,7356(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7356);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE0604"))) PPC_WEAK_FUNC(sub_82EE0604);
PPC_FUNC_IMPL(__imp__sub_82EE0604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE0608"))) PPC_WEAK_FUNC(sub_82EE0608);
PPC_FUNC_IMPL(__imp__sub_82EE0608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EE0610;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r30,r3,168
	ctx.r30.s64 = ctx.r3.s64 + 168;
	// li r31,12
	ctx.r31.s64 = 12;
	// li r28,2
	ctx.r28.s64 = 2;
loc_82EE0624:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x828c19d0
	ctx.lr = 0x82EE0638;
	sub_828C19D0(ctx, base);
	// lwz r11,172(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 172);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ee0670
	if (cr6.eq) goto loc_82EE0670;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828c1928
	ctx.lr = 0x82EE0658;
	sub_828C1928(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,96(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ee0670
	if (cr6.eq) goto loc_82EE0670;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8223a550
	ctx.lr = 0x82EE0670;
	sub_8223A550(ctx, base);
loc_82EE0670:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bne 0x82ee0624
	if (!cr0.eq) goto loc_82EE0624;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE0684"))) PPC_WEAK_FUNC(sub_82EE0684);
PPC_FUNC_IMPL(__imp__sub_82EE0684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE0688"))) PPC_WEAK_FUNC(sub_82EE0688);
PPC_FUNC_IMPL(__imp__sub_82EE0688) {
	PPC_FUNC_PROLOGUE();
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82EE06A8;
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
	// addi r9,r9,12772
	ctx.r9.s64 = ctx.r9.s64 + 12772;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// addi r8,r8,12748
	ctx.r8.s64 = ctx.r8.s64 + 12748;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r8,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r8.u32);
	// lis r9,-31944
	ctx.r9.s64 = -2093481984;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// addi r10,r10,12724
	ctx.r10.s64 = ctx.r10.s64 + 12724;
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// stw r11,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r11.u32);
	// stw r11,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r11.u32);
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
	// lfs f0,17968(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r31,-24448(r9)
	PPC_STORE_U32(ctx.r9.u32 + -24448, ctx.r31.u32);
	// stfs f0,100(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 100, temp.u32);
	// stfs f0,104(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 104, temp.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stb r11,96(r31)
	PPC_STORE_U8(ctx.r31.u32 + 96, ctx.r11.u8);
	// stb r11,97(r31)
	PPC_STORE_U8(ctx.r31.u32 + 97, ctx.r11.u8);
	// stb r11,108(r31)
	PPC_STORE_U8(ctx.r31.u32 + 108, ctx.r11.u8);
	// stb r11,109(r31)
	PPC_STORE_U8(ctx.r31.u32 + 109, ctx.r11.u8);
	// stb r11,110(r31)
	PPC_STORE_U8(ctx.r31.u32 + 110, ctx.r11.u8);
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82EE0744"))) PPC_WEAK_FUNC(sub_82EE0744);
PPC_FUNC_IMPL(__imp__sub_82EE0744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE0748"))) PPC_WEAK_FUNC(sub_82EE0748);
PPC_FUNC_IMPL(__imp__sub_82EE0748) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x82ee0b60
	sub_82EE0B60(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE0750"))) PPC_WEAK_FUNC(sub_82EE0750);
PPC_FUNC_IMPL(__imp__sub_82EE0750) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-31944
	ctx.r9.s64 = -2093481984;
	// addi r8,r11,12772
	ctx.r8.s64 = ctx.r11.s64 + 12772;
	// addi r10,r10,12748
	ctx.r10.s64 = ctx.r10.s64 + 12748;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r8,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// stw r10,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r10.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,-24448(r9)
	PPC_STORE_U32(ctx.r9.u32 + -24448, ctx.r11.u32);
	// addi r3,r3,132
	ctx.r3.s64 = ctx.r3.s64 + 132;
	// addi r30,r31,84
	ctx.r30.s64 = ctx.r31.s64 + 84;
	// bl 0x828c6c18
	ctx.lr = 0x82EE0798;
	sub_828C6C18(ctx, base);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// bl 0x828c6bb0
	ctx.lr = 0x82EE07A0;
	sub_828C6BB0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82878a10
	ctx.lr = 0x82EE07A8;
	sub_82878A10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82EE07B0;
	sub_821B1D18(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE07C8"))) PPC_WEAK_FUNC(sub_82EE07C8);
PPC_FUNC_IMPL(__imp__sub_82EE07C8) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ee07f0
	if (!cr6.eq) goto loc_82EE07F0;
loc_82EE07E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ee0850
	goto loc_82EE0850;
loc_82EE07F0:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r31,-24448(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24448);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82ee0828
	if (!cr6.eq) goto loc_82EE0828;
	// li r3,148
	ctx.r3.s64 = 148;
	// bl 0x821b0058
	ctx.lr = 0x82EE0808;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ee081c
	if (cr0.eq) goto loc_82EE081C;
	// bl 0x82ee0688
	ctx.lr = 0x82EE0814;
	sub_82EE0688(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ee0820
	goto loc_82EE0820;
loc_82EE081C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EE0820:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ee07e8
	if (cr6.eq) goto loc_82EE07E8;
loc_82EE0828:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EE0834;
	sub_821B1B88(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20780(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20780);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ee084c
	if (cr6.eq) goto loc_82EE084C;
	// addi r4,r31,84
	ctx.r4.s64 = ctx.r31.s64 + 84;
	// bl 0x82879128
	ctx.lr = 0x82EE084C;
	sub_82879128(ctx, base);
loc_82EE084C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EE0850:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE0868"))) PPC_WEAK_FUNC(sub_82EE0868);
PPC_FUNC_IMPL(__imp__sub_82EE0868) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// li r11,2
	ctx.r11.s64 = 2;
	// lwz r6,120(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// rlwinm r9,r4,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0x1;
	// lwz r5,116(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// subfc r8,r11,r4
	xer.ca = ctx.r4.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r4.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r3,116
	ctx.r4.s64 = ctx.r3.s64 + 116;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// and r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 & ctx.r10.u64;
	// bl 0x828c7378
	ctx.lr = 0x82EE08B0;
	sub_828C7378(ctx, base);
	// addi r4,r31,132
	ctx.r4.s64 = ctx.r31.s64 + 132;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r6,136(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// lwz r5,132(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// bl 0x828c7478
	ctx.lr = 0x82EE08C4;
	sub_828C7478(ctx, base);
	// stw r30,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE08E0"))) PPC_WEAK_FUNC(sub_82EE08E0);
PPC_FUNC_IMPL(__imp__sub_82EE08E0) {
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
	ctx.lr = 0x82EE08E8;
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
	// lis r9,1
	ctx.r9.s64 = 65536;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r30,r9,1256
	ctx.r30.u64 = ctx.r9.u64 | 1256;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// ori r11,r11,1252
	ctx.r11.u64 = ctx.r11.u64 | 1252;
	// ori r9,r8,1260
	ctx.r9.u64 = ctx.r8.u64 | 1260;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfsx f31,r10,r30
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	ctx.f31.f64 = double(temp.f32);
	// lwzx r4,r28,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r11.u32);
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lbzx r29,r28,r9
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r9.u32);
	// bl 0x82736230
	ctx.lr = 0x82EE0930;
	sub_82736230(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfsx f0,r28,r30
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r30.u32);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f0,f31
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f31.f64));
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r24,5
	ctx.r24.s64 = 5;
	// li r25,1
	ctx.r25.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lfs f0,19276(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19276);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f1
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f1.f64));
	// fmadds f30,f0,f13,f31
	ctx.f30.f64 = double(float(ctx.f0.f64 * ctx.f13.f64 + ctx.f31.f64));
	// beq cr6,0x82ee0988
	if (cr6.eq) goto loc_82EE0988;
	// clrlwi. r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ee096c
	if (cr0.eq) goto loc_82EE096C;
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// bne cr6,0x82ee0988
	if (!cr6.eq) goto loc_82EE0988;
loc_82EE096C:
	// lbz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bne cr6,0x82ee0984
	if (!cr6.eq) goto loc_82EE0984;
	// stb r25,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r25.u8);
	// stb r25,165(r11)
	PPC_STORE_U8(ctx.r11.u32 + 165, ctx.r25.u8);
	// b 0x82ee0988
	goto loc_82EE0988;
loc_82EE0984:
	// stb r24,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r24.u8);
loc_82EE0988:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lbz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// li r26,0
	ctx.r26.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lfs f31,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// blt cr6,0x82ee09c0
	if (cr6.lt) goto loc_82EE09C0;
	// beq cr6,0x82ee09d0
	if (cr6.eq) goto loc_82EE09D0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ee09f4
	if (cr6.lt) goto loc_82EE09F4;
	// beq cr6,0x82ee0a14
	if (cr6.eq) goto loc_82EE0A14;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82ee0a98
	if (cr6.lt) goto loc_82EE0A98;
	// beq cr6,0x82ee0abc
	if (cr6.eq) goto loc_82EE0ABC;
	// b 0x82ee0b3c
	goto loc_82EE0B3C;
loc_82EE09C0:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ee0b3c
	if (!cr6.eq) goto loc_82EE0B3C;
	// stb r25,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r25.u8);
loc_82EE09D0:
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r5,28(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82ee0038
	ctx.lr = 0x82EE09E4;
	sub_82EE0038(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stfs f31,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// stw r3,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r3.u32);
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
loc_82EE09F4:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ee0aa4
	if (cr6.eq) goto loc_82EE0AA4;
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82ee0b3c
	if (!cr6.eq) goto loc_82EE0B3C;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
loc_82EE0A14:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ee0aa4
	if (cr6.eq) goto loc_82EE0AA4;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ee0b3c
	if (!cr6.eq) goto loc_82EE0B3C;
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// li r27,48
	ctx.r27.s64 = 48;
	// lwz r10,52(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// addi r30,r31,48
	ctx.r30.s64 = ctx.r31.s64 + 48;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw. r11,r11,r27
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r27.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee0a84
	if (cr0.eq) goto loc_82EE0A84;
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
loc_82EE0A50:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// add r4,r28,r11
	ctx.r4.u64 = ctx.r28.u64 + ctx.r11.u64;
	// addi r3,r10,84
	ctx.r3.s64 = ctx.r10.s64 + 84;
	// bl 0x828c70d0
	ctx.lr = 0x82EE0A64;
	sub_828C70D0(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,48
	ctx.r28.s64 = ctx.r28.s64 + 48;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r11,r11,r27
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r27.s32);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// blt cr6,0x82ee0a50
	if (cr6.lt) goto loc_82EE0A50;
loc_82EE0A84:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r25,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r25.u8);
	// stfs f31,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// stb r10,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r10.u8);
loc_82EE0A98:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ee0aac
	if (!cr6.eq) goto loc_82EE0AAC;
loc_82EE0AA4:
	// stb r24,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r24.u8);
	// b 0x82ee0b3c
	goto loc_82EE0B3C;
loc_82EE0AAC:
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82ee0ae4
	if (!cr6.eq) goto loc_82EE0AE4;
	// stb r24,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r24.u8);
loc_82EE0ABC:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ee0adc
	if (cr6.eq) goto loc_82EE0ADC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE0AD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r26,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r26.u32);
loc_82EE0ADC:
	// stb r26,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r26.u8);
	// b 0x82ee0b3c
	goto loc_82EE0B3C;
loc_82EE0AE4:
	// lfs f13,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// fsubs f0,f30,f13
	ctx.f0.f64 = double(float(ctx.f30.f64 - ctx.f13.f64));
	// lfs f31,4692(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4692);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// ble cr6,0x82ee0b00
	if (!cr6.gt) goto loc_82EE0B00;
	// fmr f31,f0
	ctx.f31.f64 = ctx.f0.f64;
loc_82EE0B00:
	// fadds f0,f13,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f31.f64));
	// stfs f0,16(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// bl 0x82305bc8
	ctx.lr = 0x82EE0B0C;
	sub_82305BC8(ctx, base);
	// bl 0x82305f10
	ctx.lr = 0x82EE0B10;
	sub_82305F10(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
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
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f1,f0,f31
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// bl 0x828c3728
	ctx.lr = 0x82EE0B3C;
	sub_828C3728(ctx, base);
loc_82EE0B3C:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ee0b4c
	if (cr6.eq) goto loc_82EE0B4C;
	// bl 0x82304910
	ctx.lr = 0x82EE0B4C;
	sub_82304910(ctx, base);
loc_82EE0B4C:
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

__attribute__((alias("__imp__sub_82EE0B5C"))) PPC_WEAK_FUNC(sub_82EE0B5C);
PPC_FUNC_IMPL(__imp__sub_82EE0B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE0B60"))) PPC_WEAK_FUNC(sub_82EE0B60);
PPC_FUNC_IMPL(__imp__sub_82EE0B60) {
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
	// bl 0x82ee0750
	ctx.lr = 0x82EE0B80;
	sub_82EE0750(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee0b90
	if (cr0.eq) goto loc_82EE0B90;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EE0B90;
	sub_821B0060(ctx, base);
loc_82EE0B90:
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

__attribute__((alias("__imp__sub_82EE0BAC"))) PPC_WEAK_FUNC(sub_82EE0BAC);
PPC_FUNC_IMPL(__imp__sub_82EE0BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE0BB0"))) PPC_WEAK_FUNC(sub_82EE0BB0);
PPC_FUNC_IMPL(__imp__sub_82EE0BB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister temp{};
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
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// li r10,16
	ctx.r10.s64 = 16;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,-1
	ctx.r9.s64 = -1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lfs f0,17968(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// stfs f0,124(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
loc_82EE0C08:
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r9,-16(r10)
	PPC_STORE_U8(ctx.r10.u32 + -16, ctx.r9.u8);
	// stb r9,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r9.u8);
	// bdnz 0x82ee0c08
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EE0C08;
	// stw r4,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// bl 0x828c7180
	ctx.lr = 0x82EE0C34;
	sub_828C7180(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r31,132
	ctx.r3.s64 = ctx.r31.s64 + 132;
	// bl 0x828c7258
	ctx.lr = 0x82EE0C40;
	sub_828C7258(ctx, base);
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

__attribute__((alias("__imp__sub_82EE0C54"))) PPC_WEAK_FUNC(sub_82EE0C54);
PPC_FUNC_IMPL(__imp__sub_82EE0C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE0C58"))) PPC_WEAK_FUNC(sub_82EE0C58);
PPC_FUNC_IMPL(__imp__sub_82EE0C58) {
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
	ctx.lr = 0x82EE0C60;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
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
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE0C88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE0C8C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,132(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 132);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE0C9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ee0cdc
	if (cr0.eq) goto loc_82EE0CDC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE0CB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE0CBC;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE0CCC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ee0cdc
	if (cr0.eq) goto loc_82EE0CDC;
	// li r8,-1
	ctx.r8.s64 = -1;
	// b 0x82ee0ce4
	goto loc_82EE0CE4;
loc_82EE0CDC:
	// li r8,255
	ctx.r8.s64 = 255;
	// rlwinm r29,r29,8,16,23
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 8) & 0xFF00;
loc_82EE0CE4:
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// bge cr6,0x82ee0d18
	if (!cr6.lt) goto loc_82EE0D18;
	// lwz r10,944(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lhz r9,168(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lbz r10,24(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24);
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mullw r11,r10,r11
	ctx.r11.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// b 0x82ee0d3c
	goto loc_82EE0D3C;
loc_82EE0D18:
	// lwz r9,944(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lhz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lbz r9,24(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 24);
	// subfic r9,r9,0
	xer.ca = ctx.r9.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r9,r9,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82EE0D3C:
	// sth r11,170(r31)
	PPC_STORE_U16(ctx.r31.u32 + 170, ctx.r11.u16);
	// clrlwi r10,r28,16
	ctx.r10.u64 = ctx.r28.u32 & 0xFFFF;
	// lwz r11,164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// mullw r10,r11,r10
	ctx.r10.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// lfs f0,17968(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,496(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 496, temp.u32);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// clrlwi r9,r8,16
	ctx.r9.u64 = ctx.r8.u32 & 0xFFFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// andc r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ~ctx.r11.u64;
	// twllei r9,0
	// stw r10,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r10.u32);
	// twlgei r11,-1
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE0D80"))) PPC_WEAK_FUNC(sub_82EE0D80);
PPC_FUNC_IMPL(__imp__sub_82EE0D80) {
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
	ctx.lr = 0x82EE0D88;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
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
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE0DB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r29,28(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpw cr6,r29,r28
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r28.s32, xer);
	// ble cr6,0x82ee0e74
	if (!cr6.gt) goto loc_82EE0E74;
	// cmpw cr6,r29,r27
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r27.s32, xer);
	// bgt cr6,0x82ee0e74
	if (cr6.gt) goto loc_82EE0E74;
	// lhz r9,168(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,474(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// lis r26,1
	ctx.r26.s64 = 65536;
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r28,r9,r11
	ctx.r28.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r28,r10
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r10.s32, xer);
	// ble cr6,0x82ee0df8
	if (!cr6.gt) goto loc_82EE0DF8;
	// subf r28,r28,r26
	ctx.r28.s64 = ctx.r26.s64 - ctx.r28.s64;
loc_82EE0DF8:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE0E0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r10,r28,16
	ctx.r10.u64 = ctx.r28.u32 & 0xFFFF;
	// lfs f0,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// subf r11,r29,r27
	ctx.r11.s64 = ctx.r27.s64 - ctx.r29.s64;
	// lwz r9,944(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// lbz r11,24(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 24);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// frsp f13,f12
	ctx.f13.f64 = double(float(ctx.f12.f64));
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lhz r10,86(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// mullw. r3,r11,r10
	ctx.r3.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ee0e7c
	if (!cr0.eq) goto loc_82EE0E7C;
loc_82EE0E74:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ee0e90
	goto loc_82EE0E90;
loc_82EE0E7C:
	// add r11,r3,r26
	ctx.r11.u64 = ctx.r3.u64 + ctx.r26.u64;
	// srawi r10,r11,16
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 16;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// mullw r10,r10,r26
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r26.s32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_82EE0E90:
	// sth r11,488(r31)
	PPC_STORE_U16(ctx.r31.u32 + 488, ctx.r11.u16);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE0E9C"))) PPC_WEAK_FUNC(sub_82EE0E9C);
PPC_FUNC_IMPL(__imp__sub_82EE0E9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE0EA0"))) PPC_WEAK_FUNC(sub_82EE0EA0);
PPC_FUNC_IMPL(__imp__sub_82EE0EA0) {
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
	ctx.lr = 0x82EE0EA8;
	__savegprlr_24(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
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
	ctx.lr = 0x82EE0EC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 116);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r27,28(r10)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE0EE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE0EEC;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE0EFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82ee10a8
	if (!cr6.eq) goto loc_82EE10A8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE0F1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE0F20;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE0F30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82ee1088
	if (!cr0.gt) goto loc_82EE1088;
	// lis r25,1
	ctx.r25.s64 = 65536;
loc_82EE0F3C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE0F50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE0F54;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE0F68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lha r3,0(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 0));
	// bl 0x8226f680
	ctx.lr = 0x82EE0F74;
	sub_8226F680(ctx, base);
	// cmpw cr6,r27,r3
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r3.s32, xer);
	// ble cr6,0x82ee104c
	if (!cr6.gt) goto loc_82EE104C;
	// lha r3,2(r30)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 2));
	// bl 0x8226f680
	ctx.lr = 0x82EE0F84;
	sub_8226F680(ctx, base);
	// cmpw cr6,r27,r3
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r3.s32, xer);
	// bgt cr6,0x82ee104c
	if (cr6.gt) goto loc_82EE104C;
	// lhz r9,168(r28)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r28.u32 + 168);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,474(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 474);
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r29,r9,r11
	ctx.r29.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r29,r10
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r10.s32, xer);
	// ble cr6,0x82ee0fb8
	if (!cr6.gt) goto loc_82EE0FB8;
	// subf r29,r29,r25
	ctx.r29.s64 = ctx.r25.s64 - ctx.r29.s64;
loc_82EE0FB8:
	// lha r3,2(r30)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 2));
	// bl 0x8226f680
	ctx.lr = 0x82EE0FC0;
	sub_8226F680(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE0FD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r10,r29,16
	ctx.r10.u64 = ctx.r29.u32 & 0xFFFF;
	// lfs f0,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// subf r11,r27,r24
	ctx.r11.s64 = ctx.r24.s64 - ctx.r27.s64;
	// lwz r9,944(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 944);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// lhz r8,4(r30)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r30.u32 + 4);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// lbz r11,24(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 24);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// frsp f13,f12
	ctx.f13.f64 = double(float(ctx.f12.f64));
	// cmplwi cr6,r8,32768
	cr6.compare<uint32_t>(ctx.r8.u32, 32768, xer);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f0.u64);
	// lhz r10,102(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 102);
	// mullw r29,r11,r10
	ctx.r29.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// blt cr6,0x82ee104c
	if (cr6.lt) goto loc_82EE104C;
	// neg r29,r29
	ctx.r29.s64 = -ctx.r29.s64;
loc_82EE104C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1064;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE1068;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1078;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r26,r3
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r3.s32, xer);
	// blt cr6,0x82ee0f3c
	if (cr6.lt) goto loc_82EE0F3C;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne cr6,0x82ee1090
	if (!cr6.eq) goto loc_82EE1090;
loc_82EE1088:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ee10a4
	goto loc_82EE10A4;
loc_82EE1090:
	// add r11,r29,r25
	ctx.r11.u64 = ctx.r29.u64 + ctx.r25.u64;
	// srawi r10,r11,16
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 16;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// mullw r10,r10,r25
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r25.s32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_82EE10A4:
	// sth r11,488(r28)
	PPC_STORE_U16(ctx.r28.u32 + 488, ctx.r11.u16);
loc_82EE10A8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE10B4"))) PPC_WEAK_FUNC(sub_82EE10B4);
PPC_FUNC_IMPL(__imp__sub_82EE10B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE10B8"))) PPC_WEAK_FUNC(sub_82EE10B8);
PPC_FUNC_IMPL(__imp__sub_82EE10B8) {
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
	ctx.lr = 0x82EE10C0;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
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
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE10EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// ble cr6,0x82ee11ac
	if (!cr6.gt) goto loc_82EE11AC;
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, xer);
	// bgt cr6,0x82ee11ac
	if (cr6.gt) goto loc_82EE11AC;
	// subf. r29,r29,r28
	ctx.r29.s64 = ctx.r28.s64 - ctx.r29.s64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82ee1110
	if (!cr0.eq) goto loc_82EE1110;
	// li r29,1
	ctx.r29.s64 = 1;
loc_82EE1110:
	// lwz r11,944(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 944);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// lwz r10,20(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 1;
	// bctrl 
	ctx.lr = 0x82EE113C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r11,r27
	ctx.r11.s64 = ctx.r27.s32;
	// lfs f13,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// extsw r10,r29
	ctx.r10.s64 = ctx.r29.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,12812(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12812);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r11,r11,r31
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r31.s32);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// fcfid f0,f11
	ctx.f0.f64 = double(ctx.f11.s64);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fdivs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82EE11AC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE11B4"))) PPC_WEAK_FUNC(sub_82EE11B4);
PPC_FUNC_IMPL(__imp__sub_82EE11B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE11B8"))) PPC_WEAK_FUNC(sub_82EE11B8);
PPC_FUNC_IMPL(__imp__sub_82EE11B8) {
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
	ctx.lr = 0x82EE11C0;
	__savegprlr_25(ctx, base);
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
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
	ctx.lr = 0x82EE11E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 116);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r26,28(r10)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1204;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE1208;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1218;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82ee139c
	if (!cr6.eq) goto loc_82EE139C;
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
	ctx.lr = 0x82EE1238;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE123C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE124C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82ee139c
	if (!cr0.gt) goto loc_82EE139C;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f31,12812(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12812);
	ctx.f31.f64 = double(temp.f32);
loc_82EE125C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1270;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE1274;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1288;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lha r3,0(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 0));
	// bl 0x8226f680
	ctx.lr = 0x82EE1294;
	sub_8226F680(ctx, base);
	// cmpw cr6,r26,r3
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r3.s32, xer);
	// ble cr6,0x82ee1368
	if (!cr6.gt) goto loc_82EE1368;
	// lha r3,2(r30)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 2));
	// bl 0x8226f680
	ctx.lr = 0x82EE12A4;
	sub_8226F680(ctx, base);
	// cmpw cr6,r26,r3
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r3.s32, xer);
	// bgt cr6,0x82ee1368
	if (cr6.gt) goto loc_82EE1368;
	// lha r3,2(r30)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 2));
	// bl 0x8226f680
	ctx.lr = 0x82EE12B4;
	sub_8226F680(ctx, base);
	// lha r11,0(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 0));
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8226f680
	ctx.lr = 0x82EE12C4;
	sub_8226F680(ctx, base);
	// subf. r29,r3,r29
	ctx.r29.s64 = ctx.r29.s64 - ctx.r3.s64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82ee12d0
	if (!cr0.eq) goto loc_82EE12D0;
	// li r29,1
	ctx.r29.s64 = 1;
loc_82EE12D0:
	// lwz r11,944(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 944);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lha r25,4(r30)
	ctx.r25.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 4));
	// lbz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// lwz r10,20(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// bctrl 
	ctx.lr = 0x82EE1300;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r10,r29
	ctx.r10.s64 = ctx.r29.s32;
	// std r25,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r25.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// lfs f0,16(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f13.u64);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// mullw r11,r11,r30
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r30.s32);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// fcfid f13,f12
	ctx.f13.f64 = double(ctx.f12.s64);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lfd f12,104(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f0.u64);
	// lwz r29,100(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
loc_82EE1368:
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
	ctx.lr = 0x82EE1380;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE1384;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1394;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r27,r3
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r3.s32, xer);
	// blt cr6,0x82ee125c
	if (cr6.lt) goto loc_82EE125C;
loc_82EE139C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE13AC"))) PPC_WEAK_FUNC(sub_82EE13AC);
PPC_FUNC_IMPL(__imp__sub_82EE13AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE13B0"))) PPC_WEAK_FUNC(sub_82EE13B0);
PPC_FUNC_IMPL(__imp__sub_82EE13B0) {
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
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE13D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE13D4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,3968
	cr6.compare<uint32_t>(ctx.r3.u32, 3968, xer);
	// bgt cr6,0x82ee14cc
	if (cr6.gt) goto loc_82EE14CC;
	// cmplwi cr6,r3,3965
	cr6.compare<uint32_t>(ctx.r3.u32, 3965, xer);
	// bge cr6,0x82ee1570
	if (!cr6.lt) goto loc_82EE1570;
	// cmplwi cr6,r3,3922
	cr6.compare<uint32_t>(ctx.r3.u32, 3922, xer);
	// bgt cr6,0x82ee146c
	if (cr6.gt) goto loc_82EE146C;
	// beq cr6,0x82ee1570
	if (cr6.eq) goto loc_82EE1570;
	// cmplwi cr6,r3,3682
	cr6.compare<uint32_t>(ctx.r3.u32, 3682, xer);
	// bgt cr6,0x82ee143c
	if (cr6.gt) goto loc_82EE143C;
	// cmplwi cr6,r3,3674
	cr6.compare<uint32_t>(ctx.r3.u32, 3674, xer);
	// bge cr6,0x82ee1570
	if (!cr6.lt) goto loc_82EE1570;
	// cmplwi cr6,r3,3617
	cr6.compare<uint32_t>(ctx.r3.u32, 3617, xer);
	// beq cr6,0x82ee1570
	if (cr6.eq) goto loc_82EE1570;
	// cmplwi cr6,r3,3620
	cr6.compare<uint32_t>(ctx.r3.u32, 3620, xer);
	// ble cr6,0x82ee1428
	if (!cr6.gt) goto loc_82EE1428;
	// cmplwi cr6,r3,3622
	cr6.compare<uint32_t>(ctx.r3.u32, 3622, xer);
	// ble cr6,0x82ee1570
	if (!cr6.gt) goto loc_82EE1570;
	// cmplwi cr6,r3,3664
	cr6.compare<uint32_t>(ctx.r3.u32, 3664, xer);
	// ble cr6,0x82ee1428
	if (!cr6.gt) goto loc_82EE1428;
	// cmplwi cr6,r3,3672
	cr6.compare<uint32_t>(ctx.r3.u32, 3672, xer);
loc_82EE1424:
	// ble cr6,0x82ee1570
	if (!cr6.gt) goto loc_82EE1570;
loc_82EE1428:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EE142C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82EE143C:
	// cmplwi cr6,r3,3684
	cr6.compare<uint32_t>(ctx.r3.u32, 3684, xer);
	// blt cr6,0x82ee1428
	if (cr6.lt) goto loc_82EE1428;
	// cmplwi cr6,r3,3687
	cr6.compare<uint32_t>(ctx.r3.u32, 3687, xer);
	// ble cr6,0x82ee1570
	if (!cr6.gt) goto loc_82EE1570;
	// cmplwi cr6,r3,3688
	cr6.compare<uint32_t>(ctx.r3.u32, 3688, xer);
	// ble cr6,0x82ee1428
	if (!cr6.gt) goto loc_82EE1428;
	// cmplwi cr6,r3,3692
	cr6.compare<uint32_t>(ctx.r3.u32, 3692, xer);
	// ble cr6,0x82ee1570
	if (!cr6.gt) goto loc_82EE1570;
	// cmplwi cr6,r3,3693
	cr6.compare<uint32_t>(ctx.r3.u32, 3693, xer);
	// ble cr6,0x82ee1428
	if (!cr6.gt) goto loc_82EE1428;
	// cmplwi cr6,r3,3701
	cr6.compare<uint32_t>(ctx.r3.u32, 3701, xer);
	// b 0x82ee1424
	goto loc_82EE1424;
loc_82EE146C:
	// cmplwi cr6,r3,3949
	cr6.compare<uint32_t>(ctx.r3.u32, 3949, xer);
	// bgt cr6,0x82ee14ac
	if (cr6.gt) goto loc_82EE14AC;
	// cmplwi cr6,r3,3945
	cr6.compare<uint32_t>(ctx.r3.u32, 3945, xer);
	// bge cr6,0x82ee1570
	if (!cr6.lt) goto loc_82EE1570;
	// cmplwi cr6,r3,3931
	cr6.compare<uint32_t>(ctx.r3.u32, 3931, xer);
	// blt cr6,0x82ee1428
	if (cr6.lt) goto loc_82EE1428;
	// cmplwi cr6,r3,3933
	cr6.compare<uint32_t>(ctx.r3.u32, 3933, xer);
	// ble cr6,0x82ee1570
	if (!cr6.gt) goto loc_82EE1570;
	// cmplwi cr6,r3,3935
	cr6.compare<uint32_t>(ctx.r3.u32, 3935, xer);
	// ble cr6,0x82ee1428
	if (!cr6.gt) goto loc_82EE1428;
	// cmplwi cr6,r3,3938
	cr6.compare<uint32_t>(ctx.r3.u32, 3938, xer);
	// ble cr6,0x82ee1570
	if (!cr6.gt) goto loc_82EE1570;
	// cmplwi cr6,r3,3940
	cr6.compare<uint32_t>(ctx.r3.u32, 3940, xer);
	// ble cr6,0x82ee1428
	if (!cr6.gt) goto loc_82EE1428;
	// cmplwi cr6,r3,3943
	cr6.compare<uint32_t>(ctx.r3.u32, 3943, xer);
	// b 0x82ee1424
	goto loc_82EE1424;
loc_82EE14AC:
	// cmplwi cr6,r3,3951
	cr6.compare<uint32_t>(ctx.r3.u32, 3951, xer);
	// blt cr6,0x82ee1428
	if (cr6.lt) goto loc_82EE1428;
	// cmplwi cr6,r3,3955
	cr6.compare<uint32_t>(ctx.r3.u32, 3955, xer);
	// ble cr6,0x82ee1570
	if (!cr6.gt) goto loc_82EE1570;
	// cmplwi cr6,r3,3956
	cr6.compare<uint32_t>(ctx.r3.u32, 3956, xer);
	// ble cr6,0x82ee1428
	if (!cr6.gt) goto loc_82EE1428;
	// cmplwi cr6,r3,3960
	cr6.compare<uint32_t>(ctx.r3.u32, 3960, xer);
	// b 0x82ee1424
	goto loc_82EE1424;
loc_82EE14CC:
	// cmplwi cr6,r3,4009
	cr6.compare<uint32_t>(ctx.r3.u32, 4009, xer);
	// bgt cr6,0x82ee1510
	if (cr6.gt) goto loc_82EE1510;
	// cmplwi cr6,r3,4007
	cr6.compare<uint32_t>(ctx.r3.u32, 4007, xer);
	// bge cr6,0x82ee1570
	if (!cr6.lt) goto loc_82EE1570;
	// addi r11,r3,-3970
	ctx.r11.s64 = ctx.r3.s64 + -3970;
	// cmplwi cr6,r11,34
	cr6.compare<uint32_t>(ctx.r11.u32, 34, xer);
	// bgt cr6,0x82ee1428
	if (cr6.gt) goto loc_82EE1428;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,12816
	ctx.r12.s64 = ctx.r12.s64 + 12816;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32018
	ctx.r12.s64 = -2098331648;
	// nop 
	// addi r12,r12,5160
	ctx.r12.s64 = ctx.r12.s64 + 5160;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EE1570;
	case 1:
		goto loc_82EE1570;
	case 2:
		goto loc_82EE1570;
	case 3:
		goto loc_82EE1570;
	case 4:
		goto loc_82EE1428;
	case 5:
		goto loc_82EE1570;
	case 6:
		goto loc_82EE1570;
	case 7:
		goto loc_82EE1570;
	case 8:
		goto loc_82EE1570;
	case 9:
		goto loc_82EE1428;
	case 10:
		goto loc_82EE1428;
	case 11:
		goto loc_82EE1570;
	case 12:
		goto loc_82EE1570;
	case 13:
		goto loc_82EE1570;
	case 14:
		goto loc_82EE1570;
	case 15:
		goto loc_82EE1428;
	case 16:
		goto loc_82EE1570;
	case 17:
		goto loc_82EE1570;
	case 18:
		goto loc_82EE1570;
	case 19:
		goto loc_82EE1570;
	case 20:
		goto loc_82EE1428;
	case 21:
		goto loc_82EE1428;
	case 22:
		goto loc_82EE1570;
	case 23:
		goto loc_82EE1570;
	case 24:
		goto loc_82EE1570;
	case 25:
		goto loc_82EE1428;
	case 26:
		goto loc_82EE1428;
	case 27:
		goto loc_82EE1570;
	case 28:
		goto loc_82EE1570;
	case 29:
		goto loc_82EE1570;
	case 30:
		goto loc_82EE1428;
	case 31:
		goto loc_82EE1428;
	case 32:
		goto loc_82EE1570;
	case 33:
		goto loc_82EE1570;
	case 34:
		goto loc_82EE1570;
	default:
		return;
	}
loc_82EE1510:
	// cmplwi cr6,r3,4029
	cr6.compare<uint32_t>(ctx.r3.u32, 4029, xer);
	// bgt cr6,0x82ee1550
	if (cr6.gt) goto loc_82EE1550;
	// cmplwi cr6,r3,4026
	cr6.compare<uint32_t>(ctx.r3.u32, 4026, xer);
	// bge cr6,0x82ee1570
	if (!cr6.lt) goto loc_82EE1570;
	// cmplwi cr6,r3,4012
	cr6.compare<uint32_t>(ctx.r3.u32, 4012, xer);
	// blt cr6,0x82ee1428
	if (cr6.lt) goto loc_82EE1428;
	// cmplwi cr6,r3,4014
	cr6.compare<uint32_t>(ctx.r3.u32, 4014, xer);
	// ble cr6,0x82ee1570
	if (!cr6.gt) goto loc_82EE1570;
	// cmplwi cr6,r3,4016
	cr6.compare<uint32_t>(ctx.r3.u32, 4016, xer);
	// ble cr6,0x82ee1428
	if (!cr6.gt) goto loc_82EE1428;
	// cmplwi cr6,r3,4019
	cr6.compare<uint32_t>(ctx.r3.u32, 4019, xer);
	// ble cr6,0x82ee1570
	if (!cr6.gt) goto loc_82EE1570;
	// cmplwi cr6,r3,4021
	cr6.compare<uint32_t>(ctx.r3.u32, 4021, xer);
	// ble cr6,0x82ee1428
	if (!cr6.gt) goto loc_82EE1428;
	// cmplwi cr6,r3,4024
	cr6.compare<uint32_t>(ctx.r3.u32, 4024, xer);
	// b 0x82ee1424
	goto loc_82EE1424;
loc_82EE1550:
	// cmplwi cr6,r3,4646
	cr6.compare<uint32_t>(ctx.r3.u32, 4646, xer);
	// blt cr6,0x82ee1428
	if (cr6.lt) goto loc_82EE1428;
	// cmplwi cr6,r3,4659
	cr6.compare<uint32_t>(ctx.r3.u32, 4659, xer);
	// ble cr6,0x82ee1570
	if (!cr6.gt) goto loc_82EE1570;
	// cmplwi cr6,r3,4669
	cr6.compare<uint32_t>(ctx.r3.u32, 4669, xer);
	// ble cr6,0x82ee1428
	if (!cr6.gt) goto loc_82EE1428;
	// cmplwi cr6,r3,4678
	cr6.compare<uint32_t>(ctx.r3.u32, 4678, xer);
	// bgt cr6,0x82ee1428
	if (cr6.gt) goto loc_82EE1428;
loc_82EE1570:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ee142c
	goto loc_82EE142C;
}

__attribute__((alias("__imp__sub_82EE1578"))) PPC_WEAK_FUNC(sub_82EE1578);
PPC_FUNC_IMPL(__imp__sub_82EE1578) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EE1580;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82ee13b0
	ctx.lr = 0x82EE1594;
	sub_82EE13B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee1664
	if (cr0.eq) goto loc_82EE1664;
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
	ctx.lr = 0x82EE15B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bge cr6,0x82ee1664
	if (!cr6.lt) goto loc_82EE1664;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE15D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE15D8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,132(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 132);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE15E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ee1624
	if (cr0.eq) goto loc_82EE1624;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1604;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE1608;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1618;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r11,-1
	ctx.r11.s64 = -1;
	// bne 0x82ee1628
	if (!cr0.eq) goto loc_82EE1628;
loc_82EE1624:
	// li r11,255
	ctx.r11.s64 = 255;
loc_82EE1628:
	// clrlwi r8,r11,16
	ctx.r8.u64 = ctx.r11.u32 & 0xFFFF;
	// lhz r11,1796(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1796);
	// lwz r10,164(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// clrlwi r9,r28,16
	ctx.r9.u64 = ctx.r28.u32 & 0xFFFF;
	// twllei r8,0
	// mullw r10,r10,r9
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r9.s32);
	// sth r11,170(r31)
	PPC_STORE_U16(ctx.r31.u32 + 170, ctx.r11.u16);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// divw r10,r10,r8
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r10,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r10.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// andc r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 & ~ctx.r11.u64;
	// twlgei r11,-1
	// b 0x82ee1668
	goto loc_82EE1668;
loc_82EE1664:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EE1668:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE1670"))) PPC_WEAK_FUNC(sub_82EE1670);
PPC_FUNC_IMPL(__imp__sub_82EE1670) {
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
	ctx.lr = 0x82EE1678;
	__savegprlr_25(ctx, base);
	// stfd f30,-80(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f30.u64);
	// stfd f31,-72(r1)
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r28,r3,116
	ctx.r28.s64 = ctx.r3.s64 + 116;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE16A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r30,-31956
	ctx.r30.s64 = -2094268416;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r29,28(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// lfs f31,3172(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 3172);
	ctx.f31.f64 = double(temp.f32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE16C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lfs f0,16(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// fdivs f30,f31,f0
	ctx.f30.f64 = double(float(ctx.f31.f64 / ctx.f0.f64));
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE16E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE16E8;
	sub_822D51A0(ctx, base);
	// bl 0x827b0d08
	ctx.lr = 0x82EE16EC;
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
	ctx.lr = 0x82EE1700;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1718;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE171C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,132(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 132);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE172C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ee17a0
	if (cr0.eq) goto loc_82EE17A0;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1748;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE174C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE175C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ee17a0
	if (cr0.eq) goto loc_82EE17A0;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1778;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE177C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,132(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 132);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE178C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r11,r29,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lhz r25,0(r11)
	ctx.r25.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// lhz r26,2(r11)
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// b 0x82ee17dc
	goto loc_82EE17DC;
loc_82EE17A0:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE17B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE17B8;
	sub_822D51A0(ctx, base);
	// clrlwi r3,r3,16
	ctx.r3.u64 = ctx.r3.u32 & 0xFFFF;
	// bl 0x827b7188
	ctx.lr = 0x82EE17C0;
	sub_827B7188(ctx, base);
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r25,0(r11)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r26,1(r11)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
loc_82EE17DC:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE17F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE17F4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2700
	cr6.compare<uint32_t>(ctx.r3.u32, 2700, xer);
	// bgt cr6,0x82ee1e14
	if (cr6.gt) goto loc_82EE1E14;
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,2394
	cr6.compare<uint32_t>(ctx.r3.u32, 2394, xer);
	// bgt cr6,0x82ee1bdc
	if (cr6.gt) goto loc_82EE1BDC;
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,2276
	cr6.compare<uint32_t>(ctx.r3.u32, 2276, xer);
	// bgt cr6,0x82ee18d4
	if (cr6.gt) goto loc_82EE18D4;
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,2220
	cr6.compare<uint32_t>(ctx.r3.u32, 2220, xer);
	// bgt cr6,0x82ee18a0
	if (cr6.gt) goto loc_82EE18A0;
	// cmplwi cr6,r3,2218
	cr6.compare<uint32_t>(ctx.r3.u32, 2218, xer);
	// bge cr6,0x82ee19f0
	if (!cr6.lt) goto loc_82EE19F0;
	// cmplwi cr6,r3,598
	cr6.compare<uint32_t>(ctx.r3.u32, 598, xer);
	// bgt cr6,0x82ee1868
	if (cr6.gt) goto loc_82EE1868;
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,70
	cr6.compare<uint32_t>(ctx.r3.u32, 70, xer);
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,297
	cr6.compare<uint32_t>(ctx.r3.u32, 297, xer);
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,342
	cr6.compare<uint32_t>(ctx.r3.u32, 342, xer);
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,435
	cr6.compare<uint32_t>(ctx.r3.u32, 435, xer);
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,444
	cr6.compare<uint32_t>(ctx.r3.u32, 444, xer);
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,560
	cr6.compare<uint32_t>(ctx.r3.u32, 560, xer);
loc_82EE1860:
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// b 0x82ee24bc
	goto loc_82EE24BC;
loc_82EE1868:
	// cmplwi cr6,r3,788
	cr6.compare<uint32_t>(ctx.r3.u32, 788, xer);
	// blt cr6,0x82ee24bc
	if (cr6.lt) goto loc_82EE24BC;
	// cmplwi cr6,r3,790
	cr6.compare<uint32_t>(ctx.r3.u32, 790, xer);
	// ble cr6,0x82ee19f0
	if (!cr6.gt) goto loc_82EE19F0;
	// cmplwi cr6,r3,917
	cr6.compare<uint32_t>(ctx.r3.u32, 917, xer);
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,1535
	cr6.compare<uint32_t>(ctx.r3.u32, 1535, xer);
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,2207
	cr6.compare<uint32_t>(ctx.r3.u32, 2207, xer);
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,2209
	cr6.compare<uint32_t>(ctx.r3.u32, 2209, xer);
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,2214
	cr6.compare<uint32_t>(ctx.r3.u32, 2214, xer);
	// b 0x82ee1860
	goto loc_82EE1860;
loc_82EE18A0:
	// addi r11,r3,-2222
	ctx.r11.s64 = ctx.r3.s64 + -2222;
	// cmplwi cr6,r11,52
	cr6.compare<uint32_t>(ctx.r11.u32, 52, xer);
	// bgt cr6,0x82ee24bc
	if (cr6.gt) goto loc_82EE24BC;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,13976
	ctx.r12.s64 = ctx.r12.s64 + 13976;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32018
	ctx.r12.s64 = -2098331648;
	// addi r12,r12,6356
	ctx.r12.s64 = ctx.r12.s64 + 6356;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EE19F0;
	case 1:
		goto loc_82EE19F0;
	case 2:
		goto loc_82EE19F0;
	case 3:
		goto loc_82EE19F0;
	case 4:
		goto loc_82EE19F0;
	case 5:
		goto loc_82EE24BC;
	case 6:
		goto loc_82EE19F0;
	case 7:
		goto loc_82EE24BC;
	case 8:
		goto loc_82EE19F0;
	case 9:
		goto loc_82EE24BC;
	case 10:
		goto loc_82EE24BC;
	case 11:
		goto loc_82EE24BC;
	case 12:
		goto loc_82EE24BC;
	case 13:
		goto loc_82EE24BC;
	case 14:
		goto loc_82EE19F0;
	case 15:
		goto loc_82EE1CD0;
	case 16:
		goto loc_82EE24BC;
	case 17:
		goto loc_82EE19F0;
	case 18:
		goto loc_82EE19F0;
	case 19:
		goto loc_82EE24BC;
	case 20:
		goto loc_82EE24BC;
	case 21:
		goto loc_82EE24BC;
	case 22:
		goto loc_82EE19F0;
	case 23:
		goto loc_82EE19F0;
	case 24:
		goto loc_82EE24BC;
	case 25:
		goto loc_82EE24BC;
	case 26:
		goto loc_82EE19F0;
	case 27:
		goto loc_82EE19F0;
	case 28:
		goto loc_82EE19F0;
	case 29:
		goto loc_82EE19F0;
	case 30:
		goto loc_82EE19F0;
	case 31:
		goto loc_82EE24BC;
	case 32:
		goto loc_82EE19F0;
	case 33:
		goto loc_82EE19F0;
	case 34:
		goto loc_82EE19F0;
	case 35:
		goto loc_82EE19F0;
	case 36:
		goto loc_82EE19F0;
	case 37:
		goto loc_82EE24BC;
	case 38:
		goto loc_82EE24BC;
	case 39:
		goto loc_82EE24BC;
	case 40:
		goto loc_82EE24BC;
	case 41:
		goto loc_82EE19F0;
	case 42:
		goto loc_82EE24BC;
	case 43:
		goto loc_82EE24BC;
	case 44:
		goto loc_82EE24BC;
	case 45:
		goto loc_82EE19F0;
	case 46:
		goto loc_82EE19F0;
	case 47:
		goto loc_82EE24BC;
	case 48:
		goto loc_82EE24BC;
	case 49:
		goto loc_82EE19F0;
	case 50:
		goto loc_82EE19F0;
	case 51:
		goto loc_82EE24BC;
	case 52:
		goto loc_82EE1F0C;
	default:
		return;
	}
loc_82EE18D4:
	// addi r11,r3,-2277
	ctx.r11.s64 = ctx.r3.s64 + -2277;
	// cmplwi cr6,r11,115
	cr6.compare<uint32_t>(ctx.r11.u32, 115, xer);
	// bgt cr6,0x82ee24bc
	if (cr6.gt) goto loc_82EE24BC;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,13744
	ctx.r12.s64 = ctx.r12.s64 + 13744;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32018
	ctx.r12.s64 = -2098331648;
	// addi r12,r12,6408
	ctx.r12.s64 = ctx.r12.s64 + 6408;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EE1A00;
	case 1:
		goto loc_82EE1F0C;
	case 2:
		goto loc_82EE24BC;
	case 3:
		goto loc_82EE24BC;
	case 4:
		goto loc_82EE19F0;
	case 5:
		goto loc_82EE19F0;
	case 6:
		goto loc_82EE19F0;
	case 7:
		goto loc_82EE19F0;
	case 8:
		goto loc_82EE24BC;
	case 9:
		goto loc_82EE1908;
	case 10:
		goto loc_82EE24BC;
	case 11:
		goto loc_82EE19F0;
	case 12:
		goto loc_82EE24BC;
	case 13:
		goto loc_82EE19F0;
	case 14:
		goto loc_82EE19F0;
	case 15:
		goto loc_82EE19F0;
	case 16:
		goto loc_82EE24BC;
	case 17:
		goto loc_82EE24BC;
	case 18:
		goto loc_82EE19F0;
	case 19:
		goto loc_82EE19F0;
	case 20:
		goto loc_82EE24BC;
	case 21:
		goto loc_82EE19F0;
	case 22:
		goto loc_82EE24BC;
	case 23:
		goto loc_82EE1C10;
	case 24:
		goto loc_82EE19F0;
	case 25:
		goto loc_82EE19F0;
	case 26:
		goto loc_82EE24BC;
	case 27:
		goto loc_82EE24BC;
	case 28:
		goto loc_82EE24BC;
	case 29:
		goto loc_82EE19F0;
	case 30:
		goto loc_82EE19F0;
	case 31:
		goto loc_82EE24BC;
	case 32:
		goto loc_82EE19F0;
	case 33:
		goto loc_82EE24BC;
	case 34:
		goto loc_82EE24BC;
	case 35:
		goto loc_82EE19F0;
	case 36:
		goto loc_82EE19F0;
	case 37:
		goto loc_82EE19F0;
	case 38:
		goto loc_82EE19F0;
	case 39:
		goto loc_82EE24BC;
	case 40:
		goto loc_82EE19F0;
	case 41:
		goto loc_82EE19F0;
	case 42:
		goto loc_82EE19F0;
	case 43:
		goto loc_82EE19F0;
	case 44:
		goto loc_82EE24BC;
	case 45:
		goto loc_82EE24BC;
	case 46:
		goto loc_82EE1BA8;
	case 47:
		goto loc_82EE24BC;
	case 48:
		goto loc_82EE19F0;
	case 49:
		goto loc_82EE24BC;
	case 50:
		goto loc_82EE19F0;
	case 51:
		goto loc_82EE24BC;
	case 52:
		goto loc_82EE19F0;
	case 53:
		goto loc_82EE19F0;
	case 54:
		goto loc_82EE19F0;
	case 55:
		goto loc_82EE19F0;
	case 56:
		goto loc_82EE24BC;
	case 57:
		goto loc_82EE19F0;
	case 58:
		goto loc_82EE19F0;
	case 59:
		goto loc_82EE19F0;
	case 60:
		goto loc_82EE19F0;
	case 61:
		goto loc_82EE19F0;
	case 62:
		goto loc_82EE19F0;
	case 63:
		goto loc_82EE19F0;
	case 64:
		goto loc_82EE19F0;
	case 65:
		goto loc_82EE19F0;
	case 66:
		goto loc_82EE19F0;
	case 67:
		goto loc_82EE24BC;
	case 68:
		goto loc_82EE24BC;
	case 69:
		goto loc_82EE24BC;
	case 70:
		goto loc_82EE24BC;
	case 71:
		goto loc_82EE24BC;
	case 72:
		goto loc_82EE24BC;
	case 73:
		goto loc_82EE24BC;
	case 74:
		goto loc_82EE24BC;
	case 75:
		goto loc_82EE19F0;
	case 76:
		goto loc_82EE24BC;
	case 77:
		goto loc_82EE1C10;
	case 78:
		goto loc_82EE24BC;
	case 79:
		goto loc_82EE24BC;
	case 80:
		goto loc_82EE24BC;
	case 81:
		goto loc_82EE24BC;
	case 82:
		goto loc_82EE24BC;
	case 83:
		goto loc_82EE24BC;
	case 84:
		goto loc_82EE24BC;
	case 85:
		goto loc_82EE24BC;
	case 86:
		goto loc_82EE24BC;
	case 87:
		goto loc_82EE19F0;
	case 88:
		goto loc_82EE24BC;
	case 89:
		goto loc_82EE24BC;
	case 90:
		goto loc_82EE24BC;
	case 91:
		goto loc_82EE19F0;
	case 92:
		goto loc_82EE19F0;
	case 93:
		goto loc_82EE19F0;
	case 94:
		goto loc_82EE24BC;
	case 95:
		goto loc_82EE24BC;
	case 96:
		goto loc_82EE19F0;
	case 97:
		goto loc_82EE19F0;
	case 98:
		goto loc_82EE1AD8;
	case 99:
		goto loc_82EE24BC;
	case 100:
		goto loc_82EE24BC;
	case 101:
		goto loc_82EE24BC;
	case 102:
		goto loc_82EE24BC;
	case 103:
		goto loc_82EE24BC;
	case 104:
		goto loc_82EE24BC;
	case 105:
		goto loc_82EE24BC;
	case 106:
		goto loc_82EE24BC;
	case 107:
		goto loc_82EE24BC;
	case 108:
		goto loc_82EE24BC;
	case 109:
		goto loc_82EE24BC;
	case 110:
		goto loc_82EE24BC;
	case 111:
		goto loc_82EE24BC;
	case 112:
		goto loc_82EE24BC;
	case 113:
		goto loc_82EE24BC;
	case 114:
		goto loc_82EE19F0;
	case 115:
		goto loc_82EE19F0;
	default:
		return;
	}
loc_82EE1908:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE191C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE1920;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1930;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE194C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EE195C;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq 0x82ee1988
	if (cr0.eq) goto loc_82EE1988;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f0,3172(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 3172);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-22768(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -22768);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f31,f0,f13
	ctx.f31.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// b 0x82ee19e8
	goto loc_82EE19E8;
loc_82EE1988:
	// bctrl 
	ctx.lr = 0x82EE198C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE1990;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE19A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE19BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EE19CC;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee19f0
	if (cr0.eq) goto loc_82EE19F0;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lfs f31,3172(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 3172);
	ctx.f31.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82EE19E8:
	// bctrl 
	ctx.lr = 0x82EE19EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stfs f31,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 16, temp.u32);
loc_82EE19F0:
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EE19F8:
	// bl 0x82ee0ea0
	ctx.lr = 0x82EE19FC;
	sub_82EE0EA0(ctx, base);
	// b 0x82ee24c8
	goto loc_82EE24C8;
loc_82EE1A00:
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stb r11,1788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1788, ctx.r11.u8);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1A1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE1A20;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1A34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r29,168(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lha r3,2(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 2));
	// lha r27,4(r30)
	ctx.r27.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 4));
	// bl 0x8226f680
	ctx.lr = 0x82EE1A48;
	sub_8226F680(ctx, base);
	// lha r11,0(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 0));
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8226f680
	ctx.lr = 0x82EE1A58;
	sub_8226F680(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee10b8
	ctx.lr = 0x82EE1A6C;
	sub_82EE10B8(ctx, base);
loc_82EE1A6C:
	// subf r11,r3,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r3.s64;
loc_82EE1A70:
	// sth r11,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r11.u16);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1A88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE1A8C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1AA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r29,168(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lha r3,2(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 2));
	// bl 0x8226f680
	ctx.lr = 0x82EE1AB0;
	sub_8226F680(ctx, base);
	// lha r11,0(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 0));
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8226f680
	ctx.lr = 0x82EE1AC0;
	sub_8226F680(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee0d80
	ctx.lr = 0x82EE1AD0;
	sub_82EE0D80(ctx, base);
loc_82EE1AD0:
	// add r11,r3,r29
	ctx.r11.u64 = ctx.r3.u64 + ctx.r29.u64;
	// b 0x82ee24cc
	goto loc_82EE24CC;
loc_82EE1AD8:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1AEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE1AF0;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1B04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r29,168(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lha r3,2(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 2));
	// bl 0x8226f680
	ctx.lr = 0x82EE1B14;
	sub_8226F680(ctx, base);
	// lha r11,0(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 0));
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8226f680
	ctx.lr = 0x82EE1B24;
	sub_8226F680(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,90
	ctx.r6.s64 = 90;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee10b8
	ctx.lr = 0x82EE1B38;
	sub_82EE10B8(ctx, base);
loc_82EE1B38:
	// add r11,r3,r29
	ctx.r11.u64 = ctx.r3.u64 + ctx.r29.u64;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// sth r11,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r11.u16);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1B54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE1B58;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1B6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r29,168(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lha r3,2(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 2));
	// lha r27,4(r30)
	ctx.r27.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 4));
	// bl 0x8226f680
	ctx.lr = 0x82EE1B80;
	sub_8226F680(ctx, base);
	// lha r11,0(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 0));
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8226f680
	ctx.lr = 0x82EE1B90;
	sub_8226F680(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee10b8
	ctx.lr = 0x82EE1BA4;
	sub_82EE10B8(ctx, base);
	// b 0x82ee1ad0
	goto loc_82EE1AD0;
loc_82EE1BA8:
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// stb r11,1788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1788, ctx.r11.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f0,3172(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 3172);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// lfs f13,-14704(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -14704);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f31,f0,f13
	ctx.f31.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1BD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stfs f31,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// b 0x82ee24d0
	goto loc_82EE24D0;
loc_82EE1BDC:
	// addi r11,r3,-2398
	ctx.r11.s64 = ctx.r3.s64 + -2398;
	// cmplwi cr6,r11,300
	cr6.compare<uint32_t>(ctx.r11.u32, 300, xer);
	// bgt cr6,0x82ee24bc
	if (cr6.gt) goto loc_82EE24BC;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,13136
	ctx.r12.s64 = ctx.r12.s64 + 13136;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32018
	ctx.r12.s64 = -2098331648;
	// addi r12,r12,6640
	ctx.r12.s64 = ctx.r12.s64 + 6640;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EE1CD0;
	case 1:
		goto loc_82EE19F0;
	case 2:
		goto loc_82EE19F0;
	case 3:
		goto loc_82EE24BC;
	case 4:
		goto loc_82EE19F0;
	case 5:
		goto loc_82EE19F0;
	case 6:
		goto loc_82EE24BC;
	case 7:
		goto loc_82EE24BC;
	case 8:
		goto loc_82EE24BC;
	case 9:
		goto loc_82EE24BC;
	case 10:
		goto loc_82EE24BC;
	case 11:
		goto loc_82EE24BC;
	case 12:
		goto loc_82EE24BC;
	case 13:
		goto loc_82EE24BC;
	case 14:
		goto loc_82EE19F0;
	case 15:
		goto loc_82EE24BC;
	case 16:
		goto loc_82EE24BC;
	case 17:
		goto loc_82EE24BC;
	case 18:
		goto loc_82EE24BC;
	case 19:
		goto loc_82EE24BC;
	case 20:
		goto loc_82EE24BC;
	case 21:
		goto loc_82EE24BC;
	case 22:
		goto loc_82EE24BC;
	case 23:
		goto loc_82EE24BC;
	case 24:
		goto loc_82EE24BC;
	case 25:
		goto loc_82EE19F0;
	case 26:
		goto loc_82EE19F0;
	case 27:
		goto loc_82EE19F0;
	case 28:
		goto loc_82EE19F0;
	case 29:
		goto loc_82EE24BC;
	case 30:
		goto loc_82EE24BC;
	case 31:
		goto loc_82EE19F0;
	case 32:
		goto loc_82EE19F0;
	case 33:
		goto loc_82EE24BC;
	case 34:
		goto loc_82EE24BC;
	case 35:
		goto loc_82EE24BC;
	case 36:
		goto loc_82EE24BC;
	case 37:
		goto loc_82EE24BC;
	case 38:
		goto loc_82EE24BC;
	case 39:
		goto loc_82EE19F0;
	case 40:
		goto loc_82EE19F0;
	case 41:
		goto loc_82EE24BC;
	case 42:
		goto loc_82EE24BC;
	case 43:
		goto loc_82EE24BC;
	case 44:
		goto loc_82EE24BC;
	case 45:
		goto loc_82EE24BC;
	case 46:
		goto loc_82EE24BC;
	case 47:
		goto loc_82EE19F0;
	case 48:
		goto loc_82EE19F0;
	case 49:
		goto loc_82EE24BC;
	case 50:
		goto loc_82EE19F0;
	case 51:
		goto loc_82EE24BC;
	case 52:
		goto loc_82EE24BC;
	case 53:
		goto loc_82EE19F0;
	case 54:
		goto loc_82EE1D38;
	case 55:
		goto loc_82EE1D38;
	case 56:
		goto loc_82EE1D38;
	case 57:
		goto loc_82EE24BC;
	case 58:
		goto loc_82EE24BC;
	case 59:
		goto loc_82EE24BC;
	case 60:
		goto loc_82EE24BC;
	case 61:
		goto loc_82EE24BC;
	case 62:
		goto loc_82EE19F0;
	case 63:
		goto loc_82EE19F0;
	case 64:
		goto loc_82EE24BC;
	case 65:
		goto loc_82EE19F0;
	case 66:
		goto loc_82EE24BC;
	case 67:
		goto loc_82EE24BC;
	case 68:
		goto loc_82EE24BC;
	case 69:
		goto loc_82EE24BC;
	case 70:
		goto loc_82EE24BC;
	case 71:
		goto loc_82EE24BC;
	case 72:
		goto loc_82EE24BC;
	case 73:
		goto loc_82EE24BC;
	case 74:
		goto loc_82EE24BC;
	case 75:
		goto loc_82EE24BC;
	case 76:
		goto loc_82EE24BC;
	case 77:
		goto loc_82EE1D38;
	case 78:
		goto loc_82EE1D38;
	case 79:
		goto loc_82EE24BC;
	case 80:
		goto loc_82EE24BC;
	case 81:
		goto loc_82EE1C5C;
	case 82:
		goto loc_82EE1C5C;
	case 83:
		goto loc_82EE19F0;
	case 84:
		goto loc_82EE19F0;
	case 85:
		goto loc_82EE19F0;
	case 86:
		goto loc_82EE19F0;
	case 87:
		goto loc_82EE1F0C;
	case 88:
		goto loc_82EE19F0;
	case 89:
		goto loc_82EE1F0C;
	case 90:
		goto loc_82EE1F0C;
	case 91:
		goto loc_82EE19F0;
	case 92:
		goto loc_82EE19F0;
	case 93:
		goto loc_82EE19F0;
	case 94:
		goto loc_82EE19F0;
	case 95:
		goto loc_82EE24BC;
	case 96:
		goto loc_82EE24BC;
	case 97:
		goto loc_82EE19F0;
	case 98:
		goto loc_82EE24BC;
	case 99:
		goto loc_82EE19F0;
	case 100:
		goto loc_82EE19F0;
	case 101:
		goto loc_82EE24BC;
	case 102:
		goto loc_82EE19F0;
	case 103:
		goto loc_82EE19F0;
	case 104:
		goto loc_82EE19F0;
	case 105:
		goto loc_82EE19F0;
	case 106:
		goto loc_82EE19F0;
	case 107:
		goto loc_82EE19F0;
	case 108:
		goto loc_82EE1C10;
	case 109:
		goto loc_82EE19F0;
	case 110:
		goto loc_82EE1C10;
	case 111:
		goto loc_82EE19F0;
	case 112:
		goto loc_82EE19F0;
	case 113:
		goto loc_82EE19F0;
	case 114:
		goto loc_82EE19F0;
	case 115:
		goto loc_82EE1C10;
	case 116:
		goto loc_82EE19F0;
	case 117:
		goto loc_82EE19F0;
	case 118:
		goto loc_82EE19F0;
	case 119:
		goto loc_82EE19F0;
	case 120:
		goto loc_82EE1C10;
	case 121:
		goto loc_82EE19F0;
	case 122:
		goto loc_82EE19F0;
	case 123:
		goto loc_82EE19F0;
	case 124:
		goto loc_82EE19F0;
	case 125:
		goto loc_82EE19F0;
	case 126:
		goto loc_82EE19F0;
	case 127:
		goto loc_82EE19F0;
	case 128:
		goto loc_82EE19F0;
	case 129:
		goto loc_82EE19F0;
	case 130:
		goto loc_82EE19F0;
	case 131:
		goto loc_82EE24BC;
	case 132:
		goto loc_82EE24BC;
	case 133:
		goto loc_82EE24BC;
	case 134:
		goto loc_82EE24BC;
	case 135:
		goto loc_82EE24BC;
	case 136:
		goto loc_82EE24BC;
	case 137:
		goto loc_82EE24BC;
	case 138:
		goto loc_82EE24BC;
	case 139:
		goto loc_82EE24BC;
	case 140:
		goto loc_82EE24BC;
	case 141:
		goto loc_82EE24BC;
	case 142:
		goto loc_82EE24BC;
	case 143:
		goto loc_82EE24BC;
	case 144:
		goto loc_82EE24BC;
	case 145:
		goto loc_82EE24BC;
	case 146:
		goto loc_82EE24BC;
	case 147:
		goto loc_82EE24BC;
	case 148:
		goto loc_82EE24BC;
	case 149:
		goto loc_82EE24BC;
	case 150:
		goto loc_82EE24BC;
	case 151:
		goto loc_82EE24BC;
	case 152:
		goto loc_82EE24BC;
	case 153:
		goto loc_82EE24BC;
	case 154:
		goto loc_82EE24BC;
	case 155:
		goto loc_82EE24BC;
	case 156:
		goto loc_82EE24BC;
	case 157:
		goto loc_82EE19F0;
	case 158:
		goto loc_82EE19F0;
	case 159:
		goto loc_82EE19F0;
	case 160:
		goto loc_82EE19F0;
	case 161:
		goto loc_82EE24BC;
	case 162:
		goto loc_82EE19F0;
	case 163:
		goto loc_82EE19F0;
	case 164:
		goto loc_82EE19F0;
	case 165:
		goto loc_82EE19F0;
	case 166:
		goto loc_82EE19F0;
	case 167:
		goto loc_82EE19F0;
	case 168:
		goto loc_82EE19F0;
	case 169:
		goto loc_82EE24BC;
	case 170:
		goto loc_82EE24BC;
	case 171:
		goto loc_82EE24BC;
	case 172:
		goto loc_82EE24BC;
	case 173:
		goto loc_82EE24BC;
	case 174:
		goto loc_82EE24BC;
	case 175:
		goto loc_82EE19F0;
	case 176:
		goto loc_82EE19F0;
	case 177:
		goto loc_82EE19F0;
	case 178:
		goto loc_82EE19F0;
	case 179:
		goto loc_82EE19F0;
	case 180:
		goto loc_82EE24BC;
	case 181:
		goto loc_82EE19F0;
	case 182:
		goto loc_82EE24BC;
	case 183:
		goto loc_82EE24BC;
	case 184:
		goto loc_82EE24BC;
	case 185:
		goto loc_82EE19F0;
	case 186:
		goto loc_82EE19F0;
	case 187:
		goto loc_82EE19F0;
	case 188:
		goto loc_82EE24BC;
	case 189:
		goto loc_82EE24BC;
	case 190:
		goto loc_82EE19F0;
	case 191:
		goto loc_82EE19F0;
	case 192:
		goto loc_82EE19F0;
	case 193:
		goto loc_82EE19F0;
	case 194:
		goto loc_82EE24BC;
	case 195:
		goto loc_82EE19F0;
	case 196:
		goto loc_82EE19F0;
	case 197:
		goto loc_82EE24BC;
	case 198:
		goto loc_82EE24BC;
	case 199:
		goto loc_82EE19F0;
	case 200:
		goto loc_82EE19F0;
	case 201:
		goto loc_82EE19F0;
	case 202:
		goto loc_82EE19F0;
	case 203:
		goto loc_82EE19F0;
	case 204:
		goto loc_82EE19F0;
	case 205:
		goto loc_82EE24BC;
	case 206:
		goto loc_82EE24BC;
	case 207:
		goto loc_82EE19F0;
	case 208:
		goto loc_82EE24BC;
	case 209:
		goto loc_82EE19F0;
	case 210:
		goto loc_82EE24BC;
	case 211:
		goto loc_82EE19F0;
	case 212:
		goto loc_82EE19F0;
	case 213:
		goto loc_82EE24BC;
	case 214:
		goto loc_82EE2018;
	case 215:
		goto loc_82EE24BC;
	case 216:
		goto loc_82EE2018;
	case 217:
		goto loc_82EE24BC;
	case 218:
		goto loc_82EE2018;
	case 219:
		goto loc_82EE24BC;
	case 220:
		goto loc_82EE24BC;
	case 221:
		goto loc_82EE24BC;
	case 222:
		goto loc_82EE24BC;
	case 223:
		goto loc_82EE24BC;
	case 224:
		goto loc_82EE24BC;
	case 225:
		goto loc_82EE24BC;
	case 226:
		goto loc_82EE24BC;
	case 227:
		goto loc_82EE24BC;
	case 228:
		goto loc_82EE24BC;
	case 229:
		goto loc_82EE24BC;
	case 230:
		goto loc_82EE24BC;
	case 231:
		goto loc_82EE24BC;
	case 232:
		goto loc_82EE24BC;
	case 233:
		goto loc_82EE24BC;
	case 234:
		goto loc_82EE24BC;
	case 235:
		goto loc_82EE24BC;
	case 236:
		goto loc_82EE24BC;
	case 237:
		goto loc_82EE24BC;
	case 238:
		goto loc_82EE19F0;
	case 239:
		goto loc_82EE19F0;
	case 240:
		goto loc_82EE19F0;
	case 241:
		goto loc_82EE19F0;
	case 242:
		goto loc_82EE19F0;
	case 243:
		goto loc_82EE19F0;
	case 244:
		goto loc_82EE19F0;
	case 245:
		goto loc_82EE19F0;
	case 246:
		goto loc_82EE24BC;
	case 247:
		goto loc_82EE24BC;
	case 248:
		goto loc_82EE24BC;
	case 249:
		goto loc_82EE19F0;
	case 250:
		goto loc_82EE19F0;
	case 251:
		goto loc_82EE19F0;
	case 252:
		goto loc_82EE19F0;
	case 253:
		goto loc_82EE19F0;
	case 254:
		goto loc_82EE24BC;
	case 255:
		goto loc_82EE24BC;
	case 256:
		goto loc_82EE19F0;
	case 257:
		goto loc_82EE19F0;
	case 258:
		goto loc_82EE19F0;
	case 259:
		goto loc_82EE24BC;
	case 260:
		goto loc_82EE24BC;
	case 261:
		goto loc_82EE19F0;
	case 262:
		goto loc_82EE19F0;
	case 263:
		goto loc_82EE24BC;
	case 264:
		goto loc_82EE24BC;
	case 265:
		goto loc_82EE24BC;
	case 266:
		goto loc_82EE24BC;
	case 267:
		goto loc_82EE24BC;
	case 268:
		goto loc_82EE24BC;
	case 269:
		goto loc_82EE24BC;
	case 270:
		goto loc_82EE24BC;
	case 271:
		goto loc_82EE24BC;
	case 272:
		goto loc_82EE24BC;
	case 273:
		goto loc_82EE24BC;
	case 274:
		goto loc_82EE24BC;
	case 275:
		goto loc_82EE24BC;
	case 276:
		goto loc_82EE24BC;
	case 277:
		goto loc_82EE24BC;
	case 278:
		goto loc_82EE24BC;
	case 279:
		goto loc_82EE24BC;
	case 280:
		goto loc_82EE24BC;
	case 281:
		goto loc_82EE24BC;
	case 282:
		goto loc_82EE24BC;
	case 283:
		goto loc_82EE24BC;
	case 284:
		goto loc_82EE24BC;
	case 285:
		goto loc_82EE24BC;
	case 286:
		goto loc_82EE24BC;
	case 287:
		goto loc_82EE24BC;
	case 288:
		goto loc_82EE19F0;
	case 289:
		goto loc_82EE24BC;
	case 290:
		goto loc_82EE24BC;
	case 291:
		goto loc_82EE19F0;
	case 292:
		goto loc_82EE24BC;
	case 293:
		goto loc_82EE2018;
	case 294:
		goto loc_82EE24BC;
	case 295:
		goto loc_82EE2018;
	case 296:
		goto loc_82EE24BC;
	case 297:
		goto loc_82EE24BC;
	case 298:
		goto loc_82EE24BC;
	case 299:
		goto loc_82EE24BC;
	case 300:
		goto loc_82EE19F0;
	default:
		return;
	}
loc_82EE1C10:
	// li r11,0
	ctx.r11.s64 = 0;
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,1788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1788, ctx.r11.u8);
	// bl 0x82ee11b8
	ctx.lr = 0x82EE1C24;
	sub_82EE11B8(ctx, base);
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// sth r11,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r11.u16);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1C40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE1C44;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1C54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EE1C54:
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// b 0x82ee1e98
	goto loc_82EE1E98;
loc_82EE1C5C:
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stb r11,1788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1788, ctx.r11.u8);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1C78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE1C7C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1C90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r29,168(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lha r3,2(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 2));
	// lha r27,4(r30)
	ctx.r27.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 4));
	// bl 0x8226f680
	ctx.lr = 0x82EE1CA4;
	sub_8226F680(ctx, base);
	// lha r11,0(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 0));
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8226f680
	ctx.lr = 0x82EE1CB4;
	sub_8226F680(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee10b8
	ctx.lr = 0x82EE1CC8;
	sub_82EE10B8(ctx, base);
	// add r11,r3,r29
	ctx.r11.u64 = ctx.r3.u64 + ctx.r29.u64;
	// b 0x82ee1a70
	goto loc_82EE1A70;
loc_82EE1CD0:
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stb r11,1788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1788, ctx.r11.u8);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1CEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE1CF0;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1D04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r29,168(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lha r3,2(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 2));
	// bl 0x8226f680
	ctx.lr = 0x82EE1D14;
	sub_8226F680(ctx, base);
	// lha r11,0(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 0));
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8226f680
	ctx.lr = 0x82EE1D24;
	sub_8226F680(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee0d80
	ctx.lr = 0x82EE1D34;
	sub_82EE0D80(ctx, base);
	// b 0x82ee1b38
	goto loc_82EE1B38;
loc_82EE1D38:
	// lhz r9,168(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lhz r10,474(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// ori r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 32768;
	// subf r8,r9,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// clrlwi r8,r8,16
	ctx.r8.u64 = ctx.r8.u32 & 0xFFFF;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// subfc r8,r8,r11
	xer.ca = ctx.r11.u32 >= ctx.r8.u32;
	ctx.r8.s64 = ctx.r11.s64 - ctx.r8.s64;
	// subfe r9,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// srawi r8,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 31;
	// rlwinm r11,r9,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// xor r9,r10,r8
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r8.u64;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// subf r11,r8,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r8.s64;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, xer);
	// ble cr6,0x82ee1d84
	if (!cr6.gt) goto loc_82EE1D84;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
loc_82EE1D84:
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm r11,r11,24,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mullw r29,r11,r10
	ctx.r29.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// lwz r11,20(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1DA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee1dcc
	if (cr0.eq) goto loc_82EE1DCC;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1DC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// addi r30,r11,-1
	ctx.r30.s64 = ctx.r11.s64 + -1;
	// b 0x82ee1dd0
	goto loc_82EE1DD0;
loc_82EE1DCC:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82EE1DD0:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lhz r27,168(r31)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1DE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE1DEC;
	sub_827B23B0(ctx, base);
	// bl 0x82251540
	ctx.lr = 0x82EE1DF0;
	sub_82251540(ctx, base);
	// addi r5,r3,-2
	ctx.r5.s64 = ctx.r3.s64 + -2;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// bl 0x82ee10b8
	ctx.lr = 0x82EE1E04;
	sub_82EE10B8(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// add r11,r3,r27
	ctx.r11.u64 = ctx.r3.u64 + ctx.r27.u64;
	// stb r10,1788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1788, ctx.r10.u8);
	// b 0x82ee24cc
	goto loc_82EE24CC;
loc_82EE1E14:
	// cmplwi cr6,r3,3652
	cr6.compare<uint32_t>(ctx.r3.u32, 3652, xer);
	// bgt cr6,0x82ee2238
	if (cr6.gt) goto loc_82EE2238;
	// beq cr6,0x82ee2018
	if (cr6.eq) goto loc_82EE2018;
	// cmplwi cr6,r3,2852
	cr6.compare<uint32_t>(ctx.r3.u32, 2852, xer);
	// bgt cr6,0x82ee2048
	if (cr6.gt) goto loc_82EE2048;
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,2788
	cr6.compare<uint32_t>(ctx.r3.u32, 2788, xer);
	// bgt cr6,0x82ee1fe4
	if (cr6.gt) goto loc_82EE1FE4;
	// cmplwi cr6,r3,2785
	cr6.compare<uint32_t>(ctx.r3.u32, 2785, xer);
	// bge cr6,0x82ee19f0
	if (!cr6.lt) goto loc_82EE19F0;
	// cmplwi cr6,r3,2744
	cr6.compare<uint32_t>(ctx.r3.u32, 2744, xer);
	// bgt cr6,0x82ee1ec4
	if (cr6.gt) goto loc_82EE1EC4;
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,2725
	cr6.compare<uint32_t>(ctx.r3.u32, 2725, xer);
	// bgt cr6,0x82ee1eb4
	if (cr6.gt) goto loc_82EE1EB4;
	// cmplwi cr6,r3,2724
	cr6.compare<uint32_t>(ctx.r3.u32, 2724, xer);
	// bge cr6,0x82ee1e78
	if (!cr6.lt) goto loc_82EE1E78;
	// cmplwi cr6,r3,2703
	cr6.compare<uint32_t>(ctx.r3.u32, 2703, xer);
	// blt cr6,0x82ee24bc
	if (cr6.lt) goto loc_82EE24BC;
	// cmplwi cr6,r3,2704
	cr6.compare<uint32_t>(ctx.r3.u32, 2704, xer);
	// ble cr6,0x82ee19f0
	if (!cr6.gt) goto loc_82EE19F0;
	// cmplwi cr6,r3,2707
	cr6.compare<uint32_t>(ctx.r3.u32, 2707, xer);
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,2712
	cr6.compare<uint32_t>(ctx.r3.u32, 2712, xer);
	// b 0x82ee1860
	goto loc_82EE1860;
loc_82EE1E78:
	// li r11,0
	ctx.r11.s64 = 0;
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,1788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1788, ctx.r11.u8);
	// bl 0x82ee0ea0
	ctx.lr = 0x82EE1E8C;
	sub_82EE0EA0(ctx, base);
	// li r6,8
	ctx.r6.s64 = 8;
loc_82EE1E90:
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
	// sth r11,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r11.u16);
loc_82EE1E98:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1578
	ctx.lr = 0x82EE1EA8;
	sub_82EE1578(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ee2538
	if (!cr0.eq) goto loc_82EE2538;
	// b 0x82ee24d0
	goto loc_82EE24D0;
loc_82EE1EB4:
	// cmplwi cr6,r3,2730
	cr6.compare<uint32_t>(ctx.r3.u32, 2730, xer);
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,2739
	cr6.compare<uint32_t>(ctx.r3.u32, 2739, xer);
	// b 0x82ee1860
	goto loc_82EE1860;
loc_82EE1EC4:
	// cmplwi cr6,r3,2761
	cr6.compare<uint32_t>(ctx.r3.u32, 2761, xer);
	// bgt cr6,0x82ee1ef4
	if (cr6.gt) goto loc_82EE1EF4;
	// cmplwi cr6,r3,2760
	cr6.compare<uint32_t>(ctx.r3.u32, 2760, xer);
	// bge cr6,0x82ee19f0
	if (!cr6.lt) goto loc_82EE19F0;
	// cmplwi cr6,r3,2747
	cr6.compare<uint32_t>(ctx.r3.u32, 2747, xer);
	// beq cr6,0x82ee1c10
	if (cr6.eq) goto loc_82EE1C10;
	// cmplwi cr6,r3,2750
	cr6.compare<uint32_t>(ctx.r3.u32, 2750, xer);
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,2753
	cr6.compare<uint32_t>(ctx.r3.u32, 2753, xer);
	// ble cr6,0x82ee24bc
	if (!cr6.gt) goto loc_82EE24BC;
	// cmplwi cr6,r3,2755
	cr6.compare<uint32_t>(ctx.r3.u32, 2755, xer);
	// b 0x82ee24b8
	goto loc_82EE24B8;
loc_82EE1EF4:
	// cmplwi cr6,r3,2764
	cr6.compare<uint32_t>(ctx.r3.u32, 2764, xer);
	// blt cr6,0x82ee24bc
	if (cr6.lt) goto loc_82EE24BC;
	// cmplwi cr6,r3,2767
	cr6.compare<uint32_t>(ctx.r3.u32, 2767, xer);
	// ble cr6,0x82ee19f0
	if (!cr6.gt) goto loc_82EE19F0;
	// cmplwi cr6,r3,2769
	cr6.compare<uint32_t>(ctx.r3.u32, 2769, xer);
	// bgt cr6,0x82ee24bc
	if (cr6.gt) goto loc_82EE24BC;
loc_82EE1F0C:
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stb r11,1788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1788, ctx.r11.u8);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1F28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE1F2C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1F40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r29,168(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lha r3,2(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 2));
	// lha r27,4(r30)
	ctx.r27.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 4));
	// bl 0x8226f680
	ctx.lr = 0x82EE1F54;
	sub_8226F680(ctx, base);
	// lha r11,0(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 0));
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8226f680
	ctx.lr = 0x82EE1F64;
	sub_8226F680(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee10b8
	ctx.lr = 0x82EE1F78;
	sub_82EE10B8(ctx, base);
	// add r11,r3,r29
	ctx.r11.u64 = ctx.r3.u64 + ctx.r29.u64;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// sth r11,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r11.u16);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1F94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE1F98;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE1FAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r29,168(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lha r3,2(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 2));
	// bl 0x8226f680
	ctx.lr = 0x82EE1FBC;
	sub_8226F680(ctx, base);
	// lha r11,0(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 0));
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8226f680
	ctx.lr = 0x82EE1FCC;
	sub_8226F680(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee0d80
	ctx.lr = 0x82EE1FDC;
	sub_82EE0D80(ctx, base);
loc_82EE1FDC:
	// subf r11,r3,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r3.s64;
	// b 0x82ee24cc
	goto loc_82EE24CC;
loc_82EE1FE4:
	// addi r11,r3,-2792
	ctx.r11.s64 = ctx.r3.s64 + -2792;
	// cmplwi cr6,r11,41
	cr6.compare<uint32_t>(ctx.r11.u32, 41, xer);
	// bgt cr6,0x82ee24bc
	if (cr6.gt) goto loc_82EE24BC;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,13048
	ctx.r12.s64 = ctx.r12.s64 + 13048;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32018
	ctx.r12.s64 = -2098331648;
	// addi r12,r12,6640
	ctx.r12.s64 = ctx.r12.s64 + 6640;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EE19F0;
	case 1:
		goto loc_82EE19F0;
	case 2:
		goto loc_82EE19F0;
	case 3:
		goto loc_82EE24BC;
	case 4:
		goto loc_82EE24BC;
	case 5:
		goto loc_82EE24BC;
	case 6:
		goto loc_82EE24BC;
	case 7:
		goto loc_82EE19F0;
	case 8:
		goto loc_82EE19F0;
	case 9:
		goto loc_82EE19F0;
	case 10:
		goto loc_82EE19F0;
	case 11:
		goto loc_82EE19F0;
	case 12:
		goto loc_82EE19F0;
	case 13:
		goto loc_82EE19F0;
	case 14:
		goto loc_82EE19F0;
	case 15:
		goto loc_82EE19F0;
	case 16:
		goto loc_82EE24BC;
	case 17:
		goto loc_82EE24BC;
	case 18:
		goto loc_82EE24BC;
	case 19:
		goto loc_82EE24BC;
	case 20:
		goto loc_82EE2018;
	case 21:
		goto loc_82EE24BC;
	case 22:
		goto loc_82EE2018;
	case 23:
		goto loc_82EE24BC;
	case 24:
		goto loc_82EE2018;
	case 25:
		goto loc_82EE24BC;
	case 26:
		goto loc_82EE2018;
	case 27:
		goto loc_82EE24BC;
	case 28:
		goto loc_82EE2018;
	case 29:
		goto loc_82EE24BC;
	case 30:
		goto loc_82EE2018;
	case 31:
		goto loc_82EE24BC;
	case 32:
		goto loc_82EE2018;
	case 33:
		goto loc_82EE24BC;
	case 34:
		goto loc_82EE2018;
	case 35:
		goto loc_82EE24BC;
	case 36:
		goto loc_82EE2018;
	case 37:
		goto loc_82EE24BC;
	case 38:
		goto loc_82EE2018;
	case 39:
		goto loc_82EE24BC;
	case 40:
		goto loc_82EE19F0;
	case 41:
		goto loc_82EE19F0;
	default:
		return;
	}
loc_82EE2018:
	// li r11,0
	ctx.r11.s64 = 0;
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,1788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1788, ctx.r11.u8);
	// bl 0x82ee11b8
	ctx.lr = 0x82EE202C;
	sub_82EE11B8(ctx, base);
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// sth r11,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r11.u16);
	// beq cr6,0x82ee24d0
	if (cr6.eq) goto loc_82EE24D0;
	// lhz r3,14(r27)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r27.u32 + 14);
	// bl 0x8226f680
	ctx.lr = 0x82EE2044;
	sub_8226F680(ctx, base);
	// b 0x82ee1c54
	goto loc_82EE1C54;
loc_82EE2048:
	// cmplwi cr6,r3,3588
	cr6.compare<uint32_t>(ctx.r3.u32, 3588, xer);
	// bgt cr6,0x82ee21bc
	if (cr6.gt) goto loc_82EE21BC;
	// cmplwi cr6,r3,3585
	cr6.compare<uint32_t>(ctx.r3.u32, 3585, xer);
	// bge cr6,0x82ee19f0
	if (!cr6.lt) goto loc_82EE19F0;
	// cmplwi cr6,r3,3506
	cr6.compare<uint32_t>(ctx.r3.u32, 3506, xer);
	// bgt cr6,0x82ee2184
	if (cr6.gt) goto loc_82EE2184;
	// beq cr6,0x82ee2018
	if (cr6.eq) goto loc_82EE2018;
	// cmplwi cr6,r3,2868
	cr6.compare<uint32_t>(ctx.r3.u32, 2868, xer);
	// bgt cr6,0x82ee2100
	if (cr6.gt) goto loc_82EE2100;
	// cmplwi cr6,r3,2864
	cr6.compare<uint32_t>(ctx.r3.u32, 2864, xer);
	// bge cr6,0x82ee19f0
	if (!cr6.lt) goto loc_82EE19F0;
	// cmplwi cr6,r3,2854
	cr6.compare<uint32_t>(ctx.r3.u32, 2854, xer);
	// blt cr6,0x82ee24bc
	if (cr6.lt) goto loc_82EE24BC;
	// cmplwi cr6,r3,2855
	cr6.compare<uint32_t>(ctx.r3.u32, 2855, xer);
	// ble cr6,0x82ee19f0
	if (!cr6.gt) goto loc_82EE19F0;
	// cmplwi cr6,r3,2856
	cr6.compare<uint32_t>(ctx.r3.u32, 2856, xer);
	// beq cr6,0x82ee2098
	if (cr6.eq) goto loc_82EE2098;
	// ble cr6,0x82ee24bc
	if (!cr6.gt) goto loc_82EE24BC;
	// cmplwi cr6,r3,2862
	cr6.compare<uint32_t>(ctx.r3.u32, 2862, xer);
	// b 0x82ee24b8
	goto loc_82EE24B8;
loc_82EE2098:
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stb r11,1788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1788, ctx.r11.u8);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE20B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE20B8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE20CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r29,168(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lha r3,2(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 2));
	// bl 0x8226f680
	ctx.lr = 0x82EE20DC;
	sub_8226F680(ctx, base);
	// lha r11,0(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 0));
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8226f680
	ctx.lr = 0x82EE20EC;
	sub_8226F680(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee0d80
	ctx.lr = 0x82EE20FC;
	sub_82EE0D80(ctx, base);
	// b 0x82ee1a6c
	goto loc_82EE1A6C;
loc_82EE2100:
	// cmplwi cr6,r3,3496
	cr6.compare<uint32_t>(ctx.r3.u32, 3496, xer);
	// blt cr6,0x82ee24bc
	if (cr6.lt) goto loc_82EE24BC;
	// cmplwi cr6,r3,3501
	cr6.compare<uint32_t>(ctx.r3.u32, 3501, xer);
	// ble cr6,0x82ee211c
	if (!cr6.gt) goto loc_82EE211C;
	// cmplwi cr6,r3,3503
	cr6.compare<uint32_t>(ctx.r3.u32, 3503, xer);
loc_82EE2114:
	// beq cr6,0x82ee2018
	if (cr6.eq) goto loc_82EE2018;
	// b 0x82ee24bc
	goto loc_82EE24BC;
loc_82EE211C:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2130;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE2134;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2148;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r29,168(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lha r3,2(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 2));
	// lha r27,4(r30)
	ctx.r27.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 4));
	// bl 0x8226f680
	ctx.lr = 0x82EE215C;
	sub_8226F680(ctx, base);
	// lha r11,0(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 0));
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8226f680
	ctx.lr = 0x82EE216C;
	sub_8226F680(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee10b8
	ctx.lr = 0x82EE2180;
	sub_82EE10B8(ctx, base);
	// b 0x82ee1fdc
	goto loc_82EE1FDC;
loc_82EE2184:
	// cmplwi cr6,r3,3508
	cr6.compare<uint32_t>(ctx.r3.u32, 3508, xer);
	// beq cr6,0x82ee2018
	if (cr6.eq) goto loc_82EE2018;
	// cmplwi cr6,r3,3510
	cr6.compare<uint32_t>(ctx.r3.u32, 3510, xer);
	// beq cr6,0x82ee2018
	if (cr6.eq) goto loc_82EE2018;
	// cmplwi cr6,r3,3519
	cr6.compare<uint32_t>(ctx.r3.u32, 3519, xer);
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,3546
	cr6.compare<uint32_t>(ctx.r3.u32, 3546, xer);
	// ble cr6,0x82ee24bc
	if (!cr6.gt) goto loc_82EE24BC;
	// cmplwi cr6,r3,3548
	cr6.compare<uint32_t>(ctx.r3.u32, 3548, xer);
	// ble cr6,0x82ee19f0
	if (!cr6.gt) goto loc_82EE19F0;
	// cmplwi cr6,r3,3553
	cr6.compare<uint32_t>(ctx.r3.u32, 3553, xer);
	// beq cr6,0x82ee2018
	if (cr6.eq) goto loc_82EE2018;
	// cmplwi cr6,r3,3561
	cr6.compare<uint32_t>(ctx.r3.u32, 3561, xer);
	// b 0x82ee1860
	goto loc_82EE1860;
loc_82EE21BC:
	// cmplwi cr6,r3,3649
	cr6.compare<uint32_t>(ctx.r3.u32, 3649, xer);
	// bgt cr6,0x82ee24bc
	if (cr6.gt) goto loc_82EE24BC;
	// cmplwi cr6,r3,3648
	cr6.compare<uint32_t>(ctx.r3.u32, 3648, xer);
	// bge cr6,0x82ee19f0
	if (!cr6.lt) goto loc_82EE19F0;
	// addi r11,r3,-3594
	ctx.r11.s64 = ctx.r3.s64 + -3594;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bgt cr6,0x82ee24bc
	if (cr6.gt) goto loc_82EE24BC;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,12992
	ctx.r12.s64 = ctx.r12.s64 + 12992;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32018
	ctx.r12.s64 = -2098331648;
	// addi r12,r12,6640
	ctx.r12.s64 = ctx.r12.s64 + 6640;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EE2200;
	case 1:
		goto loc_82EE19F0;
	case 2:
		goto loc_82EE24BC;
	case 3:
		goto loc_82EE24BC;
	case 4:
		goto loc_82EE2018;
	case 5:
		goto loc_82EE2018;
	case 6:
		goto loc_82EE24BC;
	case 7:
		goto loc_82EE2018;
	case 8:
		goto loc_82EE19F0;
	case 9:
		goto loc_82EE19F0;
	case 10:
		goto loc_82EE24BC;
	case 11:
		goto loc_82EE2018;
	case 12:
		goto loc_82EE24BC;
	case 13:
		goto loc_82EE24BC;
	case 14:
		goto loc_82EE2018;
	case 15:
		goto loc_82EE24BC;
	case 16:
		goto loc_82EE2018;
	case 17:
		goto loc_82EE24BC;
	case 18:
		goto loc_82EE2018;
	case 19:
		goto loc_82EE24BC;
	case 20:
		goto loc_82EE24BC;
	case 21:
		goto loc_82EE24BC;
	case 22:
		goto loc_82EE24BC;
	case 23:
		goto loc_82EE24BC;
	case 24:
		goto loc_82EE19F0;
	case 25:
		goto loc_82EE24BC;
	case 26:
		goto loc_82EE2018;
	default:
		return;
	}
loc_82EE2200:
	// li r6,80
	ctx.r6.s64 = 80;
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// li r5,152
	ctx.r5.s64 = 152;
	// li r4,106
	ctx.r4.s64 = 106;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee10b8
	ctx.lr = 0x82EE2218;
	sub_82EE10B8(ctx, base);
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
	// li r5,232
	ctx.r5.s64 = 232;
	// clrlwi r30,r11,16
	ctx.r30.u64 = ctx.r11.u32 & 0xFFFF;
	// li r4,184
	ctx.r4.s64 = 184;
	// sth r30,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r30.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee0d80
	ctx.lr = 0x82EE2234;
	sub_82EE0D80(ctx, base);
	// b 0x82ee24c8
	goto loc_82EE24C8;
loc_82EE2238:
	// cmplwi cr6,r3,3955
	cr6.compare<uint32_t>(ctx.r3.u32, 3955, xer);
	// bgt cr6,0x82ee239c
	if (cr6.gt) goto loc_82EE239C;
	// cmplwi cr6,r3,3951
	cr6.compare<uint32_t>(ctx.r3.u32, 3951, xer);
	// bge cr6,0x82ee2018
	if (!cr6.lt) goto loc_82EE2018;
	// cmplwi cr6,r3,3879
	cr6.compare<uint32_t>(ctx.r3.u32, 3879, xer);
	// bgt cr6,0x82ee22fc
	if (cr6.gt) goto loc_82EE22FC;
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,3764
	cr6.compare<uint32_t>(ctx.r3.u32, 3764, xer);
	// bgt cr6,0x82ee22bc
	if (cr6.gt) goto loc_82EE22BC;
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,3692
	cr6.compare<uint32_t>(ctx.r3.u32, 3692, xer);
	// bgt cr6,0x82ee22a4
	if (cr6.gt) goto loc_82EE22A4;
	// cmplwi cr6,r3,3689
	cr6.compare<uint32_t>(ctx.r3.u32, 3689, xer);
	// bge cr6,0x82ee2018
	if (!cr6.lt) goto loc_82EE2018;
	// cmplwi cr6,r3,3662
	cr6.compare<uint32_t>(ctx.r3.u32, 3662, xer);
	// blt cr6,0x82ee24bc
	if (cr6.lt) goto loc_82EE24BC;
	// cmplwi cr6,r3,3663
	cr6.compare<uint32_t>(ctx.r3.u32, 3663, xer);
	// ble cr6,0x82ee19f0
	if (!cr6.gt) goto loc_82EE19F0;
	// cmplwi cr6,r3,3673
	cr6.compare<uint32_t>(ctx.r3.u32, 3673, xer);
	// ble cr6,0x82ee24bc
	if (!cr6.gt) goto loc_82EE24BC;
	// cmplwi cr6,r3,3677
	cr6.compare<uint32_t>(ctx.r3.u32, 3677, xer);
	// ble cr6,0x82ee2018
	if (!cr6.gt) goto loc_82EE2018;
	// cmplwi cr6,r3,3683
	cr6.compare<uint32_t>(ctx.r3.u32, 3683, xer);
	// ble cr6,0x82ee24bc
	if (!cr6.gt) goto loc_82EE24BC;
	// cmplwi cr6,r3,3687
	cr6.compare<uint32_t>(ctx.r3.u32, 3687, xer);
loc_82EE229C:
	// ble cr6,0x82ee2018
	if (!cr6.gt) goto loc_82EE2018;
	// b 0x82ee24bc
	goto loc_82EE24BC;
loc_82EE22A4:
	// cmplwi cr6,r3,3694
	cr6.compare<uint32_t>(ctx.r3.u32, 3694, xer);
	// blt cr6,0x82ee24bc
	if (cr6.lt) goto loc_82EE24BC;
	// cmplwi cr6,r3,3697
	cr6.compare<uint32_t>(ctx.r3.u32, 3697, xer);
	// ble cr6,0x82ee2018
	if (!cr6.gt) goto loc_82EE2018;
	// cmplwi cr6,r3,3762
	cr6.compare<uint32_t>(ctx.r3.u32, 3762, xer);
	// b 0x82ee2114
	goto loc_82EE2114;
loc_82EE22BC:
	// cmplwi cr6,r3,3826
	cr6.compare<uint32_t>(ctx.r3.u32, 3826, xer);
	// bgt cr6,0x82ee22e4
	if (cr6.gt) goto loc_82EE22E4;
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,3772
	cr6.compare<uint32_t>(ctx.r3.u32, 3772, xer);
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,3775
	cr6.compare<uint32_t>(ctx.r3.u32, 3775, xer);
	// beq cr6,0x82ee2018
	if (cr6.eq) goto loc_82EE2018;
	// ble cr6,0x82ee24bc
	if (!cr6.gt) goto loc_82EE24BC;
	// cmplwi cr6,r3,3777
	cr6.compare<uint32_t>(ctx.r3.u32, 3777, xer);
	// b 0x82ee24b8
	goto loc_82EE24B8;
loc_82EE22E4:
	// cmplwi cr6,r3,3827
	cr6.compare<uint32_t>(ctx.r3.u32, 3827, xer);
	// blt cr6,0x82ee24bc
	if (cr6.lt) goto loc_82EE24BC;
	// cmplwi cr6,r3,3828
	cr6.compare<uint32_t>(ctx.r3.u32, 3828, xer);
	// ble cr6,0x82ee19f0
	if (!cr6.gt) goto loc_82EE19F0;
	// cmplwi cr6,r3,3838
	cr6.compare<uint32_t>(ctx.r3.u32, 3838, xer);
	// b 0x82ee1860
	goto loc_82EE1860;
loc_82EE22FC:
	// cmplwi cr6,r3,3911
	cr6.compare<uint32_t>(ctx.r3.u32, 3911, xer);
	// bgt cr6,0x82ee234c
	if (cr6.gt) goto loc_82EE234C;
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,3897
	cr6.compare<uint32_t>(ctx.r3.u32, 3897, xer);
	// bgt cr6,0x82ee232c
	if (cr6.gt) goto loc_82EE232C;
	// beq cr6,0x82ee2018
	if (cr6.eq) goto loc_82EE2018;
	// cmplwi cr6,r3,3887
	cr6.compare<uint32_t>(ctx.r3.u32, 3887, xer);
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,3893
	cr6.compare<uint32_t>(ctx.r3.u32, 3893, xer);
	// beq cr6,0x82ee2018
	if (cr6.eq) goto loc_82EE2018;
	// cmplwi cr6,r3,3895
	cr6.compare<uint32_t>(ctx.r3.u32, 3895, xer);
	// b 0x82ee2114
	goto loc_82EE2114;
loc_82EE232C:
	// cmplwi cr6,r3,3899
	cr6.compare<uint32_t>(ctx.r3.u32, 3899, xer);
	// blt cr6,0x82ee24bc
	if (cr6.lt) goto loc_82EE24BC;
	// cmplwi cr6,r3,3900
	cr6.compare<uint32_t>(ctx.r3.u32, 3900, xer);
	// ble cr6,0x82ee2018
	if (!cr6.gt) goto loc_82EE2018;
	// cmplwi cr6,r3,3906
	cr6.compare<uint32_t>(ctx.r3.u32, 3906, xer);
	// ble cr6,0x82ee24bc
	if (!cr6.gt) goto loc_82EE24BC;
	// cmplwi cr6,r3,3908
	cr6.compare<uint32_t>(ctx.r3.u32, 3908, xer);
	// b 0x82ee24b8
	goto loc_82EE24B8;
loc_82EE234C:
	// cmplwi cr6,r3,3938
	cr6.compare<uint32_t>(ctx.r3.u32, 3938, xer);
	// bgt cr6,0x82ee237c
	if (cr6.gt) goto loc_82EE237C;
	// cmplwi cr6,r3,3936
	cr6.compare<uint32_t>(ctx.r3.u32, 3936, xer);
	// bge cr6,0x82ee2018
	if (!cr6.lt) goto loc_82EE2018;
	// cmplwi cr6,r3,3916
	cr6.compare<uint32_t>(ctx.r3.u32, 3916, xer);
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,3919
	cr6.compare<uint32_t>(ctx.r3.u32, 3919, xer);
	// beq cr6,0x82ee2018
	if (cr6.eq) goto loc_82EE2018;
	// cmplwi cr6,r3,3930
	cr6.compare<uint32_t>(ctx.r3.u32, 3930, xer);
	// ble cr6,0x82ee24bc
	if (!cr6.gt) goto loc_82EE24BC;
	// cmplwi cr6,r3,3933
	cr6.compare<uint32_t>(ctx.r3.u32, 3933, xer);
	// b 0x82ee229c
	goto loc_82EE229C;
loc_82EE237C:
	// cmplwi cr6,r3,3941
	cr6.compare<uint32_t>(ctx.r3.u32, 3941, xer);
	// blt cr6,0x82ee24bc
	if (cr6.lt) goto loc_82EE24BC;
	// cmplwi cr6,r3,3943
	cr6.compare<uint32_t>(ctx.r3.u32, 3943, xer);
	// ble cr6,0x82ee2018
	if (!cr6.gt) goto loc_82EE2018;
	// cmplwi cr6,r3,3947
	cr6.compare<uint32_t>(ctx.r3.u32, 3947, xer);
	// ble cr6,0x82ee24bc
	if (!cr6.gt) goto loc_82EE24BC;
	// cmplwi cr6,r3,3949
	cr6.compare<uint32_t>(ctx.r3.u32, 3949, xer);
	// b 0x82ee229c
	goto loc_82EE229C;
loc_82EE239C:
	// cmplwi cr6,r3,4029
	cr6.compare<uint32_t>(ctx.r3.u32, 4029, xer);
	// bgt cr6,0x82ee23e0
	if (cr6.gt) goto loc_82EE23E0;
	// cmplwi cr6,r3,4026
	cr6.compare<uint32_t>(ctx.r3.u32, 4026, xer);
	// bge cr6,0x82ee2018
	if (!cr6.lt) goto loc_82EE2018;
	// addi r11,r3,-3957
	ctx.r11.s64 = ctx.r3.s64 + -3957;
	// cmplwi cr6,r11,67
	cr6.compare<uint32_t>(ctx.r11.u32, 67, xer);
	// bgt cr6,0x82ee24bc
	if (cr6.gt) goto loc_82EE24BC;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,12856
	ctx.r12.s64 = ctx.r12.s64 + 12856;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32018
	ctx.r12.s64 = -2098331648;
	// addi r12,r12,8216
	ctx.r12.s64 = ctx.r12.s64 + 8216;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EE2018;
	case 1:
		goto loc_82EE2018;
	case 2:
		goto loc_82EE2018;
	case 3:
		goto loc_82EE2018;
	case 4:
		goto loc_82EE24BC;
	case 5:
		goto loc_82EE2018;
	case 6:
		goto loc_82EE24BC;
	case 7:
		goto loc_82EE24BC;
	case 8:
		goto loc_82EE2018;
	case 9:
		goto loc_82EE2018;
	case 10:
		goto loc_82EE2018;
	case 11:
		goto loc_82EE2018;
	case 12:
		goto loc_82EE24BC;
	case 13:
		goto loc_82EE2018;
	case 14:
		goto loc_82EE2018;
	case 15:
		goto loc_82EE2018;
	case 16:
		goto loc_82EE2018;
	case 17:
		goto loc_82EE24BC;
	case 18:
		goto loc_82EE2018;
	case 19:
		goto loc_82EE2018;
	case 20:
		goto loc_82EE2018;
	case 21:
		goto loc_82EE2018;
	case 22:
		goto loc_82EE24BC;
	case 23:
		goto loc_82EE24BC;
	case 24:
		goto loc_82EE2018;
	case 25:
		goto loc_82EE2018;
	case 26:
		goto loc_82EE2018;
	case 27:
		goto loc_82EE2018;
	case 28:
		goto loc_82EE24BC;
	case 29:
		goto loc_82EE24BC;
	case 30:
		goto loc_82EE24BC;
	case 31:
		goto loc_82EE24BC;
	case 32:
		goto loc_82EE24BC;
	case 33:
		goto loc_82EE24BC;
	case 34:
		goto loc_82EE24BC;
	case 35:
		goto loc_82EE2018;
	case 36:
		goto loc_82EE2018;
	case 37:
		goto loc_82EE2018;
	case 38:
		goto loc_82EE24BC;
	case 39:
		goto loc_82EE24BC;
	case 40:
		goto loc_82EE2018;
	case 41:
		goto loc_82EE2018;
	case 42:
		goto loc_82EE2018;
	case 43:
		goto loc_82EE24BC;
	case 44:
		goto loc_82EE24BC;
	case 45:
		goto loc_82EE2018;
	case 46:
		goto loc_82EE2018;
	case 47:
		goto loc_82EE2018;
	case 48:
		goto loc_82EE24BC;
	case 49:
		goto loc_82EE24BC;
	case 50:
		goto loc_82EE2018;
	case 51:
		goto loc_82EE2018;
	case 52:
		goto loc_82EE2018;
	case 53:
		goto loc_82EE24BC;
	case 54:
		goto loc_82EE24BC;
	case 55:
		goto loc_82EE2018;
	case 56:
		goto loc_82EE2018;
	case 57:
		goto loc_82EE2018;
	case 58:
		goto loc_82EE24BC;
	case 59:
		goto loc_82EE24BC;
	case 60:
		goto loc_82EE2018;
	case 61:
		goto loc_82EE2018;
	case 62:
		goto loc_82EE2018;
	case 63:
		goto loc_82EE24BC;
	case 64:
		goto loc_82EE24BC;
	case 65:
		goto loc_82EE2018;
	case 66:
		goto loc_82EE2018;
	case 67:
		goto loc_82EE2018;
	default:
		return;
	}
loc_82EE23E0:
	// cmplwi cr6,r3,4605
	cr6.compare<uint32_t>(ctx.r3.u32, 4605, xer);
	// bgt cr6,0x82ee2454
	if (cr6.gt) goto loc_82EE2454;
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,4471
	cr6.compare<uint32_t>(ctx.r3.u32, 4471, xer);
	// beq cr6,0x82ee19f0
	if (cr6.eq) goto loc_82EE19F0;
	// cmplwi cr6,r3,4472
	cr6.compare<uint32_t>(ctx.r3.u32, 4472, xer);
	// beq cr6,0x82ee2438
	if (cr6.eq) goto loc_82EE2438;
	// cmplwi cr6,r3,4474
	cr6.compare<uint32_t>(ctx.r3.u32, 4474, xer);
	// beq cr6,0x82ee2018
	if (cr6.eq) goto loc_82EE2018;
	// cmplwi cr6,r3,4475
	cr6.compare<uint32_t>(ctx.r3.u32, 4475, xer);
	// beq cr6,0x82ee241c
	if (cr6.eq) goto loc_82EE241C;
	// cmplwi cr6,r3,4477
	cr6.compare<uint32_t>(ctx.r3.u32, 4477, xer);
	// beq cr6,0x82ee2018
	if (cr6.eq) goto loc_82EE2018;
	// cmplwi cr6,r3,4597
	cr6.compare<uint32_t>(ctx.r3.u32, 4597, xer);
	// b 0x82ee1860
	goto loc_82EE1860;
loc_82EE241C:
	// li r11,0
	ctx.r11.s64 = 0;
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,1788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1788, ctx.r11.u8);
	// bl 0x82ee11b8
	ctx.lr = 0x82EE2430;
	sub_82EE11B8(ctx, base);
	// li r6,28
	ctx.r6.s64 = 28;
	// b 0x82ee1e90
	goto loc_82EE1E90;
loc_82EE2438:
	// li r11,0
	ctx.r11.s64 = 0;
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,1788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1788, ctx.r11.u8);
	// bl 0x82ee11b8
	ctx.lr = 0x82EE244C;
	sub_82EE11B8(ctx, base);
	// li r6,24
	ctx.r6.s64 = 24;
	// b 0x82ee1e90
	goto loc_82EE1E90;
loc_82EE2454:
	// cmplwi cr6,r3,4613
	cr6.compare<uint32_t>(ctx.r3.u32, 4613, xer);
	// bgt cr6,0x82ee249c
	if (cr6.gt) goto loc_82EE249C;
	// beq cr6,0x82ee2480
	if (cr6.eq) goto loc_82EE2480;
	// cmplwi cr6,r3,4607
	cr6.compare<uint32_t>(ctx.r3.u32, 4607, xer);
	// blt cr6,0x82ee24bc
	if (cr6.lt) goto loc_82EE24BC;
	// cmplwi cr6,r3,4608
	cr6.compare<uint32_t>(ctx.r3.u32, 4608, xer);
	// ble cr6,0x82ee19f0
	if (!cr6.gt) goto loc_82EE19F0;
	// cmplwi cr6,r3,4609
	cr6.compare<uint32_t>(ctx.r3.u32, 4609, xer);
	// ble cr6,0x82ee24bc
	if (!cr6.gt) goto loc_82EE24BC;
	// cmplwi cr6,r3,4612
	cr6.compare<uint32_t>(ctx.r3.u32, 4612, xer);
	// b 0x82ee24b8
	goto loc_82EE24B8;
loc_82EE2480:
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplwi cr6,r11,600
	cr6.compare<uint32_t>(ctx.r11.u32, 600, xer);
	// blt cr6,0x82ee24c4
	if (cr6.lt) goto loc_82EE24C4;
	// b 0x82ee19f8
	goto loc_82EE19F8;
loc_82EE249C:
	// cmplwi cr6,r3,4621
	cr6.compare<uint32_t>(ctx.r3.u32, 4621, xer);
	// blt cr6,0x82ee24bc
	if (cr6.lt) goto loc_82EE24BC;
	// cmplwi cr6,r3,4622
	cr6.compare<uint32_t>(ctx.r3.u32, 4622, xer);
	// ble cr6,0x82ee19f0
	if (!cr6.gt) goto loc_82EE19F0;
	// cmplwi cr6,r3,4625
	cr6.compare<uint32_t>(ctx.r3.u32, 4625, xer);
	// ble cr6,0x82ee24bc
	if (!cr6.gt) goto loc_82EE24BC;
	// cmplwi cr6,r3,4627
	cr6.compare<uint32_t>(ctx.r3.u32, 4627, xer);
loc_82EE24B8:
	// ble cr6,0x82ee19f0
	if (!cr6.gt) goto loc_82EE19F0;
loc_82EE24BC:
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EE24C4:
	// bl 0x82ee11b8
	ctx.lr = 0x82EE24C8;
	sub_82EE11B8(ctx, base);
loc_82EE24C8:
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
loc_82EE24CC:
	// sth r11,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r11.u16);
loc_82EE24D0:
	// lbz r11,1788(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1788);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee2528
	if (!cr0.eq) goto loc_82EE2528;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE24F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE24F4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2504;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// li r10,164
	ctx.r10.s64 = 164;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fdivs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f30.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.f0.u32);
loc_82EE2528:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee0c58
	ctx.lr = 0x82EE2538;
	sub_82EE0C58(ctx, base);
loc_82EE2538:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f30,-80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f31,-72(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE2548"))) PPC_WEAK_FUNC(sub_82EE2548);
PPC_FUNC_IMPL(__imp__sub_82EE2548) {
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
	ctx.lr = 0x82EE2550;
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
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r31,r3,116
	ctx.r31.s64 = ctx.r3.s64 + 116;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2580;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE2584;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,132(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 132);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2594;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ee2660
	if (cr0.eq) goto loc_82EE2660;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE25B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE25B4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE25C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ee2660
	if (cr0.eq) goto loc_82EE2660;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE25E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE25E4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,132(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 132);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE25F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r11,r29
	ctx.r11.s64 = ctx.r29.s32;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// frsp f30,f0
	ctx.f30.f64 = double(float(ctx.f0.f64));
	// lfs f31,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f30,f31
	cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// ble cr6,0x82ee26fc
	if (!cr6.gt) goto loc_82EE26FC;
loc_82EE261C:
	// fctiwz f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f31.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f31.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,20(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// lhz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// add r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82EE264C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// fadds f31,f0,f31
	ctx.f31.f64 = double(float(ctx.f0.f64 + ctx.f31.f64));
	// fcmpu cr6,f31,f30
	cr6.compare(ctx.f31.f64, ctx.f30.f64);
	// blt cr6,0x82ee261c
	if (cr6.lt) goto loc_82EE261C;
	// b 0x82ee26fc
	goto loc_82EE26FC;
loc_82EE2660:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2674;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE2678;
	sub_822D51A0(ctx, base);
	// clrlwi r3,r3,16
	ctx.r3.u64 = ctx.r3.u32 & 0xFFFF;
	// bl 0x827b7188
	ctx.lr = 0x82EE2680;
	sub_827B7188(ctx, base);
	// extsw r11,r29
	ctx.r11.s64 = ctx.r29.s32;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// frsp f30,f0
	ctx.f30.f64 = double(float(ctx.f0.f64));
	// lfs f31,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f30,f31
	cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// ble cr6,0x82ee26fc
	if (!cr6.gt) goto loc_82EE26FC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f29,19276(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19276);
	ctx.f29.f64 = double(temp.f32);
loc_82EE26B0:
	// fadds f0,f31,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f31.f64 + ctx.f29.f64));
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// rlwinm r11,r10,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// add r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bctrl 
	ctx.lr = 0x82EE26EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// fadds f31,f0,f31
	ctx.f31.f64 = double(float(ctx.f0.f64 + ctx.f31.f64));
	// fcmpu cr6,f31,f30
	cr6.compare(ctx.f31.f64, ctx.f30.f64);
	// blt cr6,0x82ee26b0
	if (cr6.lt) goto loc_82EE26B0;
loc_82EE26FC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f29,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f30,-48(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE2714"))) PPC_WEAK_FUNC(sub_82EE2714);
PPC_FUNC_IMPL(__imp__sub_82EE2714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE2718"))) PPC_WEAK_FUNC(sub_82EE2718);
PPC_FUNC_IMPL(__imp__sub_82EE2718) {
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
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r30,r3,116
	ctx.r30.s64 = ctx.r3.s64 + 116;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2748;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE274C;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,3911
	cr6.compare<uint32_t>(ctx.r3.u32, 3911, xer);
	// bgt cr6,0x82ee289c
	if (cr6.gt) goto loc_82EE289C;
	// beq cr6,0x82ee2894
	if (cr6.eq) goto loc_82EE2894;
	// cmplwi cr6,r3,3603
	cr6.compare<uint32_t>(ctx.r3.u32, 3603, xer);
	// bgt cr6,0x82ee2808
	if (cr6.gt) goto loc_82EE2808;
	// beq cr6,0x82ee2800
	if (cr6.eq) goto loc_82EE2800;
	// cmplwi cr6,r3,3586
	cr6.compare<uint32_t>(ctx.r3.u32, 3586, xer);
	// bgt cr6,0x82ee27c8
	if (cr6.gt) goto loc_82EE27C8;
	// beq cr6,0x82ee27c0
	if (cr6.eq) goto loc_82EE27C0;
	// cmplwi cr6,r3,3547
	cr6.compare<uint32_t>(ctx.r3.u32, 3547, xer);
	// beq cr6,0x82ee27b8
	if (cr6.eq) goto loc_82EE27B8;
	// cmplwi cr6,r3,3548
	cr6.compare<uint32_t>(ctx.r3.u32, 3548, xer);
	// beq cr6,0x82ee27b0
	if (cr6.eq) goto loc_82EE27B0;
	// cmplwi cr6,r3,3556
	cr6.compare<uint32_t>(ctx.r3.u32, 3556, xer);
	// beq cr6,0x82ee27a8
	if (cr6.eq) goto loc_82EE27A8;
	// cmplwi cr6,r3,3561
	cr6.compare<uint32_t>(ctx.r3.u32, 3561, xer);
	// beq cr6,0x82ee27a0
	if (cr6.eq) goto loc_82EE27A0;
	// cmplwi cr6,r3,3585
	cr6.compare<uint32_t>(ctx.r3.u32, 3585, xer);
	// bne cr6,0x82ee29e8
	if (!cr6.eq) goto loc_82EE29E8;
loc_82EE2798:
	// li r31,156
	ctx.r31.s64 = 156;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE27A0:
	// li r31,178
	ctx.r31.s64 = 178;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE27A8:
	// li r31,54
	ctx.r31.s64 = 54;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE27B0:
	// li r31,180
	ctx.r31.s64 = 180;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE27B8:
	// li r31,92
	ctx.r31.s64 = 92;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE27C0:
	// li r31,344
	ctx.r31.s64 = 344;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE27C8:
	// cmplwi cr6,r3,3587
	cr6.compare<uint32_t>(ctx.r3.u32, 3587, xer);
	// beq cr6,0x82ee27f8
	if (cr6.eq) goto loc_82EE27F8;
	// cmplwi cr6,r3,3594
	cr6.compare<uint32_t>(ctx.r3.u32, 3594, xer);
	// beq cr6,0x82ee27f0
	if (cr6.eq) goto loc_82EE27F0;
	// cmplwi cr6,r3,3595
	cr6.compare<uint32_t>(ctx.r3.u32, 3595, xer);
	// beq cr6,0x82ee2798
	if (cr6.eq) goto loc_82EE2798;
	// cmplwi cr6,r3,3602
	cr6.compare<uint32_t>(ctx.r3.u32, 3602, xer);
	// bne cr6,0x82ee29e8
	if (!cr6.eq) goto loc_82EE29E8;
	// li r31,278
	ctx.r31.s64 = 278;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE27F0:
	// li r31,184
	ctx.r31.s64 = 184;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE27F8:
	// li r31,196
	ctx.r31.s64 = 196;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE2800:
	// li r31,410
	ctx.r31.s64 = 410;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE2808:
	// cmplwi cr6,r3,3764
	cr6.compare<uint32_t>(ctx.r3.u32, 3764, xer);
	// bgt cr6,0x82ee285c
	if (cr6.gt) goto loc_82EE285C;
	// beq cr6,0x82ee2854
	if (cr6.eq) goto loc_82EE2854;
	// cmplwi cr6,r3,3648
	cr6.compare<uint32_t>(ctx.r3.u32, 3648, xer);
	// beq cr6,0x82ee284c
	if (cr6.eq) goto loc_82EE284C;
	// cmplwi cr6,r3,3649
	cr6.compare<uint32_t>(ctx.r3.u32, 3649, xer);
	// beq cr6,0x82ee2844
	if (cr6.eq) goto loc_82EE2844;
	// cmplwi cr6,r3,3662
	cr6.compare<uint32_t>(ctx.r3.u32, 3662, xer);
	// beq cr6,0x82ee283c
	if (cr6.eq) goto loc_82EE283C;
	// cmplwi cr6,r3,3760
	cr6.compare<uint32_t>(ctx.r3.u32, 3760, xer);
	// bne cr6,0x82ee29e8
	if (!cr6.eq) goto loc_82EE29E8;
	// li r31,414
	ctx.r31.s64 = 414;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE283C:
	// li r31,56
	ctx.r31.s64 = 56;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE2844:
	// li r31,158
	ctx.r31.s64 = 158;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE284C:
	// li r31,176
	ctx.r31.s64 = 176;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE2854:
	// li r31,204
	ctx.r31.s64 = 204;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE285C:
	// cmplwi cr6,r3,3772
	cr6.compare<uint32_t>(ctx.r3.u32, 3772, xer);
	// beq cr6,0x82ee288c
	if (cr6.eq) goto loc_82EE288C;
	// cmplwi cr6,r3,3838
	cr6.compare<uint32_t>(ctx.r3.u32, 3838, xer);
	// beq cr6,0x82ee2884
	if (cr6.eq) goto loc_82EE2884;
	// cmplwi cr6,r3,3879
	cr6.compare<uint32_t>(ctx.r3.u32, 3879, xer);
	// beq cr6,0x82ee27f8
	if (cr6.eq) goto loc_82EE27F8;
	// cmplwi cr6,r3,3887
	cr6.compare<uint32_t>(ctx.r3.u32, 3887, xer);
	// bne cr6,0x82ee29e8
	if (!cr6.eq) goto loc_82EE29E8;
	// li r31,220
	ctx.r31.s64 = 220;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE2884:
	// li r31,254
	ctx.r31.s64 = 254;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE288C:
	// li r31,212
	ctx.r31.s64 = 212;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE2894:
	// li r31,62
	ctx.r31.s64 = 62;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE289C:
	// cmplwi cr6,r3,4487
	cr6.compare<uint32_t>(ctx.r3.u32, 4487, xer);
	// bgt cr6,0x82ee292c
	if (cr6.gt) goto loc_82EE292C;
	// beq cr6,0x82ee2924
	if (cr6.eq) goto loc_82EE2924;
	// cmplwi cr6,r3,4480
	cr6.compare<uint32_t>(ctx.r3.u32, 4480, xer);
	// bgt cr6,0x82ee28ec
	if (cr6.gt) goto loc_82EE28EC;
	// beq cr6,0x82ee27f0
	if (cr6.eq) goto loc_82EE27F0;
	// cmplwi cr6,r3,3916
	cr6.compare<uint32_t>(ctx.r3.u32, 3916, xer);
	// beq cr6,0x82ee288c
	if (cr6.eq) goto loc_82EE288C;
	// cmplwi cr6,r3,4469
	cr6.compare<uint32_t>(ctx.r3.u32, 4469, xer);
	// beq cr6,0x82ee28e4
	if (cr6.eq) goto loc_82EE28E4;
	// cmplwi cr6,r3,4472
	cr6.compare<uint32_t>(ctx.r3.u32, 4472, xer);
	// beq cr6,0x82ee28dc
	if (cr6.eq) goto loc_82EE28DC;
	// cmplwi cr6,r3,4475
	cr6.compare<uint32_t>(ctx.r3.u32, 4475, xer);
	// bne cr6,0x82ee29e8
	if (!cr6.eq) goto loc_82EE29E8;
	// li r31,360
	ctx.r31.s64 = 360;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE28DC:
	// li r31,384
	ctx.r31.s64 = 384;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE28E4:
	// li r31,230
	ctx.r31.s64 = 230;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE28EC:
	// cmplwi cr6,r3,4481
	cr6.compare<uint32_t>(ctx.r3.u32, 4481, xer);
	// beq cr6,0x82ee291c
	if (cr6.eq) goto loc_82EE291C;
	// cmplwi cr6,r3,4482
	cr6.compare<uint32_t>(ctx.r3.u32, 4482, xer);
	// beq cr6,0x82ee27f0
	if (cr6.eq) goto loc_82EE27F0;
	// cmplwi cr6,r3,4485
	cr6.compare<uint32_t>(ctx.r3.u32, 4485, xer);
	// beq cr6,0x82ee2914
	if (cr6.eq) goto loc_82EE2914;
	// cmplwi cr6,r3,4486
	cr6.compare<uint32_t>(ctx.r3.u32, 4486, xer);
	// bne cr6,0x82ee29e8
	if (!cr6.eq) goto loc_82EE29E8;
	// li r31,232
	ctx.r31.s64 = 232;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE2914:
	// li r31,236
	ctx.r31.s64 = 236;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE291C:
	// li r31,296
	ctx.r31.s64 = 296;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE2924:
	// li r31,138
	ctx.r31.s64 = 138;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE292C:
	// cmplwi cr6,r3,4613
	cr6.compare<uint32_t>(ctx.r3.u32, 4613, xer);
	// bgt cr6,0x82ee2978
	if (cr6.gt) goto loc_82EE2978;
	// beq cr6,0x82ee2970
	if (cr6.eq) goto loc_82EE2970;
	// cmplwi cr6,r3,4489
	cr6.compare<uint32_t>(ctx.r3.u32, 4489, xer);
	// beq cr6,0x82ee2968
	if (cr6.eq) goto loc_82EE2968;
	// cmplwi cr6,r3,4610
	cr6.compare<uint32_t>(ctx.r3.u32, 4610, xer);
	// beq cr6,0x82ee2960
	if (cr6.eq) goto loc_82EE2960;
	// cmplwi cr6,r3,4611
	cr6.compare<uint32_t>(ctx.r3.u32, 4611, xer);
	// beq cr6,0x82ee291c
	if (cr6.eq) goto loc_82EE291C;
	// cmplwi cr6,r3,4612
	cr6.compare<uint32_t>(ctx.r3.u32, 4612, xer);
	// bne cr6,0x82ee29e8
	if (!cr6.eq) goto loc_82EE29E8;
	// li r31,612
	ctx.r31.s64 = 612;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE2960:
	// li r31,580
	ctx.r31.s64 = 580;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE2968:
	// li r31,250
	ctx.r31.s64 = 250;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE2970:
	// li r31,600
	ctx.r31.s64 = 600;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE2978:
	// cmplwi cr6,r3,4621
	cr6.compare<uint32_t>(ctx.r3.u32, 4621, xer);
	// beq cr6,0x82ee29a8
	if (cr6.eq) goto loc_82EE29A8;
	// cmplwi cr6,r3,4622
	cr6.compare<uint32_t>(ctx.r3.u32, 4622, xer);
	// beq cr6,0x82ee29a0
	if (cr6.eq) goto loc_82EE29A0;
	// cmplwi cr6,r3,4626
	cr6.compare<uint32_t>(ctx.r3.u32, 4626, xer);
	// beq cr6,0x82ee28dc
	if (cr6.eq) goto loc_82EE28DC;
	// cmplwi cr6,r3,4627
	cr6.compare<uint32_t>(ctx.r3.u32, 4627, xer);
	// bne cr6,0x82ee29e8
	if (!cr6.eq) goto loc_82EE29E8;
	// li r31,240
	ctx.r31.s64 = 240;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE29A0:
	// li r31,552
	ctx.r31.s64 = 552;
	// b 0x82ee29ac
	goto loc_82EE29AC;
loc_82EE29A8:
	// li r31,480
	ctx.r31.s64 = 480;
loc_82EE29AC:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE29C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,19276(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19276);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x82ee29d8
	if (!cr6.gt) goto loc_82EE29D8;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_82EE29D8:
	// fctiwz f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subf r31,r11,r31
	ctx.r31.s64 = ctx.r31.s64 - ctx.r11.s64;
loc_82EE29E8:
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

__attribute__((alias("__imp__sub_82EE2A04"))) PPC_WEAK_FUNC(sub_82EE2A04);
PPC_FUNC_IMPL(__imp__sub_82EE2A04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE2A08"))) PPC_WEAK_FUNC(sub_82EE2A08);
PPC_FUNC_IMPL(__imp__sub_82EE2A08) {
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
	ctx.lr = 0x82EE2A10;
	__savegprlr_24(ctx, base);
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a158c8
	ctx.lr = 0x82EE2A18;
	__savefpr_28(ctx, base);
	// stwu r1,-624(r1)
	ea = -624 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x8225a260
	ctx.lr = 0x82EE2A30;
	sub_8225A260(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f30,148(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	ctx.f30.f64 = double(temp.f32);
	// lhz r28,168(r31)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lfs f29,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f29.f64 = double(temp.f32);
	// lwz r26,160(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// lfs f28,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f28.f64 = double(temp.f32);
	// lhz r25,170(r31)
	ctx.r25.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// bl 0x82ee2718
	ctx.lr = 0x82EE2A50;
	sub_82EE2718(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2A6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b2678
	ctx.lr = 0x82EE2A70;
	sub_827B2678(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2A84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x827b25c8
	ctx.lr = 0x82EE2A8C;
	sub_827B25C8(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2AA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EE2AA4;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee2bb8
	if (!cr0.eq) goto loc_82EE2BB8;
	// clrlwi r29,r29,16
	ctx.r29.u64 = ctx.r29.u32 & 0xFFFF;
loc_82EE2AB0:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82ee2b0c
	if (cr6.eq) goto loc_82EE2B0C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2ACC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// blt cr6,0x82ee2bb8
	if (cr6.lt) goto loc_82EE2BB8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// extsw r10,r29
	ctx.r10.s64 = ctx.r29.s32;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// std r10,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2AF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,112(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EE2B04;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee2bb8
	if (!cr0.eq) goto loc_82EE2BB8;
loc_82EE2B0C:
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(ctx.r24.s32, 0, xer);
	// beq cr6,0x82ee2b6c
	if (cr6.eq) goto loc_82EE2B6C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// extsw r10,r24
	ctx.r10.s64 = ctx.r24.s32;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2B30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EE2B40;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee2b6c
	if (cr0.eq) goto loc_82EE2B6C;
	// addi r5,r31,136
	ctx.r5.s64 = ctx.r31.s64 + 136;
	// addi r4,r31,132
	ctx.r4.s64 = ctx.r31.s64 + 132;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4958
	ctx.lr = 0x82EE2B58;
	sub_82ED4958(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EE2B68;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
loc_82EE2B6C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EE2B74;
	sub_82EE1670(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2B88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82545470
	ctx.lr = 0x82EE2B90;
	sub_82545470(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82545450
	ctx.lr = 0x82EE2B98;
	sub_82545450(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2BAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EE2BB0;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee2ab0
	if (cr0.eq) goto loc_82EE2AB0;
loc_82EE2BB8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EE2BC0;
	sub_82EE1670(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2BD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// clrlwi r10,r28,16
	ctx.r10.u64 = ctx.r28.u32 & 0xFFFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfs f31,19276(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19276);
	ctx.f31.f64 = double(temp.f32);
	// lhz r11,170(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// sth r11,0(r27)
	PPC_STORE_U16(ctx.r27.u32 + 0, ctx.r11.u16);
	// stfs f28,144(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// stfs f30,148(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 148, temp.u32);
	// stfs f29,152(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// stfs f31,156(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 156, temp.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// sth r28,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r28.u16);
	// stw r26,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r26.u32);
	// sth r25,170(r31)
	PPC_STORE_U16(ctx.r31.u32 + 170, ctx.r25.u16);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2C1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b24d8
	ctx.lr = 0x82EE2C2C;
	sub_827B24D8(ctx, base);
	// stfs f28,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stfs f30,100(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stfs f29,104(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f31,108(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2C50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x827b24b0
	ctx.lr = 0x82EE2C58;
	sub_827B24B0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2C6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x827b2658
	ctx.lr = 0x82EE2C78;
	sub_827B2658(ctx, base);
	// addi r1,r1,624
	ctx.r1.s64 = ctx.r1.s64 + 624;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a15914
	ctx.lr = 0x82EE2C84;
	__restfpr_28(ctx, base);
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE2C88"))) PPC_WEAK_FUNC(sub_82EE2C88);
PPC_FUNC_IMPL(__imp__sub_82EE2C88) {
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
	ctx.lr = 0x82EE2C90;
	__savegprlr_23(ctx, base);
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x82a158c8
	ctx.lr = 0x82EE2C98;
	__savefpr_28(ctx, base);
	// stwu r1,-640(r1)
	ea = -640 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x8225a260
	ctx.lr = 0x82EE2CB4;
	sub_8225A260(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f30,148(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	ctx.f30.f64 = double(temp.f32);
	// lhz r27,168(r31)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lfs f29,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f29.f64 = double(temp.f32);
	// lwz r25,160(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// lfs f28,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f28.f64 = double(temp.f32);
	// lhz r24,170(r31)
	ctx.r24.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// bl 0x82ee2718
	ctx.lr = 0x82EE2CD4;
	sub_82EE2718(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2CF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b2678
	ctx.lr = 0x82EE2CF4;
	sub_827B2678(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2D08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x827b25c8
	ctx.lr = 0x82EE2D10;
	sub_827B25C8(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2D24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EE2D28;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee2e3c
	if (!cr0.eq) goto loc_82EE2E3C;
	// clrlwi r29,r29,16
	ctx.r29.u64 = ctx.r29.u32 & 0xFFFF;
loc_82EE2D34:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82ee2d90
	if (cr6.eq) goto loc_82EE2D90;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2D50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// blt cr6,0x82ee2e3c
	if (cr6.lt) goto loc_82EE2E3C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// extsw r10,r29
	ctx.r10.s64 = ctx.r29.s32;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// std r10,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2D78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,112(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EE2D88;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee2e3c
	if (!cr0.eq) goto loc_82EE2E3C;
loc_82EE2D90:
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(ctx.r23.s32, 0, xer);
	// beq cr6,0x82ee2df0
	if (cr6.eq) goto loc_82EE2DF0;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// extsw r10,r23
	ctx.r10.s64 = ctx.r23.s32;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2DB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EE2DC4;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee2df0
	if (cr0.eq) goto loc_82EE2DF0;
	// addi r5,r31,136
	ctx.r5.s64 = ctx.r31.s64 + 136;
	// addi r4,r31,132
	ctx.r4.s64 = ctx.r31.s64 + 132;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4958
	ctx.lr = 0x82EE2DDC;
	sub_82ED4958(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EE2DEC;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
loc_82EE2DF0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EE2DF8;
	sub_82EE1670(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2E0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82545470
	ctx.lr = 0x82EE2E14;
	sub_82545470(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82545450
	ctx.lr = 0x82EE2E1C;
	sub_82545450(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2E30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EE2E34;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee2d34
	if (cr0.eq) goto loc_82EE2D34;
loc_82EE2E3C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EE2E44;
	sub_82EE1670(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2E58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stfs f0,0(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// clrlwi r10,r27,16
	ctx.r10.u64 = ctx.r27.u32 & 0xFFFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfs f31,19276(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19276);
	ctx.f31.f64 = double(temp.f32);
	// lfs f0,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,8(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 8, temp.u32);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// sth r11,0(r26)
	PPC_STORE_U16(ctx.r26.u32 + 0, ctx.r11.u16);
	// stfs f29,144(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// stfs f30,148(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 148, temp.u32);
	// stfs f28,152(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// stfs f31,156(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 156, temp.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// sth r27,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r27.u16);
	// stw r25,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r25.u32);
	// sth r24,170(r31)
	PPC_STORE_U16(ctx.r31.u32 + 170, ctx.r24.u16);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2EB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b24d8
	ctx.lr = 0x82EE2EC0;
	sub_827B24D8(ctx, base);
	// stfs f29,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stfs f30,100(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stfs f28,104(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f31,108(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2EE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x827b24b0
	ctx.lr = 0x82EE2EEC;
	sub_827B24B0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE2F00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x827b2658
	ctx.lr = 0x82EE2F0C;
	sub_827B2658(ctx, base);
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x82a15914
	ctx.lr = 0x82EE2F18;
	__restfpr_28(ctx, base);
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE2F1C"))) PPC_WEAK_FUNC(sub_82EE2F1C);
PPC_FUNC_IMPL(__imp__sub_82EE2F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE2F20"))) PPC_WEAK_FUNC(sub_82EE2F20);
PPC_FUNC_IMPL(__imp__sub_82EE2F20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lhz r9,168(r3)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r3.u32 + 168);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,474(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 474);
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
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
	// ble cr6,0x82ee2f50
	if (!cr6.gt) goto loc_82EE2F50;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EE2F50:
	// clrlwi r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
	// li r11,18204
	ctx.r11.s64 = 18204;
	// srawi r9,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 31;
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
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
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE2F7C"))) PPC_WEAK_FUNC(sub_82EE2F7C);
PPC_FUNC_IMPL(__imp__sub_82EE2F7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE2F80"))) PPC_WEAK_FUNC(sub_82EE2F80);
PPC_FUNC_IMPL(__imp__sub_82EE2F80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EE2F88;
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r30,r11,26320
	ctx.r30.s64 = ctx.r11.s64 + 26320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r29,-32239
	ctx.r29.s64 = -2112815104;
	// lfs f31,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lbz r11,280(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 280);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ee32e4
	if (cr6.eq) goto loc_82EE32E4;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ee32b0
	if (cr6.eq) goto loc_82EE32B0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82ee3150
	if (cr6.eq) goto loc_82EE3150;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82ee32e4
	if (cr6.eq) goto loc_82EE32E4;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82ee335c
	if (!cr6.eq) goto loc_82EE335C;
	// lbz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ee2fec
	if (!cr6.lt) goto loc_82EE2FEC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ee2ff0
	if (!cr6.eq) goto loc_82EE2FF0;
loc_82EE2FEC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE2FF0:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,145
	ctx.r11.s64 = ctx.r11.s64 + 145;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x827ee650
	ctx.lr = 0x82EE3008;
	sub_827EE650(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// addi r11,r11,9112
	ctx.r11.s64 = ctx.r11.s64 + 9112;
	// addi r9,r11,116
	ctx.r9.s64 = ctx.r11.s64 + 116;
	// addi r8,r11,120
	ctx.r8.s64 = ctx.r11.s64 + 120;
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r11,r11,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mulli r7,r7,8328
	ctx.r7.s64 = ctx.r7.s64 * 8328;
	// lfsx f0,r7,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// mulli r11,r11,8328
	ctx.r11.s64 = ctx.r11.s64 * 8328;
	// lfsx f0,r11,r8
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lbz r11,112(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 112);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82ee306c
	if (cr6.lt) goto loc_82EE306C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE306C:
	// lbz r9,131(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82ee335c
	if (!cr0.eq) goto loc_82EE335C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbz r9,173(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 173);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r11,173(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 173);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ee335c
	if (cr6.eq) goto loc_82EE335C;
	// lfs f0,116(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	ctx.f0.f64 = double(temp.f32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82ee30a8
	if (cr6.lt) goto loc_82EE30A8;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82EE30A8:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// blt cr6,0x82ee30b8
	if (cr6.lt) goto loc_82EE30B8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE30B8:
	// mulli r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 * 160;
	// lfs f0,11184(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// li r10,-1
	ctx.r10.s64 = -1;
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmsubs f0,f12,f0,f13
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lfs f0,124(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 124);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82ee3104
	if (cr6.lt) goto loc_82EE3104;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82EE3104:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// blt cr6,0x82ee3114
	if (cr6.lt) goto loc_82EE3114;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE3114:
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f0,11196(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmsubs f0,f13,f0,f12
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64 - ctx.f12.f64));
	// b 0x82ee3358
	goto loc_82EE3358;
loc_82EE3150:
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ee3164
	if (!cr6.lt) goto loc_82EE3164;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ee3168
	if (!cr6.eq) goto loc_82EE3168;
loc_82EE3164:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE3168:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,145
	ctx.r11.s64 = ctx.r11.s64 + 145;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x827e8320
	ctx.lr = 0x82EE3180;
	sub_827E8320(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,11184(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,9112
	ctx.r11.s64 = ctx.r11.s64 + 9112;
	// lfs f13,4320(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4320);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r11,116
	ctx.r9.s64 = ctx.r11.s64 + 116;
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// addi r8,r11,116
	ctx.r8.s64 = ctx.r11.s64 + 116;
	// addi r7,r11,120
	ctx.r7.s64 = ctx.r11.s64 + 120;
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r10,r10,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// addi r6,r10,-1
	ctx.r6.s64 = ctx.r10.s64 + -1;
	// addi r5,r10,-1
	ctx.r5.s64 = ctx.r10.s64 + -1;
	// cntlzw r6,r6
	ctx.r6.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// addi r4,r10,-1
	ctx.r4.s64 = ctx.r10.s64 + -1;
	// rlwinm r6,r6,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// cntlzw r5,r5
	ctx.r5.u64 = ctx.r5.u32 == 0 ? 32 : __builtin_clz(ctx.r5.u32);
	// mulli r6,r6,8328
	ctx.r6.s64 = ctx.r6.s64 * 8328;
	// lfsx f12,r6,r9
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// cntlzw r9,r4
	ctx.r9.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// rlwinm r6,r5,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 27) & 0x1;
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// mulli r6,r6,8328
	ctx.r6.s64 = ctx.r6.s64 * 8328;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// lfsx f11,r6,r8
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r8.u32);
	ctx.f11.f64 = double(temp.f32);
	// mulli r9,r9,8328
	ctx.r9.s64 = ctx.r9.s64 * 8328;
	// lfsx f12,r9,r7
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	ctx.f12.f64 = double(temp.f32);
	// ble cr6,0x82ee3234
	if (!cr6.gt) goto loc_82EE3234;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// addi r8,r11,116
	ctx.r8.s64 = ctx.r11.s64 + 116;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// mulli r9,r9,8328
	ctx.r9.s64 = ctx.r9.s64 * 8328;
	// lfsx f11,r9,r8
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f11,f31
	cr6.compare(ctx.f11.f64, ctx.f31.f64);
	// li r9,-1
	ctx.r9.s64 = -1;
	// blt cr6,0x82ee321c
	if (cr6.lt) goto loc_82EE321C;
	// li r9,1
	ctx.r9.s64 = 1;
loc_82EE321C:
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// std r9,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// lfd f11,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
loc_82EE3234:
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// addi r7,r11,120
	ctx.r7.s64 = ctx.r11.s64 + 120;
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// mulli r9,r9,8328
	ctx.r9.s64 = ctx.r9.s64 * 8328;
	// lfs f0,11188(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfsx f13,r9,r7
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x82ee32a4
	if (!cr6.gt) goto loc_82EE32A4;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// mulli r10,r10,8328
	ctx.r10.s64 = ctx.r10.s64 * 8328;
	// lfsx f13,r10,r11
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// blt cr6,0x82ee328c
	if (cr6.lt) goto loc_82EE328C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE328C:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
loc_82EE32A4:
	// stfs f11,132(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// stfs f12,136(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// b 0x82ee335c
	goto loc_82EE335C;
loc_82EE32B0:
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ee32c4
	if (!cr6.lt) goto loc_82EE32C4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ee32c8
	if (!cr6.eq) goto loc_82EE32C8;
loc_82EE32C4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE32C8:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,145
	ctx.r11.s64 = ctx.r11.s64 + 145;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x827ecf58
	ctx.lr = 0x82EE32E0;
	sub_827ECF58(ctx, base);
	// b 0x82ee3314
	goto loc_82EE3314;
loc_82EE32E4:
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ee32f8
	if (!cr6.lt) goto loc_82EE32F8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ee32fc
	if (!cr6.eq) goto loc_82EE32FC;
loc_82EE32F8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE32FC:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,145
	ctx.r11.s64 = ctx.r11.s64 + 145;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x827e9bd8
	ctx.lr = 0x82EE3314;
	sub_827E9BD8(ctx, base);
loc_82EE3314:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,9112
	ctx.r11.s64 = ctx.r11.s64 + 9112;
	// addi r10,r11,116
	ctx.r10.s64 = ctx.r11.s64 + 116;
	// addi r9,r11,120
	ctx.r9.s64 = ctx.r11.s64 + 120;
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r11,r11,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mulli r8,r8,8328
	ctx.r8.s64 = ctx.r8.s64 * 8328;
	// lfsx f0,r8,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// mulli r11,r11,8328
	ctx.r11.s64 = ctx.r11.s64 * 8328;
	// lfsx f0,r11,r9
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f0.f64 = double(temp.f32);
loc_82EE3358:
	// stfs f0,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
loc_82EE335C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4c30
	ctx.lr = 0x82EE3368;
	sub_82ED4C30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee3458
	if (cr0.eq) goto loc_82EE3458;
	// lfs f13,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// fabs f12,f13
	ctx.f12.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f0,11220(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11220);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82ee3428
	if (!cr6.gt) goto loc_82EE3428;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// fabs f10,f0
	ctx.f10.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f11,9896(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9896);
	ctx.f11.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// lfs f12,-10340(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -10340);
	ctx.f12.f64 = double(temp.f32);
	// fadds f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// fcmpu cr6,f10,f12
	cr6.compare(ctx.f10.f64, ctx.f12.f64);
	// bgt cr6,0x82ee33f0
	if (cr6.gt) goto loc_82EE33F0;
	// stfs f13,132(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82ee33c0
	if (cr6.lt) goto loc_82EE33C0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE33C0:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lfs f0,-10340(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// fadds f13,f0,f11
	ctx.f13.f64 = double(float(ctx.f0.f64 + ctx.f11.f64));
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f12,f0
	ctx.f12.f64 = double(ctx.f0.s64);
	// lfs f0,7644(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7644);
	ctx.f0.f64 = double(temp.f32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fmuls f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// b 0x82ee35cc
	goto loc_82EE35CC;
loc_82EE33F0:
	// fcmpu cr6,f13,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// blt cr6,0x82ee33fc
	if (cr6.lt) goto loc_82EE33FC;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE33FC:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lfs f13,11184(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,-22552(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -22552);
	ctx.f0.f64 = double(temp.f32);
	// fmsubs f0,f12,f13,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f13.f64 - ctx.f0.f64));
	// b 0x82ee3450
	goto loc_82EE3450;
loc_82EE3428:
	// fcmpu cr6,f13,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// ble cr6,0x82ee3440
	if (!cr6.gt) goto loc_82EE3440;
	// lfs f0,11184(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// b 0x82ee3448
	goto loc_82EE3448;
loc_82EE3440:
	// lfs f13,11184(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f0.f64 = double(temp.f32);
loc_82EE3448:
	// stfs f31,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
loc_82EE3450:
	// stfs f0,132(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// b 0x82ee35d0
	goto loc_82EE35D0;
loc_82EE3458:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,11184(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f11,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f11.f64 = double(temp.f32);
	// fabs f12,f11
	ctx.f12.u64 = ctx.f11.u64 & ~0x8000000000000000;
	// lfs f13,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82ee35d0
	if (!cr6.gt) goto loc_82EE35D0;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lfs f0,-10340(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9896(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9896);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfs f13,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,14084(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 14084);
	ctx.f12.f64 = double(temp.f32);
	// fabs f10,f13
	ctx.f10.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fadds f12,f0,f12
	ctx.f12.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// fcmpu cr6,f10,f12
	cr6.compare(ctx.f10.f64, ctx.f12.f64);
	// bge cr6,0x82ee35d0
	if (!cr6.lt) goto loc_82EE35D0;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ee35d0
	if (cr0.eq) goto loc_82EE35D0;
	// fabs f12,f13
	ctx.f12.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bge cr6,0x82ee34c8
	if (!cr6.lt) goto loc_82EE34C8;
	// stfs f31,136(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// b 0x82ee35d0
	goto loc_82EE35D0;
loc_82EE34C8:
	// fcmpu cr6,f11,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f31.f64);
	// blt cr6,0x82ee34e4
	if (cr6.lt) goto loc_82EE34E4;
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// blt cr6,0x82ee34e4
	if (cr6.lt) goto loc_82EE34E4;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// cmplwi cr6,r11,16384
	cr6.compare<uint32_t>(ctx.r11.u32, 16384, xer);
	// blt cr6,0x82ee3548
	if (cr6.lt) goto loc_82EE3548;
loc_82EE34E4:
	// fcmpu cr6,f11,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f31.f64);
	// blt cr6,0x82ee3500
	if (cr6.lt) goto loc_82EE3500;
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// bge cr6,0x82ee3500
	if (!cr6.lt) goto loc_82EE3500;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// cmplwi cr6,r11,49152
	cr6.compare<uint32_t>(ctx.r11.u32, 49152, xer);
	// bgt cr6,0x82ee3548
	if (cr6.gt) goto loc_82EE3548;
loc_82EE3500:
	// fcmpu cr6,f11,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f31.f64);
	// bge cr6,0x82ee3524
	if (!cr6.lt) goto loc_82EE3524;
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// blt cr6,0x82ee3524
	if (cr6.lt) goto loc_82EE3524;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// ble cr6,0x82ee3524
	if (!cr6.gt) goto loc_82EE3524;
	// cmplwi cr6,r11,49152
	cr6.compare<uint32_t>(ctx.r11.u32, 49152, xer);
	// blt cr6,0x82ee3548
	if (cr6.lt) goto loc_82EE3548;
loc_82EE3524:
	// fcmpu cr6,f11,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f31.f64);
	// bge cr6,0x82ee35d0
	if (!cr6.lt) goto loc_82EE35D0;
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// bge cr6,0x82ee35d0
	if (!cr6.lt) goto loc_82EE35D0;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// cmplwi cr6,r11,16384
	cr6.compare<uint32_t>(ctx.r11.u32, 16384, xer);
	// ble cr6,0x82ee35d0
	if (!cr6.gt) goto loc_82EE35D0;
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// bge cr6,0x82ee35d0
	if (!cr6.lt) goto loc_82EE35D0;
loc_82EE3548:
	// li r4,2048
	ctx.r4.s64 = 2048;
	// lhz r3,170(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// bl 0x82881090
	ctx.lr = 0x82EE3554;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r4,2048
	ctx.r4.s64 = 2048;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f30,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f30.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// lhz r3,170(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// bl 0x82880f40
	ctx.lr = 0x82EE3584;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// fcmpu cr6,f30,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fsubs f0,f30,f0
	ctx.f0.f64 = double(float(ctx.f30.f64 - ctx.f0.f64));
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// blt cr6,0x82ee35b0
	if (cr6.lt) goto loc_82EE35B0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE35B0:
	// mulli r11,r11,1280
	ctx.r11.s64 = ctx.r11.s64 * 1280;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
loc_82EE35CC:
	// stfs f0,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
loc_82EE35D0:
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

__attribute__((alias("__imp__sub_82EE35E0"))) PPC_WEAK_FUNC(sub_82EE35E0);
PPC_FUNC_IMPL(__imp__sub_82EE35E0) {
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
	ctx.lr = 0x82EE35E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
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
	ctx.lr = 0x82EE3608;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE360C;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2228
	cr6.compare<uint32_t>(ctx.r3.u32, 2228, xer);
	// beq cr6,0x82ee39e4
	if (cr6.eq) goto loc_82EE39E4;
	// cmplwi cr6,r3,2298
	cr6.compare<uint32_t>(ctx.r3.u32, 2298, xer);
	// beq cr6,0x82ee3924
	if (cr6.eq) goto loc_82EE3924;
	// cmplwi cr6,r3,2308
	cr6.compare<uint32_t>(ctx.r3.u32, 2308, xer);
	// beq cr6,0x82ee3838
	if (cr6.eq) goto loc_82EE3838;
	// cmplwi cr6,r3,2309
	cr6.compare<uint32_t>(ctx.r3.u32, 2309, xer);
	// beq cr6,0x82ee374c
	if (cr6.eq) goto loc_82EE374C;
	// cmplwi cr6,r3,2332
	cr6.compare<uint32_t>(ctx.r3.u32, 2332, xer);
	// beq cr6,0x82ee39e4
	if (cr6.eq) goto loc_82EE39E4;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee36c0
	if (!cr0.eq) goto loc_82EE36C0;
	// bl 0x82736c08
	ctx.lr = 0x82EE364C;
	sub_82736C08(ctx, base);
	// addi r3,r3,1488
	ctx.r3.s64 = ctx.r3.s64 + 1488;
	// bl 0x82776ad8
	ctx.lr = 0x82EE3654;
	sub_82776AD8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee36c0
	if (!cr0.eq) goto loc_82EE36C0;
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ee36c0
	if (cr6.eq) goto loc_82EE36C0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ee36c0
	if (cr6.eq) goto loc_82EE36C0;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x82ee36c0
	if (cr6.eq) goto loc_82EE36C0;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// beq cr6,0x82ee36c0
	if (cr6.eq) goto loc_82EE36C0;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lfs f0,492(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r9,r11,25788
	ctx.r9.s64 = ctx.r11.s64 + 25788;
	// lbz r11,96(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 96);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fmadds f0,f0,f10,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f10.f64 + ctx.f13.f64));
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lbz r11,96(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 96);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82ee3ad0
	goto loc_82EE3AD0;
loc_82EE36C0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,178(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// bne cr6,0x82ee3b00
	if (!cr6.eq) goto loc_82EE3B00;
	// bl 0x82736c08
	ctx.lr = 0x82EE36D8;
	sub_82736C08(ctx, base);
	// addi r3,r3,1488
	ctx.r3.s64 = ctx.r3.s64 + 1488;
	// bl 0x82776ad8
	ctx.lr = 0x82EE36E0;
	sub_82776AD8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee3b00
	if (!cr0.eq) goto loc_82EE3B00;
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ee3b00
	if (cr6.eq) goto loc_82EE3B00;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ee3b00
	if (cr6.eq) goto loc_82EE3B00;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x82ee3b00
	if (cr6.eq) goto loc_82EE3B00;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// beq cr6,0x82ee3b00
	if (cr6.eq) goto loc_82EE3B00;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lfs f0,492(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r9,r11,25788
	ctx.r9.s64 = ctx.r11.s64 + 25788;
	// lbz r11,96(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 96);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fmadds f0,f0,f10,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f10.f64 + ctx.f13.f64));
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lbz r11,96(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 96);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82ee3ad0
	goto loc_82EE3AD0;
loc_82EE374C:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r29,r11,26320
	ctx.r29.s64 = ctx.r11.s64 + 26320;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lhz r11,832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 832);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee37e0
	if (!cr0.eq) goto loc_82EE37E0;
	// lbz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee37e0
	if (!cr0.eq) goto loc_82EE37E0;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE378C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(ctx.r11.u32, 60, xer);
	// blt cr6,0x82ee37e0
	if (cr6.lt) goto loc_82EE37E0;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE37AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// li r4,447
	ctx.r4.s64 = 447;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,28044(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EE37C4;
	sub_827B3210(ctx, base);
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
	ctx.lr = 0x82EE37E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EE37E0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82749068
	ctx.lr = 0x82EE37E8;
	sub_82749068(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ee3b00
	if (cr0.eq) goto loc_82EE3B00;
	// lbz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee3b00
	if (!cr0.eq) goto loc_82EE3B00;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lfs f0,492(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r11,25788
	ctx.r9.s64 = ctx.r11.s64 + 25788;
	// lbz r11,96(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 96);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fmadds f0,f0,f10,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f10.f64 + ctx.f13.f64));
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lbz r11,96(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 96);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82ee3acc
	goto loc_82EE3ACC;
loc_82EE3838:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r29,r11,26320
	ctx.r29.s64 = ctx.r11.s64 + 26320;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lhz r11,832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 832);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee38cc
	if (!cr0.eq) goto loc_82EE38CC;
	// lbz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee38cc
	if (!cr0.eq) goto loc_82EE38CC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3878;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(ctx.r11.u32, 60, xer);
	// blt cr6,0x82ee38cc
	if (cr6.lt) goto loc_82EE38CC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3898;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// li r4,447
	ctx.r4.s64 = 447;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,28044(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EE38B0;
	sub_827B3210(ctx, base);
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
	ctx.lr = 0x82EE38CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EE38CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82749068
	ctx.lr = 0x82EE38D4;
	sub_82749068(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ee3b00
	if (cr0.eq) goto loc_82EE3B00;
	// lbz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee3b00
	if (!cr0.eq) goto loc_82EE3B00;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lfs f0,492(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r11,25788
	ctx.r9.s64 = ctx.r11.s64 + 25788;
	// lbz r11,96(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 96);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fmadds f0,f0,f10,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f10.f64 + ctx.f13.f64));
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lbz r11,96(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 96);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82ee3acc
	goto loc_82EE3ACC;
loc_82EE3924:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r29,r11,26320
	ctx.r29.s64 = ctx.r11.s64 + 26320;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lhz r11,832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 832);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee398c
	if (!cr0.eq) goto loc_82EE398C;
	// lbz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee398c
	if (!cr0.eq) goto loc_82EE398C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3964;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,68
	cr6.compare<uint32_t>(ctx.r11.u32, 68, xer);
	// blt cr6,0x82ee398c
	if (cr6.lt) goto loc_82EE398C;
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
	ctx.lr = 0x82EE398C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EE398C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82749068
	ctx.lr = 0x82EE3994;
	sub_82749068(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ee3b00
	if (cr0.eq) goto loc_82EE3B00;
	// lbz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee3b00
	if (!cr0.eq) goto loc_82EE3B00;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lfs f0,492(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r11,25788
	ctx.r9.s64 = ctx.r11.s64 + 25788;
	// lbz r11,96(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 96);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fmadds f0,f0,f10,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f10.f64 + ctx.f13.f64));
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lbz r11,96(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 96);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82ee3acc
	goto loc_82EE3ACC;
loc_82EE39E4:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r29,r11,26320
	ctx.r29.s64 = ctx.r11.s64 + 26320;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lhz r11,832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 832);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee3a78
	if (!cr0.eq) goto loc_82EE3A78;
	// lbz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee3a78
	if (!cr0.eq) goto loc_82EE3A78;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3A24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,50
	cr6.compare<uint32_t>(ctx.r11.u32, 50, xer);
	// blt cr6,0x82ee3a78
	if (cr6.lt) goto loc_82EE3A78;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3A44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// li r4,447
	ctx.r4.s64 = 447;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,28044(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EE3A5C;
	sub_827B3210(ctx, base);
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
	ctx.lr = 0x82EE3A78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EE3A78:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82749068
	ctx.lr = 0x82EE3A80;
	sub_82749068(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ee3b00
	if (cr0.eq) goto loc_82EE3B00;
	// lbz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee3b00
	if (!cr0.eq) goto loc_82EE3B00;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lfs f0,492(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r11,25788
	ctx.r9.s64 = ctx.r11.s64 + 25788;
	// lbz r11,96(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 96);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fmadds f0,f0,f10,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f10.f64 + ctx.f13.f64));
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lbz r11,96(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 96);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82EE3ACC:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82EE3AD0:
	// fcfid f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(ctx.f0.s64);
	// lfs f11,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,500(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	ctx.f12.f64 = double(temp.f32);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,68(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmadds f0,f12,f0,f11
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64 + ctx.f11.f64));
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// bctrl 
	ctx.lr = 0x82EE3B00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EE3B00:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE3B08"))) PPC_WEAK_FUNC(sub_82EE3B08);
PPC_FUNC_IMPL(__imp__sub_82EE3B08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EE3B10;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EE3B1C;
	sub_82EE1670(ctx, base);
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
	ctx.lr = 0x82EE3B34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE3B38;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2386
	cr6.compare<uint32_t>(ctx.r3.u32, 2386, xer);
	// beq cr6,0x82ee3b60
	if (cr6.eq) goto loc_82EE3B60;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3B54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE3B58;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2364
	cr6.compare<uint32_t>(ctx.r3.u32, 2364, xer);
	// bne cr6,0x82ee3c14
	if (!cr6.eq) goto loc_82EE3C14;
loc_82EE3B60:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3B74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE3B78;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3B88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3BA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EE3BB4;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee3c14
	if (cr0.eq) goto loc_82EE3C14;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3BD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE3BD4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3BE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3C00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b28c0
	ctx.lr = 0x82EE3C10;
	sub_827B28C0(ctx, base);
	// b 0x82ee3e10
	goto loc_82EE3E10;
loc_82EE3C14:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3C28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EE3C2C;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee3e10
	if (cr0.eq) goto loc_82EE3E10;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3C48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE3C4C;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2473
	cr6.compare<uint32_t>(ctx.r3.u32, 2473, xer);
	// beq cr6,0x82ee3d80
	if (cr6.eq) goto loc_82EE3D80;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3C68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE3C6C;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2471
	cr6.compare<uint32_t>(ctx.r3.u32, 2471, xer);
	// beq cr6,0x82ee3d80
	if (cr6.eq) goto loc_82EE3D80;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3C88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE3C8C;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2472
	cr6.compare<uint32_t>(ctx.r3.u32, 2472, xer);
	// beq cr6,0x82ee3d80
	if (cr6.eq) goto loc_82EE3D80;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3CA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE3CAC;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2275
	cr6.compare<uint32_t>(ctx.r3.u32, 2275, xer);
	// beq cr6,0x82ee3cf4
	if (cr6.eq) goto loc_82EE3CF4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3CC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE3CCC;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2478
	cr6.compare<uint32_t>(ctx.r3.u32, 2478, xer);
	// beq cr6,0x82ee3cf4
	if (cr6.eq) goto loc_82EE3CF4;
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
	ctx.lr = 0x82EE3CF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82ee3e10
	goto loc_82EE3E10;
loc_82EE3CF4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3D08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE3D0C;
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
	ctx.lr = 0x82EE3D24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE3D28;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3D40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3D58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3D70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EE3D7C;
	sub_827B30B0(ctx, base);
	// b 0x82ee3e10
	goto loc_82EE3E10;
loc_82EE3D80:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3D94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE3D98;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3DB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE3DB4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3DCC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3DE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE3DFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EE3E08;
	sub_827B30B0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r11,130(r30)
	PPC_STORE_U8(ctx.r30.u32 + 130, ctx.r11.u8);
loc_82EE3E10:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE3E18"))) PPC_WEAK_FUNC(sub_82EE3E18);
PPC_FUNC_IMPL(__imp__sub_82EE3E18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EE3E20;
	__savegprlr_27(ctx, base);
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// bl 0x82ee8a40
	ctx.lr = 0x82EE3E34;
	sub_82EE8A40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee3f94
	if (cr0.eq) goto loc_82EE3F94;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee8aa0
	ctx.lr = 0x82EE3E44;
	sub_82EE8AA0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee3f94
	if (cr0.eq) goto loc_82EE3F94;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee2f80
	ctx.lr = 0x82EE3E54;
	sub_82EE2F80(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f31,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// bl 0x825480f8
	ctx.lr = 0x82EE3E70;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// ori r30,r9,32768
	ctx.r30.u64 = ctx.r9.u64 | 32768;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// lis r29,1
	ctx.r29.s64 = 65536;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82ee3e9c
	if (!cr6.gt) goto loc_82EE3E9C;
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
loc_82EE3E9C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bge cr6,0x82ee3eb0
	if (!cr6.lt) goto loc_82EE3EB0;
	// li r28,2770
	ctx.r28.s64 = 2770;
	// b 0x82ee3ef4
	goto loc_82EE3EF4;
loc_82EE3EB0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r27,168(r31)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lfs f2,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EE3EC4;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r27,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r27.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82ee3ee4
	if (!cr6.gt) goto loc_82EE3EE4;
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
loc_82EE3EE4:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,16384
	cr6.compare<uint32_t>(ctx.r11.u32, 16384, xer);
	// bge cr6,0x82ee3ef4
	if (!cr6.lt) goto loc_82EE3EF4;
	// li r28,2335
	ctx.r28.s64 = 2335;
loc_82EE3EF4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r27,168(r31)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EE3F08;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r27,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r27.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82ee3f28
	if (!cr6.gt) goto loc_82EE3F28;
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
loc_82EE3F28:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,9102
	cr6.compare<uint32_t>(ctx.r11.u32, 9102, xer);
	// ble cr6,0x82ee3f40
	if (!cr6.gt) goto loc_82EE3F40;
	// extsh. r11,r28
	ctx.r11.s64 = ctx.r28.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// beq 0x82ee3f44
	if (cr0.eq) goto loc_82EE3F44;
loc_82EE3F40:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82EE3F44:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EE3F4C;
	sub_82ECD808(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EE3F5C;
	sub_82ECD728(ctx, base);
	// extsh. r11,r28
	ctx.r11.s64 = ctx.r28.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee3f8c
	if (cr0.eq) goto loc_82EE3F8C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EE3F74;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EE3F88;
	sub_82ECD728(ctx, base);
	// sth r28,1758(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1758, ctx.r28.u16);
loc_82EE3F8C:
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
loc_82EE3F94:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE3FA0"))) PPC_WEAK_FUNC(sub_82EE3FA0);
PPC_FUNC_IMPL(__imp__sub_82EE3FA0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ee2f80
	ctx.lr = 0x82EE3FB8;
	sub_82EE2F80(ctx, base);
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
	ctx.lr = 0x82EE3FC8;
	sub_82548210(ctx, base);
	// lis r11,100
	ctx.r11.s64 = 6553600;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// blt cr6,0x82ee403c
	if (cr6.lt) goto loc_82EE403C;
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// lwz r11,-14544(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -14544);
	// cntlzw r10,r9
	ctx.r10.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r9,r8
	ctx.r9.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r8,r10,1
	ctx.r8.u64 = ctx.r10.u64 ^ 1;
	// mulli r10,r9,828
	ctx.r10.s64 = ctx.r9.s64 * 828;
	// mulli r9,r8,828
	ctx.r9.s64 = ctx.r8.s64 * 828;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lha r10,40(r10)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 40));
	// lha r11,40(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 40));
	// subf. r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge 0x82ee4034
	if (!cr0.lt) goto loc_82EE4034;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ee4034
	if (cr0.eq) goto loc_82EE4034;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82ee4040
	goto loc_82EE4040;
loc_82EE4034:
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82ee4040
	goto loc_82EE4040;
loc_82EE403C:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82EE4040:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EE4048;
	sub_82ECD808(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1235(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1235);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee407c
	if (!cr0.eq) goto loc_82EE407C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EE406C;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EE407C;
	sub_82ECD728(ctx, base);
loc_82EE407C:
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82EE4098"))) PPC_WEAK_FUNC(sub_82EE4098);
PPC_FUNC_IMPL(__imp__sub_82EE4098) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EE40A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EE40AC;
	sub_82EE1670(ctx, base);
	// addi r31,r31,116
	ctx.r31.s64 = ctx.r31.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE40C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3650
	ctx.lr = 0x82EE40C8;
	sub_827B3650(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE40DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EE40E0;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee4170
	if (cr0.eq) goto loc_82EE4170;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE40FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE4100;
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
	ctx.lr = 0x82EE4118;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE411C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE4134;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE414C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE4164;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EE4170;
	sub_827B30B0(ctx, base);
loc_82EE4170:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE4178"))) PPC_WEAK_FUNC(sub_82EE4178);
PPC_FUNC_IMPL(__imp__sub_82EE4178) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EE4180;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EE418C;
	sub_82EE1670(ctx, base);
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
	ctx.lr = 0x82EE41A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r29,168(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r28,24(r10)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE41C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r27,28(r10)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE41E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE41E4;
	sub_822D51A0(ctx, base);
	// clrlwi r4,r3,16
	ctx.r4.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// bl 0x8259a0f8
	ctx.lr = 0x82EE41FC;
	sub_8259A0F8(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r9,255
	ctx.r9.s64 = 255;
	// addi r8,r11,26320
	ctx.r8.s64 = ctx.r11.s64 + 26320;
	// li r7,5
	ctx.r7.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f0,132(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 132);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stfs f0,144(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 144, temp.u32);
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,136(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,148(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 148, temp.u32);
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,140(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,152(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 152, temp.u32);
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stb r9,555(r11)
	PPC_STORE_U8(ctx.r11.u32 + 555, ctx.r9.u8);
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stb r7,550(r11)
	PPC_STORE_U8(ctx.r11.u32 + 550, ctx.r7.u8);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE426C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EE4270;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee4280
	if (cr0.eq) goto loc_82EE4280;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,1840(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1840, ctx.r11.u8);
loc_82EE4280:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE4288"))) PPC_WEAK_FUNC(sub_82EE4288);
PPC_FUNC_IMPL(__imp__sub_82EE4288) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EE4290;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EE429C;
	sub_82EE1670(ctx, base);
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
	ctx.lr = 0x82EE42B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EE42B8;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee4368
	if (cr0.eq) goto loc_82EE4368;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE42D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE42D8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE42F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE42F4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE430C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE4324;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE433C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EE4348;
	sub_827B30B0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r10,472(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 472);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE4368;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EE4368:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE4370"))) PPC_WEAK_FUNC(sub_82EE4370);
PPC_FUNC_IMPL(__imp__sub_82EE4370) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,768
	ctx.r4.s64 = 768;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r3,170(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 170);
	// bl 0x82881090
	ctx.lr = 0x82EE4390;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r4,768
	ctx.r4.s64 = 768;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lhz r3,170(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// bl 0x82880f40
	ctx.lr = 0x82EE43BC;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// bl 0x82eecf30
	ctx.lr = 0x82EE43E4;
	sub_82EECF30(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EE43F0;
	sub_82ECD808(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE4408;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee4440
	if (cr0.eq) goto loc_82EE4440;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2648(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ee4440
	if (!cr6.eq) goto loc_82EE4440;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82EE4430;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee4440
	if (!cr0.eq) goto loc_82EE4440;
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
loc_82EE4440:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EE4450;
	sub_82ECD988(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82EE446C"))) PPC_WEAK_FUNC(sub_82EE446C);
PPC_FUNC_IMPL(__imp__sub_82EE446C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE4470"))) PPC_WEAK_FUNC(sub_82EE4470);
PPC_FUNC_IMPL(__imp__sub_82EE4470) {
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
	// lfs f2,136(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f1,132(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EE4494;
	sub_82ECD988(ctx, base);
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82ee45b4
	if (cr6.eq) goto loc_82EE45B4;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82ee45b4
	if (cr6.eq) goto loc_82EE45B4;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ee4548
	if (cr0.eq) goto loc_82EE4548;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lbz r11,178(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 178);
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// beq cr6,0x82ee4548
	if (cr6.eq) goto loc_82EE4548;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE44E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee4534
	if (cr0.eq) goto loc_82EE4534;
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ee44fc
	if (!cr6.lt) goto loc_82EE44FC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ee4500
	if (!cr6.eq) goto loc_82EE4500;
loc_82EE44FC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE4500:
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
	ctx.lr = 0x82EE451C;
	sub_827D1650(ctx, base);
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82EE4530;
	sub_82ED47F0(ctx, base);
	// b 0x82ee45b4
	goto loc_82EE45B4;
loc_82EE4534:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// stb r10,558(r31)
	PPC_STORE_U8(ctx.r31.u32 + 558, ctx.r10.u8);
	// b 0x82ee45b4
	goto loc_82EE45B4;
loc_82EE4548:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lfs f0,492(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r9,r11,25788
	ctx.r9.s64 = ctx.r11.s64 + 25788;
	// lfs f12,500(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f11.f64 = double(temp.f32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,68(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// lbz r11,96(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 96);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fmadds f0,f0,f10,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f10.f64 + ctx.f13.f64));
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lbz r11,96(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 96);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmadds f0,f12,f0,f11
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64 + ctx.f11.f64));
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// bctrl 
	ctx.lr = 0x82EE45B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EE45B4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE45CC"))) PPC_WEAK_FUNC(sub_82EE45CC);
PPC_FUNC_IMPL(__imp__sub_82EE45CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE45D0"))) PPC_WEAK_FUNC(sub_82EE45D0);
PPC_FUNC_IMPL(__imp__sub_82EE45D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EE45D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r4,168(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 168);
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r6,447
	ctx.r6.s64 = 447;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x825ca310
	ctx.lr = 0x82EE45F8;
	sub_825CA310(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ee469c
	if (cr0.eq) goto loc_82EE469C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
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
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// addic r9,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// subfe r29,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r29.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE4660;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82EE4668;
	sub_827B28F0(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE467C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// li r4,2298
	ctx.r4.s64 = 2298;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,28044(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EE4694;
	sub_827B3210(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
loc_82EE469C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE46A4"))) PPC_WEAK_FUNC(sub_82EE46A4);
PPC_FUNC_IMPL(__imp__sub_82EE46A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE46A8"))) PPC_WEAK_FUNC(sub_82EE46A8);
PPC_FUNC_IMPL(__imp__sub_82EE46A8) {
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
	ctx.lr = 0x82EE46B0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f2,136(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f1,132(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// li r27,0
	ctx.r27.s64 = 0;
	// bl 0x82ecd988
	ctx.lr = 0x82EE46C8;
	sub_82ECD988(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EE46D8;
	sub_825480F8(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// addi r29,r11,26320
	ctx.r29.s64 = ctx.r11.s64 + 26320;
	// lbz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82ee46f8
	if (cr6.eq) goto loc_82EE46F8;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82ee47ac
	if (!cr6.eq) goto loc_82EE47AC;
loc_82EE46F8:
	// lbz r11,-30610(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + -30610);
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
	// mulli r10,r11,200
	ctx.r10.s64 = ctx.r11.s64 * 200;
	// stb r11,-30610(r28)
	PPC_STORE_U8(ctx.r28.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee47ac
	if (!cr0.eq) goto loc_82EE47AC;
	// lbz r11,112(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 112);
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ee4778
	if (cr6.eq) goto loc_82EE4778;
	// lbz r10,1872(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1872);
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ee476c
	if (!cr0.eq) goto loc_82EE476C;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ee4770
	if (cr0.eq) goto loc_82EE4770;
loc_82EE476C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EE4770:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee47ac
	if (cr0.eq) goto loc_82EE47AC;
loc_82EE4778:
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ee47ac
	if (!cr6.eq) goto loc_82EE47AC;
	// lbz r11,1764(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1764);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x82ee47ac
	if (!cr6.lt) goto loc_82EE47AC;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ee47ac
	if (cr0.eq) goto loc_82EE47AC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd658
	ctx.lr = 0x82EE47AC;
	sub_82ECD658(ctx, base);
loc_82EE47AC:
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// lis r30,4
	ctx.r30.s64 = 262144;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82ee4a70
	if (!cr6.eq) goto loc_82EE4A70;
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
	ctx.lr = 0x82EE47CC;
	sub_82548210(ctx, base);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, xer);
	// ble cr6,0x82ee4a70
	if (!cr6.gt) goto loc_82EE4A70;
	// lbz r11,1752(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1752);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82ee499c
	if (!cr6.eq) goto loc_82EE499C;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lbz r11,112(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 112);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82ee47fc
	if (cr6.lt) goto loc_82EE47FC;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE47FC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x82ee48dc
	if (cr6.eq) goto loc_82EE48DC;
	// lbz r11,173(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 173);
	// lbz r10,173(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 173);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ee48dc
	if (!cr6.eq) goto loc_82EE48DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,124(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 124);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,116(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 116);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EE4830;
	sub_82548210(ctx, base);
	// lis r11,25
	ctx.r11.s64 = 1638400;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82ee48dc
	if (cr6.gt) goto loc_82EE48DC;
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
	ctx.lr = 0x82EE484C;
	sub_82548210(ctx, base);
	// lis r11,576
	ctx.r11.s64 = 37748736;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82ee48dc
	if (cr6.gt) goto loc_82EE48DC;
	// lbz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82ee48dc
	if (cr6.eq) goto loc_82EE48DC;
	// li r4,2449
	ctx.r4.s64 = 2449;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EE4870;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ee48dc
	if (!cr0.eq) goto loc_82EE48DC;
	// li r4,2407
	ctx.r4.s64 = 2407;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EE4884;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ee48dc
	if (!cr0.eq) goto loc_82EE48DC;
	// lbz r11,-30610(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + -30610);
	// li r12,-42
	ctx.r12.s64 = -42;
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
	// rlwinm r10,r11,1,23,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r28)
	PPC_STORE_U8(ctx.r28.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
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
	// and r11,r11,r12
	ctx.r11.u64 = ctx.r11.u64 & ctx.r12.u64;
	// addi r27,r11,2449
	ctx.r27.s64 = ctx.r11.s64 + 2449;
loc_82EE48DC:
	// lbz r3,131(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// bl 0x82296f20
	ctx.lr = 0x82EE48E4;
	sub_82296F20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ee499c
	if (!cr6.eq) goto loc_82EE499C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82561d28
	ctx.lr = 0x82EE48F8;
	sub_82561D28(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82ee499c
	if (!cr6.eq) goto loc_82EE499C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82561d28
	ctx.lr = 0x82EE4908;
	sub_82561D28(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82ee499c
	if (!cr6.eq) goto loc_82EE499C;
	// lbz r11,112(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 112);
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ee499c
	if (cr6.eq) goto loc_82EE499C;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,116(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 116);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,19284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82ee499c
	if (!cr6.gt) goto loc_82EE499C;
	// li r4,2450
	ctx.r4.s64 = 2450;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EE4950;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ee499c
	if (!cr0.eq) goto loc_82EE499C;
	// lbz r11,-30610(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + -30610);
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
	// mulli r10,r11,3
	ctx.r10.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r28)
	PPC_STORE_U8(ctx.r28.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee499c
	if (!cr0.eq) goto loc_82EE499C;
	// li r27,2450
	ctx.r27.s64 = 2450;
loc_82EE499C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8255e4a8
	ctx.lr = 0x82EE49A4;
	sub_8255E4A8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bge cr6,0x82ee4a04
	if (!cr6.lt) goto loc_82EE4A04;
	// lbz r11,-30610(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + -30610);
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
	// mulli r10,r11,100
	ctx.r10.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r28)
	PPC_STORE_U8(ctx.r28.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,30
	cr6.compare<int32_t>(ctx.r11.s32, 30, xer);
	// bgt cr6,0x82ee4a04
	if (cr6.gt) goto loc_82EE4A04;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ee4a04
	if (cr0.eq) goto loc_82EE4A04;
	// li r27,2260
	ctx.r27.s64 = 2260;
loc_82EE4A04:
	// li r4,1
	ctx.r4.s64 = 1;
	// lbz r30,1752(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1752);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EE4A14;
	sub_82ECD808(ctx, base);
	// stb r30,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r30.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EE4A28;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EE4A38;
	sub_82ECD728(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// clrlwi. r10,r27,16
	ctx.r10.u64 = ctx.r27.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r11,-20820(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20820);
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,1772(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1772, temp.u32);
	// stfs f0,1776(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1776, temp.u32);
	// beq 0x82ee4c28
	if (cr0.eq) goto loc_82EE4C28;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EE4A68;
	sub_82ECD728(ctx, base);
	// sth r27,1758(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1758, ctx.r27.u16);
	// b 0x82ee4c28
	goto loc_82EE4C28;
loc_82EE4A70:
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82ee4c28
	if (!cr6.eq) goto loc_82EE4C28;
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
	ctx.lr = 0x82EE4A8C;
	sub_82548210(ctx, base);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, xer);
	// bgt cr6,0x82ee4c28
	if (cr6.gt) goto loc_82EE4C28;
	// lbz r11,-30610(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + -30610);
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
	// stb r11,-30610(r28)
	PPC_STORE_U8(ctx.r28.u32 + -30610, ctx.r11.u8);
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// bgt cr6,0x82ee4b88
	if (cr6.gt) goto loc_82EE4B88;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82ee4b0c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EE4B0C;
	// bdzf 4*cr6+eq,0x82ee4b14
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EE4B14;
	// bdzf 4*cr6+eq,0x82ee4b1c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EE4B1C;
	// bdzf 4*cr6+eq,0x82ee4b24
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EE4B24;
	// bdzf 4*cr6+eq,0x82ee4b2c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EE4B2C;
	// bdzf 4*cr6+eq,0x82ee4b34
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EE4B34;
	// bdzf 4*cr6+eq,0x82ee4b3c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EE4B3C;
	// bne cr6,0x82ee4b44
	if (!cr6.eq) goto loc_82EE4B44;
	// li r30,2471
	ctx.r30.s64 = 2471;
	// b 0x82ee4b8c
	goto loc_82EE4B8C;
loc_82EE4B0C:
	// li r30,2472
	ctx.r30.s64 = 2472;
	// b 0x82ee4b8c
	goto loc_82EE4B8C;
loc_82EE4B14:
	// li r30,381
	ctx.r30.s64 = 381;
	// b 0x82ee4b8c
	goto loc_82EE4B8C;
loc_82EE4B1C:
	// li r30,388
	ctx.r30.s64 = 388;
	// b 0x82ee4b8c
	goto loc_82EE4B8C;
loc_82EE4B24:
	// li r30,383
	ctx.r30.s64 = 383;
	// b 0x82ee4b8c
	goto loc_82EE4B8C;
loc_82EE4B2C:
	// li r30,393
	ctx.r30.s64 = 393;
	// b 0x82ee4b8c
	goto loc_82EE4B8C;
loc_82EE4B34:
	// li r30,466
	ctx.r30.s64 = 466;
	// b 0x82ee4b8c
	goto loc_82EE4B8C;
loc_82EE4B3C:
	// li r30,1572
	ctx.r30.s64 = 1572;
	// b 0x82ee4b8c
	goto loc_82EE4B8C;
loc_82EE4B44:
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
	// mulli r10,r11,10
	ctx.r10.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r28)
	PPC_STORE_U8(ctx.r28.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// ble cr6,0x82ee4b1c
	if (!cr6.gt) goto loc_82EE4B1C;
	// li r30,1984
	ctx.r30.s64 = 1984;
	// b 0x82ee4b8c
	goto loc_82EE4B8C;
loc_82EE4B88:
	// li r30,2473
	ctx.r30.s64 = 2473;
loc_82EE4B8C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8255e4a8
	ctx.lr = 0x82EE4B94;
	sub_8255E4A8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bge cr6,0x82ee4bf4
	if (!cr6.lt) goto loc_82EE4BF4;
	// lbz r11,-30610(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + -30610);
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
	// mulli r10,r11,100
	ctx.r10.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r28)
	PPC_STORE_U8(ctx.r28.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,30
	cr6.compare<int32_t>(ctx.r11.s32, 30, xer);
	// bgt cr6,0x82ee4bf4
	if (cr6.gt) goto loc_82EE4BF4;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ee4bf4
	if (cr0.eq) goto loc_82EE4BF4;
	// li r30,2260
	ctx.r30.s64 = 2260;
loc_82EE4BF4:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE4C08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,28044(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EE4C20;
	sub_827B3210(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
loc_82EE4C28:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE4C30"))) PPC_WEAK_FUNC(sub_82EE4C30);
PPC_FUNC_IMPL(__imp__sub_82EE4C30) {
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
	// lfs f2,136(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f1,132(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EE4C50;
	sub_82ECD988(ctx, base);
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82ee4cfc
	if (!cr6.eq) goto loc_82EE4CFC;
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
	ctx.lr = 0x82EE4C6C;
	sub_82548210(ctx, base);
	// lis r11,4
	ctx.r11.s64 = 262144;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x82ee4cfc
	if (!cr6.gt) goto loc_82EE4CFC;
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
	ctx.lr = 0x82EE4C88;
	sub_82548210(ctx, base);
	// lis r11,100
	ctx.r11.s64 = 6553600;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// blt cr6,0x82ee4de4
	if (cr6.lt) goto loc_82EE4DE4;
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// lwz r11,-14544(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -14544);
	// cntlzw r10,r9
	ctx.r10.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r9,r8
	ctx.r9.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r8,r10,1
	ctx.r8.u64 = ctx.r10.u64 ^ 1;
	// mulli r10,r9,828
	ctx.r10.s64 = ctx.r9.s64 * 828;
	// mulli r9,r8,828
	ctx.r9.s64 = ctx.r8.s64 * 828;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lha r10,40(r10)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 40));
	// lha r11,40(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 40));
	// subf. r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge 0x82ee4cf4
	if (!cr0.lt) goto loc_82EE4CF4;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ee4cf4
	if (cr0.eq) goto loc_82EE4CF4;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82ee4de8
	goto loc_82EE4DE8;
loc_82EE4CF4:
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82ee4de8
	goto loc_82EE4DE8;
loc_82EE4CFC:
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82ee4d84
	if (!cr6.eq) goto loc_82EE4D84;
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
	// mulli r9,r11,20
	ctx.r9.s64 = ctx.r11.s64 * 20;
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
	// bne 0x82ee4d84
	if (!cr0.eq) goto loc_82EE4D84;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE4D60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// li r4,2468
	ctx.r4.s64 = 2468;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,28044(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EE4D78;
	sub_827B3210(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82ee4df4
	goto loc_82EE4DF4;
loc_82EE4D84:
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
	ctx.lr = 0x82EE4D94;
	sub_82548210(ctx, base);
	// lis r11,9
	ctx.r11.s64 = 589824;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bge cr6,0x82ee4db4
	if (!cr6.lt) goto loc_82EE4DB4;
	// lbz r11,1764(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1764);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ee4db4
	if (cr0.eq) goto loc_82EE4DB4;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82ee4de8
	goto loc_82EE4DE8;
loc_82EE4DB4:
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
	ctx.lr = 0x82EE4DC4;
	sub_82548210(ctx, base);
	// lis r11,121
	ctx.r11.s64 = 7929856;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bge cr6,0x82ee4df4
	if (!cr6.lt) goto loc_82EE4DF4;
	// lbz r11,1764(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1764);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ee4df4
	if (cr6.eq) goto loc_82EE4DF4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ee4df4
	if (cr6.eq) goto loc_82EE4DF4;
loc_82EE4DE4:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82EE4DE8:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd658
	ctx.lr = 0x82EE4DF4;
	sub_82ECD658(ctx, base);
loc_82EE4DF4:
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

__attribute__((alias("__imp__sub_82EE4E08"))) PPC_WEAK_FUNC(sub_82EE4E08);
PPC_FUNC_IMPL(__imp__sub_82EE4E08) {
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
	// lbz r11,130(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 130);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// blt cr6,0x82ee4e38
	if (cr6.lt) goto loc_82EE4E38;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// li r11,255
	ctx.r11.s64 = 255;
	// ble cr6,0x82ee4e3c
	if (!cr6.gt) goto loc_82EE4E3C;
loc_82EE4E38:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82EE4E3C:
	// stb r11,628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 628, ctx.r11.u8);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// addi r30,r11,26320
	ctx.r30.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1880(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1880);
	// xor r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ee4e6c
	if (!cr0.eq) goto loc_82EE4E6C;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ee4e70
	if (cr0.eq) goto loc_82EE4E70;
loc_82EE4E6C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EE4E70:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee4ea0
	if (cr0.eq) goto loc_82EE4EA0;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,168(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r5,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r5.s64 = temp.s64;
	// bl 0x827a4790
	ctx.lr = 0x82EE4E94;
	sub_827A4790(ctx, base);
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r3,r11,6544
	ctx.r3.s64 = ctx.r11.s64 + 6544;
	// bl 0x827bbb38
	ctx.lr = 0x82EE4EA0;
	sub_827BBB38(ctx, base);
loc_82EE4EA0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82548690
	ctx.lr = 0x82EE4EAC;
	sub_82548690(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82548dd8
	ctx.lr = 0x82EE4EB8;
	sub_82548DD8(ctx, base);
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bgt cr6,0x82ee5054
	if (cr6.gt) goto loc_82EE5054;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,14088
	ctx.r12.s64 = ctx.r12.s64 + 14088;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32018
	ctx.r12.s64 = -2098331648;
	// nop 
	// addi r12,r12,20204
	ctx.r12.s64 = ctx.r12.s64 + 20204;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EE4EEC;
	case 1:
		goto loc_82EE4F74;
	case 2:
		goto loc_82EE4F80;
	case 3:
		goto loc_82EE4F8C;
	case 4:
		goto loc_82EE4FBC;
	case 5:
		goto loc_82EE4FC8;
	case 6:
		goto loc_82EE4FD4;
	case 7:
		goto loc_82EE5054;
	case 8:
		goto loc_82EE4FE0;
	case 9:
		goto loc_82EE4F98;
	case 10:
		goto loc_82EE4FA4;
	case 11:
		goto loc_82EE4FB0;
	case 12:
		goto loc_82EE4FEC;
	case 13:
		goto loc_82EE4FF8;
	case 14:
		goto loc_82EE5034;
	case 15:
		goto loc_82EE5040;
	case 16:
		goto loc_82EE504C;
	default:
		return;
	}
loc_82EE4EEC:
	// lbz r10,1872(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1872);
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ee4f10
	if (!cr0.eq) goto loc_82EE4F10;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ee4f14
	if (cr0.eq) goto loc_82EE4F14;
loc_82EE4F10:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EE4F14:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee4f34
	if (cr0.eq) goto loc_82EE4F34;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ee4f34
	if (cr0.eq) goto loc_82EE4F34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee3fa0
	ctx.lr = 0x82EE4F30;
	sub_82EE3FA0(ctx, base);
	// b 0x82ee5054
	goto loc_82EE5054;
loc_82EE4F34:
	// lbz r11,280(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 280);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82ee4f6c
	if (cr6.eq) goto loc_82EE4F6C;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82ee4f64
	if (cr6.eq) goto loc_82EE4F64;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82ee4f5c
	if (cr6.eq) goto loc_82EE4F5C;
	// bl 0x82f0a540
	ctx.lr = 0x82EE4F58;
	sub_82F0A540(ctx, base);
	// b 0x82ee5054
	goto loc_82EE5054;
loc_82EE4F5C:
	// bl 0x82f07688
	ctx.lr = 0x82EE4F60;
	sub_82F07688(ctx, base);
	// b 0x82ee5054
	goto loc_82EE5054;
loc_82EE4F64:
	// bl 0x82ebd4a8
	ctx.lr = 0x82EE4F68;
	sub_82EBD4A8(ctx, base);
	// b 0x82ee5054
	goto loc_82EE5054;
loc_82EE4F6C:
	// bl 0x82f07730
	ctx.lr = 0x82EE4F70;
	sub_82F07730(ctx, base);
	// b 0x82ee5054
	goto loc_82EE5054;
loc_82EE4F74:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee45d0
	ctx.lr = 0x82EE4F7C;
	sub_82EE45D0(ctx, base);
	// b 0x82ee5054
	goto loc_82EE5054;
loc_82EE4F80:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee3b08
	ctx.lr = 0x82EE4F88;
	sub_82EE3B08(ctx, base);
	// b 0x82ee5054
	goto loc_82EE5054;
loc_82EE4F8C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee3e18
	ctx.lr = 0x82EE4F94;
	sub_82EE3E18(ctx, base);
	// b 0x82ee5054
	goto loc_82EE5054;
loc_82EE4F98:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f05ae0
	ctx.lr = 0x82EE4FA0;
	sub_82F05AE0(ctx, base);
	// b 0x82ee5054
	goto loc_82EE5054;
loc_82EE4FA4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f05698
	ctx.lr = 0x82EE4FAC;
	sub_82F05698(ctx, base);
	// b 0x82ee5054
	goto loc_82EE5054;
loc_82EE4FB0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f05848
	ctx.lr = 0x82EE4FB8;
	sub_82F05848(ctx, base);
	// b 0x82ee5054
	goto loc_82EE5054;
loc_82EE4FBC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee46a8
	ctx.lr = 0x82EE4FC4;
	sub_82EE46A8(ctx, base);
	// b 0x82ee5054
	goto loc_82EE5054;
loc_82EE4FC8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee4c30
	ctx.lr = 0x82EE4FD0;
	sub_82EE4C30(ctx, base);
	// b 0x82ee5054
	goto loc_82EE5054;
loc_82EE4FD4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee4098
	ctx.lr = 0x82EE4FDC;
	sub_82EE4098(ctx, base);
	// b 0x82ee5054
	goto loc_82EE5054;
loc_82EE4FE0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee4178
	ctx.lr = 0x82EE4FE8;
	sub_82EE4178(ctx, base);
	// b 0x82ee5054
	goto loc_82EE5054;
loc_82EE4FEC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebcc10
	ctx.lr = 0x82EE4FF4;
	sub_82EBCC10(ctx, base);
	// b 0x82ee5054
	goto loc_82EE5054;
loc_82EE4FF8:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lhz r30,1792(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1792);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE5010;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,28044(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EE5028;
	sub_827B3210(ctx, base);
	// li r11,14
	ctx.r11.s64 = 14;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82ee5054
	goto loc_82EE5054;
loc_82EE5034:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee4288
	ctx.lr = 0x82EE503C;
	sub_82EE4288(ctx, base);
	// b 0x82ee5054
	goto loc_82EE5054;
loc_82EE5040:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee4370
	ctx.lr = 0x82EE5048;
	sub_82EE4370(ctx, base);
	// b 0x82ee5054
	goto loc_82EE5054;
loc_82EE504C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee4470
	ctx.lr = 0x82EE5054;
	sub_82EE4470(ctx, base);
loc_82EE5054:
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82ee5078
	if (cr6.eq) goto loc_82EE5078;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x82ee5078
	if (cr6.eq) goto loc_82EE5078;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// beq cr6,0x82ee5078
	if (cr6.eq) goto loc_82EE5078;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825458b8
	ctx.lr = 0x82EE5078;
	sub_825458B8(ctx, base);
loc_82EE5078:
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
	ctx.lr = 0x82EE5090;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE5094;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2206
	cr6.compare<uint32_t>(ctx.r3.u32, 2206, xer);
	// blt cr6,0x82ee513c
	if (cr6.lt) goto loc_82EE513C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE50B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE50B4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE50C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82ee513c
	if (!cr0.gt) goto loc_82EE513C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE50E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EE50E4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE50F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE5114;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EE5124;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee513c
	if (cr0.eq) goto loc_82EE513C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r3,220(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// bl 0x82526c30
	ctx.lr = 0x82EE513C;
	sub_82526C30(ctx, base);
loc_82EE513C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee35e0
	ctx.lr = 0x82EE5144;
	sub_82EE35E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE515C"))) PPC_WEAK_FUNC(sub_82EE515C);
PPC_FUNC_IMPL(__imp__sub_82EE515C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE5160"))) PPC_WEAK_FUNC(sub_82EE5160);
PPC_FUNC_IMPL(__imp__sub_82EE5160) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r10,556(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 556);
	// addi r9,r11,26320
	ctx.r9.s64 = ctx.r11.s64 + 26320;
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r11,-32
	ctx.r10.s64 = ctx.r11.s64 + -32;
	// lwz r11,2208(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2208);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// rlwinm r31,r10,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// bne 0x82ee51c4
	if (!cr0.eq) goto loc_82EE51C4;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// xori r8,r11,1
	ctx.r8.u64 = ctx.r11.u64 ^ 1;
	// mulli r10,r11,828
	ctx.r10.s64 = ctx.r11.s64 * 828;
	// lwz r11,-14544(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -14544);
	// mulli r9,r8,828
	ctx.r9.s64 = ctx.r8.s64 * 828;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lha r31,40(r10)
	ctx.r31.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 40));
	// lha r11,40(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 40));
	// b 0x82ee51e0
	goto loc_82EE51E0;
loc_82EE51C4:
	// clrlwi r3,r31,24
	ctx.r3.u64 = ctx.r31.u32 & 0xFF;
	// bl 0x82538900
	ctx.lr = 0x82EE51CC;
	sub_82538900(ctx, base);
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// extsh r31,r3
	ctx.r31.s64 = ctx.r3.s16;
	// xori r3,r11,1
	ctx.r3.u64 = ctx.r11.u64 ^ 1;
	// bl 0x82538900
	ctx.lr = 0x82EE51DC;
	sub_82538900(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
loc_82EE51E0:
	// subf r3,r11,r31
	ctx.r3.s64 = ctx.r31.s64 - ctx.r11.s64;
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

__attribute__((alias("__imp__sub_82EE51F8"))) PPC_WEAK_FUNC(sub_82EE51F8);
PPC_FUNC_IMPL(__imp__sub_82EE51F8) {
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
	// lbz r10,556(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 556);
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r31,r10,27
	ctx.r31.u64 = ctx.r10.u32 & 0x1F;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x828d83f8
	ctx.lr = 0x82EE5228;
	sub_828D83F8(ctx, base);
	// bl 0x8221b500
	ctx.lr = 0x82EE522C;
	sub_8221B500(ctx, base);
	// mulli r11,r31,228
	ctx.r11.s64 = ctx.r31.s64 * 228;
	// add r10,r3,r11
	ctx.r10.u64 = ctx.r3.u64 + ctx.r11.u64;
	// mulli r11,r30,7572
	ctx.r11.s64 = ctx.r30.s64 * 7572;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r3,480(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 480);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE5258"))) PPC_WEAK_FUNC(sub_82EE5258);
PPC_FUNC_IMPL(__imp__sub_82EE5258) {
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
	// bl 0x82ee5160
	ctx.lr = 0x82EE526C;
	sub_82EE5160(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82ee52c4
	if (!cr6.eq) goto loc_82EE52C4;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r3,-24568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// bl 0x82eb9580
	ctx.lr = 0x82EE5280;
	sub_82EB9580(ctx, base);
	// mulli r31,r3,60
	ctx.r31.s64 = ctx.r3.s64 * 60;
	// bl 0x82881770
	ctx.lr = 0x82EE5288;
	sub_82881770(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// divwu r10,r3,r31
	ctx.r10.u32 = PPCDivide(ctx.r3.u32, ctx.r31.u32);
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// twllei r31,0
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// lbz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2208);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82ee52b8
	if (!cr6.eq) goto loc_82EE52B8;
	// cmpldi cr6,r10,30
	cr6.compare<uint64_t>(ctx.r10.u64, 30, xer);
	// bgt cr6,0x82ee52bc
	if (cr6.gt) goto loc_82EE52BC;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
loc_82EE52B8:
	// ble cr6,0x82ee52c4
	if (!cr6.gt) goto loc_82EE52C4;
loc_82EE52BC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ee52c8
	goto loc_82EE52C8;
loc_82EE52C4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EE52C8:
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

__attribute__((alias("__imp__sub_82EE52DC"))) PPC_WEAK_FUNC(sub_82EE52DC);
PPC_FUNC_IMPL(__imp__sub_82EE52DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE52E0"))) PPC_WEAK_FUNC(sub_82EE52E0);
PPC_FUNC_IMPL(__imp__sub_82EE52E0) {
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
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x82ee5160
	ctx.lr = 0x82EE52FC;
	sub_82EE5160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82ee5358
	if (!cr6.eq) goto loc_82EE5358;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r3,-24568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// bl 0x82eb9580
	ctx.lr = 0x82EE5310;
	sub_82EB9580(ctx, base);
	// mulli r30,r3,60
	ctx.r30.s64 = ctx.r3.s64 * 60;
	// bl 0x82881770
	ctx.lr = 0x82EE5318;
	sub_82881770(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// divwu r10,r3,r30
	ctx.r10.u32 = PPCDivide(ctx.r3.u32, ctx.r30.u32);
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// twllei r30,0
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// lbz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2208);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ee534c
	if (cr6.eq) goto loc_82EE534C;
	// ble cr6,0x82ee5358
	if (!cr6.gt) goto loc_82EE5358;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bgt cr6,0x82ee5358
	if (cr6.gt) goto loc_82EE5358;
	// b 0x82ee5354
	goto loc_82EE5354;
loc_82EE534C:
	// cmpldi cr6,r10,30
	cr6.compare<uint64_t>(ctx.r10.u64, 30, xer);
	// ble cr6,0x82ee5358
	if (!cr6.gt) goto loc_82EE5358;
loc_82EE5354:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82EE5358:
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

__attribute__((alias("__imp__sub_82EE5374"))) PPC_WEAK_FUNC(sub_82EE5374);
PPC_FUNC_IMPL(__imp__sub_82EE5374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE5378"))) PPC_WEAK_FUNC(sub_82EE5378);
PPC_FUNC_IMPL(__imp__sub_82EE5378) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// li r3,145
	ctx.r3.s64 = 145;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,174
	cr6.compare<uint32_t>(ctx.r11.u32, 174, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,14112
	ctx.r12.s64 = ctx.r12.s64 + 14112;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32018
	ctx.r12.s64 = -2098331648;
	// nop 
	// addi r12,r12,21428
	ctx.r12.s64 = ctx.r12.s64 + 21428;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EE551C;
	case 1:
		goto loc_82EE551C;
	case 2:
		goto loc_82EE5570;
	case 3:
		goto loc_82EE5570;
	case 4:
		goto loc_82EE5570;
	case 5:
		goto loc_82EE5570;
	case 6:
		goto loc_82EE5570;
	case 7:
		goto loc_82EE53B4;
	case 8:
		goto loc_82EE5404;
	case 9:
		goto loc_82EE5404;
	case 10:
		goto loc_82EE5404;
	case 11:
		goto loc_82EE5570;
	case 12:
		goto loc_82EE53EC;
	case 13:
		goto loc_82EE5570;
	case 14:
		goto loc_82EE53FC;
	case 15:
		goto loc_82EE5570;
	case 16:
		goto loc_82EE5570;
	case 17:
		goto loc_82EE5504;
	case 18:
		goto loc_82EE5504;
	case 19:
		goto loc_82EE540C;
	case 20:
		goto loc_82EE5414;
	case 21:
		goto loc_82EE5570;
	case 22:
		goto loc_82EE5414;
	case 23:
		goto loc_82EE5414;
	case 24:
		goto loc_82EE54FC;
	case 25:
		goto loc_82EE5424;
	case 26:
		goto loc_82EE541C;
	case 27:
		goto loc_82EE5424;
	case 28:
		goto loc_82EE5424;
	case 29:
		goto loc_82EE542C;
	case 30:
		goto loc_82EE542C;
	case 31:
		goto loc_82EE5444;
	case 32:
		goto loc_82EE5444;
	case 33:
		goto loc_82EE5434;
	case 34:
		goto loc_82EE53D4;
	case 35:
		goto loc_82EE53B4;
	case 36:
		goto loc_82EE53EC;
	case 37:
		goto loc_82EE53EC;
	case 38:
		goto loc_82EE540C;
	case 39:
		goto loc_82EE5444;
	case 40:
		goto loc_82EE53F4;
	case 41:
		goto loc_82EE53B4;
	case 42:
		goto loc_82EE5414;
	case 43:
		goto loc_82EE53FC;
	case 44:
		goto loc_82EE53FC;
	case 45:
		goto loc_82EE5454;
	case 46:
		goto loc_82EE545C;
	case 47:
		goto loc_82EE542C;
	case 48:
		goto loc_82EE5434;
	case 49:
		goto loc_82EE53FC;
	case 50:
		goto loc_82EE540C;
	case 51:
		goto loc_82EE540C;
	case 52:
		goto loc_82EE5464;
	case 53:
		goto loc_82EE541C;
	case 54:
		goto loc_82EE5444;
	case 55:
		goto loc_82EE5464;
	case 56:
		goto loc_82EE5464;
	case 57:
		goto loc_82EE547C;
	case 58:
		goto loc_82EE546C;
	case 59:
		goto loc_82EE5474;
	case 60:
		goto loc_82EE546C;
	case 61:
		goto loc_82EE5474;
	case 62:
		goto loc_82EE546C;
	case 63:
		goto loc_82EE54A4;
	case 64:
		goto loc_82EE54A4;
	case 65:
		goto loc_82EE5484;
	case 66:
		goto loc_82EE54A4;
	case 67:
		goto loc_82EE53D4;
	case 68:
		goto loc_82EE54A4;
	case 69:
		goto loc_82EE54B4;
	case 70:
		goto loc_82EE548C;
	case 71:
		goto loc_82EE54AC;
	case 72:
		goto loc_82EE549C;
	case 73:
		goto loc_82EE54E4;
	case 74:
		goto loc_82EE54EC;
	case 75:
		goto loc_82EE54EC;
	case 76:
		goto loc_82EE54EC;
	case 77:
		goto loc_82EE54EC;
	case 78:
		goto loc_82EE543C;
	case 79:
		goto loc_82EE543C;
	case 80:
		goto loc_82EE54F4;
	case 81:
		goto loc_82EE5504;
	case 82:
		goto loc_82EE54F4;
	case 83:
		goto loc_82EE54F4;
	case 84:
		goto loc_82EE54F4;
	case 85:
		goto loc_82EE54F4;
	case 86:
		goto loc_82EE54FC;
	case 87:
		goto loc_82EE54FC;
	case 88:
		goto loc_82EE54FC;
	case 89:
		goto loc_82EE54FC;
	case 90:
		goto loc_82EE5504;
	case 91:
		goto loc_82EE5504;
	case 92:
		goto loc_82EE53B4;
	case 93:
		goto loc_82EE5570;
	case 94:
		goto loc_82EE5570;
	case 95:
		goto loc_82EE5570;
	case 96:
		goto loc_82EE552C;
	case 97:
		goto loc_82EE5534;
	case 98:
		goto loc_82EE550C;
	case 99:
		goto loc_82EE550C;
	case 100:
		goto loc_82EE5570;
	case 101:
		goto loc_82EE555C;
	case 102:
		goto loc_82EE54BC;
	case 103:
		goto loc_82EE53F4;
	case 104:
		goto loc_82EE5514;
	case 105:
		goto loc_82EE5524;
	case 106:
		goto loc_82EE547C;
	case 107:
		goto loc_82EE553C;
	case 108:
		goto loc_82EE5544;
	case 109:
		goto loc_82EE554C;
	case 110:
		goto loc_82EE53B4;
	case 111:
		goto loc_82EE556C;
	case 112:
		goto loc_82EE556C;
	case 113:
		goto loc_82EE53FC;
	case 114:
		goto loc_82EE53BC;
	case 115:
		goto loc_82EE53C4;
	case 116:
		goto loc_82EE53BC;
	case 117:
		goto loc_82EE53BC;
	case 118:
		goto loc_82EE53C4;
	case 119:
		goto loc_82EE53BC;
	case 120:
		goto loc_82EE53C4;
	case 121:
		goto loc_82EE53C4;
	case 122:
		goto loc_82EE53C4;
	case 123:
		goto loc_82EE53CC;
	case 124:
		goto loc_82EE53CC;
	case 125:
		goto loc_82EE53DC;
	case 126:
		goto loc_82EE53DC;
	case 127:
		goto loc_82EE53DC;
	case 128:
		goto loc_82EE53DC;
	case 129:
		goto loc_82EE53DC;
	case 130:
		goto loc_82EE53DC;
	case 131:
		goto loc_82EE5570;
	case 132:
		goto loc_82EE5554;
	case 133:
		goto loc_82EE5564;
	case 134:
		goto loc_82EE5564;
	case 135:
		goto loc_82EE544C;
	case 136:
		goto loc_82EE5494;
	case 137:
		goto loc_82EE53E4;
	case 138:
		goto loc_82EE53E4;
	case 139:
		goto loc_82EE53E4;
	case 140:
		goto loc_82EE53E4;
	case 141:
		goto loc_82EE53E4;
	case 142:
		goto loc_82EE53E4;
	case 143:
		goto loc_82EE53E4;
	case 144:
		goto loc_82EE53E4;
	case 145:
		goto loc_82EE53E4;
	case 146:
		goto loc_82EE53BC;
	case 147:
		goto loc_82EE53BC;
	case 148:
		goto loc_82EE53BC;
	case 149:
		goto loc_82EE54CC;
	case 150:
		goto loc_82EE54CC;
	case 151:
		goto loc_82EE54CC;
	case 152:
		goto loc_82EE54CC;
	case 153:
		goto loc_82EE54CC;
	case 154:
		goto loc_82EE54CC;
	case 155:
		goto loc_82EE54CC;
	case 156:
		goto loc_82EE54CC;
	case 157:
		goto loc_82EE54CC;
	case 158:
		goto loc_82EE54CC;
	case 159:
		goto loc_82EE54CC;
	case 160:
		goto loc_82EE54CC;
	case 161:
		goto loc_82EE54C4;
	case 162:
		goto loc_82EE54C4;
	case 163:
		goto loc_82EE54D4;
	case 164:
		goto loc_82EE54D4;
	case 165:
		goto loc_82EE54D4;
	case 166:
		goto loc_82EE54DC;
	case 167:
		goto loc_82EE54DC;
	case 168:
		goto loc_82EE54DC;
	case 169:
		goto loc_82EE54DC;
	case 170:
		goto loc_82EE54DC;
	case 171:
		goto loc_82EE54DC;
	case 172:
		goto loc_82EE54DC;
	case 173:
		goto loc_82EE53CC;
	case 174:
		goto loc_82EE5434;
	default:
		return;
	}
loc_82EE53B4:
	// li r3,56
	ctx.r3.s64 = 56;
	// blr 
	return;
loc_82EE53BC:
	// li r3,57
	ctx.r3.s64 = 57;
	// blr 
	return;
loc_82EE53C4:
	// li r3,58
	ctx.r3.s64 = 58;
	// blr 
	return;
loc_82EE53CC:
	// li r3,59
	ctx.r3.s64 = 59;
	// blr 
	return;
loc_82EE53D4:
	// li r3,60
	ctx.r3.s64 = 60;
	// blr 
	return;
loc_82EE53DC:
	// li r3,61
	ctx.r3.s64 = 61;
	// blr 
	return;
loc_82EE53E4:
	// li r3,62
	ctx.r3.s64 = 62;
	// blr 
	return;
loc_82EE53EC:
	// li r3,63
	ctx.r3.s64 = 63;
	// blr 
	return;
loc_82EE53F4:
	// li r3,64
	ctx.r3.s64 = 64;
	// blr 
	return;
loc_82EE53FC:
	// li r3,65
	ctx.r3.s64 = 65;
	// blr 
	return;
loc_82EE5404:
	// li r3,66
	ctx.r3.s64 = 66;
	// blr 
	return;
loc_82EE540C:
	// li r3,67
	ctx.r3.s64 = 67;
	// blr 
	return;
loc_82EE5414:
	// li r3,68
	ctx.r3.s64 = 68;
	// blr 
	return;
loc_82EE541C:
	// li r3,69
	ctx.r3.s64 = 69;
	// blr 
	return;
loc_82EE5424:
	// li r3,70
	ctx.r3.s64 = 70;
	// blr 
	return;
loc_82EE542C:
	// li r3,71
	ctx.r3.s64 = 71;
	// blr 
	return;
loc_82EE5434:
	// li r3,72
	ctx.r3.s64 = 72;
	// blr 
	return;
loc_82EE543C:
	// li r3,75
	ctx.r3.s64 = 75;
	// blr 
	return;
loc_82EE5444:
	// li r3,76
	ctx.r3.s64 = 76;
	// blr 
	return;
loc_82EE544C:
	// li r3,77
	ctx.r3.s64 = 77;
	// blr 
	return;
loc_82EE5454:
	// li r3,78
	ctx.r3.s64 = 78;
	// blr 
	return;
loc_82EE545C:
	// li r3,79
	ctx.r3.s64 = 79;
	// blr 
	return;
loc_82EE5464:
	// li r3,80
	ctx.r3.s64 = 80;
	// blr 
	return;
loc_82EE546C:
	// li r3,81
	ctx.r3.s64 = 81;
	// blr 
	return;
loc_82EE5474:
	// li r3,82
	ctx.r3.s64 = 82;
	// blr 
	return;
loc_82EE547C:
	// li r3,83
	ctx.r3.s64 = 83;
	// blr 
	return;
loc_82EE5484:
	// li r3,84
	ctx.r3.s64 = 84;
	// blr 
	return;
loc_82EE548C:
	// li r3,85
	ctx.r3.s64 = 85;
	// blr 
	return;
loc_82EE5494:
	// li r3,86
	ctx.r3.s64 = 86;
	// blr 
	return;
loc_82EE549C:
	// li r3,87
	ctx.r3.s64 = 87;
	// blr 
	return;
loc_82EE54A4:
	// li r3,88
	ctx.r3.s64 = 88;
	// blr 
	return;
loc_82EE54AC:
	// li r3,89
	ctx.r3.s64 = 89;
	// blr 
	return;
loc_82EE54B4:
	// li r3,90
	ctx.r3.s64 = 90;
	// blr 
	return;
loc_82EE54BC:
	// li r3,91
	ctx.r3.s64 = 91;
	// blr 
	return;
loc_82EE54C4:
	// li r3,92
	ctx.r3.s64 = 92;
	// blr 
	return;
loc_82EE54CC:
	// li r3,93
	ctx.r3.s64 = 93;
	// blr 
	return;
loc_82EE54D4:
	// li r3,94
	ctx.r3.s64 = 94;
	// blr 
	return;
loc_82EE54DC:
	// li r3,95
	ctx.r3.s64 = 95;
	// blr 
	return;
loc_82EE54E4:
	// li r3,96
	ctx.r3.s64 = 96;
	// blr 
	return;
loc_82EE54EC:
	// li r3,97
	ctx.r3.s64 = 97;
	// blr 
	return;
loc_82EE54F4:
	// li r3,98
	ctx.r3.s64 = 98;
	// blr 
	return;
loc_82EE54FC:
	// li r3,99
	ctx.r3.s64 = 99;
	// blr 
	return;
loc_82EE5504:
	// li r3,100
	ctx.r3.s64 = 100;
	// blr 
	return;
loc_82EE550C:
	// li r3,101
	ctx.r3.s64 = 101;
	// blr 
	return;
loc_82EE5514:
	// li r3,102
	ctx.r3.s64 = 102;
	// blr 
	return;
loc_82EE551C:
	// li r3,103
	ctx.r3.s64 = 103;
	// blr 
	return;
loc_82EE5524:
	// li r3,104
	ctx.r3.s64 = 104;
	// blr 
	return;
loc_82EE552C:
	// li r3,105
	ctx.r3.s64 = 105;
	// blr 
	return;
loc_82EE5534:
	// li r3,106
	ctx.r3.s64 = 106;
	// blr 
	return;
loc_82EE553C:
	// li r3,107
	ctx.r3.s64 = 107;
	// blr 
	return;
loc_82EE5544:
	// li r3,108
	ctx.r3.s64 = 108;
	// blr 
	return;
loc_82EE554C:
	// li r3,109
	ctx.r3.s64 = 109;
	// blr 
	return;
loc_82EE5554:
	// li r3,110
	ctx.r3.s64 = 110;
	// blr 
	return;
loc_82EE555C:
	// li r3,111
	ctx.r3.s64 = 111;
	// blr 
	return;
loc_82EE5564:
	// li r3,74
	ctx.r3.s64 = 74;
	// blr 
	return;
loc_82EE556C:
	// li r3,73
	ctx.r3.s64 = 73;
loc_82EE5570:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE5574"))) PPC_WEAK_FUNC(sub_82EE5574);
PPC_FUNC_IMPL(__imp__sub_82EE5574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE5578"))) PPC_WEAK_FUNC(sub_82EE5578);
PPC_FUNC_IMPL(__imp__sub_82EE5578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EE5580;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmpwi cr6,r4,68
	cr6.compare<int32_t>(ctx.r4.s32, 68, xer);
	// bgt cr6,0x82ee56d8
	if (cr6.gt) goto loc_82EE56D8;
	// beq cr6,0x82ee55d4
	if (cr6.eq) goto loc_82EE55D4;
	// cmpwi cr6,r4,45
	cr6.compare<int32_t>(ctx.r4.s32, 45, xer);
	// bgt cr6,0x82ee5650
	if (cr6.gt) goto loc_82EE5650;
	// cmpwi cr6,r4,44
	cr6.compare<int32_t>(ctx.r4.s32, 44, xer);
	// bge cr6,0x82ee5680
	if (!cr6.lt) goto loc_82EE5680;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// beq cr6,0x82ee5640
	if (cr6.eq) goto loc_82EE5640;
	// cmpwi cr6,r4,13
	cr6.compare<int32_t>(ctx.r4.s32, 13, xer);
	// beq cr6,0x82ee5640
	if (cr6.eq) goto loc_82EE5640;
	// cmpwi cr6,r4,20
	cr6.compare<int32_t>(ctx.r4.s32, 20, xer);
	// beq cr6,0x82ee55d4
	if (cr6.eq) goto loc_82EE55D4;
	// cmpwi cr6,r4,22
	cr6.compare<int32_t>(ctx.r4.s32, 22, xer);
	// beq cr6,0x82ee5640
	if (cr6.eq) goto loc_82EE5640;
	// cmpwi cr6,r4,25
	cr6.compare<int32_t>(ctx.r4.s32, 25, xer);
	// beq cr6,0x82ee55d4
	if (cr6.eq) goto loc_82EE55D4;
	// cmpwi cr6,r4,39
	cr6.compare<int32_t>(ctx.r4.s32, 39, xer);
	// bne cr6,0x82ee58e4
	if (!cr6.eq) goto loc_82EE58E4;
loc_82EE55D4:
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
	// blt cr6,0x82ee55f0
	if (cr6.lt) goto loc_82EE55F0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE55F0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,17968(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r10,1480(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1480);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm. r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ee5620
	if (!cr0.eq) goto loc_82EE5620;
	// lfs f13,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82ee58d8
	if (cr6.gt) goto loc_82EE58D8;
loc_82EE5620:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ee5634
	if (cr6.eq) goto loc_82EE5634;
loc_82EE5628:
	// lfs f13,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82ee58d8
	if (cr6.lt) goto loc_82EE58D8;
loc_82EE5634:
	// lhz r11,170(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 170);
loc_82EE5638:
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// bgt cr6,0x82ee58e4
	if (cr6.gt) goto loc_82EE58E4;
loc_82EE5640:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EE5644:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82EE5650:
	// cmpwi cr6,r4,46
	cr6.compare<int32_t>(ctx.r4.s32, 46, xer);
	// blt cr6,0x82ee58e4
	if (cr6.lt) goto loc_82EE58E4;
	// cmpwi cr6,r4,47
	cr6.compare<int32_t>(ctx.r4.s32, 47, xer);
	// ble cr6,0x82ee5640
	if (!cr6.gt) goto loc_82EE5640;
	// cmpwi cr6,r4,55
	cr6.compare<int32_t>(ctx.r4.s32, 55, xer);
	// beq cr6,0x82ee5640
	if (cr6.eq) goto loc_82EE5640;
	// cmpwi cr6,r4,56
	cr6.compare<int32_t>(ctx.r4.s32, 56, xer);
	// beq cr6,0x82ee5680
	if (cr6.eq) goto loc_82EE5680;
	// cmpwi cr6,r4,60
	cr6.compare<int32_t>(ctx.r4.s32, 60, xer);
	// beq cr6,0x82ee5680
	if (cr6.eq) goto loc_82EE5680;
	// cmpwi cr6,r4,63
	cr6.compare<int32_t>(ctx.r4.s32, 63, xer);
	// b 0x82ee5810
	goto loc_82EE5810;
loc_82EE5680:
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
	// blt cr6,0x82ee569c
	if (cr6.lt) goto loc_82EE569C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE569C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,17968(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r10,1480(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1480);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm. r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ee56cc
	if (cr0.eq) goto loc_82EE56CC;
	// lfs f13,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82ee58d8
	if (cr6.gt) goto loc_82EE58D8;
loc_82EE56CC:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ee5634
	if (!cr6.eq) goto loc_82EE5634;
	// b 0x82ee5628
	goto loc_82EE5628;
loc_82EE56D8:
	// cmpwi cr6,r4,157
	cr6.compare<int32_t>(ctx.r4.s32, 157, xer);
	// bgt cr6,0x82ee57ec
	if (cr6.gt) goto loc_82EE57EC;
	// cmpwi cr6,r4,156
	cr6.compare<int32_t>(ctx.r4.s32, 156, xer);
	// bge cr6,0x82ee55d4
	if (!cr6.lt) goto loc_82EE55D4;
	// cmpwi cr6,r4,104
	cr6.compare<int32_t>(ctx.r4.s32, 104, xer);
	// beq cr6,0x82ee5718
	if (cr6.eq) goto loc_82EE5718;
	// cmpwi cr6,r4,105
	cr6.compare<int32_t>(ctx.r4.s32, 105, xer);
	// beq cr6,0x82ee5640
	if (cr6.eq) goto loc_82EE5640;
	// cmpwi cr6,r4,110
	cr6.compare<int32_t>(ctx.r4.s32, 110, xer);
	// ble cr6,0x82ee58e4
	if (!cr6.gt) goto loc_82EE58E4;
	// cmpwi cr6,r4,113
	cr6.compare<int32_t>(ctx.r4.s32, 113, xer);
	// ble cr6,0x82ee5640
	if (!cr6.gt) goto loc_82EE5640;
	// cmpwi cr6,r4,125
	cr6.compare<int32_t>(ctx.r4.s32, 125, xer);
	// beq cr6,0x82ee55d4
	if (cr6.eq) goto loc_82EE55D4;
	// cmpwi cr6,r4,150
	cr6.compare<int32_t>(ctx.r4.s32, 150, xer);
	// b 0x82ee5810
	goto loc_82EE5810;
loc_82EE5718:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r9,2649(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2649);
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// beq cr6,0x82ee5640
	if (cr6.eq) goto loc_82EE5640;
	// lwz r10,2708(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lbz r11,2648(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ee5740
	if (cr6.lt) goto loc_82EE5740;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE5740:
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r9,23
	cr6.compare<uint32_t>(ctx.r9.u32, 23, xer);
	// lwzx r31,r8,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// blt cr6,0x82ee575c
	if (cr6.lt) goto loc_82EE575C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE575C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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
	ctx.lr = 0x82EE5778;
	sub_825480F8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EE578C;
	sub_825480F8(ctx, base);
	// clrlwi r10,r29,16
	ctx.r10.u64 = ctx.r29.u32 & 0xFFFF;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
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
	// ble cr6,0x82ee57bc
	if (!cr6.gt) goto loc_82EE57BC;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EE57BC:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,12288
	cr6.compare<uint32_t>(ctx.r11.u32, 12288, xer);
	// bge cr6,0x82ee5640
	if (!cr6.lt) goto loc_82EE5640;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EE57D8;
	sub_82548210(ctx, base);
	// lis r11,64
	ctx.r11.s64 = 4194304;
	// subfc r11,r3,r11
	xer.ca = ctx.r11.u32 >= ctx.r3.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// b 0x82ee5644
	goto loc_82EE5644;
loc_82EE57EC:
	// cmpwi cr6,r4,161
	cr6.compare<int32_t>(ctx.r4.s32, 161, xer);
	// beq cr6,0x82ee55d4
	if (cr6.eq) goto loc_82EE55D4;
	// cmpwi cr6,r4,164
	cr6.compare<int32_t>(ctx.r4.s32, 164, xer);
	// beq cr6,0x82ee588c
	if (cr6.eq) goto loc_82EE588C;
	// cmpwi cr6,r4,167
	cr6.compare<int32_t>(ctx.r4.s32, 167, xer);
	// beq cr6,0x82ee588c
	if (cr6.eq) goto loc_82EE588C;
	// cmpwi cr6,r4,170
	cr6.compare<int32_t>(ctx.r4.s32, 170, xer);
	// beq cr6,0x82ee588c
	if (cr6.eq) goto loc_82EE588C;
	// cmpwi cr6,r4,171
	cr6.compare<int32_t>(ctx.r4.s32, 171, xer);
loc_82EE5810:
	// bne cr6,0x82ee58e4
	if (!cr6.eq) goto loc_82EE58E4;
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
	// blt cr6,0x82ee5830
	if (cr6.lt) goto loc_82EE5830;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE5830:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4b40
	ctx.lr = 0x82EE5844;
	sub_82ED4B40(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lfs f31,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// bne 0x82ee5860
	if (!cr0.eq) goto loc_82EE5860;
	// lfs f0,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bgt cr6,0x82ee5884
	if (cr6.gt) goto loc_82EE5884;
loc_82EE5860:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4b40
	ctx.lr = 0x82EE5868;
	sub_82ED4B40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee587c
	if (cr0.eq) goto loc_82EE587C;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82ee5884
	if (cr6.lt) goto loc_82EE5884;
loc_82EE587C:
	// lhz r11,170(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// b 0x82ee5638
	goto loc_82EE5638;
loc_82EE5884:
	// lhz r11,170(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// b 0x82ee58dc
	goto loc_82EE58DC;
loc_82EE588C:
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
	// blt cr6,0x82ee58a8
	if (cr6.lt) goto loc_82EE58A8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE58A8:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// beq cr6,0x82ee5640
	if (cr6.eq) goto loc_82EE5640;
	// lha r11,174(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 174));
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82ee5644
	goto loc_82EE5644;
loc_82EE58D8:
	// lhz r11,170(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 170);
loc_82EE58DC:
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// bgt cr6,0x82ee5640
	if (cr6.gt) goto loc_82EE5640;
loc_82EE58E4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ee5644
	goto loc_82EE5644;
}

__attribute__((alias("__imp__sub_82EE58EC"))) PPC_WEAK_FUNC(sub_82EE58EC);
PPC_FUNC_IMPL(__imp__sub_82EE58EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE58F0"))) PPC_WEAK_FUNC(sub_82EE58F0);
PPC_FUNC_IMPL(__imp__sub_82EE58F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EE58F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r10,2648(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// blt cr6,0x82ee5924
	if (cr6.lt) goto loc_82EE5924;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82EE5924:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r10,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lbz r11,556(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// bne cr6,0x82ee595c
	if (!cr6.eq) goto loc_82EE595C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82EE5954;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee5988
	if (cr0.eq) goto loc_82EE5988;
loc_82EE595C:
	// lbz r11,556(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// beq cr6,0x82ee598c
	if (cr6.eq) goto loc_82EE598C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82EE5980;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee598c
	if (cr0.eq) goto loc_82EE598C;
loc_82EE5988:
	// li r28,1
	ctx.r28.s64 = 1;
loc_82EE598C:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// xori r8,r11,1
	ctx.r8.u64 = ctx.r11.u64 ^ 1;
	// mulli r9,r11,828
	ctx.r9.s64 = ctx.r11.s64 * 828;
	// lwz r11,-14544(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -14544);
	// mulli r10,r8,828
	ctx.r10.s64 = ctx.r8.s64 * 828;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lha r10,40(r10)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 40));
	// lha r11,40(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 40));
	// lwz r3,-20784(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20784);
	// subf r31,r10,r11
	ctx.r31.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bl 0x82875890
	ctx.lr = 0x82EE59C8;
	sub_82875890(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// cmpwi cr6,r31,-2
	cr6.compare<int32_t>(ctx.r31.s32, -2, xer);
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lwz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2208);
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee5aa8
	if (cr0.eq) goto loc_82EE5AA8;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee5a4c
	if (cr0.eq) goto loc_82EE5A4C;
	// beq cr6,0x82ee5a44
	if (cr6.eq) goto loc_82EE5A44;
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(ctx.r31.s32, -1, xer);
	// beq cr6,0x82ee5a3c
	if (cr6.eq) goto loc_82EE5A3C;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq cr6,0x82ee5a34
	if (cr6.eq) goto loc_82EE5A34;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// beq cr6,0x82ee5a2c
	if (cr6.eq) goto loc_82EE5A2C;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// beq cr6,0x82ee5a24
	if (cr6.eq) goto loc_82EE5A24;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// beq cr6,0x82ee5a1c
	if (cr6.eq) goto loc_82EE5A1C;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// blt cr6,0x82ee5a44
	if (cr6.lt) goto loc_82EE5A44;
loc_82EE5A1C:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5A24:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5A2C:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5A34:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5A3C:
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5A44:
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5A4C:
	// beq cr6,0x82ee5aa0
	if (cr6.eq) goto loc_82EE5AA0;
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(ctx.r31.s32, -1, xer);
	// beq cr6,0x82ee5a98
	if (cr6.eq) goto loc_82EE5A98;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq cr6,0x82ee5a90
	if (cr6.eq) goto loc_82EE5A90;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// beq cr6,0x82ee5a88
	if (cr6.eq) goto loc_82EE5A88;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// beq cr6,0x82ee5a80
	if (cr6.eq) goto loc_82EE5A80;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// bge cr6,0x82ee5a80
	if (!cr6.lt) goto loc_82EE5A80;
	// li r11,23
	ctx.r11.s64 = 23;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5A80:
	// li r11,21
	ctx.r11.s64 = 21;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5A88:
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5A90:
	// li r11,19
	ctx.r11.s64 = 19;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5A98:
	// li r11,18
	ctx.r11.s64 = 18;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5AA0:
	// li r11,22
	ctx.r11.s64 = 22;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5AA8:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee5b14
	if (cr0.eq) goto loc_82EE5B14;
	// beq cr6,0x82ee5b0c
	if (cr6.eq) goto loc_82EE5B0C;
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(ctx.r31.s32, -1, xer);
	// beq cr6,0x82ee5b04
	if (cr6.eq) goto loc_82EE5B04;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq cr6,0x82ee5afc
	if (cr6.eq) goto loc_82EE5AFC;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// beq cr6,0x82ee5af4
	if (cr6.eq) goto loc_82EE5AF4;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// beq cr6,0x82ee5aec
	if (cr6.eq) goto loc_82EE5AEC;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// beq cr6,0x82ee5ae4
	if (cr6.eq) goto loc_82EE5AE4;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// blt cr6,0x82ee5b0c
	if (cr6.lt) goto loc_82EE5B0C;
loc_82EE5AE4:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5AEC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5AF4:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5AFC:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5B04:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5B0C:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5B14:
	// beq cr6,0x82ee5b68
	if (cr6.eq) goto loc_82EE5B68;
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(ctx.r31.s32, -1, xer);
	// beq cr6,0x82ee5b60
	if (cr6.eq) goto loc_82EE5B60;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq cr6,0x82ee5b58
	if (cr6.eq) goto loc_82EE5B58;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// beq cr6,0x82ee5b50
	if (cr6.eq) goto loc_82EE5B50;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// beq cr6,0x82ee5b48
	if (cr6.eq) goto loc_82EE5B48;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// bge cr6,0x82ee5b48
	if (!cr6.lt) goto loc_82EE5B48;
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5B48:
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5B50:
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5B58:
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5B60:
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x82ee5b6c
	goto loc_82EE5B6C;
loc_82EE5B68:
	// li r11,16
	ctx.r11.s64 = 16;
loc_82EE5B6C:
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// beq cr6,0x82ee5c80
	if (cr6.eq) goto loc_82EE5C80;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x82ee5c34
	if (cr6.eq) goto loc_82EE5C34;
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// bgt cr6,0x82ee5cb0
	if (cr6.gt) goto loc_82EE5CB0;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,14336
	ctx.r12.s64 = ctx.r12.s64 + 14336;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32018
	ctx.r12.s64 = -2098331648;
	// nop 
	// addi r12,r12,23480
	ctx.r12.s64 = ctx.r12.s64 + 23480;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EE5BB8;
	case 1:
		goto loc_82EE5BB8;
	case 2:
		goto loc_82EE5BB8;
	case 3:
		goto loc_82EE5BB8;
	case 4:
		goto loc_82EE5BB8;
	case 5:
		goto loc_82EE5BD8;
	case 6:
		goto loc_82EE5BB8;
	case 7:
		goto loc_82EE5BB8;
	case 8:
		goto loc_82EE5CB0;
	case 9:
		goto loc_82EE5BB8;
	case 10:
		goto loc_82EE5BB8;
	case 11:
		goto loc_82EE5BB8;
	case 12:
		goto loc_82EE5BB8;
	case 13:
		goto loc_82EE5BB8;
	case 14:
		goto loc_82EE5BB8;
	case 15:
		goto loc_82EE5BF8;
	case 16:
		goto loc_82EE5C18;
	case 17:
		goto loc_82EE5BF8;
	case 18:
		goto loc_82EE5BB8;
	case 19:
		goto loc_82EE5BB8;
	case 20:
		goto loc_82EE5BB8;
	case 21:
		goto loc_82EE5C18;
	case 22:
		goto loc_82EE5C18;
	default:
		return;
	}
loc_82EE5BB8:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ee5bec
	if (cr6.lt) goto loc_82EE5BEC;
	// beq cr6,0x82ee5bd0
	if (cr6.eq) goto loc_82EE5BD0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ee5bec
	if (cr6.lt) goto loc_82EE5BEC;
loc_82EE5BD0:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82ee5bf0
	goto loc_82EE5BF0;
loc_82EE5BD8:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ee5bec
	if (cr6.lt) goto loc_82EE5BEC;
	// beq cr6,0x82ee5bec
	if (cr6.eq) goto loc_82EE5BEC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
loc_82EE5BEC:
	// li r3,5
	ctx.r3.s64 = 5;
loc_82EE5BF0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82EE5BF8:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ee5c2c
	if (cr6.lt) goto loc_82EE5C2C;
	// beq cr6,0x82ee5c10
	if (cr6.eq) goto loc_82EE5C10;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ee5c2c
	if (cr6.lt) goto loc_82EE5C2C;
loc_82EE5C10:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82ee5bf0
	goto loc_82EE5BF0;
loc_82EE5C18:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ee5c2c
	if (cr6.lt) goto loc_82EE5C2C;
	// beq cr6,0x82ee5c2c
	if (cr6.eq) goto loc_82EE5C2C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
loc_82EE5C2C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ee5bf0
	goto loc_82EE5BF0;
loc_82EE5C34:
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// bgt cr6,0x82ee5bd8
	if (cr6.gt) goto loc_82EE5BD8;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,14312
	ctx.r12.s64 = ctx.r12.s64 + 14312;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32018
	ctx.r12.s64 = -2098331648;
	// nop 
	// addi r12,r12,23480
	ctx.r12.s64 = ctx.r12.s64 + 23480;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EE5CB0;
	case 1:
		goto loc_82EE5BB8;
	case 2:
		goto loc_82EE5CB0;
	case 3:
		goto loc_82EE5CB0;
	case 4:
		goto loc_82EE5BB8;
	case 5:
		goto loc_82EE5BD8;
	case 6:
		goto loc_82EE5BD8;
	case 7:
		goto loc_82EE5BB8;
	case 8:
		goto loc_82EE5BD8;
	case 9:
		goto loc_82EE5CB0;
	case 10:
		goto loc_82EE5BB8;
	case 11:
		goto loc_82EE5BF8;
	case 12:
		goto loc_82EE5C64;
	case 13:
		goto loc_82EE5BB8;
	case 14:
		goto loc_82EE5BB8;
	case 15:
		goto loc_82EE5C18;
	case 16:
		goto loc_82EE5C18;
	case 17:
		goto loc_82EE5C18;
	case 18:
		goto loc_82EE5C18;
	case 19:
		goto loc_82EE5C64;
	case 20:
		goto loc_82EE5BB8;
	case 21:
		goto loc_82EE5C18;
	case 22:
		goto loc_82EE5C18;
	default:
		return;
	}
loc_82EE5C64:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ee5bec
	if (cr6.lt) goto loc_82EE5BEC;
	// beq cr6,0x82ee5c10
	if (cr6.eq) goto loc_82EE5C10;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ee5bec
	if (cr6.lt) goto loc_82EE5BEC;
	// b 0x82ee5c10
	goto loc_82EE5C10;
loc_82EE5C80:
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// bgt cr6,0x82ee5cb0
	if (cr6.gt) goto loc_82EE5CB0;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,14288
	ctx.r12.s64 = ctx.r12.s64 + 14288;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32018
	ctx.r12.s64 = -2098331648;
	// nop 
	// addi r12,r12,23480
	ctx.r12.s64 = ctx.r12.s64 + 23480;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EE5BB8;
	case 1:
		goto loc_82EE5BB8;
	case 2:
		goto loc_82EE5CB0;
	case 3:
		goto loc_82EE5BB8;
	case 4:
		goto loc_82EE5BB8;
	case 5:
		goto loc_82EE5BD8;
	case 6:
		goto loc_82EE5CB0;
	case 7:
		goto loc_82EE5BB8;
	case 8:
		goto loc_82EE5BD8;
	case 9:
		goto loc_82EE5CB0;
	case 10:
		goto loc_82EE5BB8;
	case 11:
		goto loc_82EE5C64;
	case 12:
		goto loc_82EE5BB8;
	case 13:
		goto loc_82EE5BB8;
	case 14:
		goto loc_82EE5BB8;
	case 15:
		goto loc_82EE5BF8;
	case 16:
		goto loc_82EE5C18;
	case 17:
		goto loc_82EE5BF8;
	case 18:
		goto loc_82EE5BF8;
	case 19:
		goto loc_82EE5BB8;
	case 20:
		goto loc_82EE5BB8;
	case 21:
		goto loc_82EE5C18;
	case 22:
		goto loc_82EE5C18;
	default:
		return;
	}
loc_82EE5CB0:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ee5bec
	if (cr6.lt) goto loc_82EE5BEC;
	// beq cr6,0x82ee5cc8
	if (cr6.eq) goto loc_82EE5CC8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ee5bec
	if (cr6.lt) goto loc_82EE5BEC;
loc_82EE5CC8:
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82ee5bf0
	goto loc_82EE5BF0;
}

__attribute__((alias("__imp__sub_82EE5CD0"))) PPC_WEAK_FUNC(sub_82EE5CD0);
PPC_FUNC_IMPL(__imp__sub_82EE5CD0) {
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
	// lwz r9,148(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 148);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// stb r4,135(r3)
	PPC_STORE_U8(ctx.r3.u32 + 135, ctx.r4.u8);
	// stb r4,156(r3)
	PPC_STORE_U8(ctx.r3.u32 + 156, ctx.r4.u8);
	// bl 0x82ee5378
	ctx.lr = 0x82EE5CF0;
	sub_82EE5378(ctx, base);
	// stw r3,148(r10)
	PPC_STORE_U32(ctx.r10.u32 + 148, ctx.r3.u32);
	// cmplw cr6,r9,r3
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r3.u32, xer);
	// beq cr6,0x82ee5d10
	if (cr6.eq) goto loc_82EE5D10;
	// cmplwi cr6,r3,145
	cr6.compare<uint32_t>(ctx.r3.u32, 145, xer);
	// bge cr6,0x82ee5d10
	if (!cr6.lt) goto loc_82EE5D10;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,163(r10)
	PPC_STORE_U8(ctx.r10.u32 + 163, ctx.r11.u8);
	// stb r11,164(r10)
	PPC_STORE_U8(ctx.r10.u32 + 164, ctx.r11.u8);
loc_82EE5D10:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE5D20"))) PPC_WEAK_FUNC(sub_82EE5D20);
PPC_FUNC_IMPL(__imp__sub_82EE5D20) {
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
	ctx.lr = 0x82EE5D28;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// lwz r10,-24568(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2648(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2648);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ee5d4c
	if (cr6.lt) goto loc_82EE5D4C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE5D4C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// lwzx r30,r9,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lbz r10,556(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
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
	// lwzx r25,r10,r11
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x82ee5d90
	goto loc_82EE5D90;
loc_82EE5D8C:
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
loc_82EE5D90:
	// lbz r10,556(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// li r9,32
	ctx.r9.s64 = 32;
	// rlwinm r10,r10,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// subfc r9,r9,r31
	xer.ca = ctx.r31.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r31.s64 - ctx.r9.s64;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r7,r10
	ctx.r7.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r9,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// rlwinm r9,r7,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// addi r9,r9,99
	ctx.r9.s64 = ctx.r9.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// and r9,r8,r31
	ctx.r9.u64 = ctx.r8.u64 & ctx.r31.u64;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwzx r3,r7,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lbz r28,14972(r10)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r10.u32 + 14972);
	// bne cr6,0x82ee5df0
	if (!cr6.eq) goto loc_82EE5DF0;
	// li r29,0
	ctx.r29.s64 = 0;
	// b 0x82ee5dfc
	goto loc_82EE5DFC;
loc_82EE5DF0:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x8287f470
	ctx.lr = 0x82EE5DF8;
	sub_8287F470(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82EE5DFC:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8287d5a0
	ctx.lr = 0x82EE5E08;
	sub_8287D5A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee5e70
	if (!cr0.eq) goto loc_82EE5E70;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,1480(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1480);
	// bl 0x822797d8
	ctx.lr = 0x82EE5E1C;
	sub_822797D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee5e70
	if (!cr0.eq) goto loc_82EE5E70;
	// lwz r11,1476(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1476);
	// lbz r10,56(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 56);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82ee5e50
	if (cr0.eq) goto loc_82EE5E50;
	// lbz r10,181(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 181);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82ee5e50
	if (!cr0.eq) goto loc_82EE5E50;
	// lbz r11,59(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 59);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ee5e54
	if (cr0.eq) goto loc_82EE5E54;
loc_82EE5E50:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EE5E54:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee5e70
	if (cr0.eq) goto loc_82EE5E70;
	// cmpwi cr6,r27,3
	cr6.compare<int32_t>(ctx.r27.s32, 3, xer);
	// bge cr6,0x82ee5e70
	if (!cr6.lt) goto loc_82EE5E70;
	// add r11,r27,r24
	ctx.r11.u64 = ctx.r27.u64 + ctx.r24.u64;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// stb r28,157(r11)
	PPC_STORE_U8(ctx.r11.u32 + 157, ctx.r28.u8);
loc_82EE5E70:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,32
	cr6.compare<int32_t>(ctx.r31.s32, 32, xer);
	// blt cr6,0x82ee5d8c
	if (cr6.lt) goto loc_82EE5D8C;
	// cmpwi cr6,r27,3
	cr6.compare<int32_t>(ctx.r27.s32, 3, xer);
	// bge cr6,0x82ee5eac
	if (!cr6.lt) goto loc_82EE5EAC;
	// li r10,3
	ctx.r10.s64 = 3;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r24,157
	ctx.r9.s64 = ctx.r24.s64 + 157;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82EE5E94:
	// li r10,255
	ctx.r10.s64 = 255;
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82ee5e94
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EE5E94;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ee5eb0
	goto loc_82EE5EB0;
loc_82EE5EAC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EE5EB0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE5EB8"))) PPC_WEAK_FUNC(sub_82EE5EB8);
PPC_FUNC_IMPL(__imp__sub_82EE5EB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82EE5EC0;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// lwz r10,-24568(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2648(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2648);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ee5ee4
	if (cr6.lt) goto loc_82EE5EE4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE5EE4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r25,0
	ctx.r25.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwzx r31,r9,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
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
	// lwzx r27,r10,r11
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x82ee5f2c
	goto loc_82EE5F2C;
loc_82EE5F28:
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_82EE5F2C:
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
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
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ee5f5c
	if (!cr6.eq) goto loc_82EE5F5C;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x82ee5f68
	goto loc_82EE5F68;
loc_82EE5F5C:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8287f470
	ctx.lr = 0x82EE5F64;
	sub_8287F470(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_82EE5F68:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8287d5a0
	ctx.lr = 0x82EE5F74;
	sub_8287D5A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee5f90
	if (cr0.eq) goto loc_82EE5F90;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82545760
	ctx.lr = 0x82EE5F84;
	sub_82545760(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee5f90
	if (cr0.eq) goto loc_82EE5F90;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
loc_82EE5F90:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,32
	cr6.compare<int32_t>(ctx.r29.s32, 32, xer);
	// blt cr6,0x82ee5f28
	if (cr6.lt) goto loc_82EE5F28;
	// cmpwi cr6,r26,5
	cr6.compare<int32_t>(ctx.r26.s32, 5, xer);
	// bge cr6,0x82ee60c8
	if (!cr6.lt) goto loc_82EE60C8;
	// clrlwi r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	// cmpwi cr6,r11,76
	cr6.compare<int32_t>(ctx.r11.s32, 76, xer);
	// bgt cr6,0x82ee6040
	if (cr6.gt) goto loc_82EE6040;
	// beq cr6,0x82ee60c4
	if (cr6.eq) goto loc_82EE60C4;
	// cmpwi cr6,r11,46
	cr6.compare<int32_t>(ctx.r11.s32, 46, xer);
	// bgt cr6,0x82ee6008
	if (cr6.gt) goto loc_82EE6008;
	// beq cr6,0x82ee60c4
	if (cr6.eq) goto loc_82EE60C4;
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(ctx.r11.s32, 21, xer);
	// bgt cr6,0x82ee5ff0
	if (cr6.gt) goto loc_82EE5FF0;
	// beq cr6,0x82ee60c4
	if (cr6.eq) goto loc_82EE60C4;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82ee60c8
	if (!cr6.gt) goto loc_82EE60C8;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x82ee60c4
	if (!cr6.gt) goto loc_82EE60C4;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// ble cr6,0x82ee60c8
	if (!cr6.gt) goto loc_82EE60C8;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
loc_82EE5FE8:
	// ble cr6,0x82ee60c4
	if (!cr6.gt) goto loc_82EE60C4;
	// b 0x82ee60c8
	goto loc_82EE60C8;
loc_82EE5FF0:
	// cmpwi cr6,r11,30
	cr6.compare<int32_t>(ctx.r11.s32, 30, xer);
	// beq cr6,0x82ee60c4
	if (cr6.eq) goto loc_82EE60C4;
	// cmpwi cr6,r11,37
	cr6.compare<int32_t>(ctx.r11.s32, 37, xer);
	// ble cr6,0x82ee60c8
	if (!cr6.gt) goto loc_82EE60C8;
	// cmpwi cr6,r11,39
	cr6.compare<int32_t>(ctx.r11.s32, 39, xer);
	// b 0x82ee5fe8
	goto loc_82EE5FE8;
loc_82EE6008:
	// cmpwi cr6,r11,56
	cr6.compare<int32_t>(ctx.r11.s32, 56, xer);
	// beq cr6,0x82ee60c4
	if (cr6.eq) goto loc_82EE60C4;
	// cmpwi cr6,r11,61
	cr6.compare<int32_t>(ctx.r11.s32, 61, xer);
	// beq cr6,0x82ee60c4
	if (cr6.eq) goto loc_82EE60C4;
	// cmpwi cr6,r11,63
	cr6.compare<int32_t>(ctx.r11.s32, 63, xer);
	// beq cr6,0x82ee60c4
	if (cr6.eq) goto loc_82EE60C4;
	// cmpwi cr6,r11,67
	cr6.compare<int32_t>(ctx.r11.s32, 67, xer);
	// ble cr6,0x82ee60c8
	if (!cr6.gt) goto loc_82EE60C8;
	// cmpwi cr6,r11,69
	cr6.compare<int32_t>(ctx.r11.s32, 69, xer);
	// ble cr6,0x82ee60c4
	if (!cr6.gt) goto loc_82EE60C4;
	// cmpwi cr6,r11,70
	cr6.compare<int32_t>(ctx.r11.s32, 70, xer);
	// ble cr6,0x82ee60c8
	if (!cr6.gt) goto loc_82EE60C8;
	// cmpwi cr6,r11,74
	cr6.compare<int32_t>(ctx.r11.s32, 74, xer);
	// b 0x82ee5fe8
	goto loc_82EE5FE8;
loc_82EE6040:
	// cmpwi cr6,r11,113
	cr6.compare<int32_t>(ctx.r11.s32, 113, xer);
	// bgt cr6,0x82ee608c
	if (cr6.gt) goto loc_82EE608C;
	// cmpwi cr6,r11,105
	cr6.compare<int32_t>(ctx.r11.s32, 105, xer);
	// bge cr6,0x82ee60c4
	if (!cr6.lt) goto loc_82EE60C4;
	// cmpwi cr6,r11,79
	cr6.compare<int32_t>(ctx.r11.s32, 79, xer);
	// blt cr6,0x82ee60c8
	if (cr6.lt) goto loc_82EE60C8;
	// cmpwi cr6,r11,81
	cr6.compare<int32_t>(ctx.r11.s32, 81, xer);
	// ble cr6,0x82ee60c4
	if (!cr6.gt) goto loc_82EE60C4;
	// cmpwi cr6,r11,84
	cr6.compare<int32_t>(ctx.r11.s32, 84, xer);
	// beq cr6,0x82ee60c4
	if (cr6.eq) goto loc_82EE60C4;
	// cmpwi cr6,r11,86
	cr6.compare<int32_t>(ctx.r11.s32, 86, xer);
	// beq cr6,0x82ee60c4
	if (cr6.eq) goto loc_82EE60C4;
	// cmpwi cr6,r11,95
	cr6.compare<int32_t>(ctx.r11.s32, 95, xer);
	// ble cr6,0x82ee60c8
	if (!cr6.gt) goto loc_82EE60C8;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// ble cr6,0x82ee60c4
	if (!cr6.gt) goto loc_82EE60C4;
	// cmpwi cr6,r11,103
	cr6.compare<int32_t>(ctx.r11.s32, 103, xer);
	// beq cr6,0x82ee60c4
	if (cr6.eq) goto loc_82EE60C4;
	// b 0x82ee60c8
	goto loc_82EE60C8;
loc_82EE608C:
	// cmpwi cr6,r11,116
	cr6.compare<int32_t>(ctx.r11.s32, 116, xer);
	// beq cr6,0x82ee60c4
	if (cr6.eq) goto loc_82EE60C4;
	// cmpwi cr6,r11,133
	cr6.compare<int32_t>(ctx.r11.s32, 133, xer);
	// beq cr6,0x82ee60c4
	if (cr6.eq) goto loc_82EE60C4;
	// cmpwi cr6,r11,137
	cr6.compare<int32_t>(ctx.r11.s32, 137, xer);
	// ble cr6,0x82ee60c8
	if (!cr6.gt) goto loc_82EE60C8;
	// cmpwi cr6,r11,149
	cr6.compare<int32_t>(ctx.r11.s32, 149, xer);
	// ble cr6,0x82ee60c4
	if (!cr6.gt) goto loc_82EE60C4;
	// cmpwi cr6,r11,161
	cr6.compare<int32_t>(ctx.r11.s32, 161, xer);
	// ble cr6,0x82ee60c8
	if (!cr6.gt) goto loc_82EE60C8;
	// cmpwi cr6,r11,163
	cr6.compare<int32_t>(ctx.r11.s32, 163, xer);
	// ble cr6,0x82ee60c4
	if (!cr6.gt) goto loc_82EE60C4;
	// cmpwi cr6,r11,175
	cr6.compare<int32_t>(ctx.r11.s32, 175, xer);
	// bne cr6,0x82ee60c8
	if (!cr6.eq) goto loc_82EE60C8;
loc_82EE60C4:
	// li r25,1
	ctx.r25.s64 = 1;
loc_82EE60C8:
	// cmpwi cr6,r26,6
	cr6.compare<int32_t>(ctx.r26.s32, 6, xer);
	// bge cr6,0x82ee60e8
	if (!cr6.lt) goto loc_82EE60E8;
	// clrlwi r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	// cmpwi cr6,r11,134
	cr6.compare<int32_t>(ctx.r11.s32, 134, xer);
	// blt cr6,0x82ee60e8
	if (cr6.lt) goto loc_82EE60E8;
	// cmpwi cr6,r11,137
	cr6.compare<int32_t>(ctx.r11.s32, 137, xer);
	// bgt cr6,0x82ee60e8
	if (cr6.gt) goto loc_82EE60E8;
	// li r25,1
	ctx.r25.s64 = 1;
loc_82EE60E8:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE60F4"))) PPC_WEAK_FUNC(sub_82EE60F4);
PPC_FUNC_IMPL(__imp__sub_82EE60F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE60F8"))) PPC_WEAK_FUNC(sub_82EE60F8);
PPC_FUNC_IMPL(__imp__sub_82EE60F8) {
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
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82ee51f8
	ctx.lr = 0x82EE6110;
	sub_82EE51F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82ee6194
	if (cr6.eq) goto loc_82EE6194;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,757(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ee61ac
	if (cr0.eq) goto loc_82EE61AC;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// beq cr6,0x82ee614c
	if (cr6.eq) goto loc_82EE614C;
	// ble cr6,0x82ee62a4
	if (!cr6.gt) goto loc_82EE62A4;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// ble cr6,0x82ee6194
	if (!cr6.gt) goto loc_82EE6194;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(ctx.r31.s32, 6, xer);
	// bgt cr6,0x82ee62a4
	if (cr6.gt) goto loc_82EE62A4;
loc_82EE614C:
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
	// cmpwi cr6,r11,50
	cr6.compare<int32_t>(ctx.r11.s32, 50, xer);
loc_82EE6190:
	// bge cr6,0x82ee62a4
	if (!cr6.lt) goto loc_82EE62A4;
loc_82EE6194:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EE6198:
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
loc_82EE61AC:
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// beq cr6,0x82ee625c
	if (cr6.eq) goto loc_82EE625C;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// beq cr6,0x82ee61cc
	if (cr6.eq) goto loc_82EE61CC;
	// cmpwi cr6,r31,5
	cr6.compare<int32_t>(ctx.r31.s32, 5, xer);
	// beq cr6,0x82ee6214
	if (cr6.eq) goto loc_82EE6214;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(ctx.r31.s32, 6, xer);
	// bne cr6,0x82ee62a4
	if (!cr6.eq) goto loc_82EE62A4;
loc_82EE61CC:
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
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(ctx.r11.s32, 40, xer);
	// b 0x82ee6190
	goto loc_82EE6190;
loc_82EE6214:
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
	// cmpwi cr6,r11,60
	cr6.compare<int32_t>(ctx.r11.s32, 60, xer);
	// b 0x82ee6190
	goto loc_82EE6190;
loc_82EE625C:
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
	// cmpwi cr6,r11,80
	cr6.compare<int32_t>(ctx.r11.s32, 80, xer);
	// blt cr6,0x82ee6194
	if (cr6.lt) goto loc_82EE6194;
loc_82EE62A4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ee6198
	goto loc_82EE6198;
}

__attribute__((alias("__imp__sub_82EE62AC"))) PPC_WEAK_FUNC(sub_82EE62AC);
PPC_FUNC_IMPL(__imp__sub_82EE62AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE62B0"))) PPC_WEAK_FUNC(sub_82EE62B0);
PPC_FUNC_IMPL(__imp__sub_82EE62B0) {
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
	ctx.lr = 0x82EE62B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1480(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 1480);
	// li r31,176
	ctx.r31.s64 = 176;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// rlwinm r30,r10,31,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// rlwinm r29,r11,7,25,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// bl 0x82ee60f8
	ctx.lr = 0x82EE62D8;
	sub_82EE60F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee679c
	if (cr0.eq) goto loc_82EE679C;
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
	// srawi r9,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 8;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// cmpwi cr6,r9,65
	cr6.compare<int32_t>(ctx.r9.s32, 65, xer);
	// clrlwi r9,r30,24
	ctx.r9.u64 = ctx.r30.u32 & 0xFF;
	// blt cr6,0x82ee6330
	if (cr6.lt) goto loc_82EE6330;
	// clrlwi r9,r29,24
	ctx.r9.u64 = ctx.r29.u32 & 0xFF;
loc_82EE6330:
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cmplwi cr6,r9,115
	cr6.compare<uint32_t>(ctx.r9.u32, 115, xer);
	// bgt cr6,0x82ee6798
	if (cr6.gt) goto loc_82EE6798;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// rlwinm r0,r9,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,14360
	ctx.r12.s64 = ctx.r12.s64 + 14360;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32018
	ctx.r12.s64 = -2098331648;
	// addi r12,r12,25448
	ctx.r12.s64 = ctx.r12.s64 + 25448;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r9.u32) {
	case 0:
		goto loc_82EE6368;
	case 1:
		goto loc_82EE6370;
	case 2:
		goto loc_82EE63B8;
	case 3:
		goto loc_82EE63C0;
	case 4:
		goto loc_82EE63C8;
	case 5:
		goto loc_82EE63D0;
	case 6:
		goto loc_82EE63D8;
	case 7:
		goto loc_82EE63E0;
	case 8:
		goto loc_82EE63E8;
	case 9:
		goto loc_82EE63F0;
	case 10:
		goto loc_82EE63F8;
	case 11:
		goto loc_82EE6400;
	case 12:
		goto loc_82EE6408;
	case 13:
		goto loc_82EE6410;
	case 14:
		goto loc_82EE6418;
	case 15:
		goto loc_82EE6420;
	case 16:
		goto loc_82EE6428;
	case 17:
		goto loc_82EE6430;
	case 18:
		goto loc_82EE6438;
	case 19:
		goto loc_82EE6440;
	case 20:
		goto loc_82EE6448;
	case 21:
		goto loc_82EE6450;
	case 22:
		goto loc_82EE6458;
	case 23:
		goto loc_82EE6460;
	case 24:
		goto loc_82EE6468;
	case 25:
		goto loc_82EE6470;
	case 26:
		goto loc_82EE6478;
	case 27:
		goto loc_82EE6480;
	case 28:
		goto loc_82EE6488;
	case 29:
		goto loc_82EE6490;
	case 30:
		goto loc_82EE6498;
	case 31:
		goto loc_82EE64A0;
	case 32:
		goto loc_82EE64A8;
	case 33:
		goto loc_82EE64B0;
	case 34:
		goto loc_82EE6508;
	case 35:
		goto loc_82EE6510;
	case 36:
		goto loc_82EE6518;
	case 37:
		goto loc_82EE6520;
	case 38:
		goto loc_82EE6528;
	case 39:
		goto loc_82EE6530;
	case 40:
		goto loc_82EE6538;
	case 41:
		goto loc_82EE6540;
	case 42:
		goto loc_82EE6548;
	case 43:
		goto loc_82EE6550;
	case 44:
		goto loc_82EE6558;
	case 45:
		goto loc_82EE6560;
	case 46:
		goto loc_82EE6568;
	case 47:
		goto loc_82EE6570;
	case 48:
		goto loc_82EE6578;
	case 49:
		goto loc_82EE6580;
	case 50:
		goto loc_82EE6588;
	case 51:
		goto loc_82EE6590;
	case 52:
		goto loc_82EE6598;
	case 53:
		goto loc_82EE65A0;
	case 54:
		goto loc_82EE65A8;
	case 55:
		goto loc_82EE65B0;
	case 56:
		goto loc_82EE65B8;
	case 57:
		goto loc_82EE65C0;
	case 58:
		goto loc_82EE65C8;
	case 59:
		goto loc_82EE65D0;
	case 60:
		goto loc_82EE65D8;
	case 61:
		goto loc_82EE65E0;
	case 62:
		goto loc_82EE65E8;
	case 63:
		goto loc_82EE65F0;
	case 64:
		goto loc_82EE65F8;
	case 65:
		goto loc_82EE6600;
	case 66:
		goto loc_82EE6608;
	case 67:
		goto loc_82EE6610;
	case 68:
		goto loc_82EE6618;
	case 69:
		goto loc_82EE6620;
	case 70:
		goto loc_82EE6628;
	case 71:
		goto loc_82EE6630;
	case 72:
		goto loc_82EE6638;
	case 73:
		goto loc_82EE6640;
	case 74:
		goto loc_82EE6648;
	case 75:
		goto loc_82EE6650;
	case 76:
		goto loc_82EE6658;
	case 77:
		goto loc_82EE6660;
	case 78:
		goto loc_82EE6668;
	case 79:
		goto loc_82EE6670;
	case 80:
		goto loc_82EE6678;
	case 81:
		goto loc_82EE6680;
	case 82:
		goto loc_82EE6688;
	case 83:
		goto loc_82EE6690;
	case 84:
		goto loc_82EE6698;
	case 85:
		goto loc_82EE66A0;
	case 86:
		goto loc_82EE66A8;
	case 87:
		goto loc_82EE66B0;
	case 88:
		goto loc_82EE66B8;
	case 89:
		goto loc_82EE66C0;
	case 90:
		goto loc_82EE66C8;
	case 91:
		goto loc_82EE66D0;
	case 92:
		goto loc_82EE66D8;
	case 93:
		goto loc_82EE66E0;
	case 94:
		goto loc_82EE66E8;
	case 95:
		goto loc_82EE66F0;
	case 96:
		goto loc_82EE66F8;
	case 97:
		goto loc_82EE6700;
	case 98:
		goto loc_82EE6708;
	case 99:
		goto loc_82EE6710;
	case 100:
		goto loc_82EE6718;
	case 101:
		goto loc_82EE6720;
	case 102:
		goto loc_82EE6728;
	case 103:
		goto loc_82EE6730;
	case 104:
		goto loc_82EE6738;
	case 105:
		goto loc_82EE6740;
	case 106:
		goto loc_82EE6748;
	case 107:
		goto loc_82EE6750;
	case 108:
		goto loc_82EE6758;
	case 109:
		goto loc_82EE6760;
	case 110:
		goto loc_82EE6768;
	case 111:
		goto loc_82EE6770;
	case 112:
		goto loc_82EE6778;
	case 113:
		goto loc_82EE6780;
	case 114:
		goto loc_82EE6788;
	case 115:
		goto loc_82EE6790;
	default:
		return;
	}
loc_82EE6368:
	// li r31,49
	ctx.r31.s64 = 49;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6370:
	// rlwinm r9,r11,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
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
	// addi r31,r11,18
	ctx.r31.s64 = ctx.r11.s64 + 18;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE63B8:
	// li r31,35
	ctx.r31.s64 = 35;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE63C0:
	// li r31,23
	ctx.r31.s64 = 23;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE63C8:
	// li r31,24
	ctx.r31.s64 = 24;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE63D0:
	// li r31,26
	ctx.r31.s64 = 26;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE63D8:
	// li r31,28
	ctx.r31.s64 = 28;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE63E0:
	// li r31,21
	ctx.r31.s64 = 21;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE63E8:
	// li r31,42
	ctx.r31.s64 = 42;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE63F0:
	// li r31,38
	ctx.r31.s64 = 38;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE63F8:
	// li r31,32
	ctx.r31.s64 = 32;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6400:
	// li r31,33
	ctx.r31.s64 = 33;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6408:
	// li r31,52
	ctx.r31.s64 = 52;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6410:
	// li r31,37
	ctx.r31.s64 = 37;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6418:
	// li r31,36
	ctx.r31.s64 = 36;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6420:
	// li r31,43
	ctx.r31.s64 = 43;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6428:
	// li r31,34
	ctx.r31.s64 = 34;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6430:
	// li r31,29
	ctx.r31.s64 = 29;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6438:
	// li r31,39
	ctx.r31.s64 = 39;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6440:
	// li r31,44
	ctx.r31.s64 = 44;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6448:
	// li r31,51
	ctx.r31.s64 = 51;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6450:
	// li r31,13
	ctx.r31.s64 = 13;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6458:
	// li r31,53
	ctx.r31.s64 = 53;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6460:
	// li r31,45
	ctx.r31.s64 = 45;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6468:
	// li r31,50
	ctx.r31.s64 = 50;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6470:
	// li r31,20
	ctx.r31.s64 = 20;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6478:
	// li r31,30
	ctx.r31.s64 = 30;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6480:
	// li r31,25
	ctx.r31.s64 = 25;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6488:
	// li r31,27
	ctx.r31.s64 = 27;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6490:
	// li r31,40
	ctx.r31.s64 = 40;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6498:
	// li r31,15
	ctx.r31.s64 = 15;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE64A0:
	// li r31,4
	ctx.r31.s64 = 4;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE64A8:
	// li r31,8
	ctx.r31.s64 = 8;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE64B0:
	// rlwinm r9,r11,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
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
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// blt cr6,0x82ee6500
	if (cr6.lt) goto loc_82EE6500;
	// beq cr6,0x82ee64f8
	if (cr6.eq) goto loc_82EE64F8;
	// li r31,11
	ctx.r31.s64 = 11;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE64F8:
	// li r31,10
	ctx.r31.s64 = 10;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6500:
	// li r31,9
	ctx.r31.s64 = 9;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6508:
	// li r31,48
	ctx.r31.s64 = 48;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6510:
	// li r31,56
	ctx.r31.s64 = 56;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6518:
	// li r31,57
	ctx.r31.s64 = 57;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6520:
	// li r31,63
	ctx.r31.s64 = 63;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6528:
	// li r31,61
	ctx.r31.s64 = 61;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6530:
	// li r31,59
	ctx.r31.s64 = 59;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6538:
	// li r31,62
	ctx.r31.s64 = 62;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6540:
	// li r31,60
	ctx.r31.s64 = 60;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6548:
	// li r31,58
	ctx.r31.s64 = 58;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6550:
	// li r31,64
	ctx.r31.s64 = 64;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6558:
	// li r31,65
	ctx.r31.s64 = 65;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6560:
	// li r31,67
	ctx.r31.s64 = 67;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6568:
	// li r31,69
	ctx.r31.s64 = 69;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6570:
	// li r31,70
	ctx.r31.s64 = 70;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6578:
	// li r31,68
	ctx.r31.s64 = 68;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6580:
	// li r31,66
	ctx.r31.s64 = 66;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6588:
	// li r31,75
	ctx.r31.s64 = 75;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6590:
	// li r31,76
	ctx.r31.s64 = 76;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6598:
	// li r31,77
	ctx.r31.s64 = 77;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE65A0:
	// li r31,78
	ctx.r31.s64 = 78;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE65A8:
	// li r31,81
	ctx.r31.s64 = 81;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE65B0:
	// li r31,82
	ctx.r31.s64 = 82;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE65B8:
	// li r31,83
	ctx.r31.s64 = 83;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE65C0:
	// li r31,84
	ctx.r31.s64 = 84;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE65C8:
	// li r31,85
	ctx.r31.s64 = 85;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE65D0:
	// li r31,86
	ctx.r31.s64 = 86;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE65D8:
	// li r31,87
	ctx.r31.s64 = 87;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE65E0:
	// li r31,88
	ctx.r31.s64 = 88;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE65E8:
	// li r31,89
	ctx.r31.s64 = 89;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE65F0:
	// li r31,90
	ctx.r31.s64 = 90;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE65F8:
	// li r31,91
	ctx.r31.s64 = 91;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6600:
	// li r31,92
	ctx.r31.s64 = 92;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6608:
	// li r31,93
	ctx.r31.s64 = 93;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6610:
	// li r31,107
	ctx.r31.s64 = 107;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6618:
	// li r31,114
	ctx.r31.s64 = 114;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6620:
	// li r31,115
	ctx.r31.s64 = 115;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6628:
	// li r31,116
	ctx.r31.s64 = 116;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6630:
	// li r31,117
	ctx.r31.s64 = 117;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6638:
	// li r31,118
	ctx.r31.s64 = 118;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6640:
	// li r31,119
	ctx.r31.s64 = 119;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6648:
	// li r31,120
	ctx.r31.s64 = 120;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6650:
	// li r31,121
	ctx.r31.s64 = 121;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6658:
	// li r31,122
	ctx.r31.s64 = 122;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6660:
	// li r31,123
	ctx.r31.s64 = 123;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6668:
	// li r31,124
	ctx.r31.s64 = 124;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6670:
	// li r31,125
	ctx.r31.s64 = 125;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6678:
	// li r31,126
	ctx.r31.s64 = 126;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6680:
	// li r31,127
	ctx.r31.s64 = 127;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6688:
	// li r31,128
	ctx.r31.s64 = 128;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6690:
	// li r31,129
	ctx.r31.s64 = 129;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6698:
	// li r31,130
	ctx.r31.s64 = 130;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE66A0:
	// li r31,131
	ctx.r31.s64 = 131;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE66A8:
	// li r31,150
	ctx.r31.s64 = 150;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE66B0:
	// li r31,151
	ctx.r31.s64 = 151;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE66B8:
	// li r31,152
	ctx.r31.s64 = 152;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE66C0:
	// li r31,153
	ctx.r31.s64 = 153;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE66C8:
	// li r31,154
	ctx.r31.s64 = 154;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE66D0:
	// li r31,155
	ctx.r31.s64 = 155;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE66D8:
	// li r31,156
	ctx.r31.s64 = 156;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE66E0:
	// li r31,157
	ctx.r31.s64 = 157;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE66E8:
	// li r31,158
	ctx.r31.s64 = 158;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE66F0:
	// li r31,159
	ctx.r31.s64 = 159;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE66F8:
	// li r31,160
	ctx.r31.s64 = 160;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6700:
	// li r31,161
	ctx.r31.s64 = 161;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6708:
	// li r31,135
	ctx.r31.s64 = 135;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6710:
	// li r31,134
	ctx.r31.s64 = 134;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6718:
	// li r31,136
	ctx.r31.s64 = 136;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6720:
	// li r31,137
	ctx.r31.s64 = 137;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6728:
	// li r31,162
	ctx.r31.s64 = 162;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6730:
	// li r31,163
	ctx.r31.s64 = 163;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6738:
	// li r31,164
	ctx.r31.s64 = 164;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6740:
	// li r31,165
	ctx.r31.s64 = 165;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6748:
	// li r31,166
	ctx.r31.s64 = 166;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6750:
	// li r31,167
	ctx.r31.s64 = 167;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6758:
	// li r31,168
	ctx.r31.s64 = 168;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6760:
	// li r31,169
	ctx.r31.s64 = 169;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6768:
	// li r31,170
	ctx.r31.s64 = 170;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6770:
	// li r31,171
	ctx.r31.s64 = 171;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6778:
	// li r31,172
	ctx.r31.s64 = 172;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6780:
	// li r31,173
	ctx.r31.s64 = 173;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6788:
	// li r31,174
	ctx.r31.s64 = 174;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6790:
	// li r31,175
	ctx.r31.s64 = 175;
	// b 0x82ee679c
	goto loc_82EE679C;
loc_82EE6798:
	// li r31,176
	ctx.r31.s64 = 176;
loc_82EE679C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE67A8"))) PPC_WEAK_FUNC(sub_82EE67A8);
PPC_FUNC_IMPL(__imp__sub_82EE67A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EE67B0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,757(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee687c
	if (!cr0.eq) goto loc_82EE687C;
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
	// cmpwi cr6,r11,60
	cr6.compare<int32_t>(ctx.r11.s32, 60, xer);
	// bge cr6,0x82ee687c
	if (!cr6.lt) goto loc_82EE687C;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r11,-21936
	ctx.r31.s64 = ctx.r11.s64 + -21936;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// clrlwi r7,r4,24
	ctx.r7.u64 = ctx.r4.u32 & 0xFF;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r6,-24568(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
loc_82EE6834:
	// lbz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r7.u32, xer);
	// bne cr6,0x82ee6868
	if (!cr6.eq) goto loc_82EE6868;
	// lbz r11,2648(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 2648);
	// lwz r8,2708(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ee6854
	if (cr6.lt) goto loc_82EE6854;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE6854:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ee6888
	if (!cr6.eq) goto loc_82EE6888;
loc_82EE6868:
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmplwi cr6,r9,780
	cr6.compare<uint32_t>(ctx.r9.u32, 780, xer);
	// blt cr6,0x82ee6834
	if (cr6.lt) goto loc_82EE6834;
loc_82EE687C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EE6880:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82EE6888:
	// lbz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// rlwinm r11,r11,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r28,r11,27,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x82ee0250
	ctx.lr = 0x82EE68A0;
	sub_82EE0250(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82ee0868
	ctx.lr = 0x82EE68A8;
	sub_82EE0868(ctx, base);
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// mulli r30,r30,12
	ctx.r30.s64 = ctx.r30.s64 * 12;
	// lwzx r28,r30,r11
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x82ee0250
	ctx.lr = 0x82EE68B8;
	sub_82EE0250(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82ee0bb0
	ctx.lr = 0x82EE68C0;
	sub_82EE0BB0(ctx, base);
	// bl 0x82ee0250
	ctx.lr = 0x82EE68C4;
	sub_82EE0250(ctx, base);
	// bl 0x82ee05a0
	ctx.lr = 0x82EE68C8;
	sub_82EE05A0(ctx, base);
	// addi r11,r31,8
	ctx.r11.s64 = ctx.r31.s64 + 8;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,172(r29)
	PPC_STORE_U32(ctx.r29.u32 + 172, ctx.r10.u32);
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// stb r11,176(r29)
	PPC_STORE_U8(ctx.r29.u32 + 176, ctx.r11.u8);
	// b 0x82ee6880
	goto loc_82EE6880;
}

__attribute__((alias("__imp__sub_82EE68E4"))) PPC_WEAK_FUNC(sub_82EE68E4);
PPC_FUNC_IMPL(__imp__sub_82EE68E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE68E8"))) PPC_WEAK_FUNC(sub_82EE68E8);
PPC_FUNC_IMPL(__imp__sub_82EE68E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82EE68F0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82ee6914
	if (cr6.eq) goto loc_82EE6914;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bne cr6,0x82ee6bc4
	if (!cr6.eq) goto loc_82EE6BC4;
loc_82EE6914:
	// lbz r11,135(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 135);
	// cmplwi cr6,r11,102
	cr6.compare<uint32_t>(ctx.r11.u32, 102, xer);
	// beq cr6,0x82ee6bc4
	if (cr6.eq) goto loc_82EE6BC4;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lbz r11,757(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee6bc4
	if (!cr0.eq) goto loc_82EE6BC4;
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
	// cmpwi cr6,r11,60
	cr6.compare<int32_t>(ctx.r11.s32, 60, xer);
	// bge cr6,0x82ee6bc4
	if (!cr6.lt) goto loc_82EE6BC4;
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
	// blt cr6,0x82ee6998
	if (cr6.lt) goto loc_82EE6998;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EE6998:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,1
	ctx.r3.s64 = 1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x82881ce8
	ctx.lr = 0x82EE69C0;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee69d0
	if (cr0.eq) goto loc_82EE69D0;
	// cntlzw r11,r30
	ctx.r11.u64 = ctx.r30.u32 == 0 ? 32 : __builtin_clz(ctx.r30.u32);
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82EE69D0:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// xori r3,r11,1
	ctx.r3.u64 = ctx.r11.u64 ^ 1;
	// bl 0x82538900
	ctx.lr = 0x82EE69DC;
	sub_82538900(ctx, base);
	// extsh r29,r3
	ctx.r29.s64 = ctx.r3.s16;
	// clrlwi r3,r30,24
	ctx.r3.u64 = ctx.r30.u32 & 0xFF;
	// bl 0x82538900
	ctx.lr = 0x82EE69E8;
	sub_82538900(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// subf r8,r29,r11
	ctx.r8.s64 = ctx.r11.s64 - ctx.r29.s64;
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// lwz r11,-14544(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -14544);
	// bne cr6,0x82ee6a20
	if (!cr6.eq) goto loc_82EE6A20;
	// lha r9,868(r11)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 868));
	// lha r7,40(r11)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 40));
	// add r10,r9,r7
	ctx.r10.u64 = ctx.r9.u64 + ctx.r7.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm. r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq 0x82ee6a24
	if (cr0.eq) goto loc_82EE6A24;
loc_82EE6A20:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82EE6A24:
	// lha r7,868(r11)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 868));
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// lha r11,40(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 40));
	// addi r29,r9,26320
	ctx.r29.s64 = ctx.r9.s64 + 26320;
	// add r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 + ctx.r11.u64;
	// clrlwi r28,r10,24
	ctx.r28.u64 = ctx.r10.u32 & 0xFF;
	// lwz r10,2208(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2208);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee6a5c
	if (cr0.eq) goto loc_82EE6A5C;
	// rlwinm. r11,r10,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ee6a60
	if (cr0.eq) goto loc_82EE6A60;
loc_82EE6A5C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EE6A60:
	// clrlwi r26,r11,24
	ctx.r26.u64 = ctx.r11.u32 & 0xFF;
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// bne cr6,0x82ee6a78
	if (!cr6.eq) goto loc_82EE6A78;
	// rlwinm. r11,r10,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ee6a7c
	if (!cr0.eq) goto loc_82EE6A7C;
loc_82EE6A78:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EE6A7C:
	// clrlwi r27,r11,24
	ctx.r27.u64 = ctx.r11.u32 & 0xFF;
	// cmpwi cr6,r8,3
	cr6.compare<int32_t>(ctx.r8.s32, 3, xer);
	// blt cr6,0x82ee6a94
	if (cr6.lt) goto loc_82EE6A94;
	// rlwinm. r11,r10,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// bne 0x82ee6a98
	if (!cr0.eq) goto loc_82EE6A98;
loc_82EE6A94:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82EE6A98:
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// clrlwi r31,r10,24
	ctx.r31.u64 = ctx.r10.u32 & 0xFF;
	// lwz r3,208(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// bl 0x82749b50
	ctx.lr = 0x82EE6AA8;
	sub_82749B50(ctx, base);
	// lbz r11,2208(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2208);
	// clrlwi. r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// srawi r9,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 1;
	// addze r10,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// beq 0x82ee6afc
	if (cr0.eq) goto loc_82EE6AFC;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// bne cr6,0x82ee6aec
	if (!cr6.eq) goto loc_82EE6AEC;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82ee6b68
	goto loc_82EE6B68;
loc_82EE6AEC:
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r31,r11,6
	ctx.r31.s64 = ctx.r11.s64 + 6;
	// b 0x82ee6b60
	goto loc_82EE6B60;
loc_82EE6AFC:
	// clrlwi. r10,r26,24
	ctx.r10.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ee6b38
	if (!cr0.eq) goto loc_82EE6B38;
	// clrlwi. r10,r27,24
	ctx.r10.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ee6b38
	if (!cr0.eq) goto loc_82EE6B38;
	// clrlwi. r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ee6bc4
	if (cr0.eq) goto loc_82EE6BC4;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// bne cr6,0x82ee6bc4
	if (!cr6.eq) goto loc_82EE6BC4;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r31,r11,4
	ctx.r31.s64 = ctx.r11.s64 + 4;
	// b 0x82ee6b68
	goto loc_82EE6B68;
loc_82EE6B38:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bne cr6,0x82ee6b5c
	if (!cr6.eq) goto loc_82EE6B5C;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r31,r11,2
	ctx.r31.s64 = ctx.r11.s64 + 2;
	// b 0x82ee6b68
	goto loc_82EE6B68;
loc_82EE6B5C:
	// addi r31,r11,8
	ctx.r31.s64 = ctx.r11.s64 + 8;
loc_82EE6B60:
	// cntlzw r10,r30
	ctx.r10.u64 = ctx.r30.u32 == 0 ? 32 : __builtin_clz(ctx.r30.u32);
	// rlwinm r30,r10,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
loc_82EE6B68:
	// cmpwi cr6,r31,10
	cr6.compare<int32_t>(ctx.r31.s32, 10, xer);
	// beq cr6,0x82ee6bc4
	if (cr6.eq) goto loc_82EE6BC4;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// bge cr6,0x82ee6bc4
	if (!cr6.lt) goto loc_82EE6BC4;
	// bl 0x82ee0250
	ctx.lr = 0x82EE6B7C;
	sub_82EE0250(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82ee0868
	ctx.lr = 0x82EE6B84;
	sub_82EE0868(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// rlwinm r30,r31,3,0,28
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r31,r11,-21152
	ctx.r31.s64 = ctx.r11.s64 + -21152;
	// lwzx r29,r30,r31
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// bl 0x82ee0250
	ctx.lr = 0x82EE6B98;
	sub_82EE0250(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82ee0bb0
	ctx.lr = 0x82EE6BA0;
	sub_82EE0BB0(ctx, base);
	// bl 0x82ee0250
	ctx.lr = 0x82EE6BA4;
	sub_82EE0250(ctx, base);
	// bl 0x82ee05a0
	ctx.lr = 0x82EE6BA8;
	sub_82EE05A0(ctx, base);
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// stb r10,176(r25)
	PPC_STORE_U8(ctx.r25.u32 + 176, ctx.r10.u8);
	// stw r11,172(r25)
	PPC_STORE_U32(ctx.r25.u32 + 172, ctx.r11.u32);
	// b 0x82ee6bc8
	goto loc_82EE6BC8;
loc_82EE6BC4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EE6BC8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE6BD0"))) PPC_WEAK_FUNC(sub_82EE6BD0);
PPC_FUNC_IMPL(__imp__sub_82EE6BD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EE6BD8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// li r27,6
	ctx.r27.s64 = 6;
	// lwz r10,-20784(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// addi r3,r10,432
	ctx.r3.s64 = ctx.r10.s64 + 432;
	// lbz r4,2648(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// bl 0x82563980
	ctx.lr = 0x82EE6C08;
	sub_82563980(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,61
	cr6.compare<int32_t>(ctx.r11.s32, 61, xer);
	// beq cr6,0x82ee6db8
	if (cr6.eq) goto loc_82EE6DB8;
	// cmpwi cr6,r11,70
	cr6.compare<int32_t>(ctx.r11.s32, 70, xer);
	// ble cr6,0x82ee6d04
	if (!cr6.gt) goto loc_82EE6D04;
	// cmpwi cr6,r11,74
	cr6.compare<int32_t>(ctx.r11.s32, 74, xer);
	// ble cr6,0x82ee6db8
	if (!cr6.gt) goto loc_82EE6DB8;
	// cmpwi cr6,r11,79
	cr6.compare<int32_t>(ctx.r11.s32, 79, xer);
	// beq cr6,0x82ee6cfc
	if (cr6.eq) goto loc_82EE6CFC;
	// cmpwi cr6,r11,80
	cr6.compare<int32_t>(ctx.r11.s32, 80, xer);
	// beq cr6,0x82ee6cf4
	if (cr6.eq) goto loc_82EE6CF4;
	// cmpwi cr6,r11,106
	cr6.compare<int32_t>(ctx.r11.s32, 106, xer);
	// beq cr6,0x82ee6c48
	if (cr6.eq) goto loc_82EE6C48;
	// cmpwi cr6,r11,108
	cr6.compare<int32_t>(ctx.r11.s32, 108, xer);
	// bne cr6,0x82ee6d04
	if (!cr6.eq) goto loc_82EE6D04;
loc_82EE6C48:
	// lbz r10,556(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 556);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// lbz r4,157(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 157);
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
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ee6c7c
	if (cr6.eq) goto loc_82EE6C7C;
	// bl 0x8287f470
	ctx.lr = 0x82EE6C7C;
	sub_8287F470(ctx, base);
loc_82EE6C7C:
	// bl 0x82547300
	ctx.lr = 0x82EE6C80;
	sub_82547300(ctx, base);
	// lbz r10,556(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 556);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// lbz r4,158(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 158);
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
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ee6cb4
	if (cr6.eq) goto loc_82EE6CB4;
	// bl 0x8287f470
	ctx.lr = 0x82EE6CB4;
	sub_8287F470(ctx, base);
loc_82EE6CB4:
	// bl 0x82547300
	ctx.lr = 0x82EE6CB8;
	sub_82547300(ctx, base);
	// lbz r10,556(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 556);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// lbz r4,159(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 159);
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
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ee6cec
	if (cr6.eq) goto loc_82EE6CEC;
	// bl 0x8287f470
	ctx.lr = 0x82EE6CEC;
	sub_8287F470(ctx, base);
loc_82EE6CEC:
	// bl 0x82547300
	ctx.lr = 0x82EE6CF0;
	sub_82547300(ctx, base);
	// b 0x82ee6db8
	goto loc_82EE6DB8;
loc_82EE6CF4:
	// li r27,2
	ctx.r27.s64 = 2;
	// b 0x82ee6db8
	goto loc_82EE6DB8;
loc_82EE6CFC:
	// li r27,1
	ctx.r27.s64 = 1;
	// b 0x82ee6db8
	goto loc_82EE6DB8;
loc_82EE6D04:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26268
	ctx.r11.s64 = ctx.r11.s64 + 26268;
	// lbz r10,26(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 26);
	// cmplwi cr6,r10,70
	cr6.compare<uint32_t>(ctx.r10.u32, 70, xer);
	// blt cr6,0x82ee6db8
	if (cr6.lt) goto loc_82EE6DB8;
	// lbz r11,27(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 27);
	// cmplwi cr6,r11,70
	cr6.compare<uint32_t>(ctx.r11.u32, 70, xer);
	// blt cr6,0x82ee6db8
	if (cr6.lt) goto loc_82EE6DB8;
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ee6d68
	if (cr6.eq) goto loc_82EE6D68;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82ee6d68
	if (cr6.eq) goto loc_82EE6D68;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ee6d60
	if (cr6.eq) goto loc_82EE6D60;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82ee6d60
	if (cr6.eq) goto loc_82EE6D60;
	// addi r11,r11,-6
	ctx.r11.s64 = ctx.r11.s64 + -6;
	// li r10,50
	ctx.r10.s64 = 50;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x82ee6d6c
	goto loc_82EE6D6C;
loc_82EE6D60:
	// li r10,40
	ctx.r10.s64 = 40;
	// b 0x82ee6d6c
	goto loc_82EE6D6C;
loc_82EE6D68:
	// li r10,20
	ctx.r10.s64 = 20;
loc_82EE6D6C:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lbz r11,-30610(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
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
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x82ee6db8
	if (!cr6.lt) goto loc_82EE6DB8;
	// li r27,5
	ctx.r27.s64 = 5;
loc_82EE6DB8:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE6DC4"))) PPC_WEAK_FUNC(sub_82EE6DC4);
PPC_FUNC_IMPL(__imp__sub_82EE6DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE6DC8"))) PPC_WEAK_FUNC(sub_82EE6DC8);
PPC_FUNC_IMPL(__imp__sub_82EE6DC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EE6DD0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// li r27,5
	ctx.r27.s64 = 5;
	// cmpwi cr6,r5,-2
	cr6.compare<int32_t>(ctx.r5.s32, -2, xer);
	// beq cr6,0x82ee7154
	if (cr6.eq) goto loc_82EE7154;
	// cmpwi cr6,r5,-1
	cr6.compare<int32_t>(ctx.r5.s32, -1, xer);
	// beq cr6,0x82ee70f0
	if (cr6.eq) goto loc_82EE70F0;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x82ee7098
	if (cr6.eq) goto loc_82EE7098;
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// beq cr6,0x82ee6fc8
	if (cr6.eq) goto loc_82EE6FC8;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// beq cr6,0x82ee6f84
	if (cr6.eq) goto loc_82EE6F84;
	// cmpwi cr6,r5,3
	cr6.compare<int32_t>(ctx.r5.s32, 3, xer);
	// beq cr6,0x82ee6f3c
	if (cr6.eq) goto loc_82EE6F3C;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// beq cr6,0x82ee6e80
	if (cr6.eq) goto loc_82EE6E80;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lwz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2208);
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee6e78
	if (!cr0.eq) goto loc_82EE6E78;
	// lbz r9,556(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 556);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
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
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82ee71b0
	if (cr6.lt) goto loc_82EE71B0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bgt cr6,0x82ee71b0
	if (cr6.gt) goto loc_82EE71B0;
loc_82EE6E78:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82ee71f8
	goto loc_82EE71F8;
loc_82EE6E80:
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
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r10,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// subf. r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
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
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq 0x82ee6f28
	if (cr0.eq) goto loc_82EE6F28;
	// beq cr6,0x82ee6f34
	if (cr6.eq) goto loc_82EE6F34;
loc_82EE6F14:
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r27
	ctx.r31.u64 = ctx.r11.u64 & ctx.r27.u64;
	// b 0x82ee71f8
	goto loc_82EE71F8;
loc_82EE6F28:
	// blt cr6,0x82ee6f34
	if (cr6.lt) goto loc_82EE6F34;
loc_82EE6F2C:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// ble cr6,0x82ee6e78
	if (!cr6.gt) goto loc_82EE6E78;
loc_82EE6F34:
	// li r31,4
	ctx.r31.s64 = 4;
	// b 0x82ee71f8
	goto loc_82EE71F8;
loc_82EE6F3C:
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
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
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm. r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee7044
	if (cr0.eq) goto loc_82EE7044;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x82ee6f34
	if (!cr6.gt) goto loc_82EE6F34;
	// b 0x82ee6f2c
	goto loc_82EE6F2C;
loc_82EE6F84:
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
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
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
loc_82EE6FB8:
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ee7090
	if (cr6.eq) goto loc_82EE7090;
	// b 0x82ee6f14
	goto loc_82EE6F14;
loc_82EE6FC8:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lwz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -14544);
	// lha r10,868(r11)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 868));
	// lha r11,40(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 40));
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2208);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// beq 0x82ee704c
	if (cr0.eq) goto loc_82EE704C;
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// beq 0x82ee6fb8
	if (cr0.eq) goto loc_82EE6FB8;
	// rlwinm. r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee7078
	if (cr0.eq) goto loc_82EE7078;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
loc_82EE7040:
	// beq cr6,0x82ee71b0
	if (cr6.eq) goto loc_82EE71B0;
loc_82EE7044:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
	// b 0x82ee71f8
	goto loc_82EE71F8;
loc_82EE704C:
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// beq 0x82ee7080
	if (cr0.eq) goto loc_82EE7080;
loc_82EE7064:
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ee7044
	if (cr6.eq) goto loc_82EE7044;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82ee7090
	if (cr6.eq) goto loc_82EE7090;
loc_82EE7078:
	// li r31,6
	ctx.r31.s64 = 6;
	// b 0x82ee71f8
	goto loc_82EE71F8;
loc_82EE7080:
	// lis r8,24
	ctx.r8.s64 = 1572864;
	// rlwinm r11,r11,0,11,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x180000;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x82ee7044
	if (!cr6.eq) goto loc_82EE7044;
loc_82EE7090:
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x82ee71f8
	goto loc_82EE71F8;
loc_82EE7098:
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2208);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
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
	// bne 0x82ee7064
	if (!cr0.eq) goto loc_82EE7064;
	// lis r8,24
	ctx.r8.s64 = 1572864;
	// rlwinm r11,r11,0,11,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x180000;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// b 0x82ee7040
	goto loc_82EE7040;
loc_82EE70F0:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lwz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2208);
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee714c
	if (!cr0.eq) goto loc_82EE714C;
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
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
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ee6f34
	if (cr6.eq) goto loc_82EE6F34;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82ee7044
	if (!cr6.eq) goto loc_82EE7044;
loc_82EE714C:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82ee71f8
	goto loc_82EE71F8;
loc_82EE7154:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// lwz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2208);
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// beq 0x82ee71b8
	if (cr0.eq) goto loc_82EE71B8;
	// addi r8,r10,-32
	ctx.r8.s64 = ctx.r10.s64 + -32;
	// mulli r10,r9,464
	ctx.r10.s64 = ctx.r9.s64 * 464;
	// cntlzw r9,r8
	ctx.r9.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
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
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82ee71b0
	if (cr6.lt) goto loc_82EE71B0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// ble cr6,0x82ee714c
	if (!cr6.gt) goto loc_82EE714C;
loc_82EE71B0:
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x82ee71f8
	goto loc_82EE71F8;
loc_82EE71B8:
	// addi r6,r10,-32
	ctx.r6.s64 = ctx.r10.s64 + -32;
	// mulli r10,r9,464
	ctx.r10.s64 = ctx.r9.s64 * 464;
	// cntlzw r9,r6
	ctx.r9.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// lis r8,24
	ctx.r8.s64 = 1572864;
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// li r7,4
	ctx.r7.s64 = 4;
	// addi r9,r9,99
	ctx.r9.s64 = ctx.r9.s64 + 99;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,0,11,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x180000;
	// subf r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r7
	ctx.r31.u64 = ctx.r11.u64 & ctx.r7.u64;
loc_82EE71F8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82ee51f8
	ctx.lr = 0x82EE7200;
	sub_82EE51F8(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82ee72a0
	if (!cr6.eq) goto loc_82EE72A0;
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r8,r10,-32
	ctx.r8.s64 = ctx.r10.s64 + -32;
	// mulli r10,r9,464
	ctx.r10.s64 = ctx.r9.s64 * 464;
	// cntlzw r9,r8
	ctx.r9.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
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
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm. r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82ee7278
	if (cr6.lt) goto loc_82EE7278;
	// beq 0x82ee7270
	if (cr0.eq) goto loc_82EE7270;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ee7268
	if (cr6.eq) goto loc_82EE7268;
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r27
	ctx.r31.u64 = ctx.r11.u64 & ctx.r27.u64;
	// b 0x82ee72a0
	goto loc_82EE72A0;
loc_82EE7268:
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x82ee72a0
	goto loc_82EE72A0;
loc_82EE7270:
	// li r31,6
	ctx.r31.s64 = 6;
	// b 0x82ee72a0
	goto loc_82EE72A0;
loc_82EE7278:
	// beq 0x82ee729c
	if (cr0.eq) goto loc_82EE729C;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x82ee7294
	if (!cr6.gt) goto loc_82EE7294;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bgt cr6,0x82ee7294
	if (cr6.gt) goto loc_82EE7294;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82ee72a0
	goto loc_82EE72A0;
loc_82EE7294:
	// li r31,4
	ctx.r31.s64 = 4;
	// b 0x82ee72a0
	goto loc_82EE72A0;
loc_82EE729C:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_82EE72A0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE72AC"))) PPC_WEAK_FUNC(sub_82EE72AC);
PPC_FUNC_IMPL(__imp__sub_82EE72AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE72B0"))) PPC_WEAK_FUNC(sub_82EE72B0);
PPC_FUNC_IMPL(__imp__sub_82EE72B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EE72B8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// li r27,5
	ctx.r27.s64 = 5;
	// cmpwi cr6,r5,-2
	cr6.compare<int32_t>(ctx.r5.s32, -2, xer);
	// beq cr6,0x82ee7644
	if (cr6.eq) goto loc_82EE7644;
	// cmpwi cr6,r5,-1
	cr6.compare<int32_t>(ctx.r5.s32, -1, xer);
	// beq cr6,0x82ee75e4
	if (cr6.eq) goto loc_82EE75E4;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x82ee7570
	if (cr6.eq) goto loc_82EE7570;
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// beq cr6,0x82ee74b0
	if (cr6.eq) goto loc_82EE74B0;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// beq cr6,0x82ee7470
	if (cr6.eq) goto loc_82EE7470;
	// cmpwi cr6,r5,3
	cr6.compare<int32_t>(ctx.r5.s32, 3, xer);
	// beq cr6,0x82ee742c
	if (cr6.eq) goto loc_82EE742C;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// beq cr6,0x82ee7370
	if (cr6.eq) goto loc_82EE7370;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lwz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2208);
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee7360
	if (!cr0.eq) goto loc_82EE7360;
	// lbz r9,556(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 556);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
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
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82ee7368
	if (cr6.lt) goto loc_82EE7368;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bgt cr6,0x82ee7368
	if (cr6.gt) goto loc_82EE7368;
loc_82EE7360:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82ee76b0
	goto loc_82EE76B0;
loc_82EE7368:
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x82ee76b0
	goto loc_82EE76B0;
loc_82EE7370:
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
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r10,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// subf. r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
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
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq 0x82ee7414
	if (cr0.eq) goto loc_82EE7414;
	// blt cr6,0x82ee740c
	if (cr6.lt) goto loc_82EE740C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// ble cr6,0x82ee7360
	if (!cr6.gt) goto loc_82EE7360;
loc_82EE740C:
	// li r31,4
	ctx.r31.s64 = 4;
	// b 0x82ee76b0
	goto loc_82EE76B0;
loc_82EE7414:
	// beq cr6,0x82ee740c
	if (cr6.eq) goto loc_82EE740C;
loc_82EE7418:
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r27
	ctx.r31.u64 = ctx.r11.u64 & ctx.r27.u64;
	// b 0x82ee76b0
	goto loc_82EE76B0;
loc_82EE742C:
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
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
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ee7368
	if (cr6.eq) goto loc_82EE7368;
	// b 0x82ee7418
	goto loc_82EE7418;
loc_82EE7470:
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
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
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// b 0x82ee7414
	goto loc_82EE7414;
loc_82EE74B0:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lwz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -14544);
	// lha r10,868(r11)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 868));
	// lha r11,40(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 40));
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2208);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// beq 0x82ee752c
	if (cr0.eq) goto loc_82EE752C;
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// bne 0x82ee7558
	if (!cr0.eq) goto loc_82EE7558;
	// lis r8,24
	ctx.r8.s64 = 1572864;
	// rlwinm r11,r11,0,11,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x180000;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// b 0x82ee7564
	goto loc_82EE7564;
loc_82EE752C:
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// beq 0x82ee7558
	if (cr0.eq) goto loc_82EE7558;
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// b 0x82ee75c0
	goto loc_82EE75C0;
loc_82EE7550:
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x82ee76b0
	goto loc_82EE76B0;
loc_82EE7558:
	// rlwinm. r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee75cc
	if (cr0.eq) goto loc_82EE75CC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
loc_82EE7564:
	// beq cr6,0x82ee7368
	if (cr6.eq) goto loc_82EE7368;
loc_82EE7568:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
	// b 0x82ee76b0
	goto loc_82EE76B0;
loc_82EE7570:
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// lwz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2208);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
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
	// beq 0x82ee75d4
	if (cr0.eq) goto loc_82EE75D4;
loc_82EE75C0:
	// beq cr6,0x82ee7568
	if (cr6.eq) goto loc_82EE7568;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82ee7550
	if (cr6.eq) goto loc_82EE7550;
loc_82EE75CC:
	// li r31,6
	ctx.r31.s64 = 6;
	// b 0x82ee76b0
	goto loc_82EE76B0;
loc_82EE75D4:
	// beq cr6,0x82ee7568
	if (cr6.eq) goto loc_82EE7568;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82ee7368
	if (cr6.eq) goto loc_82EE7368;
	// b 0x82ee75cc
	goto loc_82EE75CC;
loc_82EE75E4:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lwz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2208);
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee7658
	if (!cr0.eq) goto loc_82EE7658;
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r8,r10,-32
	ctx.r8.s64 = ctx.r10.s64 + -32;
	// mulli r10,r9,464
	ctx.r10.s64 = ctx.r9.s64 * 464;
	// cntlzw r9,r8
	ctx.r9.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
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
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ee740c
	if (cr6.eq) goto loc_82EE740C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82ee7658
	if (cr6.eq) goto loc_82EE7658;
	// b 0x82ee7568
	goto loc_82EE7568;
loc_82EE7644:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lwz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2208);
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee7660
	if (cr0.eq) goto loc_82EE7660;
loc_82EE7658:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82ee76b0
	goto loc_82EE76B0;
loc_82EE7660:
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lis r8,24
	ctx.r8.s64 = 1572864;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r7,4
	ctx.r7.s64 = 4;
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r6,r10,-32
	ctx.r6.s64 = ctx.r10.s64 + -32;
	// mulli r10,r9,464
	ctx.r10.s64 = ctx.r9.s64 * 464;
	// cntlzw r9,r6
	ctx.r9.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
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
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,0,11,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x180000;
	// subf r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r7
	ctx.r31.u64 = ctx.r11.u64 & ctx.r7.u64;
loc_82EE76B0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82ee51f8
	ctx.lr = 0x82EE76B8;
	sub_82EE51F8(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82ee7738
	if (!cr6.eq) goto loc_82EE7738;
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r8,r10,-32
	ctx.r8.s64 = ctx.r10.s64 + -32;
	// mulli r10,r9,464
	ctx.r10.s64 = ctx.r9.s64 * 464;
	// cntlzw r9,r8
	ctx.r9.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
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
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// blt cr6,0x82ee7720
	if (cr6.lt) goto loc_82EE7720;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ee7734
	if (cr6.eq) goto loc_82EE7734;
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// li r10,6
	ctx.r10.s64 = 6;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x82ee7738
	goto loc_82EE7738;
loc_82EE7720:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82ee7734
	if (cr6.lt) goto loc_82EE7734;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// li r31,0
	ctx.r31.s64 = 0;
	// ble cr6,0x82ee7738
	if (!cr6.gt) goto loc_82EE7738;
loc_82EE7734:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_82EE7738:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE7744"))) PPC_WEAK_FUNC(sub_82EE7744);
PPC_FUNC_IMPL(__imp__sub_82EE7744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE7748"))) PPC_WEAK_FUNC(sub_82EE7748);
PPC_FUNC_IMPL(__imp__sub_82EE7748) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EE7750;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// li r27,5
	ctx.r27.s64 = 5;
	// cmpwi cr6,r5,-2
	cr6.compare<int32_t>(ctx.r5.s32, -2, xer);
	// beq cr6,0x82ee7ae4
	if (cr6.eq) goto loc_82EE7AE4;
	// cmpwi cr6,r5,-1
	cr6.compare<int32_t>(ctx.r5.s32, -1, xer);
	// beq cr6,0x82ee7a88
	if (cr6.eq) goto loc_82EE7A88;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x82ee7a04
	if (cr6.eq) goto loc_82EE7A04;
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// beq cr6,0x82ee7968
	if (cr6.eq) goto loc_82EE7968;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// beq cr6,0x82ee7914
	if (cr6.eq) goto loc_82EE7914;
	// cmpwi cr6,r5,3
	cr6.compare<int32_t>(ctx.r5.s32, 3, xer);
	// beq cr6,0x82ee78cc
	if (cr6.eq) goto loc_82EE78CC;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// beq cr6,0x82ee7808
	if (cr6.eq) goto loc_82EE7808;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lwz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2208);
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee77f8
	if (!cr0.eq) goto loc_82EE77F8;
	// lbz r9,556(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 556);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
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
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82ee7800
	if (cr6.lt) goto loc_82EE7800;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bgt cr6,0x82ee7800
	if (cr6.gt) goto loc_82EE7800;
loc_82EE77F8:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82ee7ae8
	goto loc_82EE7AE8;
loc_82EE7800:
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x82ee7ae8
	goto loc_82EE7AE8;
loc_82EE7808:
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
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r10,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// subf. r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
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
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq 0x82ee78b4
	if (cr0.eq) goto loc_82EE78B4;
	// beq cr6,0x82ee7800
	if (cr6.eq) goto loc_82EE7800;
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// li r10,4
	ctx.r10.s64 = 4;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x82ee7ae8
	goto loc_82EE7AE8;
loc_82EE78B4:
	// beq cr6,0x82ee790c
	if (cr6.eq) goto loc_82EE790C;
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r27
	ctx.r31.u64 = ctx.r11.u64 & ctx.r27.u64;
	// b 0x82ee7ae8
	goto loc_82EE7AE8;
loc_82EE78CC:
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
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
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// b 0x82ee78b4
	goto loc_82EE78B4;
loc_82EE790C:
	// li r31,4
	ctx.r31.s64 = 4;
	// b 0x82ee7ae8
	goto loc_82EE7AE8;
loc_82EE7914:
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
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
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
loc_82EE7948:
	// rlwinm. r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee7960
	if (cr0.eq) goto loc_82EE7960;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82ee7800
	if (cr6.eq) goto loc_82EE7800;
loc_82EE7958:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
	// b 0x82ee7ae8
	goto loc_82EE7AE8;
loc_82EE7960:
	// li r31,6
	ctx.r31.s64 = 6;
	// b 0x82ee7ae8
	goto loc_82EE7AE8;
loc_82EE7968:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lwz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -14544);
	// lha r10,868(r11)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 868));
	// lha r11,40(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 40));
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// beq 0x82ee79d8
	if (cr0.eq) goto loc_82EE79D8;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lwz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2208);
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// bne 0x82ee79e8
	if (!cr0.eq) goto loc_82EE79E8;
	// b 0x82ee7948
	goto loc_82EE7948;
loc_82EE79D8:
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_82EE79E4:
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
loc_82EE79E8:
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ee7958
	if (cr6.eq) goto loc_82EE7958;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82ee7960
	if (!cr6.eq) goto loc_82EE7960;
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x82ee7ae8
	goto loc_82EE7AE8;
loc_82EE7A04:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// lwz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2208);
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// beq 0x82ee7a64
	if (cr0.eq) goto loc_82EE7A64;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// mulli r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 * 464;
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
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82ee7960
	if (cr6.lt) goto loc_82EE7960;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bgt cr6,0x82ee7960
	if (cr6.gt) goto loc_82EE7960;
	// b 0x82ee7958
	goto loc_82EE7958;
loc_82EE7A64:
	// addi r8,r10,-32
	ctx.r8.s64 = ctx.r10.s64 + -32;
	// mulli r10,r9,464
	ctx.r10.s64 = ctx.r9.s64 * 464;
	// cntlzw r9,r8
	ctx.r9.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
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
	// b 0x82ee79e4
	goto loc_82EE79E4;
loc_82EE7A88:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lwz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2208);
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee7ae4
	if (!cr0.eq) goto loc_82EE7AE4;
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lis r8,24
	ctx.r8.s64 = 1572864;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r31,4
	ctx.r31.s64 = 4;
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r7,r10,-32
	ctx.r7.s64 = ctx.r10.s64 + -32;
	// mulli r10,r9,464
	ctx.r10.s64 = ctx.r9.s64 * 464;
	// cntlzw r9,r7
	ctx.r9.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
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
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,0,11,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x180000;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x82ee7ae8
	if (!cr6.eq) goto loc_82EE7AE8;
loc_82EE7AE4:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82EE7AE8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82ee51f8
	ctx.lr = 0x82EE7AF0;
	sub_82EE51F8(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82ee7b70
	if (!cr6.eq) goto loc_82EE7B70;
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r8,r10,-32
	ctx.r8.s64 = ctx.r10.s64 + -32;
	// mulli r10,r9,464
	ctx.r10.s64 = ctx.r9.s64 * 464;
	// cntlzw r9,r8
	ctx.r9.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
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
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// blt cr6,0x82ee7b58
	if (cr6.lt) goto loc_82EE7B58;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ee7b6c
	if (cr6.eq) goto loc_82EE7B6C;
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// li r10,6
	ctx.r10.s64 = 6;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x82ee7b70
	goto loc_82EE7B70;
loc_82EE7B58:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82ee7b6c
	if (cr6.lt) goto loc_82EE7B6C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// li r31,0
	ctx.r31.s64 = 0;
	// ble cr6,0x82ee7b70
	if (!cr6.gt) goto loc_82EE7B70;
loc_82EE7B6C:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_82EE7B70:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE7B7C"))) PPC_WEAK_FUNC(sub_82EE7B7C);
PPC_FUNC_IMPL(__imp__sub_82EE7B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE7B80"))) PPC_WEAK_FUNC(sub_82EE7B80);
PPC_FUNC_IMPL(__imp__sub_82EE7B80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EE7B88;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lwz r10,-20784(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// addi r3,r10,432
	ctx.r3.s64 = ctx.r10.s64 + 432;
	// lbz r4,2648(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// bl 0x82563980
	ctx.lr = 0x82EE7BAC;
	sub_82563980(ctx, base);
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,2712(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// bl 0x82ee5160
	ctx.lr = 0x82EE7BC0;
	sub_82EE5160(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1224(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1224);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ee7be0
	if (cr0.eq) goto loc_82EE7BE0;
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82ee7d24
	goto loc_82EE7D24;
loc_82EE7BE0:
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,2712(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// bl 0x82ee52e0
	ctx.lr = 0x82EE7BF0;
	sub_82EE52E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee7d20
	if (!cr0.eq) goto loc_82EE7D20;
	// cmpwi cr6,r29,-2
	cr6.compare<int32_t>(ctx.r29.s32, -2, xer);
	// blt cr6,0x82ee7d20
	if (cr6.lt) goto loc_82EE7D20;
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,2712(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// bl 0x82ee5258
	ctx.lr = 0x82EE7C10;
	sub_82EE5258(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee7c60
	if (cr0.eq) goto loc_82EE7C60;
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
	// addi r11,r10,6
	ctx.r11.s64 = ctx.r10.s64 + 6;
	// b 0x82ee7d24
	goto loc_82EE7D24;
loc_82EE7C60:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq cr6,0x82ee7cd8
	if (cr6.eq) goto loc_82EE7CD8;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// beq cr6,0x82ee7cd8
	if (cr6.eq) goto loc_82EE7CD8;
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,2712(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// bl 0x82ee51f8
	ctx.lr = 0x82EE7C80;
	sub_82EE51F8(ctx, base);
	// addi r11,r3,-3
	ctx.r11.s64 = ctx.r3.s64 + -3;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee7cd8
	if (!cr0.eq) goto loc_82EE7CD8;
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
	// addi r11,r10,3
	ctx.r11.s64 = ctx.r10.s64 + 3;
	// b 0x82ee7d24
	goto loc_82EE7D24;
loc_82EE7CD8:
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
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// b 0x82ee7d24
	goto loc_82EE7D24;
loc_82EE7D20:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82EE7D24:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stb r11,161(r28)
	PPC_STORE_U8(ctx.r28.u32 + 161, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE7D40"))) PPC_WEAK_FUNC(sub_82EE7D40);
PPC_FUNC_IMPL(__imp__sub_82EE7D40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82EE7D48;
	__savegprlr_14(ctx, base);
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a158c8
	ctx.lr = 0x82EE7D50;
	__savefpr_28(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// bl 0x8227a2d0
	ctx.lr = 0x82EE7D5C;
	sub_8227A2D0(ctx, base);
	// lis r24,-31944
	ctx.r24.s64 = -2093481984;
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// lis r18,-31919
	ctx.r18.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,-24568(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -24568);
	// lwz r10,-20784(r18)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r18.u32 + -20784);
	// addi r3,r10,432
	ctx.r3.s64 = ctx.r10.s64 + 432;
	// lbz r4,2648(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// bl 0x82563980
	ctx.lr = 0x82EE7D80;
	sub_82563980(ctx, base);
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// bl 0x82ee5160
	ctx.lr = 0x82EE7D90;
	sub_82EE5160(ctx, base);
	// srawi r11,r3,31
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7FFFFFFF) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 31;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// xor r10,r3,r11
	ctx.r10.u64 = ctx.r3.u64 ^ ctx.r11.u64;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// ble cr6,0x82ee7db8
	if (!cr6.gt) goto loc_82EE7DB8;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r30,4
	ctx.r30.s64 = 4;
	// bgt cr6,0x82ee7db8
	if (cr6.gt) goto loc_82EE7DB8;
	// li r30,-4
	ctx.r30.s64 = -4;
loc_82EE7DB8:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82EE7DC0;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r14,1
	ctx.r14.s64 = 1;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// beq 0x82ee7dd8
	if (cr0.eq) goto loc_82EE7DD8;
	// li r31,14
	ctx.r31.s64 = 14;
	// b 0x82ee7dec
	goto loc_82EE7DEC;
loc_82EE7DD8:
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82881ce8
	ctx.lr = 0x82EE7DE0;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee7df4
	if (cr0.eq) goto loc_82EE7DF4;
	// li r31,102
	ctx.r31.s64 = 102;
loc_82EE7DEC:
	// li r21,0
	ctx.r21.s64 = 0;
	// b 0x82ee855c
	goto loc_82EE855C;
loc_82EE7DF4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stb r14,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r14.u8);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,514
	ctx.r9.s64 = 33685504;
	// li r22,0
	ctx.r22.s64 = 0;
	// ori r9,r9,13
	ctx.r9.u64 = ctx.r9.u64 | 13;
	// addi r10,r10,10428
	ctx.r10.s64 = ctx.r10.s64 + 10428;
	// lfs f28,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f28.f64 = double(temp.f32);
	// stfs f28,116(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stw r22,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r22.u32);
	// stfs f28,120(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stb r22,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r22.u8);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// mr r17,r22
	ctx.r17.u64 = ctx.r22.u64;
	// mr r15,r22
	ctx.r15.u64 = ctx.r22.u64;
	// mr r16,r22
	ctx.r16.u64 = ctx.r22.u64;
	// bl 0x822715b8
	ctx.lr = 0x82EE7E40;
	sub_822715B8(ctx, base);
	// lbz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ee7e50
	if (!cr6.eq) goto loc_82EE7E50;
	// mr r17,r14
	ctx.r17.u64 = ctx.r14.u64;
loc_82EE7E50:
	// lwz r11,1480(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 1480);
	// lbz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 52);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ee7e64
	if (cr0.eq) goto loc_82EE7E64;
	// mr r15,r14
	ctx.r15.u64 = ctx.r14.u64;
loc_82EE7E64:
	// lwz r10,-24568(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + -24568);
	// lbz r11,2649(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2649);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82ee7eb8
	if (cr6.eq) goto loc_82EE7EB8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ee7eb8
	if (cr6.eq) goto loc_82EE7EB8;
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ee7e8c
	if (cr6.lt) goto loc_82EE7E8C;
	// mr r11,r14
	ctx.r11.u64 = ctx.r14.u64;
loc_82EE7E8C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lfs f2,152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EE7EA8;
	sub_82548210(ctx, base);
	// lis r11,144
	ctx.r11.s64 = 9437184;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x82ee7eb8
	if (!cr6.gt) goto loc_82EE7EB8;
	// mr r16,r14
	ctx.r16.u64 = ctx.r14.u64;
loc_82EE7EB8:
	// lbz r11,556(r19)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r19.u32 + 556);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x8227afe0
	ctx.lr = 0x82EE7ED4;
	sub_8227AFE0(ctx, base);
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// blt cr6,0x82ee7f50
	if (cr6.lt) goto loc_82EE7F50;
	// lwz r11,856(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 856);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82ee7ef0
	if (!cr6.eq) goto loc_82EE7EF0;
	// mr r31,r14
	ctx.r31.u64 = ctx.r14.u64;
	// b 0x82ee7f04
	goto loc_82EE7F04;
loc_82EE7EF0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227b028
	ctx.lr = 0x82EE7EF8;
	sub_8227B028(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ee7f50
	if (!cr0.eq) goto loc_82EE7F50;
	// mr r31,r22
	ctx.r31.u64 = ctx.r22.u64;
loc_82EE7F04:
	// lbz r11,556(r19)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r19.u32 + 556);
	// lwz r3,-20784(r18)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r18.u32 + -20784);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x828757c8
	ctx.lr = 0x82EE7F20;
	sub_828757C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee7f2c
	if (cr0.eq) goto loc_82EE7F2C;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
loc_82EE7F2C:
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// beq cr6,0x82ee7f64
	if (cr6.eq) goto loc_82EE7F64;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// beq cr6,0x82ee7f50
	if (cr6.eq) goto loc_82EE7F50;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82ee6dc8
	ctx.lr = 0x82EE7F4C;
	sub_82EE6DC8(ctx, base);
	// b 0x82ee7f74
	goto loc_82EE7F74;
loc_82EE7F50:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82ee7748
	ctx.lr = 0x82EE7F60;
	sub_82EE7748(ctx, base);
	// b 0x82ee7f74
	goto loc_82EE7F74;
loc_82EE7F64:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82ee72b0
	ctx.lr = 0x82EE7F74;
	sub_82EE72B0(ctx, base);
loc_82EE7F74:
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// lwz r8,-24568(r24)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r24.u32 + -24568);
	// lis r6,-32250
	ctx.r6.s64 = -2113536000;
	// lbz r11,-30610(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + -30610);
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r9,-31959
	ctx.r9.s64 = -2094465024;
	// lfs f29,-19064(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -19064);
	ctx.f29.f64 = double(temp.f32);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// lfs f30,7644(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 7644);
	ctx.f30.f64 = double(temp.f32);
	// lis r25,-32239
	ctx.r25.s64 = -2112815104;
	// lfs f31,14592(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 14592);
	ctx.f31.f64 = double(temp.f32);
	// lis r26,-32239
	ctx.r26.s64 = -2112815104;
	// addi r23,r10,26320
	ctx.r23.s64 = ctx.r10.s64 + 26320;
	// addi r27,r9,-21984
	ctx.r27.s64 = ctx.r9.s64 + -21984;
loc_82EE7FB0:
	// lwz r10,-20784(r18)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r18.u32 + -20784);
	// cmplwi cr6,r21,1
	cr6.compare<uint32_t>(ctx.r21.u32, 1, xer);
	// lbz r10,757(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 757);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82ee80a8
	if (!cr0.eq) goto loc_82EE80A8;
	// blt cr6,0x82ee8030
	if (cr6.lt) goto loc_82EE8030;
	// cmplwi cr6,r21,1
	cr6.compare<uint32_t>(ctx.r21.u32, 1, xer);
	// beq cr6,0x82ee8028
	if (cr6.eq) goto loc_82EE8028;
	// cmplwi cr6,r21,3
	cr6.compare<uint32_t>(ctx.r21.u32, 3, xer);
	// blt cr6,0x82ee801c
	if (cr6.lt) goto loc_82EE801C;
	// beq cr6,0x82ee8014
	if (cr6.eq) goto loc_82EE8014;
	// cmplwi cr6,r21,5
	cr6.compare<uint32_t>(ctx.r21.u32, 5, xer);
	// blt cr6,0x82ee8008
	if (cr6.lt) goto loc_82EE8008;
	// beq cr6,0x82ee7ffc
	if (cr6.eq) goto loc_82EE7FFC;
	// cmplwi cr6,r21,7
	cr6.compare<uint32_t>(ctx.r21.u32, 7, xer);
	// bge cr6,0x82ee7ffc
	if (!cr6.lt) goto loc_82EE7FFC;
	// addi r30,r27,32
	ctx.r30.s64 = ctx.r27.s64 + 32;
	// li r29,9
	ctx.r29.s64 = 9;
	// b 0x82ee8038
	goto loc_82EE8038;
loc_82EE7FFC:
	// addi r30,r27,24
	ctx.r30.s64 = ctx.r27.s64 + 24;
	// li r29,8
	ctx.r29.s64 = 8;
	// b 0x82ee8038
	goto loc_82EE8038;
loc_82EE8008:
	// addi r30,r27,12
	ctx.r30.s64 = ctx.r27.s64 + 12;
	// li r29,10
	ctx.r29.s64 = 10;
	// b 0x82ee8038
	goto loc_82EE8038;
loc_82EE8014:
	// addi r30,r27,8
	ctx.r30.s64 = ctx.r27.s64 + 8;
	// b 0x82ee8020
	goto loc_82EE8020;
loc_82EE801C:
	// addi r30,r27,4
	ctx.r30.s64 = ctx.r27.s64 + 4;
loc_82EE8020:
	// li r29,3
	ctx.r29.s64 = 3;
	// b 0x82ee8038
	goto loc_82EE8038;
loc_82EE8028:
	// addi r30,r27,1
	ctx.r30.s64 = ctx.r27.s64 + 1;
	// b 0x82ee8034
	goto loc_82EE8034;
loc_82EE8030:
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
loc_82EE8034:
	// mr r29,r14
	ctx.r29.u64 = ctx.r14.u64;
loc_82EE8038:
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82ee62b0
	ctx.lr = 0x82EE8048;
	sub_82EE62B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,176
	cr6.compare<uint32_t>(ctx.r11.u32, 176, xer);
	// beq cr6,0x82ee8064
	if (cr6.eq) goto loc_82EE8064;
	// lbz r10,156(r20)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r20.u32 + 156);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ee8180
	if (!cr6.eq) goto loc_82EE8180;
loc_82EE8064:
	// lbz r11,-30610(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + -30610);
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
	// mullw r10,r11,r29
	ctx.r10.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r29.s32);
	// stb r11,-30610(r28)
	PPC_STORE_U8(ctx.r28.u32 + -30610, ctx.r11.u8);
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// lbzx r31,r10,r30
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r30.u32);
	// b 0x82ee8184
	goto loc_82EE8184;
loc_82EE80A8:
	// blt cr6,0x82ee8174
	if (cr6.lt) goto loc_82EE8174;
	// cmplwi cr6,r21,1
	cr6.compare<uint32_t>(ctx.r21.u32, 1, xer);
	// beq cr6,0x82ee8138
	if (cr6.eq) goto loc_82EE8138;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// addi r30,r27,44
	ctx.r30.s64 = ctx.r27.s64 + 44;
	// li r29,2
	ctx.r29.s64 = 2;
	// bl 0x82ee62b0
	ctx.lr = 0x82EE80CC;
	sub_82EE62B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,176
	cr6.compare<uint32_t>(ctx.r11.u32, 176, xer);
	// beq cr6,0x82ee80f0
	if (cr6.eq) goto loc_82EE80F0;
	// lbz r10,156(r20)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r20.u32 + 156);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82ee80f0
	if (cr6.eq) goto loc_82EE80F0;
	// cmpwi cr6,r22,1
	cr6.compare<int32_t>(ctx.r22.s32, 1, xer);
	// ble cr6,0x82ee8180
	if (!cr6.gt) goto loc_82EE8180;
loc_82EE80F0:
	// lbz r11,-30610(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + -30610);
	// addi r10,r27,44
	ctx.r10.s64 = ctx.r27.s64 + 44;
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
	// stb r11,-30610(r28)
	PPC_STORE_U8(ctx.r28.u32 + -30610, ctx.r11.u8);
	// srawi r9,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 8;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// lbzx r31,r9,r10
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// b 0x82ee8184
	goto loc_82EE8184;
loc_82EE8138:
	// lbz r31,1(r27)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r27.u32 + 1);
	// addi r30,r27,1
	ctx.r30.s64 = ctx.r27.s64 + 1;
loc_82EE8140:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,5,19,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1FE0;
	// mr r29,r14
	ctx.r29.u64 = ctx.r14.u64;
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
	// stb r11,-30610(r28)
	PPC_STORE_U8(ctx.r28.u32 + -30610, ctx.r11.u8);
	// b 0x82ee8188
	goto loc_82EE8188;
loc_82EE8174:
	// lbz r31,0(r27)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r27.u32 + 0);
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// b 0x82ee8140
	goto loc_82EE8140;
loc_82EE8180:
	// lbz r11,-30610(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + -30610);
loc_82EE8184:
	// lwz r8,-24568(r24)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r24.u32 + -24568);
loc_82EE8188:
	// clrlwi r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	// cmpwi cr6,r10,108
	cr6.compare<int32_t>(ctx.r10.s32, 108, xer);
	// bgt cr6,0x82ee864c
	if (cr6.gt) goto loc_82EE864C;
	// beq cr6,0x82ee8278
	if (cr6.eq) goto loc_82EE8278;
	// cmpwi cr6,r10,104
	cr6.compare<int32_t>(ctx.r10.s32, 104, xer);
	// bgt cr6,0x82ee8268
	if (cr6.gt) goto loc_82EE8268;
	// beq cr6,0x82ee8260
	if (cr6.eq) goto loc_82EE8260;
	// cmpwi cr6,r10,16
	cr6.compare<int32_t>(ctx.r10.s32, 16, xer);
	// blt cr6,0x82ee8414
	if (cr6.lt) goto loc_82EE8414;
	// cmpwi cr6,r10,17
	cr6.compare<int32_t>(ctx.r10.s32, 17, xer);
	// ble cr6,0x82ee8254
	if (!cr6.gt) goto loc_82EE8254;
	// cmpwi cr6,r10,55
	cr6.compare<int32_t>(ctx.r10.s32, 55, xer);
	// beq cr6,0x82ee820c
	if (cr6.eq) goto loc_82EE820C;
	// cmpwi cr6,r10,78
	cr6.compare<int32_t>(ctx.r10.s32, 78, xer);
	// ble cr6,0x82ee8414
	if (!cr6.gt) goto loc_82EE8414;
	// cmpwi cr6,r10,80
	cr6.compare<int32_t>(ctx.r10.s32, 80, xer);
	// bgt cr6,0x82ee8414
	if (cr6.gt) goto loc_82EE8414;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,5,19,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1FE0;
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
	// mulli r10,r11,3
	ctx.r10.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r28)
	PPC_STORE_U8(ctx.r28.u32 + -30610, ctx.r11.u8);
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// addze. r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ee8414
	if (cr0.eq) goto loc_82EE8414;
	// b 0x82ee824c
	goto loc_82EE824C;
loc_82EE820C:
	// lbz r10,2648(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 2648);
	// lwz r9,2708(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 2708);
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// blt cr6,0x82ee8220
	if (cr6.lt) goto loc_82EE8220;
	// mr r10,r14
	ctx.r10.u64 = ctx.r14.u64;
loc_82EE8220:
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(ctx.r17.s32, 0, xer);
	// beq cr6,0x82ee824c
	if (cr6.eq) goto loc_82EE824C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lfs f0,11184(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f31.f64));
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lfs f13,144(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x82ee8414
	if (!cr6.gt) goto loc_82EE8414;
loc_82EE824C:
	// li r31,176
	ctx.r31.s64 = 176;
	// b 0x82ee8414
	goto loc_82EE8414;
loc_82EE8254:
	// cmpwi cr6,r15,0
	cr6.compare<int32_t>(ctx.r15.s32, 0, xer);
loc_82EE8258:
	// bne cr6,0x82ee8414
	if (!cr6.eq) goto loc_82EE8414;
	// b 0x82ee824c
	goto loc_82EE824C;
loc_82EE8260:
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(ctx.r16.s32, 0, xer);
	// b 0x82ee8258
	goto loc_82EE8258;
loc_82EE8268:
	// cmpwi cr6,r10,105
	cr6.compare<int32_t>(ctx.r10.s32, 105, xer);
	// beq cr6,0x82ee82f8
	if (cr6.eq) goto loc_82EE82F8;
	// cmpwi cr6,r10,106
	cr6.compare<int32_t>(ctx.r10.s32, 106, xer);
	// bne cr6,0x82ee8414
	if (!cr6.eq) goto loc_82EE8414;
loc_82EE8278:
	// lbz r11,2648(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 2648);
	// lwz r10,2708(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ee828c
	if (cr6.lt) goto loc_82EE828C;
	// mr r11,r14
	ctx.r11.u64 = ctx.r14.u64;
loc_82EE828C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82274ff8
	ctx.lr = 0x82EE829C;
	sub_82274FF8(ctx, base);
	// lwz r11,-20784(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + -20784);
	// lbz r11,757(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 757);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ee8394
	if (!cr6.eq) goto loc_82EE8394;
	// lbz r11,-30610(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + -30610);
	// addi r10,r27,44
	ctx.r10.s64 = ctx.r27.s64 + 44;
	// li r29,2
	ctx.r29.s64 = 2;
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
	// stb r11,-30610(r28)
	PPC_STORE_U8(ctx.r28.u32 + -30610, ctx.r11.u8);
	// srawi r9,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 8;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// lbzx r31,r9,r10
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// b 0x82ee8410
	goto loc_82EE8410;
loc_82EE82F8:
	// lbz r10,2648(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 2648);
	// lwz r9,2708(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 2708);
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// blt cr6,0x82ee830c
	if (cr6.lt) goto loc_82EE830C;
	// mr r10,r14
	ctx.r10.u64 = ctx.r14.u64;
loc_82EE830C:
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(ctx.r17.s32, 0, xer);
	// beq cr6,0x82ee8338
	if (cr6.eq) goto loc_82EE8338;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lfs f0,11184(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f31.f64));
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lfs f13,144(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x82ee833c
	if (!cr6.gt) goto loc_82EE833C;
loc_82EE8338:
	// li r31,176
	ctx.r31.s64 = 176;
loc_82EE833C:
	// lwz r10,-20784(r18)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r18.u32 + -20784);
	// lbz r10,757(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 757);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82ee8414
	if (!cr6.eq) goto loc_82EE8414;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,5,19,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1FE0;
	// addi r9,r27,44
	ctx.r9.s64 = ctx.r27.s64 + 44;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// li r29,2
	ctx.r29.s64 = 2;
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
	// stb r11,-30610(r28)
	PPC_STORE_U8(ctx.r28.u32 + -30610, ctx.r11.u8);
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// lbzx r31,r10,r9
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// b 0x82ee8414
	goto loc_82EE8414;
loc_82EE8394:
	// lbz r11,2208(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 2208);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ee83ac
	if (cr6.eq) goto loc_82EE83AC;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82ee8408
	if (!cr6.eq) goto loc_82EE8408;
loc_82EE83AC:
	// lbz r11,556(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// beq cr6,0x82ee8408
	if (cr6.eq) goto loc_82EE8408;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822750b0
	ctx.lr = 0x82EE83C4;
	sub_822750B0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbz r11,14852(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 14852);
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x82287b68
	ctx.lr = 0x82EE83DC;
	sub_82287B68(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82ee8408
	if (cr6.eq) goto loc_82EE8408;
	// lwz r11,1848(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1848);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82ee8638
	if (!cr6.eq) goto loc_82EE8638;
	// lbz r11,130(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 130);
	// cmplwi cr6,r11,163
	cr6.compare<uint32_t>(ctx.r11.u32, 163, xer);
	// bne cr6,0x82ee8638
	if (!cr6.eq) goto loc_82EE8638;
	// lfs f0,136(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f28
	cr6.compare(ctx.f0.f64, ctx.f28.f64);
	// bge cr6,0x82ee8638
	if (!cr6.lt) goto loc_82EE8638;
loc_82EE8408:
	// li r31,176
	ctx.r31.s64 = 176;
loc_82EE840C:
	// lbz r11,-30610(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + -30610);
loc_82EE8410:
	// lwz r8,-24568(r24)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r24.u32 + -24568);
loc_82EE8414:
	// clrlwi r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	// addi r22,r22,1
	ctx.r22.s64 = ctx.r22.s64 + 1;
	// cmplwi cr6,r10,176
	cr6.compare<uint32_t>(ctx.r10.u32, 176, xer);
	// bge cr6,0x82ee7fb0
	if (!cr6.lt) goto loc_82EE7FB0;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// ble cr6,0x82ee8440
	if (!cr6.gt) goto loc_82EE8440;
	// lbz r9,156(r20)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r20.u32 + 156);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82ee8440
	if (!cr6.eq) goto loc_82EE8440;
	// cmpwi cr6,r22,10
	cr6.compare<int32_t>(ctx.r22.s32, 10, xer);
	// blt cr6,0x82ee7fb0
	if (cr6.lt) goto loc_82EE7FB0;
loc_82EE8440:
	// cmplwi cr6,r10,106
	cr6.compare<uint32_t>(ctx.r10.u32, 106, xer);
	// beq cr6,0x82ee8450
	if (cr6.eq) goto loc_82EE8450;
	// cmplwi cr6,r10,108
	cr6.compare<uint32_t>(ctx.r10.u32, 108, xer);
	// bne cr6,0x82ee854c
	if (!cr6.eq) goto loc_82EE854C;
loc_82EE8450:
	// lbz r11,2648(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 2648);
	// lwz r10,2708(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ee8464
	if (cr6.lt) goto loc_82EE8464;
	// mr r11,r14
	ctx.r11.u64 = ctx.r14.u64;
loc_82EE8464:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82274ff8
	ctx.lr = 0x82EE8474;
	sub_82274FF8(ctx, base);
	// lwz r11,-20784(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + -20784);
	// lbz r11,757(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 757);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ee8508
	if (cr6.eq) goto loc_82EE8508;
	// lbz r11,2208(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 2208);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ee849c
	if (cr6.eq) goto loc_82EE849C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82ee8508
	if (!cr6.eq) goto loc_82EE8508;
loc_82EE849C:
	// lbz r11,556(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// beq cr6,0x82ee8508
	if (cr6.eq) goto loc_82EE8508;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822750b0
	ctx.lr = 0x82EE84B4;
	sub_822750B0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,81
	ctx.r3.s64 = ctx.r1.s64 + 81;
	// lbz r11,14852(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 14852);
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
	// bl 0x82287b68
	ctx.lr = 0x82EE84CC;
	sub_82287B68(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82ee8508
	if (cr6.eq) goto loc_82EE8508;
	// lwz r11,1848(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1848);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82ee84f8
	if (!cr6.eq) goto loc_82EE84F8;
	// lbz r11,130(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 130);
	// cmplwi cr6,r11,163
	cr6.compare<uint32_t>(ctx.r11.u32, 163, xer);
	// bne cr6,0x82ee84f8
	if (!cr6.eq) goto loc_82EE84F8;
	// lfs f0,136(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f28
	cr6.compare(ctx.f0.f64, ctx.f28.f64);
	// blt cr6,0x82ee8508
	if (cr6.lt) goto loc_82EE8508;
loc_82EE84F8:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82ee5d20
	ctx.lr = 0x82EE8500;
	sub_82EE5D20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee854c
	if (!cr0.eq) goto loc_82EE854C;
loc_82EE8508:
	// lbz r11,-30610(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + -30610);
	// addi r10,r27,44
	ctx.r10.s64 = ctx.r27.s64 + 44;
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
	// stb r11,-30610(r28)
	PPC_STORE_U8(ctx.r28.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// lbzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
loc_82EE854C:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r29,84(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
loc_82EE855C:
	// lbz r11,130(r19)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r19.u32 + 130);
	// cmplwi cr6,r11,162
	cr6.compare<uint32_t>(ctx.r11.u32, 162, xer);
	// beq cr6,0x82ee8570
	if (cr6.eq) goto loc_82EE8570;
	// cmplwi cr6,r11,163
	cr6.compare<uint32_t>(ctx.r11.u32, 163, xer);
	// bne cr6,0x82ee8588
	if (!cr6.eq) goto loc_82EE8588;
loc_82EE8570:
	// clrlwi r4,r31,24
	ctx.r4.u64 = ctx.r31.u32 & 0xFF;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82ee5578
	ctx.lr = 0x82EE857C;
	sub_82EE5578(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee8588
	if (!cr0.eq) goto loc_82EE8588;
	// mr r31,r14
	ctx.r31.u64 = ctx.r14.u64;
loc_82EE8588:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82ee5eb8
	ctx.lr = 0x82EE8594;
	sub_82EE5EB8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee85a0
	if (cr0.eq) goto loc_82EE85A0;
	// li r31,7
	ctx.r31.s64 = 7;
loc_82EE85A0:
	// lwz r11,852(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ee85b4
	if (cr6.eq) goto loc_82EE85B4;
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// bne cr6,0x82ee8790
	if (!cr6.eq) goto loc_82EE8790;
loc_82EE85B4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82EE85BC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee8790
	if (!cr0.eq) goto loc_82EE8790;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82881ce8
	ctx.lr = 0x82EE85CC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee8790
	if (!cr0.eq) goto loc_82EE8790;
	// lbz r11,-30610(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + -30610);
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
	// mulli r10,r11,5
	ctx.r10.s64 = ctx.r11.s64 * 5;
	// stb r11,-30610(r28)
	PPC_STORE_U8(ctx.r28.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r10,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r10.s64 = temp.s64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82ee878c
	if (cr6.lt) goto loc_82EE878C;
	// beq cr6,0x82ee8784
	if (cr6.eq) goto loc_82EE8784;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// blt cr6,0x82ee877c
	if (cr6.lt) goto loc_82EE877C;
	// beq cr6,0x82ee8774
	if (cr6.eq) goto loc_82EE8774;
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// blt cr6,0x82ee876c
	if (cr6.lt) goto loc_82EE876C;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82ee8790
	goto loc_82EE8790;
loc_82EE8638:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82ee5d20
	ctx.lr = 0x82EE8640;
	sub_82EE5D20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ee840c
	if (!cr0.eq) goto loc_82EE840C;
	// b 0x82ee8408
	goto loc_82EE8408;
loc_82EE864C:
	// cmpwi cr6,r10,164
	cr6.compare<int32_t>(ctx.r10.s32, 164, xer);
	// bgt cr6,0x82ee868c
	if (cr6.gt) goto loc_82EE868C;
	// beq cr6,0x82ee869c
	if (cr6.eq) goto loc_82EE869C;
	// cmpwi cr6,r10,111
	cr6.compare<int32_t>(ctx.r10.s32, 111, xer);
	// blt cr6,0x82ee8414
	if (cr6.lt) goto loc_82EE8414;
	// cmpwi cr6,r10,113
	cr6.compare<int32_t>(ctx.r10.s32, 113, xer);
	// ble cr6,0x82ee833c
	if (!cr6.gt) goto loc_82EE833C;
	// cmpwi cr6,r10,133
	cr6.compare<int32_t>(ctx.r10.s32, 133, xer);
	// ble cr6,0x82ee8414
	if (!cr6.gt) goto loc_82EE8414;
	// cmpwi cr6,r10,137
	cr6.compare<int32_t>(ctx.r10.s32, 137, xer);
	// ble cr6,0x82ee833c
	if (!cr6.gt) goto loc_82EE833C;
	// cmpwi cr6,r10,161
	cr6.compare<int32_t>(ctx.r10.s32, 161, xer);
	// ble cr6,0x82ee8414
	if (!cr6.gt) goto loc_82EE8414;
	// cmpwi cr6,r10,163
	cr6.compare<int32_t>(ctx.r10.s32, 163, xer);
	// bgt cr6,0x82ee8414
	if (cr6.gt) goto loc_82EE8414;
	// b 0x82ee833c
	goto loc_82EE833C;
loc_82EE868C:
	// cmpwi cr6,r10,167
	cr6.compare<int32_t>(ctx.r10.s32, 167, xer);
	// beq cr6,0x82ee86c0
	if (cr6.eq) goto loc_82EE86C0;
	// cmpwi cr6,r10,170
	cr6.compare<int32_t>(ctx.r10.s32, 170, xer);
	// bne cr6,0x82ee8414
	if (!cr6.eq) goto loc_82EE8414;
loc_82EE869C:
	// lbz r10,2648(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 2648);
	// lwz r9,2708(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 2708);
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// blt cr6,0x82ee86b0
	if (cr6.lt) goto loc_82EE86B0;
	// mr r10,r14
	ctx.r10.u64 = ctx.r14.u64;
loc_82EE86B0:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// b 0x82ee8710
	goto loc_82EE8710;
loc_82EE86C0:
	// lbz r10,2648(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 2648);
	// lwz r9,2708(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 2708);
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// blt cr6,0x82ee86d4
	if (cr6.lt) goto loc_82EE86D4;
	// mr r10,r14
	ctx.r10.u64 = ctx.r14.u64;
loc_82EE86D4:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lfs f0,11184(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lfs f13,132(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 132);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x82ee8710
	if (!cr6.gt) goto loc_82EE8710;
	// lfs f0,136(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-10340(r25)
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + -10340);
	ctx.f13.f64 = double(temp.f32);
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fadds f13,f13,f29
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f29.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x82ee872c
	if (cr6.lt) goto loc_82EE872C;
loc_82EE8710:
	// lbz r9,556(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 556);
	// rlwinm r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// beq cr6,0x82ee872c
	if (cr6.eq) goto loc_82EE872C;
	// lhz r10,174(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 174);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82ee8414
	if (!cr6.eq) goto loc_82EE8414;
loc_82EE872C:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,5,19,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1FE0;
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
	// mullw r10,r11,r29
	ctx.r10.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r29.s32);
	// stb r11,-30610(r28)
	PPC_STORE_U8(ctx.r28.u32 + -30610, ctx.r11.u8);
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// lbzx r31,r10,r30
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r30.u32);
	// b 0x82ee8414
	goto loc_82EE8414;
loc_82EE876C:
	// li r31,22
	ctx.r31.s64 = 22;
	// b 0x82ee8790
	goto loc_82EE8790;
loc_82EE8774:
	// li r31,7
	ctx.r31.s64 = 7;
	// b 0x82ee8790
	goto loc_82EE8790;
loc_82EE877C:
	// li r31,6
	ctx.r31.s64 = 6;
	// b 0x82ee8790
	goto loc_82EE8790;
loc_82EE8784:
	// li r31,12
	ctx.r31.s64 = 12;
	// b 0x82ee8790
	goto loc_82EE8790;
loc_82EE878C:
	// li r31,46
	ctx.r31.s64 = 46;
loc_82EE8790:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r11,106
	cr6.compare<uint32_t>(ctx.r11.u32, 106, xer);
	// beq cr6,0x82ee87cc
	if (cr6.eq) goto loc_82EE87CC;
	// cmplwi cr6,r11,108
	cr6.compare<uint32_t>(ctx.r11.u32, 108, xer);
	// beq cr6,0x82ee87cc
	if (cr6.eq) goto loc_82EE87CC;
	// lwz r10,-24568(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + -24568);
	// li r11,255
	ctx.r11.s64 = 255;
	// lwz r10,2712(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2712);
	// stb r11,157(r10)
	PPC_STORE_U8(ctx.r10.u32 + 157, ctx.r11.u8);
	// lwz r10,-24568(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + -24568);
	// lwz r10,2712(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2712);
	// stb r11,158(r10)
	PPC_STORE_U8(ctx.r10.u32 + 158, ctx.r11.u8);
	// lwz r10,-24568(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + -24568);
	// lwz r10,2712(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2712);
	// stb r11,159(r10)
	PPC_STORE_U8(ctx.r10.u32 + 159, ctx.r11.u8);
loc_82EE87CC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stb r31,156(r20)
	PPC_STORE_U8(ctx.r20.u32 + 156, ctx.r31.u8);
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// stb r31,135(r20)
	PPC_STORE_U8(ctx.r20.u32 + 135, ctx.r31.u8);
	// bl 0x82ee5378
	ctx.lr = 0x82EE87E0;
	sub_82EE5378(ctx, base);
	// stw r3,148(r20)
	PPC_STORE_U32(ctx.r20.u32 + 148, ctx.r3.u32);
	// clrlwi r5,r21,24
	ctx.r5.u64 = ctx.r21.u32 & 0xFF;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82ee6bd0
	ctx.lr = 0x82EE87F0;
	sub_82EE6BD0(ctx, base);
	// lwz r11,148(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 148);
	// stw r3,128(r20)
	PPC_STORE_U32(ctx.r20.u32 + 128, ctx.r3.u32);
	// cmplwi cr6,r11,145
	cr6.compare<uint32_t>(ctx.r11.u32, 145, xer);
	// bge cr6,0x82ee8808
	if (!cr6.lt) goto loc_82EE8808;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,163(r20)
	PPC_STORE_U8(ctx.r20.u32 + 163, ctx.r11.u8);
loc_82EE8808:
	// cmplwi cr6,r3,6
	cr6.compare<uint32_t>(ctx.r3.u32, 6, xer);
	// bge cr6,0x82ee8814
	if (!cr6.lt) goto loc_82EE8814;
	// bl 0x82f02f98
	ctx.lr = 0x82EE8814;
	sub_82F02F98(ctx, base);
loc_82EE8814:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82ee67a8
	ctx.lr = 0x82EE8820;
	sub_82EE67A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee8830
	if (cr0.eq) goto loc_82EE8830;
	// stw r14,168(r20)
	PPC_STORE_U32(ctx.r20.u32 + 168, ctx.r14.u32);
	// b 0x82ee8850
	goto loc_82EE8850;
loc_82EE8830:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82ee68e8
	ctx.lr = 0x82EE883C;
	sub_82EE68E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,2
	ctx.r11.s64 = 2;
	// bne 0x82ee884c
	if (!cr0.eq) goto loc_82EE884C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EE884C:
	// stw r11,168(r20)
	PPC_STORE_U32(ctx.r20.u32 + 168, ctx.r11.u32);
loc_82EE8850:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a15914
	ctx.lr = 0x82EE885C;
	__restfpr_28(ctx, base);
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE8860"))) PPC_WEAK_FUNC(sub_82EE8860);
PPC_FUNC_IMPL(__imp__sub_82EE8860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bne cr6,0x82ee8878
	if (!cr6.eq) goto loc_82EE8878;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,19276(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19276);
	ctx.f1.f64 = double(temp.f32);
loc_82EE8878:
	// lhz r11,168(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 168);
	// clrlwi r10,r4,16
	ctx.r10.u64 = ctx.r4.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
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
	// ble cr6,0x82ee88a8
	if (!cr6.gt) goto loc_82EE88A8;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EE88A8:
	// lwz r10,944(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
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
	// mullw r11,r11,r9
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r9.s32);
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
	// fdivs f0,f0,f1
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f1.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f0.u64);
	// lhz r11,-10(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + -10);
	// sth r11,488(r3)
	PPC_STORE_U16(ctx.r3.u32 + 488, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE88F4"))) PPC_WEAK_FUNC(sub_82EE88F4);
PPC_FUNC_IMPL(__imp__sub_82EE88F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE88F8"))) PPC_WEAK_FUNC(sub_82EE88F8);
PPC_FUNC_IMPL(__imp__sub_82EE88F8) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r10,177(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82ee8a24
	if (!cr6.eq) goto loc_82EE8A24;
	// lbz r11,178(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82ee8944
	if (!cr6.eq) goto loc_82EE8944;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bne cr6,0x82ee8a24
	if (!cr6.eq) goto loc_82EE8A24;
loc_82EE893C:
	// li r31,2058
	ctx.r31.s64 = 2058;
	// b 0x82ee89f0
	goto loc_82EE89F0;
loc_82EE8944:
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bne cr6,0x82ee8984
	if (!cr6.eq) goto loc_82EE8984;
	// cmpwi cr6,r31,27
	cr6.compare<int32_t>(ctx.r31.s32, 27, xer);
	// beq cr6,0x82ee89ec
	if (cr6.eq) goto loc_82EE89EC;
	// cmpwi cr6,r31,28
	cr6.compare<int32_t>(ctx.r31.s32, 28, xer);
	// beq cr6,0x82ee897c
	if (cr6.eq) goto loc_82EE897C;
	// cmpwi cr6,r31,29
	cr6.compare<int32_t>(ctx.r31.s32, 29, xer);
	// beq cr6,0x82ee8974
	if (cr6.eq) goto loc_82EE8974;
	// cmpwi cr6,r31,30
	cr6.compare<int32_t>(ctx.r31.s32, 30, xer);
	// bne cr6,0x82ee8a24
	if (!cr6.eq) goto loc_82EE8A24;
	// li r31,8750
	ctx.r31.s64 = 8750;
	// b 0x82ee89f0
	goto loc_82EE89F0;
loc_82EE8974:
	// li r31,1250
	ctx.r31.s64 = 1250;
	// b 0x82ee89f0
	goto loc_82EE89F0;
loc_82EE897C:
	// li r31,7500
	ctx.r31.s64 = 7500;
	// b 0x82ee89f0
	goto loc_82EE89F0;
loc_82EE8984:
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// addi r3,r30,116
	ctx.r3.s64 = ctx.r30.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE8998;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE899C;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1758
	cr6.compare<uint32_t>(ctx.r3.u32, 1758, xer);
	// beq cr6,0x82ee89ac
	if (cr6.eq) goto loc_82EE89AC;
	// cmplwi cr6,r3,2365
	cr6.compare<uint32_t>(ctx.r3.u32, 2365, xer);
	// bne cr6,0x82ee8a24
	if (!cr6.eq) goto loc_82EE8A24;
loc_82EE89AC:
	// cmpwi cr6,r31,5
	cr6.compare<int32_t>(ctx.r31.s32, 5, xer);
	// beq cr6,0x82ee89ec
	if (cr6.eq) goto loc_82EE89EC;
	// cmpwi cr6,r31,14
	cr6.compare<int32_t>(ctx.r31.s32, 14, xer);
	// beq cr6,0x82ee89e4
	if (cr6.eq) goto loc_82EE89E4;
	// cmpwi cr6,r31,20
	cr6.compare<int32_t>(ctx.r31.s32, 20, xer);
	// beq cr6,0x82ee893c
	if (cr6.eq) goto loc_82EE893C;
	// cmpwi cr6,r31,21
	cr6.compare<int32_t>(ctx.r31.s32, 21, xer);
	// beq cr6,0x82ee89e4
	if (cr6.eq) goto loc_82EE89E4;
	// cmpwi cr6,r31,32
	cr6.compare<int32_t>(ctx.r31.s32, 32, xer);
	// beq cr6,0x82ee89e4
	if (cr6.eq) goto loc_82EE89E4;
	// cmpwi cr6,r31,33
	cr6.compare<int32_t>(ctx.r31.s32, 33, xer);
	// bne cr6,0x82ee8a24
	if (!cr6.eq) goto loc_82EE8A24;
	// li r31,10000
	ctx.r31.s64 = 10000;
	// b 0x82ee89f0
	goto loc_82EE89F0;
loc_82EE89E4:
	// li r31,9411
	ctx.r31.s64 = 9411;
	// b 0x82ee89f0
	goto loc_82EE89F0;
loc_82EE89EC:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EE89F0:
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// addi r3,r30,116
	ctx.r3.s64 = ctx.r30.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE8A04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,10000
	ctx.r11.s64 = 10000;
	// divw r11,r31,r11
	ctx.r11.s32 = PPCDivide(ctx.r31.s32, ctx.r11.s32);
	// mulli r11,r11,10000
	ctx.r11.s64 = ctx.r11.s64 * 10000;
	// subf r4,r11,r31
	ctx.r4.s64 = ctx.r31.s64 - ctx.r11.s64;
	// bl 0x827b34d8
	ctx.lr = 0x82EE8A18;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne 0x82ee8a28
	if (!cr0.eq) goto loc_82EE8A28;
loc_82EE8A24:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EE8A28:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE8A40"))) PPC_WEAK_FUNC(sub_82EE8A40);
PPC_FUNC_IMPL(__imp__sub_82EE8A40) {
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
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE8A60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE8A64;
	sub_822D51A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ee8a88
	if (cr0.eq) goto loc_82EE8A88;
	// cmplwi cr6,r3,423
	cr6.compare<uint32_t>(ctx.r3.u32, 423, xer);
	// beq cr6,0x82ee8a88
	if (cr6.eq) goto loc_82EE8A88;
	// cmplwi cr6,r3,447
	cr6.compare<uint32_t>(ctx.r3.u32, 447, xer);
	// beq cr6,0x82ee8a88
	if (cr6.eq) goto loc_82EE8A88;
	// cmplwi cr6,r3,2040
	cr6.compare<uint32_t>(ctx.r3.u32, 2040, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne cr6,0x82ee8a8c
	if (!cr6.eq) goto loc_82EE8A8C;
loc_82EE8A88:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EE8A8C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE8A9C"))) PPC_WEAK_FUNC(sub_82EE8A9C);
PPC_FUNC_IMPL(__imp__sub_82EE8A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE8AA0"))) PPC_WEAK_FUNC(sub_82EE8AA0);
PPC_FUNC_IMPL(__imp__sub_82EE8AA0) {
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
	ctx.lr = 0x82EE8AD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE8AD4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1520
	cr6.compare<uint32_t>(ctx.r3.u32, 1520, xer);
	// bgt cr6,0x82ee8b0c
	if (cr6.gt) goto loc_82EE8B0C;
	// beq cr6,0x82ee8b54
	if (cr6.eq) goto loc_82EE8B54;
	// cmplwi cr6,r3,1480
	cr6.compare<uint32_t>(ctx.r3.u32, 1480, xer);
	// beq cr6,0x82ee8b54
	if (cr6.eq) goto loc_82EE8B54;
	// cmplwi cr6,r3,1495
	cr6.compare<uint32_t>(ctx.r3.u32, 1495, xer);
	// beq cr6,0x82ee8b54
	if (cr6.eq) goto loc_82EE8B54;
	// cmplwi cr6,r3,1496
	cr6.compare<uint32_t>(ctx.r3.u32, 1496, xer);
	// beq cr6,0x82ee8b34
	if (cr6.eq) goto loc_82EE8B34;
	// cmplwi cr6,r3,1513
	cr6.compare<uint32_t>(ctx.r3.u32, 1513, xer);
	// ble cr6,0x82ee8bac
	if (!cr6.gt) goto loc_82EE8BAC;
	// cmplwi cr6,r3,1515
	cr6.compare<uint32_t>(ctx.r3.u32, 1515, xer);
	// ble cr6,0x82ee8b54
	if (!cr6.gt) goto loc_82EE8B54;
	// b 0x82ee8bac
	goto loc_82EE8BAC;
loc_82EE8B0C:
	// cmplwi cr6,r3,1524
	cr6.compare<uint32_t>(ctx.r3.u32, 1524, xer);
	// blt cr6,0x82ee8bac
	if (cr6.lt) goto loc_82EE8BAC;
	// cmplwi cr6,r3,1525
	cr6.compare<uint32_t>(ctx.r3.u32, 1525, xer);
	// ble cr6,0x82ee8b54
	if (!cr6.gt) goto loc_82EE8B54;
	// cmplwi cr6,r3,1527
	cr6.compare<uint32_t>(ctx.r3.u32, 1527, xer);
	// ble cr6,0x82ee8b34
	if (!cr6.gt) goto loc_82EE8B34;
	// cmplwi cr6,r3,1528
	cr6.compare<uint32_t>(ctx.r3.u32, 1528, xer);
	// beq cr6,0x82ee8b54
	if (cr6.eq) goto loc_82EE8B54;
	// cmplwi cr6,r3,1530
	cr6.compare<uint32_t>(ctx.r3.u32, 1530, xer);
	// bne cr6,0x82ee8bac
	if (!cr6.eq) goto loc_82EE8BAC;
loc_82EE8B34:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE8B48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EE8B4C;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee8b88
	if (cr0.eq) goto loc_82EE8B88;
loc_82EE8B54:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE8B68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// li r4,447
	ctx.r4.s64 = 447;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,28044(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EE8B80;
	sub_827B3210(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ee8bb0
	goto loc_82EE8BB0;
loc_82EE8B88:
	// lbz r11,131(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ee8bac
	if (!cr0.eq) goto loc_82EE8BAC;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82548690
	ctx.lr = 0x82EE8BA0;
	sub_82548690(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82548dd8
	ctx.lr = 0x82EE8BAC;
	sub_82548DD8(ctx, base);
loc_82EE8BAC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EE8BB0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE8BC8"))) PPC_WEAK_FUNC(sub_82EE8BC8);
PPC_FUNC_IMPL(__imp__sub_82EE8BC8) {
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
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE8BE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EE8BEC;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1496
	cr6.compare<uint32_t>(ctx.r3.u32, 1496, xer);
	// beq cr6,0x82ee8c14
	if (cr6.eq) goto loc_82EE8C14;
	// cmplwi cr6,r3,1525
	cr6.compare<uint32_t>(ctx.r3.u32, 1525, xer);
	// ble cr6,0x82ee8c0c
	if (!cr6.gt) goto loc_82EE8C0C;
	// cmplwi cr6,r3,1527
	cr6.compare<uint32_t>(ctx.r3.u32, 1527, xer);
	// ble cr6,0x82ee8c14
	if (!cr6.gt) goto loc_82EE8C14;
	// cmplwi cr6,r3,1530
	cr6.compare<uint32_t>(ctx.r3.u32, 1530, xer);
	// beq cr6,0x82ee8c14
	if (cr6.eq) goto loc_82EE8C14;
loc_82EE8C0C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ee8c18
	goto loc_82EE8C18;
loc_82EE8C14:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EE8C18:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE8C28"))) PPC_WEAK_FUNC(sub_82EE8C28);
PPC_FUNC_IMPL(__imp__sub_82EE8C28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE8C58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lfs f2,28044(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EE8C6C;
	sub_827B3210(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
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

__attribute__((alias("__imp__sub_82EE8C84"))) PPC_WEAK_FUNC(sub_82EE8C84);
PPC_FUNC_IMPL(__imp__sub_82EE8C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EE8C88"))) PPC_WEAK_FUNC(sub_82EE8C88);
PPC_FUNC_IMPL(__imp__sub_82EE8C88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EE8C90;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r31,396
	ctx.r31.s64 = 396;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
loc_82EE8CA4:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82EE8CA8:
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwzx r3,r31,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ee8cc0
	if (cr6.eq) goto loc_82EE8CC0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8287f418
	ctx.lr = 0x82EE8CC0;
	sub_8287F418(ctx, base);
loc_82EE8CC0:
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE8CD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ee8cec
	if (cr0.eq) goto loc_82EE8CEC;
	// bl 0x822d51a0
	ctx.lr = 0x82EE8CE0;
	sub_822D51A0(ctx, base);
	// cmplw cr6,r3,r27
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r27.u32, xer);
	// bne cr6,0x82ee8cec
	if (!cr6.eq) goto loc_82EE8CEC;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
loc_82EE8CEC:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// blt cr6,0x82ee8ca8
	if (cr6.lt) goto loc_82EE8CA8;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpwi cr6,r31,404
	cr6.compare<int32_t>(ctx.r31.s32, 404, xer);
	// blt cr6,0x82ee8ca4
	if (cr6.lt) goto loc_82EE8CA4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE8D10"))) PPC_WEAK_FUNC(sub_82EE8D10);
PPC_FUNC_IMPL(__imp__sub_82EE8D10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EE8D18;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r30,396
	ctx.r30.s64 = 396;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
loc_82EE8D28:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EE8D2C:
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ee8d44
	if (cr6.eq) goto loc_82EE8D44;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8287f418
	ctx.lr = 0x82EE8D44;
	sub_8287F418(ctx, base);
loc_82EE8D44:
	// lwz r11,440(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 440);
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee8d64
	if (cr0.eq) goto loc_82EE8D64;
	// lbz r11,130(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 130);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82ee8d64
	if (!cr6.eq) goto loc_82EE8D64;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
loc_82EE8D64:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x82ee8d2c
	if (cr6.lt) goto loc_82EE8D2C;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r30,404
	cr6.compare<int32_t>(ctx.r30.s32, 404, xer);
	// blt cr6,0x82ee8d28
	if (cr6.lt) goto loc_82EE8D28;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EE8D88"))) PPC_WEAK_FUNC(sub_82EE8D88);
PPC_FUNC_IMPL(__imp__sub_82EE8D88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EE8D90;
	__savegprlr_28(ctx, base);
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82a158c8
	ctx.lr = 0x82EE8D98;
	__savefpr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,-16384
	ctx.r3.s64 = -16384;
	// ori r4,r4,32768
	ctx.r4.u64 = ctx.r4.u64 | 32768;
	// bl 0x82881090
	ctx.lr = 0x82EE8DB0;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f12,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// frsp f11,f0
	ctx.f11.f64 = double(float(ctx.f0.f64));
	// lfs f0,-22552(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -22552);
	ctx.f0.f64 = double(temp.f32);
	// lis r4,0
	ctx.r4.s64 = 0;
	// lfs f13,7644(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7644);
	ctx.f13.f64 = double(temp.f32);
	// li r3,-16384
	ctx.r3.s64 = -16384;
	// lfs f30,152(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f30.f64 = double(temp.f32);
	// ori r4,r4,32768
	ctx.r4.u64 = ctx.r4.u64 | 32768;
	// fadds f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// fsubs f31,f12,f0
	ctx.f31.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// fadds f29,f31,f13
	ctx.f29.f64 = double(float(ctx.f31.f64 + ctx.f13.f64));
	// bl 0x82880f40
	ctx.lr = 0x82EE8DF8;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// li r29,396
	ctx.r29.s64 = 396;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fadds f28,f0,f30
	ctx.f28.f64 = double(float(ctx.f0.f64 + ctx.f30.f64));
loc_82EE8E18:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EE8E1C:
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lwzx r3,r29,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ee8e34
	if (cr6.eq) goto loc_82EE8E34;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8287f418
	ctx.lr = 0x82EE8E34;
	sub_8287F418(ctx, base);
loc_82EE8E34:
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ee8e50
	if (cr6.eq) goto loc_82EE8E50;
	// lbz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ee8e54
	if (!cr0.eq) goto loc_82EE8E54;
loc_82EE8E50:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EE8E54:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee8e8c
	if (cr0.eq) goto loc_82EE8E8C;
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, xer);
	// beq cr6,0x82ee8e8c
	if (cr6.eq) goto loc_82EE8E8C;
	// lfs f0,144(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,152(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82ee8e8c
	if (cr6.lt) goto loc_82EE8E8C;
	// fcmpu cr6,f0,f29
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// bgt cr6,0x82ee8e8c
	if (cr6.gt) goto loc_82EE8E8C;
	// fcmpu cr6,f13,f30
	cr6.compare(ctx.f13.f64, ctx.f30.f64);
	// blt cr6,0x82ee8e8c
	if (cr6.lt) goto loc_82EE8E8C;
	// fcmpu cr6,f13,f28
	cr6.compare(ctx.f13.f64, ctx.f28.f64);
	// ble cr6,0x82ee8eb8
	if (!cr6.gt) goto loc_82EE8EB8;
loc_82EE8E8C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x82ee8e1c
	if (cr6.lt) goto loc_82EE8E1C;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpwi cr6,r29,404
	cr6.compare<int32_t>(ctx.r29.s32, 404, xer);
	// blt cr6,0x82ee8e18
	if (cr6.lt) goto loc_82EE8E18;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EE8EA8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82a15914
	ctx.lr = 0x82EE8EB4;
	__restfpr_28(ctx, base);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82EE8EB8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ee8ea8
	goto loc_82EE8EA8;
}

__attribute__((alias("__imp__sub_82EE8EC0"))) PPC_WEAK_FUNC(sub_82EE8EC0);
PPC_FUNC_IMPL(__imp__sub_82EE8EC0) {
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
	// lfs f2,136(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f1,132(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EE8EE0;
	sub_82ECD988(ctx, base);
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82ee8efc
	if (!cr6.eq) goto loc_82EE8EFC;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// stb r10,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r10.u8);
loc_82EE8EFC:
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

__attribute__((alias("__imp__sub_82EE8F10"))) PPC_WEAK_FUNC(sub_82EE8F10);
PPC_FUNC_IMPL(__imp__sub_82EE8F10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82EE8F18;
	__savegprlr_23(ctx, base);
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x82a158c4
	ctx.lr = 0x82EE8F20;
	__savefpr_27(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x82ee8d10
	ctx.lr = 0x82EE8F2C;
	sub_82EE8D10(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bge cr6,0x82ee9014
	if (!cr6.lt) goto loc_82EE9014;
	// li r25,0
	ctx.r25.s64 = 0;
	// lis r23,-31919
	ctx.r23.s64 = -2091843584;
	// lis r24,-31944
	ctx.r24.s64 = -2093481984;
loc_82EE8F40:
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r3,-24568(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + -24568);
	// lbz r4,173(r28)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + 173);
	// bl 0x82ebaef0
	ctx.lr = 0x82EE8F50;
	sub_82EBAEF0(ctx, base);
	// lwz r11,444(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 444);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82ee9008
	if (!cr6.eq) goto loc_82EE9008;
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ee8f7c
	if (cr6.eq) goto loc_82EE8F7C;
	// lbz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ee8f80
	if (!cr0.eq) goto loc_82EE8F80;
loc_82EE8F7C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EE8F80:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee9008
	if (cr0.eq) goto loc_82EE9008;
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ee9008
	if (!cr6.eq) goto loc_82EE9008;
	// lbz r11,128(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 128);
	// li r10,13
	ctx.r10.s64 = 13;
	// li r9,-1
	ctx.r9.s64 = -1;
	// lwz r26,448(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// li r27,0
	ctx.r27.s64 = 0;
	// subfze r11,r9
	temp.u8 = ~ctx.r9.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r30,1
	ctx.r30.s64 = 1;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
loc_82EE8FBC:
	// lwz r11,-20784(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + -20784);
	// lwzx r3,r29,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ee8fd4
	if (cr6.eq) goto loc_82EE8FD4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8287f418
	ctx.lr = 0x82EE8FD4;
	sub_8287F418(ctx, base);
loc_82EE8FD4:
	// lwz r11,440(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 440);
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee8ff4
	if (cr0.eq) goto loc_82EE8FF4;
	// lwz r11,448(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// cmpw cr6,r11,r26
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r26.s32, xer);
	// bne cr6,0x82ee8ff4
	if (!cr6.eq) goto loc_82EE8FF4;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
loc_82EE8FF4:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// blt cr6,0x82ee8fbc
	if (cr6.lt) goto loc_82EE8FBC;
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// beq cr6,0x82ee9028
	if (cr6.eq) goto loc_82EE9028;
loc_82EE9008:
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// cmpwi cr6,r25,11
	cr6.compare<int32_t>(ctx.r25.s32, 11, xer);
	// blt cr6,0x82ee8f40
	if (cr6.lt) goto loc_82EE8F40;
loc_82EE9014:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EE9018:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x82a15910
	ctx.lr = 0x82EE9024;
	__restfpr_27(ctx, base);
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
loc_82EE9028:
	// li r3,-16384
	ctx.r3.s64 = -16384;
	// li r4,256
	ctx.r4.s64 = 256;
	// bl 0x82881090
	ctx.lr = 0x82EE9034;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// lfs f31,17388(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17388);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,14604(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 14604);
	ctx.f30.f64 = double(temp.f32);
	// li r4,256
	ctx.r4.s64 = 256;
	// li r3,-16384
	ctx.r3.s64 = -16384;
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmadds f29,f13,f30,f0
	ctx.f29.f64 = double(float(ctx.f13.f64 * ctx.f30.f64 + ctx.f0.f64));
	// bl 0x82880f40
	ctx.lr = 0x82EE9070;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// li r4,256
	ctx.r4.s64 = 256;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// li r3,16384
	ctx.r3.s64 = 16384;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmadds f28,f13,f30,f0
	ctx.f28.f64 = double(float(ctx.f13.f64 * ctx.f30.f64 + ctx.f0.f64));
	// bl 0x82881090
	ctx.lr = 0x82EE909C;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r4,256
	ctx.r4.s64 = 256;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// li r3,16384
	ctx.r3.s64 = 16384;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmadds f27,f13,f30,f0
	ctx.f27.f64 = double(float(ctx.f13.f64 * ctx.f30.f64 + ctx.f0.f64));
	// bl 0x82880f40
	ctx.lr = 0x82EE90C8;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmadds f31,f13,f30,f0
	ctx.f31.f64 = double(float(ctx.f13.f64 * ctx.f30.f64 + ctx.f0.f64));
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// bl 0x82548210
	ctx.lr = 0x82EE90F8;
	sub_82548210(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// fmr f2,f28
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f28.f64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82548210
	ctx.lr = 0x82EE910C;
	sub_82548210(ctx, base);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, xer);
	// bgt cr6,0x82ee9120
	if (cr6.gt) goto loc_82EE9120;
	// stfs f29,132(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r28.u32 + 132, temp.u32);
	// stfs f28,136(r28)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r28.u32 + 136, temp.u32);
	// b 0x82ee9128
	goto loc_82EE9128;
loc_82EE9120:
	// stfs f27,132(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r28.u32 + 132, temp.u32);
	// stfs f31,136(r28)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r28.u32 + 136, temp.u32);
loc_82EE9128:
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// li r3,1
	ctx.r3.s64 = 1;
	// lbz r10,128(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 128);
	// stw r11,444(r28)
	PPC_STORE_U32(ctx.r28.u32 + 444, ctx.r11.u32);
	// lwz r11,448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// stw r10,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r10.u32);
	// stw r11,448(r28)
	PPC_STORE_U32(ctx.r28.u32 + 448, ctx.r11.u32);
	// b 0x82ee9018
	goto loc_82EE9018;
}

__attribute__((alias("__imp__sub_82EE9148"))) PPC_WEAK_FUNC(sub_82EE9148);
PPC_FUNC_IMPL(__imp__sub_82EE9148) {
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
	// lbz r11,468(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 468);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ee921c
	if (cr0.eq) goto loc_82EE921C;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE9180;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ee91c0
	if (cr0.eq) goto loc_82EE91C0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EE9190;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE91A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EE91BC;
	sub_827B3470(ctx, base);
	// b 0x82ee91c4
	goto loc_82EE91C4;
loc_82EE91C0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EE91C4:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee921c
	if (cr0.eq) goto loc_82EE921C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EE91D4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE91E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b28c0
	ctx.lr = 0x82EE9200;
	sub_827B28C0(ctx, base);
	// lbz r11,468(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 468);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82ee9214
	if (cr6.eq) goto loc_82EE9214;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// stb r11,468(r30)
	PPC_STORE_U8(ctx.r30.u32 + 468, ctx.r11.u8);
loc_82EE9214:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ee9220
	goto loc_82EE9220;
loc_82EE921C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EE9220:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EE9238"))) PPC_WEAK_FUNC(sub_82EE9238);
PPC_FUNC_IMPL(__imp__sub_82EE9238) {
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
	ctx.lr = 0x82EE9240;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EE925C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r4,168(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lhz r5,488(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 488);
	// lhz r3,474(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// bl 0x8259a5e8
	ctx.lr = 0x82EE9270;
	sub_8259A5E8(ctx, base);
	// sth r3,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r3.u16);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8275a4d0
	ctx.lr = 0x82EE9280;
	sub_8275A4D0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b3548
	ctx.lr = 0x82EE9288;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ee936c
	if (cr0.eq) goto loc_82EE936C;
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ee9348
	if (cr6.eq) goto loc_82EE9348;
	// bl 0x82ee8d10
	ctx.lr = 0x82EE92A0;
	sub_82EE8D10(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bge cr6,0x82ee9348
	if (!cr6.lt) goto loc_82EE9348;
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ee936c
	if (cr6.eq) goto loc_82EE936C;
	// bl 0x82ee8d10
	ctx.lr = 0x82EE92B8;
	sub_82EE8D10(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bge cr6,0x82ee936c
	if (!cr6.lt) goto loc_82EE936C;
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// cmplwi cr6,r11,40960
	cr6.compare<uint32_t>(ctx.r11.u32, 40960, xer);
	// bgt cr6,0x82ee92f0
	if (cr6.gt) goto loc_82EE92F0;
	// cmplwi cr6,r11,24576
	cr6.compare<uint32_t>(ctx.r11.u32, 24576, xer);
	// blt cr6,0x82ee92f0
	if (cr6.lt) goto loc_82EE92F0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,2261
	ctx.r4.s64 = 2261;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82EE92E8;
	sub_827B2B08(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82ee9360
	goto loc_82EE9360;
loc_82EE92F0:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,1750
	ctx.r4.s64 = 1750;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82EE9304;
	sub_827B2B08(ctx, base);
	// li r11,-32768
	ctx.r11.s64 = -32768;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// li r10,5
	ctx.r10.s64 = 5;
	// sth r11,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r11.u16);
	// stb r10,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r10.u8);
	// bl 0x822d51a0
	ctx.lr = 0x82EE931C;
	sub_822D51A0(ctx, base);
	// bl 0x827b71d0
	ctx.lr = 0x82EE9320;
	sub_827B71D0(ctx, base);
	// addi r11,r3,-2
	ctx.r11.s64 = ctx.r3.s64 + -2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,474(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x82ee8860
	ctx.lr = 0x82EE9344;
	sub_82EE8860(ctx, base);
	// b 0x82ee936c
	goto loc_82EE936C;
loc_82EE9348:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,2360
	ctx.r4.s64 = 2360;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82EE935C;
	sub_827B2B08(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
loc_82EE9360:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// stw r10,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r10.u32);
loc_82EE936C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

