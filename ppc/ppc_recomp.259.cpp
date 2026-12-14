#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82FB4BD0"))) PPC_WEAK_FUNC(sub_82FB4BD0);
PPC_FUNC_IMPL(__imp__sub_82FB4BD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82FB4BD8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82fb4c30
	if (cr6.eq) goto loc_82FB4C30;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82fb4c30
	if (cr6.eq) goto loc_82FB4C30;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x82445848
	ctx.lr = 0x82FB4C00;
	sub_82445848(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82fb4c30
	if (cr0.eq) goto loc_82FB4C30;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fb66e8
	ctx.lr = 0x82FB4C10;
	sub_82FB66E8(ctx, base);
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x82fb4c30
	if (cr6.eq) goto loc_82FB4C30;
	// clrlwi r5,r3,16
	ctx.r5.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8245b3c0
	ctx.lr = 0x82FB4C30;
	sub_8245B3C0(ctx, base);
loc_82FB4C30:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB4C38"))) PPC_WEAK_FUNC(sub_82FB4C38);
PPC_FUNC_IMPL(__imp__sub_82FB4C38) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82FB4C40;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// std r5,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r5.u64);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r3,112(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// bl 0x82fcc210
	ctx.lr = 0x82FB4C64;
	sub_82FCC210(ctx, base);
	// addi r29,r3,3076
	ctx.r29.s64 = ctx.r3.s64 + 3076;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82358e60
	ctx.lr = 0x82FB4C78;
	sub_82358E60(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbz r30,0(r29)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82292998
	ctx.lr = 0x82FB4C8C;
	sub_82292998(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x823592c0
	ctx.lr = 0x82FB4CA0;
	sub_823592C0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lbz r30,1(r29)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1);
	// bl 0x82292998
	ctx.lr = 0x82FB4CB0;
	sub_82292998(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x823592c0
	ctx.lr = 0x82FB4CC4;
	sub_823592C0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// lbz r30,2(r29)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2);
	// bl 0x82292998
	ctx.lr = 0x82FB4CD4;
	sub_82292998(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x823592c0
	ctx.lr = 0x82FB4CE8;
	sub_823592C0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// lbz r30,3(r29)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r29.u32 + 3);
	// bl 0x82292998
	ctx.lr = 0x82FB4CF8;
	sub_82292998(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x823592c0
	ctx.lr = 0x82FB4D0C;
	sub_823592C0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// lbz r30,4(r29)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r29.u32 + 4);
	// bl 0x82292998
	ctx.lr = 0x82FB4D1C;
	sub_82292998(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x823592c0
	ctx.lr = 0x82FB4D30;
	sub_823592C0(ctx, base);
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbz r30,5(r29)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r29.u32 + 5);
	// bl 0x82292998
	ctx.lr = 0x82FB4D40;
	sub_82292998(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x823592c0
	ctx.lr = 0x82FB4D54;
	sub_823592C0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB4D5C"))) PPC_WEAK_FUNC(sub_82FB4D5C);
PPC_FUNC_IMPL(__imp__sub_82FB4D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB4D60"))) PPC_WEAK_FUNC(sub_82FB4D60);
PPC_FUNC_IMPL(__imp__sub_82FB4D60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// mulli r10,r3,76
	ctx.r10.s64 = ctx.r3.s64 * 76;
	// addi r11,r11,-3352
	ctx.r11.s64 = ctx.r11.s64 + -3352;
	// addi r11,r11,44
	ctx.r11.s64 = ctx.r11.s64 + 44;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x82fb4d8c
	if (!cr6.eq) goto loc_82FB4D8C;
	// cmpwi cr6,r3,97
	cr6.compare<int32_t>(ctx.r3.s32, 97, xer);
	// lis r3,641
	ctx.r3.s64 = 42008576;
	// bne cr6,0x82fb4dcc
	if (!cr6.eq) goto loc_82FB4DCC;
	// b 0x82fb4dd8
	goto loc_82FB4DD8;
loc_82FB4D8C:
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bgt cr6,0x82fb4de0
	if (cr6.gt) goto loc_82FB4DE0;
	// lis r12,-32244
	ctx.r12.s64 = -2113142784;
	// addi r12,r12,15400
	ctx.r12.s64 = ctx.r12.s64 + 15400;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32005
	ctx.r12.s64 = -2097479680;
	// nop 
	// addi r12,r12,19900
	ctx.r12.s64 = ctx.r12.s64 + 19900;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82FB4DBC;
	case 1:
		goto loc_82FB4DC8;
	case 2:
		goto loc_82FB4DBC;
	case 3:
		goto loc_82FB4DE0;
	case 4:
		goto loc_82FB4DE0;
	case 5:
		goto loc_82FB4DE0;
	case 6:
		goto loc_82FB4DC8;
	case 7:
		goto loc_82FB4DE0;
	case 8:
		goto loc_82FB4DC8;
	case 9:
		goto loc_82FB4DC8;
	case 10:
		goto loc_82FB4DE0;
	case 11:
		goto loc_82FB4DD4;
	case 12:
		goto loc_82FB4DC8;
	case 13:
		goto loc_82FB4DE0;
	case 14:
		goto loc_82FB4DE0;
	case 15:
		goto loc_82FB4DE0;
	case 16:
		goto loc_82FB4DE0;
	case 17:
		goto loc_82FB4DC8;
	case 18:
		goto loc_82FB4DE0;
	case 19:
		goto loc_82FB4DC8;
	case 20:
		goto loc_82FB4DBC;
	default:
		return;
	}
loc_82FB4DBC:
	// lis r3,641
	ctx.r3.s64 = 42008576;
	// ori r3,r3,97
	ctx.r3.u64 = ctx.r3.u64 | 97;
	// blr 
	return;
loc_82FB4DC8:
	// lis r3,641
	ctx.r3.s64 = 42008576;
loc_82FB4DCC:
	// ori r3,r3,98
	ctx.r3.u64 = ctx.r3.u64 | 98;
	// blr 
	return;
loc_82FB4DD4:
	// lis r3,641
	ctx.r3.s64 = 42008576;
loc_82FB4DD8:
	// ori r3,r3,99
	ctx.r3.u64 = ctx.r3.u64 | 99;
	// blr 
	return;
loc_82FB4DE0:
	// lis r3,641
	ctx.r3.s64 = 42008576;
	// ori r3,r3,93
	ctx.r3.u64 = ctx.r3.u64 | 93;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB4DEC"))) PPC_WEAK_FUNC(sub_82FB4DEC);
PPC_FUNC_IMPL(__imp__sub_82FB4DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB4DF0"))) PPC_WEAK_FUNC(sub_82FB4DF0);
PPC_FUNC_IMPL(__imp__sub_82FB4DF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82FB4DF8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb4ea4
	if (cr6.eq) goto loc_82FB4EA4;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82fb4ea4
	if (cr6.eq) goto loc_82FB4EA4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x8235dc18
	ctx.lr = 0x82FB4E2C;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fb4e84
	if (!cr0.eq) goto loc_82FB4E84;
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82fb4e48
	if (cr6.lt) goto loc_82FB4E48;
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x82fb4e4c
	goto loc_82FB4E4C;
loc_82FB4E48:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82FB4E4C:
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB4E60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82443838
	ctx.lr = 0x82FB4E6C;
	sub_82443838(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82455cb8
	ctx.lr = 0x82FB4E7C;
	sub_82455CB8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82fb4e94
	goto loc_82FB4E94;
loc_82FB4E84:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82443838
	ctx.lr = 0x82FB4E90;
	sub_82443838(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82FB4E94:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82443838
	ctx.lr = 0x82FB4E9C;
	sub_82443838(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82fb4ea8
	goto loc_82FB4EA8;
loc_82FB4EA4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FB4EA8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB4EB0"))) PPC_WEAK_FUNC(sub_82FB4EB0);
PPC_FUNC_IMPL(__imp__sub_82FB4EB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82FB4EB8;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// bl 0x824458c8
	ctx.lr = 0x82FB4ECC;
	sub_824458C8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82445888
	ctx.lr = 0x82FB4EDC;
	sub_82445888(ctx, base);
	// lis r29,-31941
	ctx.r29.s64 = -2093285376;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,-3540(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -3540);
	// lwz r4,112(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// bl 0x82fcbda0
	ctx.lr = 0x82FB4EF8;
	sub_82FCBDA0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// blt cr6,0x82fb4f0c
	if (cr6.lt) goto loc_82FB4F0C;
	// li r28,15
	ctx.r28.s64 = 15;
	// b 0x82fb4f1c
	goto loc_82FB4F1C;
loc_82FB4F0C:
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,15336
	ctx.r10.s64 = ctx.r10.s64 + 15336;
	// lwzx r28,r11,r10
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82FB4F1C:
	// lwz r11,-3540(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -3540);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r4,112(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// bl 0x82fcfd48
	ctx.lr = 0x82FB4F30;
	sub_82FCFD48(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// bl 0x82fb4df0
	ctx.lr = 0x82FB4F44;
	sub_82FB4DF0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82FB4F54;
	sub_821BABE8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB4F60"))) PPC_WEAK_FUNC(sub_82FB4F60);
PPC_FUNC_IMPL(__imp__sub_82FB4F60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82FB4F68;
	__savegprlr_24(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// stw r7,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r7.u32);
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmpwi cr6,r11,89
	cr6.compare<int32_t>(ctx.r11.s32, 89, xer);
	// beq cr6,0x82fb5810
	if (cr6.eq) goto loc_82FB5810;
	// cmpwi cr6,r11,88
	cr6.compare<int32_t>(ctx.r11.s32, 88, xer);
	// beq cr6,0x82fb5810
	if (cr6.eq) goto loc_82FB5810;
	// lis r31,-31941
	ctx.r31.s64 = -2093285376;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,-3540(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3540);
	// lwz r3,92(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x82fb9d80
	ctx.lr = 0x82FB4FA8;
	sub_82FB9D80(ctx, base);
	// mr. r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq 0x82fb5810
	if (cr0.eq) goto loc_82FB5810;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82FB4FC0;
	sub_821BABE8(ctx, base);
	// lwz r3,-3540(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3540);
	// bl 0x82fb7c00
	ctx.lr = 0x82FB4FC8;
	sub_82FB7C00(ctx, base);
	// addi r4,r1,260
	ctx.r4.s64 = ctx.r1.s64 + 260;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// bl 0x82fd4120
	ctx.lr = 0x82FB4FD4;
	sub_82FD4120(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fb4ff4
	if (cr0.eq) goto loc_82FB4FF4;
	// addi r4,r1,260
	ctx.r4.s64 = ctx.r1.s64 + 260;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82fd4120
	ctx.lr = 0x82FB4FE8;
	sub_82FD4120(ctx, base);
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// srawi r31,r11,24
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFF) != 0);
	ctx.r31.s64 = ctx.r11.s32 >> 24;
	// b 0x82fb5014
	goto loc_82FB5014;
loc_82FB4FF4:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82fd45b8
	ctx.lr = 0x82FB500C;
	sub_82FD45B8(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// extsb r31,r11
	ctx.r31.s64 = ctx.r11.s8;
loc_82FB5014:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB5028;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r9,r31,24
	ctx.r9.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82fb5040
	if (cr6.eq) goto loc_82FB5040;
	// stw r11,4(r26)
	PPC_STORE_U32(ctx.r26.u32 + 4, ctx.r11.u32);
	// stw r11,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r11.u32);
loc_82FB5040:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82fb504c
	if (cr6.eq) goto loc_82FB504C;
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
loc_82FB504C:
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r28,r11,-3352
	ctx.r28.s64 = ctx.r11.s64 + -3352;
	// mulli r11,r10,76
	ctx.r11.s64 = ctx.r10.s64 * 76;
	// addi r8,r28,32
	ctx.r8.s64 = ctx.r28.s64 + 32;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82fb5070
	if (!cr6.eq) goto loc_82FB5070;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82FB5070:
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r28,48
	ctx.r10.s64 = ctx.r28.s64 + 48;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82fb578c
	if (cr6.eq) goto loc_82FB578C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82fb54d4
	if (cr6.eq) goto loc_82FB54D4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82fb5800
	if (!cr6.eq) goto loc_82FB5800;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82fb50a8
	if (cr6.eq) goto loc_82FB50A8;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// addi r11,r11,213
	ctx.r11.s64 = ctx.r11.s64 + 213;
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
loc_82FB50A8:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// cmpwi cr6,r31,44
	cr6.compare<int32_t>(ctx.r31.s32, 44, xer);
	// addi r29,r11,9956
	ctx.r29.s64 = ctx.r11.s64 + 9956;
	// beq cr6,0x82fb5390
	if (cr6.eq) goto loc_82FB5390;
	// cmpwi cr6,r31,45
	cr6.compare<int32_t>(ctx.r31.s32, 45, xer);
	// beq cr6,0x82fb529c
	if (cr6.eq) goto loc_82FB529C;
	// cmpwi cr6,r31,49
	cr6.compare<int32_t>(ctx.r31.s32, 49, xer);
	// beq cr6,0x82fb523c
	if (cr6.eq) goto loc_82FB523C;
	// cmpwi cr6,r31,50
	cr6.compare<int32_t>(ctx.r31.s32, 50, xer);
	// beq cr6,0x82fb51dc
	if (cr6.eq) goto loc_82FB51DC;
	// cmpwi cr6,r31,51
	cr6.compare<int32_t>(ctx.r31.s32, 51, xer);
	// beq cr6,0x82fb5124
	if (cr6.eq) goto loc_82FB5124;
	// cmpwi cr6,r31,52
	cr6.compare<int32_t>(ctx.r31.s32, 52, xer);
	// lis r11,25
	ctx.r11.s64 = 1638400;
	// beq cr6,0x82fb50fc
	if (cr6.eq) goto loc_82FB50FC;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// ori r4,r11,143
	ctx.r4.u64 = ctx.r11.u64 | 143;
	// beq cr6,0x82fb50f4
	if (cr6.eq) goto loc_82FB50F4;
	// stw r4,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r4.u32);
loc_82FB50F4:
	// clrlwi r5,r9,24
	ctx.r5.u64 = ctx.r9.u32 & 0xFF;
	// b 0x82fb52f0
	goto loc_82FB52F0;
loc_82FB50FC:
	// ori r3,r11,33
	ctx.r3.u64 = ctx.r11.u64 | 33;
loc_82FB5100:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82fb510c
	if (cr6.eq) goto loc_82FB510C;
	// stw r3,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r3.u32);
loc_82FB510C:
	// bl 0x82441378
	ctx.lr = 0x82FB5110;
	sub_82441378(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82924418
	ctx.lr = 0x82FB5120;
	sub_82924418(ctx, base);
	// b 0x82fb52f8
	goto loc_82FB52F8;
loc_82FB5124:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r10,r28,32
	ctx.r10.s64 = ctx.r28.s64 + 32;
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// ori r3,r3,27
	ctx.r3.u64 = ctx.r3.u64 | 27;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82fb5148
	if (!cr6.eq) goto loc_82FB5148;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82FB5148:
	// cmpwi cr6,r10,40
	cr6.compare<int32_t>(ctx.r10.s32, 40, xer);
	// bne cr6,0x82fb515c
	if (!cr6.eq) goto loc_82FB515C;
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,26
	ctx.r3.u64 = ctx.r3.u64 | 26;
	// b 0x82fb5100
	goto loc_82FB5100;
loc_82FB515C:
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r28,32
	ctx.r9.s64 = ctx.r28.s64 + 32;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82fb5174
	if (!cr6.eq) goto loc_82FB5174;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82FB5174:
	// cmpwi cr6,r10,71
	cr6.compare<int32_t>(ctx.r10.s32, 71, xer);
	// bne cr6,0x82fb5188
	if (!cr6.eq) goto loc_82FB5188;
	// lis r3,78
	ctx.r3.s64 = 5111808;
	// ori r3,r3,2
	ctx.r3.u64 = ctx.r3.u64 | 2;
	// b 0x82fb5100
	goto loc_82FB5100;
loc_82FB5188:
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r28,44
	ctx.r9.s64 = ctx.r28.s64 + 44;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82fb51d0
	if (cr6.eq) goto loc_82FB51D0;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r28,44
	ctx.r9.s64 = ctx.r28.s64 + 44;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82fb51d0
	if (cr6.eq) goto loc_82FB51D0;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r28,44
	ctx.r10.s64 = ctx.r28.s64 + 44;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82fb5100
	if (!cr6.eq) goto loc_82FB5100;
	// lis r3,78
	ctx.r3.s64 = 5111808;
	// ori r3,r3,10
	ctx.r3.u64 = ctx.r3.u64 | 10;
	// b 0x82fb5100
	goto loc_82FB5100;
loc_82FB51D0:
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,32
	ctx.r3.u64 = ctx.r3.u64 | 32;
	// b 0x82fb5100
	goto loc_82FB5100;
loc_82FB51DC:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r10,r28,44
	ctx.r10.s64 = ctx.r28.s64 + 44;
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// ori r3,r3,28
	ctx.r3.u64 = ctx.r3.u64 | 28;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82fb5230
	if (cr6.eq) goto loc_82FB5230;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r28,44
	ctx.r9.s64 = ctx.r28.s64 + 44;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82fb5230
	if (cr6.eq) goto loc_82FB5230;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r28,44
	ctx.r10.s64 = ctx.r28.s64 + 44;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82fb5100
	if (!cr6.eq) goto loc_82FB5100;
	// lis r3,78
	ctx.r3.s64 = 5111808;
	// ori r3,r3,9
	ctx.r3.u64 = ctx.r3.u64 | 9;
	// b 0x82fb5100
	goto loc_82FB5100;
loc_82FB5230:
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,31
	ctx.r3.u64 = ctx.r3.u64 | 31;
	// b 0x82fb5100
	goto loc_82FB5100;
loc_82FB523C:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r10,r28,44
	ctx.r10.s64 = ctx.r28.s64 + 44;
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// ori r3,r3,30
	ctx.r3.u64 = ctx.r3.u64 | 30;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82fb5290
	if (cr6.eq) goto loc_82FB5290;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r28,44
	ctx.r9.s64 = ctx.r28.s64 + 44;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82fb5290
	if (cr6.eq) goto loc_82FB5290;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r28,44
	ctx.r10.s64 = ctx.r28.s64 + 44;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82fb5100
	if (!cr6.eq) goto loc_82FB5100;
	// lis r3,78
	ctx.r3.s64 = 5111808;
	// ori r3,r3,8
	ctx.r3.u64 = ctx.r3.u64 | 8;
	// b 0x82fb5100
	goto loc_82FB5100;
loc_82FB5290:
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,5
	ctx.r3.u64 = ctx.r3.u64 | 5;
	// b 0x82fb5100
	goto loc_82FB5100;
loc_82FB529C:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r10,r28,44
	ctx.r10.s64 = ctx.r28.s64 + 44;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82fb52c0
	if (!cr6.eq) goto loc_82FB52C0;
	// lis r11,75
	ctx.r11.s64 = 4915200;
	// ori r3,r11,30
	ctx.r3.u64 = ctx.r11.u64 | 30;
	// b 0x82fb5100
	goto loc_82FB5100;
loc_82FB52C0:
	// lis r11,25
	ctx.r11.s64 = 1638400;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// ori r4,r11,143
	ctx.r4.u64 = ctx.r11.u64 | 143;
	// beq cr6,0x82fb52d4
	if (cr6.eq) goto loc_82FB52D4;
	// stw r4,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r4.u32);
loc_82FB52D4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82fb52e8
	if (cr6.eq) goto loc_82FB52E8;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// addi r11,r11,213
	ctx.r11.s64 = ctx.r11.s64 + 213;
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
loc_82FB52E8:
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// addi r5,r11,-43
	ctx.r5.s64 = ctx.r11.s64 + -43;
loc_82FB52F0:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441428
	ctx.lr = 0x82FB52F8;
	sub_82441428(ctx, base);
loc_82FB52F8:
	// li r31,-1
	ctx.r31.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821bb0d8
	ctx.lr = 0x82FB5310;
	sub_821BB0D8(ctx, base);
	// addi r5,r1,260
	ctx.r5.s64 = ctx.r1.s64 + 260;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82fd4400
	ctx.lr = 0x82FB5320;
	sub_82FD4400(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// srawi r11,r11,24
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 24;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82fb5474
	if (cr6.eq) goto loc_82FB5474;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82fb5800
	if (!cr6.eq) goto loc_82FB5800;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r10,r28,44
	ctx.r10.s64 = ctx.r28.s64 + 44;
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// ori r3,r3,232
	ctx.r3.u64 = ctx.r3.u64 | 232;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82fb5454
	if (cr6.eq) goto loc_82FB5454;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r28,44
	ctx.r9.s64 = ctx.r28.s64 + 44;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82fb5454
	if (cr6.eq) goto loc_82FB5454;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r28,44
	ctx.r10.s64 = ctx.r28.s64 + 44;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82fb545c
	if (!cr6.eq) goto loc_82FB545C;
	// lis r3,78
	ctx.r3.s64 = 5111808;
	// ori r3,r3,18
	ctx.r3.u64 = ctx.r3.u64 | 18;
	// b 0x82fb545c
	goto loc_82FB545C;
loc_82FB5390:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r10,r28,44
	ctx.r10.s64 = ctx.r28.s64 + 44;
	// mulli r8,r11,76
	ctx.r8.s64 = ctx.r11.s64 * 76;
	// lwzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bne cr6,0x82fb53b4
	if (!cr6.eq) goto loc_82FB53B4;
	// lis r11,75
	ctx.r11.s64 = 4915200;
	// ori r3,r11,3
	ctx.r3.u64 = ctx.r11.u64 | 3;
	// b 0x82fb5100
	goto loc_82FB5100;
loc_82FB53B4:
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r8,r28,44
	ctx.r8.s64 = ctx.r28.s64 + 44;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82fb53d4
	if (!cr6.eq) goto loc_82FB53D4;
	// lis r11,78
	ctx.r11.s64 = 5111808;
	// ori r3,r11,7
	ctx.r3.u64 = ctx.r11.u64 | 7;
	// b 0x82fb5100
	goto loc_82FB5100;
loc_82FB53D4:
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r28,44
	ctx.r10.s64 = ctx.r28.s64 + 44;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82fb53f4
	if (!cr6.eq) goto loc_82FB53F4;
	// lis r11,75
	ctx.r11.s64 = 4915200;
	// ori r3,r11,29
	ctx.r3.u64 = ctx.r11.u64 | 29;
	// b 0x82fb5100
	goto loc_82FB5100;
loc_82FB53F4:
	// lis r11,25
	ctx.r11.s64 = 1638400;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// ori r4,r11,143
	ctx.r4.u64 = ctx.r11.u64 | 143;
	// beq cr6,0x82fb5408
	if (cr6.eq) goto loc_82FB5408;
	// stw r4,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r4.u32);
loc_82FB5408:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82fb541c
	if (cr6.eq) goto loc_82FB541C;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// addi r11,r11,213
	ctx.r11.s64 = ctx.r11.s64 + 213;
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
loc_82FB541C:
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r11,r28,32
	ctx.r11.s64 = ctx.r28.s64 + 32;
	// mulli r8,r10,76
	ctx.r8.s64 = ctx.r10.s64 * 76;
	// lwzx r11,r8,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82fb5438
	if (!cr6.eq) goto loc_82FB5438;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82FB5438:
	// cmpwi cr6,r11,158
	cr6.compare<int32_t>(ctx.r11.s32, 158, xer);
	// bne cr6,0x82fb52e8
	if (!cr6.eq) goto loc_82FB52E8;
	// lis r4,25
	ctx.r4.s64 = 1638400;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// ori r4,r4,28
	ctx.r4.u64 = ctx.r4.u64 | 28;
	// bl 0x82441428
	ctx.lr = 0x82FB5450;
	sub_82441428(ctx, base);
	// b 0x82fb52f8
	goto loc_82FB52F8;
loc_82FB5454:
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,28
	ctx.r3.u64 = ctx.r3.u64 | 28;
loc_82FB545C:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82fb5468
	if (cr6.eq) goto loc_82FB5468;
	// stw r3,4(r26)
	PPC_STORE_U32(ctx.r26.u32 + 4, ctx.r3.u32);
loc_82FB5468:
	// bl 0x82441378
	ctx.lr = 0x82FB546C;
	sub_82441378(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// b 0x82fb5754
	goto loc_82FB5754;
loc_82FB5474:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r10,r28,44
	ctx.r10.s64 = ctx.r28.s64 + 44;
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// ori r3,r3,231
	ctx.r3.u64 = ctx.r3.u64 | 231;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82fb54c8
	if (cr6.eq) goto loc_82FB54C8;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r28,44
	ctx.r9.s64 = ctx.r28.s64 + 44;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82fb54c8
	if (cr6.eq) goto loc_82FB54C8;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r28,44
	ctx.r10.s64 = ctx.r28.s64 + 44;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82fb545c
	if (!cr6.eq) goto loc_82FB545C;
	// lis r3,78
	ctx.r3.s64 = 5111808;
	// ori r3,r3,17
	ctx.r3.u64 = ctx.r3.u64 | 17;
	// b 0x82fb545c
	goto loc_82FB545C;
loc_82FB54C8:
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,27
	ctx.r3.u64 = ctx.r3.u64 | 27;
	// b 0x82fb545c
	goto loc_82FB545C;
loc_82FB54D4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82fb54e0
	if (cr6.eq) goto loc_82FB54E0;
	// stb r9,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r9.u8);
loc_82FB54E0:
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r11,r28,32
	ctx.r11.s64 = ctx.r28.s64 + 32;
	// mulli r8,r10,76
	ctx.r8.s64 = ctx.r10.s64 * 76;
	// lwzx r11,r8,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82fb54fc
	if (!cr6.eq) goto loc_82FB54FC;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82FB54FC:
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(ctx.r11.s32, 40, xer);
	// beq cr6,0x82fb5650
	if (cr6.eq) goto loc_82FB5650;
	// cmpwi cr6,r11,41
	cr6.compare<int32_t>(ctx.r11.s32, 41, xer);
	// beq cr6,0x82fb5608
	if (cr6.eq) goto loc_82FB5608;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(ctx.r11.s32, 57, xer);
	// beq cr6,0x82fb5608
	if (cr6.eq) goto loc_82FB5608;
	// cmpwi cr6,r11,71
	cr6.compare<int32_t>(ctx.r11.s32, 71, xer);
	// beq cr6,0x82fb5650
	if (cr6.eq) goto loc_82FB5650;
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// bne cr6,0x82fb5594
	if (!cr6.eq) goto loc_82FB5594;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r10,r28,44
	ctx.r10.s64 = ctx.r28.s64 + 44;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82fb5594
	if (cr6.eq) goto loc_82FB5594;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82fb5594
	if (cr6.eq) goto loc_82FB5594;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82fb5594
	if (cr6.eq) goto loc_82FB5594;
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// ori r3,r3,36
	ctx.r3.u64 = ctx.r3.u64 | 36;
	// bl 0x82441378
	ctx.lr = 0x82FB5558;
	sub_82441378(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,9956
	ctx.r4.s64 = ctx.r11.s64 + 9956;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82924418
	ctx.lr = 0x82FB556C;
	sub_82924418(ctx, base);
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// ori r3,r3,191
	ctx.r3.u64 = ctx.r3.u64 | 191;
	// bl 0x82441378
	ctx.lr = 0x82FB5578;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82FB5580:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82fb5580
	if (!cr6.eq) goto loc_82FB5580;
	// b 0x82fb55d8
	goto loc_82FB55D8;
loc_82FB5594:
	// lis r11,25
	ctx.r11.s64 = 1638400;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// ori r4,r11,144
	ctx.r4.u64 = ctx.r11.u64 | 144;
	// beq cr6,0x82fb55a8
	if (cr6.eq) goto loc_82FB55A8;
	// stw r4,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r4.u32);
loc_82FB55A8:
	// clrlwi r5,r9,24
	ctx.r5.u64 = ctx.r9.u32 & 0xFF;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441428
	ctx.lr = 0x82FB55B4;
	sub_82441428(ctx, base);
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// ori r3,r3,191
	ctx.r3.u64 = ctx.r3.u64 | 191;
	// bl 0x82441378
	ctx.lr = 0x82FB55C0;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82FB55C8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82fb55c8
	if (!cr6.eq) goto loc_82FB55C8;
loc_82FB55D8:
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82FB55EC;
	sub_821BB018(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821d1210
	ctx.lr = 0x82FB5600;
	sub_821D1210(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// b 0x82fb5778
	goto loc_82FB5778;
loc_82FB5608:
	// lis r11,75
	ctx.r11.s64 = 4915200;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// ori r4,r11,17
	ctx.r4.u64 = ctx.r11.u64 | 17;
	// beq cr6,0x82fb561c
	if (cr6.eq) goto loc_82FB561C;
	// stw r4,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r4.u32);
loc_82FB561C:
	// clrlwi r5,r9,24
	ctx.r5.u64 = ctx.r9.u32 & 0xFF;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441428
	ctx.lr = 0x82FB5628;
	sub_82441428(ctx, base);
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,23
	ctx.r3.u64 = ctx.r3.u64 | 23;
	// bl 0x82441378
	ctx.lr = 0x82FB5634;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82FB563C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82fb563c
	if (!cr6.eq) goto loc_82FB563C;
	// b 0x82fb55d8
	goto loc_82FB55D8;
loc_82FB5650:
	// lis r11,75
	ctx.r11.s64 = 4915200;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// ori r3,r11,26
	ctx.r3.u64 = ctx.r11.u64 | 26;
	// beq cr6,0x82fb5664
	if (cr6.eq) goto loc_82FB5664;
	// stw r3,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r3.u32);
loc_82FB5664:
	// bl 0x82441378
	ctx.lr = 0x82FB5668;
	sub_82441378(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r30,r11,9956
	ctx.r30.s64 = ctx.r11.s64 + 9956;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82924418
	ctx.lr = 0x82FB5680;
	sub_82924418(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821bb0d8
	ctx.lr = 0x82FB5698;
	sub_821BB0D8(ctx, base);
	// addi r5,r1,260
	ctx.r5.s64 = ctx.r1.s64 + 260;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82fd4400
	ctx.lr = 0x82FB56A8;
	sub_82FD4400(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// srawi r11,r11,24
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 24;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82fb5704
	if (cr6.eq) goto loc_82FB5704;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82fb5800
	if (!cr6.eq) goto loc_82FB5800;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r10,r28,44
	ctx.r10.s64 = ctx.r28.s64 + 44;
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// ori r3,r3,232
	ctx.r3.u64 = ctx.r3.u64 | 232;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82fb56f8
	if (cr6.eq) goto loc_82FB56F8;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r28,44
	ctx.r10.s64 = ctx.r28.s64 + 44;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82fb5740
	if (!cr6.eq) goto loc_82FB5740;
loc_82FB56F8:
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,28
	ctx.r3.u64 = ctx.r3.u64 | 28;
	// b 0x82fb5740
	goto loc_82FB5740;
loc_82FB5704:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r10,r28,44
	ctx.r10.s64 = ctx.r28.s64 + 44;
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// ori r3,r3,231
	ctx.r3.u64 = ctx.r3.u64 | 231;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82fb5738
	if (cr6.eq) goto loc_82FB5738;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r28,44
	ctx.r10.s64 = ctx.r28.s64 + 44;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82fb5740
	if (!cr6.eq) goto loc_82FB5740;
loc_82FB5738:
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,27
	ctx.r3.u64 = ctx.r3.u64 | 27;
loc_82FB5740:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82fb574c
	if (cr6.eq) goto loc_82FB574C;
	// stw r3,4(r26)
	PPC_STORE_U32(ctx.r26.u32 + 4, ctx.r3.u32);
loc_82FB574C:
	// bl 0x82441378
	ctx.lr = 0x82FB5750;
	sub_82441378(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82FB5754:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82924418
	ctx.lr = 0x82FB5760;
	sub_82924418(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821d1210
	ctx.lr = 0x82FB5774;
	sub_821D1210(ctx, base);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
loc_82FB5778:
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821d1300
	ctx.lr = 0x82FB5788;
	sub_821D1300(ctx, base);
	// b 0x82fb5800
	goto loc_82FB5800;
loc_82FB578C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82fb5798
	if (cr6.eq) goto loc_82FB5798;
	// stb r9,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r9.u8);
loc_82FB5798:
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// lis r11,25
	ctx.r11.s64 = 1638400;
	// bne cr6,0x82fb57d0
	if (!cr6.eq) goto loc_82FB57D0;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// ori r3,r11,36
	ctx.r3.u64 = ctx.r11.u64 | 36;
	// beq cr6,0x82fb57b4
	if (cr6.eq) goto loc_82FB57B4;
	// stw r3,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r3.u32);
loc_82FB57B4:
	// bl 0x82441378
	ctx.lr = 0x82FB57B8;
	sub_82441378(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,9956
	ctx.r4.s64 = ctx.r11.s64 + 9956;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82924418
	ctx.lr = 0x82FB57CC;
	sub_82924418(ctx, base);
	// b 0x82fb57ec
	goto loc_82FB57EC;
loc_82FB57D0:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// ori r4,r11,144
	ctx.r4.u64 = ctx.r11.u64 | 144;
	// beq cr6,0x82fb57e0
	if (cr6.eq) goto loc_82FB57E0;
	// stw r4,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r4.u32);
loc_82FB57E0:
	// clrlwi r5,r9,24
	ctx.r5.u64 = ctx.r9.u32 & 0xFF;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441428
	ctx.lr = 0x82FB57EC;
	sub_82441428(ctx, base);
loc_82FB57EC:
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821bb0d8
	ctx.lr = 0x82FB5800;
	sub_821BB0D8(ctx, base);
loc_82FB5800:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82FB5810;
	sub_821BABE8(ctx, base);
loc_82FB5810:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB5818"))) PPC_WEAK_FUNC(sub_82FB5818);
PPC_FUNC_IMPL(__imp__sub_82FB5818) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82FB5820;
	__savegprlr_25(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82fb584c
	if (!cr6.eq) goto loc_82FB584C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82FB5848;
	sub_821BA028(ctx, base);
	// b 0x82fb61b0
	goto loc_82FB61B0;
loc_82FB584C:
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lis r9,-31941
	ctx.r9.s64 = -2093285376;
	// mulli r8,r11,76
	ctx.r8.s64 = ctx.r11.s64 * 76;
	// lwz r10,-3540(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3540);
	// addi r29,r9,-3352
	ctx.r29.s64 = ctx.r9.s64 + -3352;
	// lwz r3,92(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// addi r10,r29,32
	ctx.r10.s64 = ctx.r29.s64 + 32;
	// lwzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bne cr6,0x82fb587c
	if (!cr6.eq) goto loc_82FB587C;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_82FB587C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82fb9d80
	ctx.lr = 0x82FB5884;
	sub_82FB9D80(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82FB5898;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82FB58A8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82FB58B8;
	sub_821BABE8(ctx, base);
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r10,r29,48
	ctx.r10.s64 = ctx.r29.s64 + 48;
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82fb609c
	if (cr6.eq) goto loc_82FB609C;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x82fb5e10
	if (cr6.eq) goto loc_82FB5E10;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82fb58f4
	if (cr6.eq) goto loc_82FB58F4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82FB58F0;
	sub_821BA028(ctx, base);
	// b 0x82fb6180
	goto loc_82FB6180;
loc_82FB58F4:
	// lbz r9,0(r26)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// extsb r5,r9
	ctx.r5.s64 = ctx.r9.s8;
	// addi r28,r10,9956
	ctx.r28.s64 = ctx.r10.s64 + 9956;
	// cmpwi cr6,r5,44
	cr6.compare<int32_t>(ctx.r5.s32, 44, xer);
	// beq cr6,0x82fb5c08
	if (cr6.eq) goto loc_82FB5C08;
	// cmpwi cr6,r5,45
	cr6.compare<int32_t>(ctx.r5.s32, 45, xer);
	// beq cr6,0x82fb5bd4
	if (cr6.eq) goto loc_82FB5BD4;
	// cmpwi cr6,r5,49
	cr6.compare<int32_t>(ctx.r5.s32, 49, xer);
	// beq cr6,0x82fb5b50
	if (cr6.eq) goto loc_82FB5B50;
	// cmpwi cr6,r5,50
	cr6.compare<int32_t>(ctx.r5.s32, 50, xer);
	// beq cr6,0x82fb5ac4
	if (cr6.eq) goto loc_82FB5AC4;
	// cmpwi cr6,r5,51
	cr6.compare<int32_t>(ctx.r5.s32, 51, xer);
	// beq cr6,0x82fb59b8
	if (cr6.eq) goto loc_82FB59B8;
	// cmpwi cr6,r5,52
	cr6.compare<int32_t>(ctx.r5.s32, 52, xer);
	// beq cr6,0x82fb5998
	if (cr6.eq) goto loc_82FB5998;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r29,32
	ctx.r9.s64 = ctx.r29.s64 + 32;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82fb594c
	if (!cr6.eq) goto loc_82FB594C;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82FB594C:
	// cmpwi cr6,r10,158
	cr6.compare<int32_t>(ctx.r10.s32, 158, xer);
	// clrlwi. r31,r30,24
	ctx.r31.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne cr6,0x82fb597c
	if (!cr6.eq) goto loc_82FB597C;
	// beq 0x82fb5968
	if (cr0.eq) goto loc_82FB5968;
	// lis r4,81
	ctx.r4.s64 = 5308416;
	// ori r4,r4,46
	ctx.r4.u64 = ctx.r4.u64 | 46;
	// b 0x82fb5970
	goto loc_82FB5970;
loc_82FB5968:
	// lis r4,25
	ctx.r4.s64 = 1638400;
	// ori r4,r4,28
	ctx.r4.u64 = ctx.r4.u64 | 28;
loc_82FB5970:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441428
	ctx.lr = 0x82FB5978;
	sub_82441428(ctx, base);
	// b 0x82fb5cd4
	goto loc_82FB5CD4;
loc_82FB597C:
	// beq 0x82fb598c
	if (cr0.eq) goto loc_82FB598C;
	// lis r4,81
	ctx.r4.s64 = 5308416;
	// ori r4,r4,192
	ctx.r4.u64 = ctx.r4.u64 | 192;
	// b 0x82fb5ccc
	goto loc_82FB5CCC;
loc_82FB598C:
	// lis r4,25
	ctx.r4.s64 = 1638400;
	// ori r4,r4,143
	ctx.r4.u64 = ctx.r4.u64 | 143;
	// b 0x82fb5ccc
	goto loc_82FB5CCC;
loc_82FB5998:
	// clrlwi. r31,r30,24
	ctx.r31.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82fb59ac
	if (cr0.eq) goto loc_82FB59AC;
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,18
	ctx.r3.u64 = ctx.r3.u64 | 18;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB59AC:
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// ori r3,r3,33
	ctx.r3.u64 = ctx.r3.u64 | 33;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB59B8:
	// lis r10,81
	ctx.r10.s64 = 5308416;
	// clrlwi. r31,r30,24
	ctx.r31.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ori r9,r10,47
	ctx.r9.u64 = ctx.r10.u64 | 47;
	// beq 0x82fb59d0
	if (cr0.eq) goto loc_82FB59D0;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// b 0x82fb59d8
	goto loc_82FB59D8;
loc_82FB59D0:
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// ori r3,r3,27
	ctx.r3.u64 = ctx.r3.u64 | 27;
loc_82FB59D8:
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r8,r29,32
	ctx.r8.s64 = ctx.r29.s64 + 32;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82fb59f0
	if (!cr6.eq) goto loc_82FB59F0;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82FB59F0:
	// cmpwi cr6,r10,40
	cr6.compare<int32_t>(ctx.r10.s32, 40, xer);
	// bne cr6,0x82fb5a18
	if (!cr6.eq) goto loc_82FB5A18;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82fb5a0c
	if (cr6.eq) goto loc_82FB5A0C;
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,41
	ctx.r3.u64 = ctx.r3.u64 | 41;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB5A0C:
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,26
	ctx.r3.u64 = ctx.r3.u64 | 26;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB5A18:
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r8,r29,32
	ctx.r8.s64 = ctx.r29.s64 + 32;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82fb5a30
	if (!cr6.eq) goto loc_82FB5A30;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82FB5A30:
	// cmpwi cr6,r10,71
	cr6.compare<int32_t>(ctx.r10.s32, 71, xer);
	// bne cr6,0x82fb5a58
	if (!cr6.eq) goto loc_82FB5A58;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82fb5a4c
	if (cr6.eq) goto loc_82FB5A4C;
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,330
	ctx.r3.u64 = ctx.r3.u64 | 330;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB5A4C:
	// lis r3,78
	ctx.r3.s64 = 5111808;
	// ori r3,r3,2
	ctx.r3.u64 = ctx.r3.u64 | 2;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB5A58:
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r8,r29,44
	ctx.r8.s64 = ctx.r29.s64 + 44;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82fb5aa8
	if (cr6.eq) goto loc_82FB5AA8;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r8,r29,44
	ctx.r8.s64 = ctx.r29.s64 + 44;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82fb5aa8
	if (cr6.eq) goto loc_82FB5AA8;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r29,44
	ctx.r10.s64 = ctx.r29.s64 + 44;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82fb5c98
	if (!cr6.eq) goto loc_82FB5C98;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82fb5ab0
	if (!cr6.eq) goto loc_82FB5AB0;
	// lis r3,78
	ctx.r3.s64 = 5111808;
	// ori r3,r3,10
	ctx.r3.u64 = ctx.r3.u64 | 10;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB5AA8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82fb5ab8
	if (cr6.eq) goto loc_82FB5AB8;
loc_82FB5AB0:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB5AB8:
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,32
	ctx.r3.u64 = ctx.r3.u64 | 32;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB5AC4:
	// lis r10,81
	ctx.r10.s64 = 5308416;
	// clrlwi. r31,r30,24
	ctx.r31.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ori r10,r10,46
	ctx.r10.u64 = ctx.r10.u64 | 46;
	// beq 0x82fb5adc
	if (cr0.eq) goto loc_82FB5ADC;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// b 0x82fb5ae4
	goto loc_82FB5AE4;
loc_82FB5ADC:
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// ori r3,r3,28
	ctx.r3.u64 = ctx.r3.u64 | 28;
loc_82FB5AE4:
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// addi r8,r29,44
	ctx.r8.s64 = ctx.r29.s64 + 44;
	// lwzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// beq cr6,0x82fb5b34
	if (cr6.eq) goto loc_82FB5B34;
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// addi r8,r29,44
	ctx.r8.s64 = ctx.r29.s64 + 44;
	// lwzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// beq cr6,0x82fb5b34
	if (cr6.eq) goto loc_82FB5B34;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r9,r29,44
	ctx.r9.s64 = ctx.r29.s64 + 44;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82fb5c98
	if (!cr6.eq) goto loc_82FB5C98;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82fb5b3c
	if (!cr6.eq) goto loc_82FB5B3C;
	// lis r3,78
	ctx.r3.s64 = 5111808;
	// ori r3,r3,9
	ctx.r3.u64 = ctx.r3.u64 | 9;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB5B34:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82fb5b44
	if (cr6.eq) goto loc_82FB5B44;
loc_82FB5B3C:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB5B44:
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,31
	ctx.r3.u64 = ctx.r3.u64 | 31;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB5B50:
	// lis r10,81
	ctx.r10.s64 = 5308416;
	// clrlwi. r31,r30,24
	ctx.r31.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ori r10,r10,38
	ctx.r10.u64 = ctx.r10.u64 | 38;
	// beq 0x82fb5b68
	if (cr0.eq) goto loc_82FB5B68;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// b 0x82fb5b70
	goto loc_82FB5B70;
loc_82FB5B68:
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// ori r3,r3,30
	ctx.r3.u64 = ctx.r3.u64 | 30;
loc_82FB5B70:
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// addi r8,r29,44
	ctx.r8.s64 = ctx.r29.s64 + 44;
	// lwzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// beq cr6,0x82fb5bc0
	if (cr6.eq) goto loc_82FB5BC0;
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// addi r8,r29,44
	ctx.r8.s64 = ctx.r29.s64 + 44;
	// lwzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// beq cr6,0x82fb5bc0
	if (cr6.eq) goto loc_82FB5BC0;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r9,r29,44
	ctx.r9.s64 = ctx.r29.s64 + 44;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82fb5c98
	if (!cr6.eq) goto loc_82FB5C98;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82fb5b3c
	if (!cr6.eq) goto loc_82FB5B3C;
	// lis r3,78
	ctx.r3.s64 = 5111808;
	// ori r3,r3,8
	ctx.r3.u64 = ctx.r3.u64 | 8;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB5BC0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82fb5b3c
	if (!cr6.eq) goto loc_82FB5B3C;
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,5
	ctx.r3.u64 = ctx.r3.u64 | 5;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB5BD4:
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r29,44
	ctx.r10.s64 = ctx.r29.s64 + 44;
	// clrlwi. r31,r30,24
	ctx.r31.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82fb5cb0
	if (!cr6.eq) goto loc_82FB5CB0;
	// beq 0x82fb5bfc
	if (cr0.eq) goto loc_82FB5BFC;
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,45
	ctx.r3.u64 = ctx.r3.u64 | 45;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB5BFC:
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,30
	ctx.r3.u64 = ctx.r3.u64 | 30;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB5C08:
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r29,44
	ctx.r9.s64 = ctx.r29.s64 + 44;
	// clrlwi. r31,r30,24
	ctx.r31.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bne cr6,0x82fb5c3c
	if (!cr6.eq) goto loc_82FB5C3C;
	// beq 0x82fb5c30
	if (cr0.eq) goto loc_82FB5C30;
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,331
	ctx.r3.u64 = ctx.r3.u64 | 331;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB5C30:
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,3
	ctx.r3.u64 = ctx.r3.u64 | 3;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB5C3C:
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r29,44
	ctx.r9.s64 = ctx.r29.s64 + 44;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x82fb5c6c
	if (!cr6.eq) goto loc_82FB5C6C;
	// beq 0x82fb5c60
	if (cr0.eq) goto loc_82FB5C60;
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,332
	ctx.r3.u64 = ctx.r3.u64 | 332;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB5C60:
	// lis r3,78
	ctx.r3.s64 = 5111808;
	// ori r3,r3,7
	ctx.r3.u64 = ctx.r3.u64 | 7;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB5C6C:
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r29,44
	ctx.r10.s64 = ctx.r29.s64 + 44;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82fb5cb0
	if (!cr6.eq) goto loc_82FB5CB0;
	// beq 0x82fb5c90
	if (cr0.eq) goto loc_82FB5C90;
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,44
	ctx.r3.u64 = ctx.r3.u64 | 44;
	// b 0x82fb5c98
	goto loc_82FB5C98;
loc_82FB5C90:
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,29
	ctx.r3.u64 = ctx.r3.u64 | 29;
loc_82FB5C98:
	// bl 0x82441378
	ctx.lr = 0x82FB5C9C;
	sub_82441378(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82924418
	ctx.lr = 0x82FB5CAC;
	sub_82924418(ctx, base);
	// b 0x82fb5cd4
	goto loc_82FB5CD4;
loc_82FB5CB0:
	// beq 0x82fb5cc0
	if (cr0.eq) goto loc_82FB5CC0;
	// lis r4,81
	ctx.r4.s64 = 5308416;
	// ori r4,r4,192
	ctx.r4.u64 = ctx.r4.u64 | 192;
	// b 0x82fb5cc8
	goto loc_82FB5CC8;
loc_82FB5CC0:
	// lis r4,25
	ctx.r4.s64 = 1638400;
	// ori r4,r4,143
	ctx.r4.u64 = ctx.r4.u64 | 143;
loc_82FB5CC8:
	// addi r5,r5,-43
	ctx.r5.s64 = ctx.r5.s64 + -43;
loc_82FB5CCC:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441428
	ctx.lr = 0x82FB5CD4;
	sub_82441428(ctx, base);
loc_82FB5CD4:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// srawi r11,r11,24
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 24;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82fb5d88
	if (cr6.eq) goto loc_82FB5D88;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82fb611c
	if (!cr6.eq) goto loc_82FB611C;
	// lis r11,81
	ctx.r11.s64 = 5308416;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// ori r10,r11,43
	ctx.r10.u64 = ctx.r11.u64 | 43;
	// beq cr6,0x82fb5d08
	if (cr6.eq) goto loc_82FB5D08;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// b 0x82fb5d10
	goto loc_82FB5D10;
loc_82FB5D08:
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// ori r3,r3,232
	ctx.r3.u64 = ctx.r3.u64 | 232;
loc_82FB5D10:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r9,r29,44
	ctx.r9.s64 = ctx.r29.s64 + 44;
	// mulli r8,r11,76
	ctx.r8.s64 = ctx.r11.s64 * 76;
	// lwzx r9,r8,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// beq cr6,0x82fb5d64
	if (cr6.eq) goto loc_82FB5D64;
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// addi r8,r29,44
	ctx.r8.s64 = ctx.r29.s64 + 44;
	// lwzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// beq cr6,0x82fb5d64
	if (cr6.eq) goto loc_82FB5D64;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r9,r29,44
	ctx.r9.s64 = ctx.r29.s64 + 44;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82fb5d7c
	if (!cr6.eq) goto loc_82FB5D7C;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82fb5d6c
	if (!cr6.eq) goto loc_82FB5D6C;
	// lis r3,78
	ctx.r3.s64 = 5111808;
	// ori r3,r3,18
	ctx.r3.u64 = ctx.r3.u64 | 18;
	// b 0x82fb5d7c
	goto loc_82FB5D7C;
loc_82FB5D64:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82fb5d74
	if (cr6.eq) goto loc_82FB5D74;
loc_82FB5D6C:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// b 0x82fb5d7c
	goto loc_82FB5D7C;
loc_82FB5D74:
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,28
	ctx.r3.u64 = ctx.r3.u64 | 28;
loc_82FB5D7C:
	// bl 0x82441378
	ctx.lr = 0x82FB5D80;
	sub_82441378(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// b 0x82fb6090
	goto loc_82FB6090;
loc_82FB5D88:
	// lis r11,81
	ctx.r11.s64 = 5308416;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// ori r10,r11,42
	ctx.r10.u64 = ctx.r11.u64 | 42;
	// beq cr6,0x82fb5da0
	if (cr6.eq) goto loc_82FB5DA0;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// b 0x82fb5da8
	goto loc_82FB5DA8;
loc_82FB5DA0:
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// ori r3,r3,231
	ctx.r3.u64 = ctx.r3.u64 | 231;
loc_82FB5DA8:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r9,r29,44
	ctx.r9.s64 = ctx.r29.s64 + 44;
	// mulli r8,r11,76
	ctx.r8.s64 = ctx.r11.s64 * 76;
	// lwzx r9,r8,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// beq cr6,0x82fb5dfc
	if (cr6.eq) goto loc_82FB5DFC;
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// addi r8,r29,44
	ctx.r8.s64 = ctx.r29.s64 + 44;
	// lwzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// beq cr6,0x82fb5dfc
	if (cr6.eq) goto loc_82FB5DFC;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r9,r29,44
	ctx.r9.s64 = ctx.r29.s64 + 44;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82fb5d7c
	if (!cr6.eq) goto loc_82FB5D7C;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82fb5d6c
	if (!cr6.eq) goto loc_82FB5D6C;
	// lis r3,78
	ctx.r3.s64 = 5111808;
	// ori r3,r3,17
	ctx.r3.u64 = ctx.r3.u64 | 17;
	// b 0x82fb5d7c
	goto loc_82FB5D7C;
loc_82FB5DFC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82fb5d6c
	if (!cr6.eq) goto loc_82FB5D6C;
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,27
	ctx.r3.u64 = ctx.r3.u64 | 27;
	// b 0x82fb5d7c
	goto loc_82FB5D7C;
loc_82FB5E10:
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(ctx.r11.s32, 40, xer);
	// beq cr6,0x82fb5f78
	if (cr6.eq) goto loc_82FB5F78;
	// cmpwi cr6,r11,41
	cr6.compare<int32_t>(ctx.r11.s32, 41, xer);
	// beq cr6,0x82fb5f44
	if (cr6.eq) goto loc_82FB5F44;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(ctx.r11.s32, 57, xer);
	// beq cr6,0x82fb5f44
	if (cr6.eq) goto loc_82FB5F44;
	// cmpwi cr6,r11,71
	cr6.compare<int32_t>(ctx.r11.s32, 71, xer);
	// beq cr6,0x82fb5f78
	if (cr6.eq) goto loc_82FB5F78;
	// cmpwi cr6,r11,72
	cr6.compare<int32_t>(ctx.r11.s32, 72, xer);
	// beq cr6,0x82fb5f30
	if (cr6.eq) goto loc_82FB5F30;
	// clrlwi. r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82fb5e4c
	if (cr0.eq) goto loc_82FB5E4C;
	// lis r4,81
	ctx.r4.s64 = 5308416;
	// ori r4,r4,40
	ctx.r4.u64 = ctx.r4.u64 | 40;
	// b 0x82fb5e54
	goto loc_82FB5E54;
loc_82FB5E4C:
	// lis r4,75
	ctx.r4.s64 = 4915200;
	// ori r4,r4,23
	ctx.r4.u64 = ctx.r4.u64 | 23;
loc_82FB5E54:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82441428
	ctx.lr = 0x82FB5E5C;
	sub_82441428(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lbz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// extsb r31,r10
	ctx.r31.s64 = ctx.r10.s8;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB5E78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// bne cr6,0x82fb5eb8
	if (!cr6.eq) goto loc_82FB5EB8;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82fb5e94
	if (cr6.eq) goto loc_82FB5E94;
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,19
	ctx.r3.u64 = ctx.r3.u64 | 19;
	// b 0x82fb5e9c
	goto loc_82FB5E9C;
loc_82FB5E94:
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// ori r3,r3,36
	ctx.r3.u64 = ctx.r3.u64 | 36;
loc_82FB5E9C:
	// bl 0x82441378
	ctx.lr = 0x82FB5EA0;
	sub_82441378(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,9956
	ctx.r4.s64 = ctx.r11.s64 + 9956;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82924418
	ctx.lr = 0x82FB5EB4;
	sub_82924418(ctx, base);
	// b 0x82fb5ee0
	goto loc_82FB5EE0;
loc_82FB5EB8:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82fb5ecc
	if (cr6.eq) goto loc_82FB5ECC;
	// lis r4,81
	ctx.r4.s64 = 5308416;
	// ori r4,r4,39
	ctx.r4.u64 = ctx.r4.u64 | 39;
	// b 0x82fb5ed4
	goto loc_82FB5ED4;
loc_82FB5ECC:
	// lis r4,25
	ctx.r4.s64 = 1638400;
	// ori r4,r4,144
	ctx.r4.u64 = ctx.r4.u64 | 144;
loc_82FB5ED4:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82441428
	ctx.lr = 0x82FB5EE0;
	sub_82441428(ctx, base);
loc_82FB5EE0:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
loc_82FB5EE4:
	// beq cr6,0x82fb5ef4
	if (cr6.eq) goto loc_82FB5EF4;
	// lis r4,81
	ctx.r4.s64 = 5308416;
	// ori r4,r4,40
	ctx.r4.u64 = ctx.r4.u64 | 40;
	// b 0x82fb5efc
	goto loc_82FB5EFC;
loc_82FB5EF4:
	// lis r4,75
	ctx.r4.s64 = 4915200;
	// ori r4,r4,23
	ctx.r4.u64 = ctx.r4.u64 | 23;
loc_82FB5EFC:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441428
	ctx.lr = 0x82FB5F04;
	sub_82441428(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821d1210
	ctx.lr = 0x82FB5F18;
	sub_821D1210(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821d1300
	ctx.lr = 0x82FB5F2C;
	sub_821D1300(ctx, base);
	// b 0x82fb611c
	goto loc_82FB611C;
loc_82FB5F30:
	// clrlwi. r31,r30,24
	ctx.r31.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82fb5f4c
	if (!cr0.eq) goto loc_82FB5F4C;
	// lis r4,25
	ctx.r4.s64 = 1638400;
	// ori r4,r4,144
	ctx.r4.u64 = ctx.r4.u64 | 144;
	// b 0x82fb5f60
	goto loc_82FB5F60;
loc_82FB5F44:
	// clrlwi. r31,r30,24
	ctx.r31.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82fb5f58
	if (cr0.eq) goto loc_82FB5F58;
loc_82FB5F4C:
	// lis r4,81
	ctx.r4.s64 = 5308416;
	// ori r4,r4,39
	ctx.r4.u64 = ctx.r4.u64 | 39;
	// b 0x82fb5f60
	goto loc_82FB5F60;
loc_82FB5F58:
	// lis r4,930
	ctx.r4.s64 = 60948480;
	// ori r4,r4,18
	ctx.r4.u64 = ctx.r4.u64 | 18;
loc_82FB5F60:
	// lbz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// extsb r5,r11
	ctx.r5.s64 = ctx.r11.s8;
	// bl 0x82441428
	ctx.lr = 0x82FB5F70;
	sub_82441428(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// b 0x82fb5ee4
	goto loc_82FB5EE4;
loc_82FB5F78:
	// clrlwi. r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82fb5f8c
	if (cr0.eq) goto loc_82FB5F8C;
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,41
	ctx.r3.u64 = ctx.r3.u64 | 41;
	// b 0x82fb5f94
	goto loc_82FB5F94;
loc_82FB5F8C:
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,26
	ctx.r3.u64 = ctx.r3.u64 | 26;
loc_82FB5F94:
	// bl 0x82441378
	ctx.lr = 0x82FB5F98;
	sub_82441378(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r31,r11,9956
	ctx.r31.s64 = ctx.r11.s64 + 9956;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82924418
	ctx.lr = 0x82FB5FB0;
	sub_82924418(ctx, base);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// srawi r11,r11,24
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 24;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82fb602c
	if (cr6.eq) goto loc_82FB602C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82fb611c
	if (!cr6.eq) goto loc_82FB611C;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r10,r29,44
	ctx.r10.s64 = ctx.r29.s64 + 44;
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82fb600c
	if (cr6.eq) goto loc_82FB600C;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r29,44
	ctx.r10.s64 = ctx.r29.s64 + 44;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82fb600c
	if (cr6.eq) goto loc_82FB600C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82fb6014
	if (!cr6.eq) goto loc_82FB6014;
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// ori r3,r3,232
	ctx.r3.u64 = ctx.r3.u64 | 232;
	// b 0x82fb6088
	goto loc_82FB6088;
loc_82FB600C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82fb6020
	if (cr6.eq) goto loc_82FB6020;
loc_82FB6014:
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,43
	ctx.r3.u64 = ctx.r3.u64 | 43;
	// b 0x82fb6088
	goto loc_82FB6088;
loc_82FB6020:
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,28
	ctx.r3.u64 = ctx.r3.u64 | 28;
	// b 0x82fb6088
	goto loc_82FB6088;
loc_82FB602C:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r10,r29,44
	ctx.r10.s64 = ctx.r29.s64 + 44;
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82fb606c
	if (cr6.eq) goto loc_82FB606C;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r29,44
	ctx.r10.s64 = ctx.r29.s64 + 44;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82fb606c
	if (cr6.eq) goto loc_82FB606C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82fb6074
	if (!cr6.eq) goto loc_82FB6074;
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// ori r3,r3,231
	ctx.r3.u64 = ctx.r3.u64 | 231;
	// b 0x82fb6088
	goto loc_82FB6088;
loc_82FB606C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82fb6080
	if (cr6.eq) goto loc_82FB6080;
loc_82FB6074:
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,42
	ctx.r3.u64 = ctx.r3.u64 | 42;
	// b 0x82fb6088
	goto loc_82FB6088;
loc_82FB6080:
	// lis r3,75
	ctx.r3.s64 = 4915200;
	// ori r3,r3,27
	ctx.r3.u64 = ctx.r3.u64 | 27;
loc_82FB6088:
	// bl 0x82441378
	ctx.lr = 0x82FB608C;
	sub_82441378(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82FB6090:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// b 0x82fb60f0
	goto loc_82FB60F0;
loc_82FB609C:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lbz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// extsb r31,r10
	ctx.r31.s64 = ctx.r10.s8;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB60B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82fb60f8
	if (!cr6.eq) goto loc_82FB60F8;
	// beq 0x82fb60d4
	if (cr0.eq) goto loc_82FB60D4;
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,19
	ctx.r3.u64 = ctx.r3.u64 | 19;
	// b 0x82fb60dc
	goto loc_82FB60DC;
loc_82FB60D4:
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// ori r3,r3,36
	ctx.r3.u64 = ctx.r3.u64 | 36;
loc_82FB60DC:
	// bl 0x82441378
	ctx.lr = 0x82FB60E0;
	sub_82441378(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,9956
	ctx.r4.s64 = ctx.r11.s64 + 9956;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
loc_82FB60F0:
	// bl 0x82924418
	ctx.lr = 0x82FB60F4;
	sub_82924418(ctx, base);
	// b 0x82fb611c
	goto loc_82FB611C;
loc_82FB60F8:
	// beq 0x82fb6108
	if (cr0.eq) goto loc_82FB6108;
	// lis r4,81
	ctx.r4.s64 = 5308416;
	// ori r4,r4,39
	ctx.r4.u64 = ctx.r4.u64 | 39;
	// b 0x82fb6110
	goto loc_82FB6110;
loc_82FB6108:
	// lis r4,25
	ctx.r4.s64 = 1638400;
	// ori r4,r4,144
	ctx.r4.u64 = ctx.r4.u64 | 144;
loc_82FB6110:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441428
	ctx.lr = 0x82FB611C;
	sub_82441428(ctx, base);
loc_82FB611C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82FB612C;
	sub_821BABE8(ctx, base);
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r6,128(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82fb6140
	if (!cr6.lt) goto loc_82FB6140;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
loc_82FB6140:
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82fb6154
	if (!cr6.lt) goto loc_82FB6154;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
loc_82FB6154:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r4,r11,20444
	ctx.r4.s64 = ctx.r11.s64 + 20444;
	// bl 0x82924418
	ctx.lr = 0x82FB6164;
	sub_82924418(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821ff498
	ctx.lr = 0x82FB6170;
	sub_821FF498(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82FB6180;
	sub_821BABE8(ctx, base);
loc_82FB6180:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82FB6190;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82FB61A0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82FB61B0;
	sub_821BABE8(ctx, base);
loc_82FB61B0:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB61BC"))) PPC_WEAK_FUNC(sub_82FB61BC);
PPC_FUNC_IMPL(__imp__sub_82FB61BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB61C0"))) PPC_WEAK_FUNC(sub_82FB61C0);
PPC_FUNC_IMPL(__imp__sub_82FB61C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82FB61C8;
	__savegprlr_27(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82fb61f8
	if (!cr6.eq) goto loc_82FB61F8;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82FB61F4;
	sub_821BA028(ctx, base);
	// b 0x82fb636c
	goto loc_82FB636C;
loc_82FB61F8:
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r3,92(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x82fb9d80
	ctx.lr = 0x82FB620C;
	sub_82FB9D80(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82FB6220;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82FB6230;
	sub_821BABE8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82fe0b00
	ctx.lr = 0x82FB6240;
	sub_82FE0B00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ff4e8
	ctx.lr = 0x82FB624C;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82FB625C;
	sub_821BABE8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,88
	cr6.compare<int32_t>(ctx.r11.s32, 88, xer);
	// beq cr6,0x82fb62fc
	if (cr6.eq) goto loc_82FB62FC;
	// cmpwi cr6,r11,89
	cr6.compare<int32_t>(ctx.r11.s32, 89, xer);
	// beq cr6,0x82fb62fc
	if (cr6.eq) goto loc_82FB62FC;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82fb5818
	ctx.lr = 0x82FB6284;
	sub_82FB5818(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ff4e8
	ctx.lr = 0x82FB6290;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82FB62A0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82FB62B0;
	sub_821BABE8(ctx, base);
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r6,112(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82fb62c4
	if (!cr6.lt) goto loc_82FB62C4;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
loc_82FB62C4:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82fb62d8
	if (!cr6.lt) goto loc_82FB62D8;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
loc_82FB62D8:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,20444
	ctx.r4.s64 = ctx.r11.s64 + 20444;
	// bl 0x82924418
	ctx.lr = 0x82FB62E8;
	sub_82924418(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821ff498
	ctx.lr = 0x82FB62F4;
	sub_821FF498(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// b 0x82fb6340
	goto loc_82FB6340;
loc_82FB62FC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82FB630C;
	sub_821BABE8(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82fb6320
	if (!cr6.lt) goto loc_82FB6320;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
loc_82FB6320:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,9956
	ctx.r4.s64 = ctx.r11.s64 + 9956;
	// bl 0x82924418
	ctx.lr = 0x82FB6330;
	sub_82924418(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821ff498
	ctx.lr = 0x82FB633C;
	sub_821FF498(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
loc_82FB6340:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82FB634C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82FB635C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82FB636C;
	sub_821BABE8(ctx, base);
loc_82FB636C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB6378"))) PPC_WEAK_FUNC(sub_82FB6378);
PPC_FUNC_IMPL(__imp__sub_82FB6378) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82FB6380;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lwz r28,280(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 280);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82fbe4d8
	ctx.lr = 0x82FB63A8;
	sub_82FBE4D8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82FB63BC;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x824119a8
	ctx.lr = 0x82FB63D8;
	sub_824119A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB63E4"))) PPC_WEAK_FUNC(sub_82FB63E4);
PPC_FUNC_IMPL(__imp__sub_82FB63E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB63E8"))) PPC_WEAK_FUNC(sub_82FB63E8);
PPC_FUNC_IMPL(__imp__sub_82FB63E8) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82280ba0
	ctx.lr = 0x82FB6410;
	sub_82280BA0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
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

__attribute__((alias("__imp__sub_82FB6430"))) PPC_WEAK_FUNC(sub_82FB6430);
PPC_FUNC_IMPL(__imp__sub_82FB6430) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r3,47
	ctx.r3.s64 = 47;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32244
	ctx.r12.s64 = -2113142784;
	// addi r12,r12,15424
	ctx.r12.s64 = ctx.r12.s64 + 15424;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32005
	ctx.r12.s64 = -2097479680;
	// nop 
	// addi r12,r12,25704
	ctx.r12.s64 = ctx.r12.s64 + 25704;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82FB6500;
	case 1:
		goto loc_82FB6500;
	case 2:
		goto loc_82FB6500;
	case 3:
		goto loc_82FB6468;
	case 4:
		goto loc_82FB6470;
	case 5:
		goto loc_82FB6478;
	case 6:
		goto loc_82FB64A4;
	case 7:
		goto loc_82FB64AC;
	case 8:
		goto loc_82FB64B4;
	case 9:
		goto loc_82FB64BC;
	case 10:
		goto loc_82FB64C4;
	case 11:
		goto loc_82FB6500;
	case 12:
		goto loc_82FB64CC;
	case 13:
		goto loc_82FB64DC;
	case 14:
		goto loc_82FB64E4;
	case 15:
		goto loc_82FB64EC;
	case 16:
		goto loc_82FB6500;
	case 17:
		goto loc_82FB64D4;
	case 18:
		goto loc_82FB649C;
	case 19:
		goto loc_82FB64F4;
	case 20:
		goto loc_82FB64FC;
	default:
		return;
	}
loc_82FB6468:
	// li r3,31
	ctx.r3.s64 = 31;
	// blr 
	return;
loc_82FB6470:
	// li r3,30
	ctx.r3.s64 = 30;
	// blr 
	return;
loc_82FB6478:
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lbz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 220);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r11,r11,13
	ctx.r11.u64 = ctx.r11.u64 & 13;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// blr 
	return;
loc_82FB649C:
	// li r3,33
	ctx.r3.s64 = 33;
	// blr 
	return;
loc_82FB64A4:
	// li r3,29
	ctx.r3.s64 = 29;
	// blr 
	return;
loc_82FB64AC:
	// li r3,34
	ctx.r3.s64 = 34;
	// blr 
	return;
loc_82FB64B4:
	// li r3,24
	ctx.r3.s64 = 24;
	// blr 
	return;
loc_82FB64BC:
	// li r3,26
	ctx.r3.s64 = 26;
	// blr 
	return;
loc_82FB64C4:
	// li r3,27
	ctx.r3.s64 = 27;
	// blr 
	return;
loc_82FB64CC:
	// li r3,28
	ctx.r3.s64 = 28;
	// blr 
	return;
loc_82FB64D4:
	// li r3,25
	ctx.r3.s64 = 25;
	// blr 
	return;
loc_82FB64DC:
	// li r3,36
	ctx.r3.s64 = 36;
	// blr 
	return;
loc_82FB64E4:
	// li r3,35
	ctx.r3.s64 = 35;
	// blr 
	return;
loc_82FB64EC:
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_82FB64F4:
	// li r3,44
	ctx.r3.s64 = 44;
	// blr 
	return;
loc_82FB64FC:
	// li r3,46
	ctx.r3.s64 = 46;
loc_82FB6500:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB6504"))) PPC_WEAK_FUNC(sub_82FB6504);
PPC_FUNC_IMPL(__imp__sub_82FB6504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB6508"))) PPC_WEAK_FUNC(sub_82FB6508);
PPC_FUNC_IMPL(__imp__sub_82FB6508) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r10,124(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bne cr6,0x82fb653c
	if (!cr6.eq) goto loc_82FB653C;
	// addi r11,r11,-11
	ctx.r11.s64 = ctx.r11.s64 + -11;
	// li r10,22
	ctx.r10.s64 = 22;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
	// blr 
	return;
loc_82FB653C:
	// li r3,47
	ctx.r3.s64 = 47;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32244
	ctx.r12.s64 = -2113142784;
	// addi r12,r12,15448
	ctx.r12.s64 = ctx.r12.s64 + 15448;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32005
	ctx.r12.s64 = -2097479680;
	// nop 
	// addi r12,r12,25968
	ctx.r12.s64 = ctx.r12.s64 + 25968;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82FB6578;
	case 1:
		goto loc_82FB6588;
	case 2:
		goto loc_82FB6570;
	case 3:
		goto loc_82FB6590;
	case 4:
		goto loc_82FB6580;
	case 5:
		goto loc_82FB65E8;
	case 6:
		goto loc_82FB6598;
	case 7:
		goto loc_82FB65A0;
	case 8:
		goto loc_82FB661C;
	case 9:
		goto loc_82FB65A8;
	case 10:
		goto loc_82FB65B0;
	case 11:
		goto loc_82FB65E0;
	case 12:
		goto loc_82FB6608;
	case 13:
		goto loc_82FB6610;
	case 14:
		goto loc_82FB65F0;
	case 15:
		goto loc_82FB6600;
	case 16:
		goto loc_82FB65F8;
	case 17:
		goto loc_82FB6618;
	default:
		return;
	}
loc_82FB6570:
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_82FB6578:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82FB6580:
	// li r3,11
	ctx.r3.s64 = 11;
	// blr 
	return;
loc_82FB6588:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82FB6590:
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_82FB6598:
	// li r3,13
	ctx.r3.s64 = 13;
	// blr 
	return;
loc_82FB65A0:
	// li r3,15
	ctx.r3.s64 = 15;
	// blr 
	return;
loc_82FB65A8:
	// li r3,17
	ctx.r3.s64 = 17;
	// blr 
	return;
loc_82FB65B0:
	// lwz r11,304(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 304);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82fb65c4
	if (!cr6.eq) goto loc_82FB65C4;
	// li r3,19
	ctx.r3.s64 = 19;
	// blr 
	return;
loc_82FB65C4:
	// lbz r11,234(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 234);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r11,r11,0,30,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF3;
	// addi r3,r11,19
	ctx.r3.s64 = ctx.r11.s64 + 19;
	// blr 
	return;
loc_82FB65E0:
	// li r3,21
	ctx.r3.s64 = 21;
	// blr 
	return;
loc_82FB65E8:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_82FB65F0:
	// li r3,38
	ctx.r3.s64 = 38;
	// blr 
	return;
loc_82FB65F8:
	// li r3,39
	ctx.r3.s64 = 39;
	// blr 
	return;
loc_82FB6600:
	// li r3,40
	ctx.r3.s64 = 40;
	// blr 
	return;
loc_82FB6608:
	// li r3,43
	ctx.r3.s64 = 43;
	// blr 
	return;
loc_82FB6610:
	// li r3,41
	ctx.r3.s64 = 41;
	// blr 
	return;
loc_82FB6618:
	// li r3,42
	ctx.r3.s64 = 42;
loc_82FB661C:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB6620"))) PPC_WEAK_FUNC(sub_82FB6620);
PPC_FUNC_IMPL(__imp__sub_82FB6620) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r3,47
	ctx.r3.s64 = 47;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// lwz r10,-3540(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3540);
	// lwz r10,124(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 124);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32244
	ctx.r12.s64 = -2113142784;
	// addi r12,r12,15472
	ctx.r12.s64 = ctx.r12.s64 + 15472;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32005
	ctx.r12.s64 = -2097479680;
	// nop 
	// addi r12,r12,26212
	ctx.r12.s64 = ctx.r12.s64 + 26212;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82FB666C;
	case 1:
		goto loc_82FB667C;
	case 2:
		goto loc_82FB6664;
	case 3:
		goto loc_82FB6684;
	case 4:
		goto loc_82FB6674;
	case 5:
		goto loc_82FB66D4;
	case 6:
		goto loc_82FB668C;
	case 7:
		goto loc_82FB66DC;
	case 8:
		goto loc_82FB66E0;
	case 9:
		goto loc_82FB6694;
	case 10:
		goto loc_82FB669C;
	case 11:
		goto loc_82FB66CC;
	default:
		return;
	}
loc_82FB6664:
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_82FB666C:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82FB6674:
	// li r3,12
	ctx.r3.s64 = 12;
	// blr 
	return;
loc_82FB667C:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82FB6684:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_82FB668C:
	// li r3,14
	ctx.r3.s64 = 14;
	// blr 
	return;
loc_82FB6694:
	// li r3,18
	ctx.r3.s64 = 18;
	// blr 
	return;
loc_82FB669C:
	// lwz r11,304(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 304);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82fb66b0
	if (!cr6.eq) goto loc_82FB66B0;
	// li r3,20
	ctx.r3.s64 = 20;
	// blr 
	return;
loc_82FB66B0:
	// lbz r11,234(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 234);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r11,r11,0,30,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF3;
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// blr 
	return;
loc_82FB66CC:
	// li r3,23
	ctx.r3.s64 = 23;
	// blr 
	return;
loc_82FB66D4:
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_82FB66DC:
	// li r3,16
	ctx.r3.s64 = 16;
loc_82FB66E0:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB66E4"))) PPC_WEAK_FUNC(sub_82FB66E4);
PPC_FUNC_IMPL(__imp__sub_82FB66E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB66E8"))) PPC_WEAK_FUNC(sub_82FB66E8);
PPC_FUNC_IMPL(__imp__sub_82FB66E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,32767
	ctx.r10.s64 = 2147418112;
	// ori r3,r10,65535
	ctx.r3.u64 = ctx.r10.u64 | 65535;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32244
	ctx.r12.s64 = -2113142784;
	// addi r12,r12,15488
	ctx.r12.s64 = ctx.r12.s64 + 15488;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32005
	ctx.r12.s64 = -2097479680;
	// nop 
	// addi r12,r12,26404
	ctx.r12.s64 = ctx.r12.s64 + 26404;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82FB6794;
	case 1:
		goto loc_82FB6794;
	case 2:
		goto loc_82FB6794;
	case 3:
		goto loc_82FB6724;
	case 4:
		goto loc_82FB672C;
	case 5:
		goto loc_82FB6734;
	case 6:
		goto loc_82FB6758;
	case 7:
		goto loc_82FB6760;
	case 8:
		goto loc_82FB6768;
	case 9:
		goto loc_82FB6770;
	case 10:
		goto loc_82FB6778;
	case 11:
		goto loc_82FB6794;
	case 12:
		goto loc_82FB6780;
	case 13:
		goto loc_82FB6794;
	case 14:
		goto loc_82FB6794;
	case 15:
		goto loc_82FB6794;
	case 16:
		goto loc_82FB6794;
	case 17:
		goto loc_82FB6788;
	case 18:
		goto loc_82FB6794;
	case 19:
		goto loc_82FB6758;
	case 20:
		goto loc_82FB6790;
	default:
		return;
	}
loc_82FB6724:
	// li r3,23
	ctx.r3.s64 = 23;
	// blr 
	return;
loc_82FB672C:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_82FB6734:
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lbz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 220);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r11,r11,19
	ctx.r11.u64 = ctx.r11.u64 & 19;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r3,r11,9
	ctx.r3.s64 = ctx.r11.s64 + 9;
	// blr 
	return;
loc_82FB6758:
	// li r3,25
	ctx.r3.s64 = 25;
	// blr 
	return;
loc_82FB6760:
	// li r3,24
	ctx.r3.s64 = 24;
	// blr 
	return;
loc_82FB6768:
	// li r3,19
	ctx.r3.s64 = 19;
	// blr 
	return;
loc_82FB6770:
	// li r3,21
	ctx.r3.s64 = 21;
	// blr 
	return;
loc_82FB6778:
	// li r3,18
	ctx.r3.s64 = 18;
	// blr 
	return;
loc_82FB6780:
	// li r3,22
	ctx.r3.s64 = 22;
	// blr 
	return;
loc_82FB6788:
	// li r3,20
	ctx.r3.s64 = 20;
	// blr 
	return;
loc_82FB6790:
	// li r3,32
	ctx.r3.s64 = 32;
loc_82FB6794:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB6798"))) PPC_WEAK_FUNC(sub_82FB6798);
PPC_FUNC_IMPL(__imp__sub_82FB6798) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r10,124(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bne cr6,0x82fb67c8
	if (!cr6.eq) goto loc_82FB67C8;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// li r3,30
	ctx.r3.s64 = 30;
	// beqlr cr6
	if (cr6.eq) return;
loc_82FB67C0:
	// li r3,26
	ctx.r3.s64 = 26;
	// blr 
	return;
loc_82FB67C8:
	// lis r3,32767
	ctx.r3.s64 = 2147418112;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// ori r3,r3,65535
	ctx.r3.u64 = ctx.r3.u64 | 65535;
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32244
	ctx.r12.s64 = -2113142784;
	// addi r12,r12,15512
	ctx.r12.s64 = ctx.r12.s64 + 15512;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32005
	ctx.r12.s64 = -2097479680;
	// nop 
	// addi r12,r12,26560
	ctx.r12.s64 = ctx.r12.s64 + 26560;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82FB6808;
	case 1:
		goto loc_82FB6818;
	case 2:
		goto loc_82FB6800;
	case 3:
		goto loc_82FB6820;
	case 4:
		goto loc_82FB6810;
	case 5:
		goto loc_82FB6830;
	case 6:
		goto loc_82FB67C0;
	case 7:
		goto loc_82FB6838;
	case 8:
		goto loc_82FB686C;
	case 9:
		goto loc_82FB6840;
	case 10:
		goto loc_82FB6848;
	case 11:
		goto loc_82FB6828;
	default:
		return;
	}
loc_82FB6800:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82FB6808:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82FB6810:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82FB6818:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82FB6820:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82FB6828:
	// li r3,29
	ctx.r3.s64 = 29;
	// blr 
	return;
loc_82FB6830:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_82FB6838:
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_82FB6840:
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_82FB6848:
	// lwz r11,304(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 304);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82fb67c0
	if (cr6.eq) goto loc_82FB67C0;
	// lbz r11,234(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 234);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// rlwinm r11,r11,0,28,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
	// addi r3,r11,26
	ctx.r3.s64 = ctx.r11.s64 + 26;
loc_82FB686C:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB6870"))) PPC_WEAK_FUNC(sub_82FB6870);
PPC_FUNC_IMPL(__imp__sub_82FB6870) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r3,32767
	ctx.r3.s64 = 2147418112;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// ori r3,r3,65535
	ctx.r3.u64 = ctx.r3.u64 | 65535;
	// lwz r10,-3540(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3540);
	// lwz r10,124(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 124);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32244
	ctx.r12.s64 = -2113142784;
	// addi r12,r12,15528
	ctx.r12.s64 = ctx.r12.s64 + 15528;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32005
	ctx.r12.s64 = -2097479680;
	// nop 
	// addi r12,r12,26808
	ctx.r12.s64 = ctx.r12.s64 + 26808;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82FB68C0;
	case 1:
		goto loc_82FB68D0;
	case 2:
		goto loc_82FB68B8;
	case 3:
		goto loc_82FB68D8;
	case 4:
		goto loc_82FB68C8;
	case 5:
		goto loc_82FB68F0;
	case 6:
		goto loc_82FB68D8;
	case 7:
		goto loc_82FB68E8;
	case 8:
		goto loc_82FB6954;
	case 9:
		goto loc_82FB68F8;
	case 10:
		goto loc_82FB6900;
	case 11:
		goto loc_82FB68E0;
	case 12:
		goto loc_82FB6930;
	case 13:
		goto loc_82FB6938;
	case 14:
		goto loc_82FB6940;
	case 15:
		goto loc_82FB6948;
	case 16:
		goto loc_82FB6948;
	case 17:
		goto loc_82FB6954;
	case 18:
		goto loc_82FB6950;
	default:
		return;
	}
loc_82FB68B8:
	// li r3,12
	ctx.r3.s64 = 12;
	// blr 
	return;
loc_82FB68C0:
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_82FB68C8:
	// li r3,14
	ctx.r3.s64 = 14;
	// blr 
	return;
loc_82FB68D0:
	// li r3,11
	ctx.r3.s64 = 11;
	// blr 
	return;
loc_82FB68D8:
	// li r3,13
	ctx.r3.s64 = 13;
	// blr 
	return;
loc_82FB68E0:
	// li r3,31
	ctx.r3.s64 = 31;
	// blr 
	return;
loc_82FB68E8:
	// li r3,16
	ctx.r3.s64 = 16;
	// blr 
	return;
loc_82FB68F0:
	// li r3,15
	ctx.r3.s64 = 15;
	// blr 
	return;
loc_82FB68F8:
	// li r3,17
	ctx.r3.s64 = 17;
	// blr 
	return;
loc_82FB6900:
	// lwz r11,304(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 304);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82fb6914
	if (!cr6.eq) goto loc_82FB6914;
	// li r3,27
	ctx.r3.s64 = 27;
	// blr 
	return;
loc_82FB6914:
	// lbz r11,234(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 234);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// rlwinm r11,r11,0,29,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// addi r3,r11,27
	ctx.r3.s64 = ctx.r11.s64 + 27;
	// blr 
	return;
loc_82FB6930:
	// li r3,19
	ctx.r3.s64 = 19;
	// blr 
	return;
loc_82FB6938:
	// li r3,21
	ctx.r3.s64 = 21;
	// blr 
	return;
loc_82FB6940:
	// li r3,18
	ctx.r3.s64 = 18;
	// blr 
	return;
loc_82FB6948:
	// li r3,20
	ctx.r3.s64 = 20;
	// blr 
	return;
loc_82FB6950:
	// li r3,22
	ctx.r3.s64 = 22;
loc_82FB6954:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB6958"))) PPC_WEAK_FUNC(sub_82FB6958);
PPC_FUNC_IMPL(__imp__sub_82FB6958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r3,32767
	ctx.r3.s64 = 2147418112;
	// ori r3,r3,65535
	ctx.r3.u64 = ctx.r3.u64 | 65535;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x82fb698c
	if (cr6.eq) goto loc_82FB698C;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x82fb698c
	if (cr6.eq) goto loc_82FB698C;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82fb698c
	if (cr6.eq) goto loc_82FB698C;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x82fb698c
	if (cr6.eq) goto loc_82FB698C;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82FB698C:
	// li r3,22
	ctx.r3.s64 = 22;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB6994"))) PPC_WEAK_FUNC(sub_82FB6994);
PPC_FUNC_IMPL(__imp__sub_82FB6994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB6998"))) PPC_WEAK_FUNC(sub_82FB6998);
PPC_FUNC_IMPL(__imp__sub_82FB6998) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r10,r11,-3352
	ctx.r10.s64 = ctx.r11.s64 + -3352;
	// mulli r9,r9,76
	ctx.r9.s64 = ctx.r9.s64 * 76;
	// addi r11,r10,44
	ctx.r11.s64 = ctx.r10.s64 + 44;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82fb6a08
	if (cr6.lt) goto loc_82FB6A08;
	// beq cr6,0x82fb69f0
	if (cr6.eq) goto loc_82FB69F0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82fb6a08
	if (cr6.lt) goto loc_82FB6A08;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// beq cr6,0x82fb69e8
	if (cr6.eq) goto loc_82FB69E8;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82fb6430
	ctx.lr = 0x82FB69E4;
	sub_82FB6430(ctx, base);
	// b 0x82fb6a48
	goto loc_82FB6A48;
loc_82FB69E8:
	// li r3,28
	ctx.r3.s64 = 28;
	// b 0x82fb6a48
	goto loc_82FB6A48;
loc_82FB69F0:
	// addi r11,r10,60
	ctx.r11.s64 = ctx.r10.s64 + 60;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82fb6620
	ctx.lr = 0x82FB6A04;
	sub_82FB6620(ctx, base);
	// b 0x82fb6a48
	goto loc_82FB6A48;
loc_82FB6A08:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82fb6a18
	if (!cr6.eq) goto loc_82FB6A18;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82fb6a2c
	goto loc_82FB6A2C;
loc_82FB6A18:
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// li r8,2
	ctx.r8.s64 = 2;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 & ctx.r8.u64;
loc_82FB6A2C:
	// addi r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 + 60;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// lwzx r11,r9,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x82fb6508
	ctx.lr = 0x82FB6A48;
	sub_82FB6508(ctx, base);
loc_82FB6A48:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB6A58"))) PPC_WEAK_FUNC(sub_82FB6A58);
PPC_FUNC_IMPL(__imp__sub_82FB6A58) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r10,r11,-3352
	ctx.r10.s64 = ctx.r11.s64 + -3352;
	// mulli r9,r9,76
	ctx.r9.s64 = ctx.r9.s64 * 76;
	// addi r11,r10,44
	ctx.r11.s64 = ctx.r10.s64 + 44;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82fb6b00
	if (cr6.lt) goto loc_82FB6B00;
	// beq cr6,0x82fb6ae8
	if (cr6.eq) goto loc_82FB6AE8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82fb6b00
	if (cr6.lt) goto loc_82FB6B00;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// beq cr6,0x82fb6aa8
	if (cr6.eq) goto loc_82FB6AA8;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82fb66e8
	ctx.lr = 0x82FB6AA4;
	sub_82FB66E8(ctx, base);
	// b 0x82fb6b40
	goto loc_82FB6B40;
loc_82FB6AA8:
	// addi r11,r10,60
	ctx.r11.s64 = ctx.r10.s64 + 60;
	// lis r3,32767
	ctx.r3.s64 = 2147418112;
	// ori r3,r3,65535
	ctx.r3.u64 = ctx.r3.u64 | 65535;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x82fb6ae0
	if (cr6.eq) goto loc_82FB6AE0;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x82fb6ae0
	if (cr6.eq) goto loc_82FB6AE0;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82fb6ae0
	if (cr6.eq) goto loc_82FB6AE0;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x82fb6ae0
	if (cr6.eq) goto loc_82FB6AE0;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// bne cr6,0x82fb6b40
	if (!cr6.eq) goto loc_82FB6B40;
loc_82FB6AE0:
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x82fb6b40
	goto loc_82FB6B40;
loc_82FB6AE8:
	// addi r11,r10,60
	ctx.r11.s64 = ctx.r10.s64 + 60;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82fb6870
	ctx.lr = 0x82FB6AFC;
	sub_82FB6870(ctx, base);
	// b 0x82fb6b40
	goto loc_82FB6B40;
loc_82FB6B00:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82fb6b10
	if (!cr6.eq) goto loc_82FB6B10;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82fb6b24
	goto loc_82FB6B24;
loc_82FB6B10:
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// li r8,2
	ctx.r8.s64 = 2;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 & ctx.r8.u64;
loc_82FB6B24:
	// addi r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 + 60;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// lwzx r11,r9,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x82fb6798
	ctx.lr = 0x82FB6B40;
	sub_82FB6798(ctx, base);
loc_82FB6B40:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB6B50"))) PPC_WEAK_FUNC(sub_82FB6B50);
PPC_FUNC_IMPL(__imp__sub_82FB6B50) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82FB6B7C;
	sub_821BABE8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,15548
	ctx.r4.s64 = ctx.r11.s64 + 15548;
	// bl 0x821ba028
	ctx.lr = 0x82FB6B8C;
	sub_821BA028(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bge cr6,0x82fb6bac
	if (!cr6.lt) goto loc_82FB6BAC;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-7056
	ctx.r4.s64 = ctx.r11.s64 + -7056;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82FB6BAC;
	sub_821D1210(ctx, base);
loc_82FB6BAC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r10,15520
	ctx.r4.s64 = ctx.r10.s64 + 15520;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x82924418
	ctx.lr = 0x82FB6BC4;
	sub_82924418(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1300
	ctx.lr = 0x82FB6BD8;
	sub_821D1300(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r11,61
	cr6.compare<uint32_t>(ctx.r11.u32, 61, xer);
	// bgt cr6,0x82fb6c00
	if (cr6.gt) goto loc_82FB6C00;
	// addis r11,r11,1536
	ctx.r11.s64 = ctx.r11.s64 + 100663296;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,1121
	ctx.r11.s64 = ctx.r11.s64 + 1121;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x82FB6BFC;
	sub_8221EF40(ctx, base);
	// b 0x82fb6c18
	goto loc_82FB6C18;
loc_82FB6C00:
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// ori r11,r11,1121
	ctx.r11.u64 = ctx.r11.u64 | 1121;
	// addi r4,r10,-10908
	ctx.r4.s64 = ctx.r10.s64 + -10908;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x821ba028
	ctx.lr = 0x82FB6C18;
	sub_821BA028(ctx, base);
loc_82FB6C18:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82FB6C28;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82FB6C38;
	sub_821BABE8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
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

__attribute__((alias("__imp__sub_82FB6C54"))) PPC_WEAK_FUNC(sub_82FB6C54);
PPC_FUNC_IMPL(__imp__sub_82FB6C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB6C58"))) PPC_WEAK_FUNC(sub_82FB6C58);
PPC_FUNC_IMPL(__imp__sub_82FB6C58) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r11,r11,65
	ctx.r11.s64 = ctx.r11.s64 + 65;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// extsb r30,r11
	ctx.r30.s64 = ctx.r11.s8;
	// bl 0x823602a8
	ctx.lr = 0x82FB6C8C;
	sub_823602A8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8239ba48
	ctx.lr = 0x82FB6C98;
	sub_8239BA48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// bl 0x82360e18
	ctx.lr = 0x82FB6CA4;
	sub_82360E18(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8235fda0
	ctx.lr = 0x82FB6CAC;
	sub_8235FDA0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82FB6CC8"))) PPC_WEAK_FUNC(sub_82FB6CC8);
PPC_FUNC_IMPL(__imp__sub_82FB6CC8) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb6cf4
	if (cr6.eq) goto loc_82FB6CF4;
	// bl 0x821b0060
	ctx.lr = 0x82FB6CEC;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82FB6CF4:
	// lis r31,-31941
	ctx.r31.s64 = -2093285376;
	// lwz r3,-3632(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3632);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb6d20
	if (cr6.eq) goto loc_82FB6D20;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB6D18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-3632(r31)
	PPC_STORE_U32(ctx.r31.u32 + -3632, ctx.r11.u32);
loc_82FB6D20:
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

__attribute__((alias("__imp__sub_82FB6D34"))) PPC_WEAK_FUNC(sub_82FB6D34);
PPC_FUNC_IMPL(__imp__sub_82FB6D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB6D38"))) PPC_WEAK_FUNC(sub_82FB6D38);
PPC_FUNC_IMPL(__imp__sub_82FB6D38) {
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
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB6D5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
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
	// stw r11,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r11.u32);
	// stw r11,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82FB6D90"))) PPC_WEAK_FUNC(sub_82FB6D90);
PPC_FUNC_IMPL(__imp__sub_82FB6D90) {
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
	// lbz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82fb8250
	ctx.lr = 0x82FB6DAC;
	sub_82FB8250(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r11,r11,15576
	ctx.r11.s64 = ctx.r11.s64 + 15576;
	// addi r10,r10,15560
	ctx.r10.s64 = ctx.r10.s64 + 15560;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_82FB6DE4"))) PPC_WEAK_FUNC(sub_82FB6DE4);
PPC_FUNC_IMPL(__imp__sub_82FB6DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB6DE8"))) PPC_WEAK_FUNC(sub_82FB6DE8);
PPC_FUNC_IMPL(__imp__sub_82FB6DE8) {
	PPC_FUNC_PROLOGUE();
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// stb r11,172(r3)
	PPC_STORE_U8(ctx.r3.u32 + 172, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB6DF4"))) PPC_WEAK_FUNC(sub_82FB6DF4);
PPC_FUNC_IMPL(__imp__sub_82FB6DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB6DF8"))) PPC_WEAK_FUNC(sub_82FB6DF8);
PPC_FUNC_IMPL(__imp__sub_82FB6DF8) {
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
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82fb6d90
	ctx.lr = 0x82FB6E1C;
	sub_82FB6D90(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r11,r11,15672
	ctx.r11.s64 = ctx.r11.s64 + 15672;
	// addi r10,r10,15656
	ctx.r10.s64 = ctx.r10.s64 + 15656;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r11.u32);
	// stw r9,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r9.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB6E60"))) PPC_WEAK_FUNC(sub_82FB6E60);
PPC_FUNC_IMPL(__imp__sub_82FB6E60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82FB6E68;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,184
	ctx.r3.s64 = 184;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x821b0058
	ctx.lr = 0x82FB6E80;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fb6ea0
	if (cr0.eq) goto loc_82FB6EA0;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82fb6df8
	ctx.lr = 0x82FB6E98;
	sub_82FB6DF8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82fb6ea4
	goto loc_82FB6EA4;
loc_82FB6EA0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82FB6EA4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82fb6eb4
	if (!cr6.eq) goto loc_82FB6EB4;
loc_82FB6EAC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82fb6ef0
	goto loc_82FB6EF0;
loc_82FB6EB4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB6EC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fb6eec
	if (!cr0.eq) goto loc_82FB6EEC;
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
	ctx.lr = 0x82FB6EE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82fb6eac
	goto loc_82FB6EAC;
loc_82FB6EEC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82FB6EF0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB6EF8"))) PPC_WEAK_FUNC(sub_82FB6EF8);
PPC_FUNC_IMPL(__imp__sub_82FB6EF8) {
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
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82fb6fe8
	if (cr6.eq) goto loc_82FB6FE8;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82fb6fb8
	if (cr6.eq) goto loc_82FB6FB8;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x82fb6fa4
	if (cr6.eq) goto loc_82FB6FA4;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82fb6f94
	if (cr6.eq) goto loc_82FB6F94;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82fb6f84
	if (cr6.eq) goto loc_82FB6F84;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82fb6f74
	if (cr6.eq) goto loc_82FB6F74;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x82fb6f50
	if (cr6.eq) goto loc_82FB6F50;
	// bl 0x82fb8c70
	ctx.lr = 0x82FB6F4C;
	sub_82FB8C70(ctx, base);
	// b 0x82fb6ff8
	goto loc_82FB6FF8;
loc_82FB6F50:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0058
	ctx.lr = 0x82FB6F58;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fb6f68
	if (cr0.eq) goto loc_82FB6F68;
	// bl 0x82febd88
	ctx.lr = 0x82FB6F64;
	sub_82FEBD88(ctx, base);
	// b 0x82fb6f6c
	goto loc_82FB6F6C;
loc_82FB6F68:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FB6F6C:
	// stw r3,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r3.u32);
	// b 0x82fb6ff4
	goto loc_82FB6FF4;
loc_82FB6F74:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82febbc8
	ctx.lr = 0x82FB6F7C;
	sub_82FEBBC8(ctx, base);
	// stw r3,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r3.u32);
	// b 0x82fb6ff4
	goto loc_82FB6FF4;
loc_82FB6F84:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82feb670
	ctx.lr = 0x82FB6F8C;
	sub_82FEB670(ctx, base);
	// stw r3,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r3.u32);
	// b 0x82fb6ff4
	goto loc_82FB6FF4;
loc_82FB6F94:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82feb4a8
	ctx.lr = 0x82FB6F9C;
	sub_82FEB4A8(ctx, base);
	// stw r3,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r3.u32);
	// b 0x82fb6ff4
	goto loc_82FB6FF4;
loc_82FB6FA4:
	// addi r4,r31,180
	ctx.r4.s64 = ctx.r31.s64 + 180;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82feb3e0
	ctx.lr = 0x82FB6FB0;
	sub_82FEB3E0(ctx, base);
	// stw r3,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r3.u32);
	// b 0x82fb6ff4
	goto loc_82FB6FF4;
loc_82FB6FB8:
	// lwz r11,180(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82fb6fd0
	if (!cr6.eq) goto loc_82FB6FD0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8312af28
	ctx.lr = 0x82FB6FCC;
	sub_8312AF28(ctx, base);
	// b 0x82fb6fe0
	goto loc_82FB6FE0;
loc_82FB6FD0:
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82fb6ff4
	if (!cr6.eq) goto loc_82FB6FF4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8312ad40
	ctx.lr = 0x82FB6FE0;
	sub_8312AD40(ctx, base);
loc_82FB6FE0:
	// stw r3,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r3.u32);
	// b 0x82fb6ff4
	goto loc_82FB6FF4;
loc_82FB6FE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fe8cd0
	ctx.lr = 0x82FB6FF0;
	sub_82FE8CD0(ctx, base);
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
loc_82FB6FF4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82FB6FF8:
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

__attribute__((alias("__imp__sub_82FB700C"))) PPC_WEAK_FUNC(sub_82FB700C);
PPC_FUNC_IMPL(__imp__sub_82FB700C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB7010"))) PPC_WEAK_FUNC(sub_82FB7010);
PPC_FUNC_IMPL(__imp__sub_82FB7010) {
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
	// lwz r11,180(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 180);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82fb7044
	if (!cr6.eq) goto loc_82FB7044;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822734d8
	ctx.lr = 0x82FB7038;
	sub_822734D8(ctx, base);
loc_82FB7038:
	// bl 0x822736f0
	ctx.lr = 0x82FB703C;
	sub_822736F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fb7038
	if (cr0.eq) goto loc_82FB7038;
loc_82FB7044:
	// lwz r11,180(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// li r11,14
	ctx.r11.s64 = 14;
	// beq cr6,0x82fb7058
	if (cr6.eq) goto loc_82FB7058;
	// li r11,16
	ctx.r11.s64 = 16;
loc_82FB7058:
	// lwz r10,124(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,32
	ctx.r8.s64 = 32;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,184(r10)
	PPC_STORE_U32(ctx.r10.u32 + 184, ctx.r11.u32);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stw r9,188(r11)
	PPC_STORE_U32(ctx.r11.u32 + 188, ctx.r9.u32);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// lwz r10,180(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// stw r10,212(r11)
	PPC_STORE_U32(ctx.r11.u32 + 212, ctx.r10.u32);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stw r8,112(r11)
	PPC_STORE_U32(ctx.r11.u32 + 112, ctx.r8.u32);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r7,300(r11)
	PPC_STORE_U8(ctx.r11.u32 + 300, ctx.r7.u8);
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

__attribute__((alias("__imp__sub_82FB70A4"))) PPC_WEAK_FUNC(sub_82FB70A4);
PPC_FUNC_IMPL(__imp__sub_82FB70A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB70A8"))) PPC_WEAK_FUNC(sub_82FB70A8);
PPC_FUNC_IMPL(__imp__sub_82FB70A8) {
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
	// bl 0x82fb8318
	ctx.lr = 0x82FB70C8;
	sub_82FB8318(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fb70d8
	if (cr0.eq) goto loc_82FB70D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FB70D8;
	sub_821B0060(ctx, base);
loc_82FB70D8:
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

__attribute__((alias("__imp__sub_82FB70F4"))) PPC_WEAK_FUNC(sub_82FB70F4);
PPC_FUNC_IMPL(__imp__sub_82FB70F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB70F8"))) PPC_WEAK_FUNC(sub_82FB70F8);
PPC_FUNC_IMPL(__imp__sub_82FB70F8) {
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
	// lbz r4,0(r5)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82fb8250
	ctx.lr = 0x82FB711C;
	sub_82FB8250(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r11,r11,15768
	ctx.r11.s64 = ctx.r11.s64 + 15768;
	// addi r10,r10,15752
	ctx.r10.s64 = ctx.r10.s64 + 15752;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB7158"))) PPC_WEAK_FUNC(sub_82FB7158);
PPC_FUNC_IMPL(__imp__sub_82FB7158) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,172(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 172);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB7160"))) PPC_WEAK_FUNC(sub_82FB7160);
PPC_FUNC_IMPL(__imp__sub_82FB7160) {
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
	// bl 0x828dba90
	ctx.lr = 0x82FB7178;
	sub_828DBA90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fb7f90
	ctx.lr = 0x82FB7180;
	sub_82FB7F90(ctx, base);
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

__attribute__((alias("__imp__sub_82FB7194"))) PPC_WEAK_FUNC(sub_82FB7194);
PPC_FUNC_IMPL(__imp__sub_82FB7194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB7198"))) PPC_WEAK_FUNC(sub_82FB7198);
PPC_FUNC_IMPL(__imp__sub_82FB7198) {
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
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x82fb72b4
	if (cr6.gt) goto loc_82FB72B4;
	// lis r12,-32244
	ctx.r12.s64 = -2113142784;
	// addi r12,r12,15848
	ctx.r12.s64 = ctx.r12.s64 + 15848;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32005
	ctx.r12.s64 = -2097479680;
	// nop 
	// addi r12,r12,29156
	ctx.r12.s64 = ctx.r12.s64 + 29156;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82FB71E4;
	case 1:
		goto loc_82FB72B4;
	case 2:
		goto loc_82FB72B4;
	case 3:
		goto loc_82FB72B4;
	case 4:
		goto loc_82FB7204;
	case 5:
		goto loc_82FB71F4;
	case 6:
		goto loc_82FB7214;
	case 7:
		goto loc_82FB7224;
	case 8:
		goto loc_82FB725C;
	case 9:
		goto loc_82FB727C;
	case 10:
		goto loc_82FB726C;
	case 11:
		goto loc_82FB728C;
	default:
		return;
	}
loc_82FB71E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ff9f28
	ctx.lr = 0x82FB71EC;
	sub_82FF9F28(ctx, base);
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// b 0x82fb72ac
	goto loc_82FB72AC;
loc_82FB71F4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ff2ae8
	ctx.lr = 0x82FB71FC;
	sub_82FF2AE8(ctx, base);
	// stw r3,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r3.u32);
	// b 0x82fb72ac
	goto loc_82FB72AC;
loc_82FB7204:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8312b0f0
	ctx.lr = 0x82FB720C;
	sub_8312B0F0(ctx, base);
	// stw r3,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r3.u32);
	// b 0x82fb72ac
	goto loc_82FB72AC;
loc_82FB7214:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ff1e70
	ctx.lr = 0x82FB721C;
	sub_82FF1E70(ctx, base);
	// stw r3,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r3.u32);
	// b 0x82fb72ac
	goto loc_82FB72AC;
loc_82FB7224:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82fb723c
	if (!cr6.eq) goto loc_82FB723C;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82fb7250
	goto loc_82FB7250;
loc_82FB723C:
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bne cr6,0x82fb724c
	if (!cr6.eq) goto loc_82FB724C;
	// bl 0x82feb018
	ctx.lr = 0x82FB7248;
	sub_82FEB018(ctx, base);
	// b 0x82fb7254
	goto loc_82FB7254;
loc_82FB724C:
	// li r4,4
	ctx.r4.s64 = 4;
loc_82FB7250:
	// bl 0x82feb0c8
	ctx.lr = 0x82FB7254;
	sub_82FEB0C8(ctx, base);
loc_82FB7254:
	// stw r3,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r3.u32);
	// b 0x82fb72ac
	goto loc_82FB72AC;
loc_82FB725C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fed228
	ctx.lr = 0x82FB7264;
	sub_82FED228(ctx, base);
	// stw r3,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r3.u32);
	// b 0x82fb72ac
	goto loc_82FB72AC;
loc_82FB726C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82febca8
	ctx.lr = 0x82FB7274;
	sub_82FEBCA8(ctx, base);
	// stw r3,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r3.u32);
	// b 0x82fb72ac
	goto loc_82FB72AC;
loc_82FB727C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fecd68
	ctx.lr = 0x82FB7284;
	sub_82FECD68(ctx, base);
	// stw r3,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r3.u32);
	// b 0x82fb72ac
	goto loc_82FB72AC;
loc_82FB728C:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0058
	ctx.lr = 0x82FB7294;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fb72a4
	if (cr0.eq) goto loc_82FB72A4;
	// bl 0x82febf68
	ctx.lr = 0x82FB72A0;
	sub_82FEBF68(ctx, base);
	// b 0x82fb72a8
	goto loc_82FB72A8;
loc_82FB72A4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FB72A8:
	// stw r3,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r3.u32);
loc_82FB72AC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82fb72bc
	goto loc_82FB72BC;
loc_82FB72B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fb7b00
	ctx.lr = 0x82FB72BC;
	sub_82FB7B00(ctx, base);
loc_82FB72BC:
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

__attribute__((alias("__imp__sub_82FB72D0"))) PPC_WEAK_FUNC(sub_82FB72D0);
PPC_FUNC_IMPL(__imp__sub_82FB72D0) {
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
	// bl 0x82fb7e68
	ctx.lr = 0x82FB72E8;
	sub_82FB7E68(ctx, base);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// lbz r10,233(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 233);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r11,304(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
	// beq 0x82fb7318
	if (cr0.eq) goto loc_82FB7318;
	// bl 0x821b3218
	ctx.lr = 0x82FB7300;
	sub_821B3218(ctx, base);
	// cmpwi cr6,r3,24
	cr6.compare<int32_t>(ctx.r3.s32, 24, xer);
	// beq cr6,0x82fb7310
	if (cr6.eq) goto loc_82FB7310;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x821b31b8
	ctx.lr = 0x82FB7310;
	sub_821B31B8(ctx, base);
loc_82FB7310:
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x82fb735c
	goto loc_82FB735C;
loc_82FB7318:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82fb733c
	if (!cr6.eq) goto loc_82FB733C;
	// bl 0x821b3218
	ctx.lr = 0x82FB7324;
	sub_821B3218(ctx, base);
	// cmpwi cr6,r3,14
	cr6.compare<int32_t>(ctx.r3.s32, 14, xer);
	// beq cr6,0x82fb7334
	if (cr6.eq) goto loc_82FB7334;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x821b31b8
	ctx.lr = 0x82FB7334;
	sub_821B31B8(ctx, base);
loc_82FB7334:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82fb735c
	goto loc_82FB735C;
loc_82FB733C:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82fb7360
	if (!cr6.eq) goto loc_82FB7360;
	// bl 0x821b3218
	ctx.lr = 0x82FB7348;
	sub_821B3218(ctx, base);
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// beq cr6,0x82fb7358
	if (cr6.eq) goto loc_82FB7358;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x821b31b8
	ctx.lr = 0x82FB7358;
	sub_821B31B8(ctx, base);
loc_82FB7358:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82FB735C:
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
loc_82FB7360:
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

__attribute__((alias("__imp__sub_82FB7374"))) PPC_WEAK_FUNC(sub_82FB7374);
PPC_FUNC_IMPL(__imp__sub_82FB7374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB7378"))) PPC_WEAK_FUNC(sub_82FB7378);
PPC_FUNC_IMPL(__imp__sub_82FB7378) {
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
	// bl 0x82fb7d60
	ctx.lr = 0x82FB7390;
	sub_82FB7D60(ctx, base);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// lwz r10,304(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82fb73b0
	if (!cr6.eq) goto loc_82FB73B0;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x821b31b8
	ctx.lr = 0x82FB73A8;
	sub_821B31B8(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82fb73e0
	goto loc_82FB73E0;
loc_82FB73B0:
	// lbz r11,233(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 233);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82fb73cc
	if (cr0.eq) goto loc_82FB73CC;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x821b31b8
	ctx.lr = 0x82FB73C4;
	sub_821B31B8(ctx, base);
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x82fb73e0
	goto loc_82FB73E0;
loc_82FB73CC:
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82fb73e4
	if (!cr6.eq) goto loc_82FB73E4;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x821b31b8
	ctx.lr = 0x82FB73DC;
	sub_821B31B8(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
loc_82FB73E0:
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
loc_82FB73E4:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r8,304(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x82fb740c
	if (!cr6.eq) goto loc_82FB740C;
	// stb r9,218(r11)
	PPC_STORE_U8(ctx.r11.u32 + 218, ctx.r9.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stw r9,296(r11)
	PPC_STORE_U32(ctx.r11.u32 + 296, ctx.r9.u32);
	// b 0x82fb7418
	goto loc_82FB7418;
loc_82FB740C:
	// stb r10,218(r11)
	PPC_STORE_U8(ctx.r11.u32 + 218, ctx.r10.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stw r10,296(r11)
	PPC_STORE_U32(ctx.r11.u32 + 296, ctx.r10.u32);
loc_82FB7418:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// lwz r8,304(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// bne cr6,0x82fb743c
	if (!cr6.eq) goto loc_82FB743C;
	// stb r10,325(r11)
	PPC_STORE_U8(ctx.r11.u32 + 325, ctx.r10.u8);
	// li r11,2
	ctx.r11.s64 = 2;
	// lwz r10,124(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stw r11,188(r10)
	PPC_STORE_U32(ctx.r10.u32 + 188, ctx.r11.u32);
	// b 0x82fb7448
	goto loc_82FB7448;
loc_82FB743C:
	// stb r9,325(r11)
	PPC_STORE_U8(ctx.r11.u32 + 325, ctx.r9.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stw r10,188(r11)
	PPC_STORE_U32(ctx.r11.u32 + 188, ctx.r10.u32);
loc_82FB7448:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r9,310(r11)
	PPC_STORE_U8(ctx.r11.u32 + 310, ctx.r9.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r9,100(r11)
	PPC_STORE_U8(ctx.r11.u32 + 100, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82FB746C"))) PPC_WEAK_FUNC(sub_82FB746C);
PPC_FUNC_IMPL(__imp__sub_82FB746C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB7470"))) PPC_WEAK_FUNC(sub_82FB7470);
PPC_FUNC_IMPL(__imp__sub_82FB7470) {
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
	// bl 0x82e10e90
	ctx.lr = 0x82FB7488;
	sub_82E10E90(ctx, base);
	// lwz r10,124(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,310(r10)
	PPC_STORE_U8(ctx.r10.u32 + 310, ctx.r11.u8);
	// lwz r10,124(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r11,100(r10)
	PPC_STORE_U8(ctx.r10.u32 + 100, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82FB74B0"))) PPC_WEAK_FUNC(sub_82FB74B0);
PPC_FUNC_IMPL(__imp__sub_82FB74B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82FB74B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,180
	ctx.r3.s64 = 180;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x821b0058
	ctx.lr = 0x82FB74D0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fb74f0
	if (cr0.eq) goto loc_82FB74F0;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82fb70f8
	ctx.lr = 0x82FB74E8;
	sub_82FB70F8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82fb74f4
	goto loc_82FB74F4;
loc_82FB74F0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82FB74F4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82fb7504
	if (!cr6.eq) goto loc_82FB7504;
loc_82FB74FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82fb7540
	goto loc_82FB7540;
loc_82FB7504:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB7518;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fb753c
	if (!cr0.eq) goto loc_82FB753C;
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
	ctx.lr = 0x82FB7538;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82fb74fc
	goto loc_82FB74FC;
loc_82FB753C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82FB7540:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB7548"))) PPC_WEAK_FUNC(sub_82FB7548);
PPC_FUNC_IMPL(__imp__sub_82FB7548) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r11,15768
	ctx.r11.s64 = ctx.r11.s64 + 15768;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x828dbbb8
	ctx.lr = 0x82FB7570;
	sub_828DBBB8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82fb7588
	if (cr0.eq) goto loc_82FB7588;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828dbbc8
	ctx.lr = 0x82FB7580;
	sub_828DBBC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FB7588;
	sub_821B0060(ctx, base);
loc_82FB7588:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,-20636(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20636, ctx.r11.u32);
	// bl 0x82fb8318
	ctx.lr = 0x82FB759C;
	sub_82FB8318(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB75B4"))) PPC_WEAK_FUNC(sub_82FB75B4);
PPC_FUNC_IMPL(__imp__sub_82FB75B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB75B8"))) PPC_WEAK_FUNC(sub_82FB75B8);
PPC_FUNC_IMPL(__imp__sub_82FB75B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82FB75C0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82fb77d4
	if (cr6.eq) goto loc_82FB77D4;
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r30,1
	ctx.r30.s64 = 1;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bne cr6,0x82fb7604
	if (!cr6.eq) goto loc_82FB7604;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lwz r11,-3540(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3540);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// stb r29,234(r11)
	PPC_STORE_U8(ctx.r11.u32 + 234, ctx.r29.u8);
	// lwz r11,-3540(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3540);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// stb r30,233(r11)
	PPC_STORE_U8(ctx.r11.u32 + 233, ctx.r30.u8);
loc_82FB7604:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// li r28,2
	ctx.r28.s64 = 2;
	// stw r30,116(r11)
	PPC_STORE_U32(ctx.r11.u32 + 116, ctx.r30.u32);
	// stb r30,120(r11)
	PPC_STORE_U8(ctx.r11.u32 + 120, ctx.r30.u8);
	// bl 0x823058f0
	ctx.lr = 0x82FB7618;
	sub_823058F0(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82fb7648
	if (cr6.lt) goto loc_82FB7648;
	// beq cr6,0x82fb7640
	if (cr6.eq) goto loc_82FB7640;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82fb7638
	if (cr6.lt) goto loc_82FB7638;
	// bne cr6,0x82fb764c
	if (!cr6.eq) goto loc_82FB764C;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// b 0x82fb764c
	goto loc_82FB764C;
loc_82FB7638:
	// li r28,3
	ctx.r28.s64 = 3;
	// b 0x82fb764c
	goto loc_82FB764C;
loc_82FB7640:
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// b 0x82fb764c
	goto loc_82FB764C;
loc_82FB7648:
	// li r28,2
	ctx.r28.s64 = 2;
loc_82FB764C:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r28,280(r11)
	PPC_STORE_U32(ctx.r11.u32 + 280, ctx.r28.u32);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r30,103(r11)
	PPC_STORE_U8(ctx.r11.u32 + 103, ctx.r30.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r29,308(r11)
	PPC_STORE_U8(ctx.r11.u32 + 308, ctx.r29.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r30,309(r11)
	PPC_STORE_U8(ctx.r11.u32 + 309, ctx.r30.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// addi r3,r11,272
	ctx.r3.s64 = ctx.r11.s64 + 272;
	// bl 0x82ffbf00
	ctx.lr = 0x82FB767C;
	sub_82FFBF00(ctx, base);
	// lwz r9,124(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,19
	ctx.r10.s64 = 19;
	// stb r29,273(r9)
	PPC_STORE_U8(ctx.r9.u32 + 273, ctx.r29.u8);
	// lwz r9,124(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stw r30,284(r9)
	PPC_STORE_U32(ctx.r9.u32 + 284, ctx.r30.u32);
	// lwz r9,124(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stw r11,288(r9)
	PPC_STORE_U32(ctx.r9.u32 + 288, ctx.r11.u32);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r29,292(r11)
	PPC_STORE_U8(ctx.r11.u32 + 292, ctx.r29.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r30,324(r11)
	PPC_STORE_U8(ctx.r11.u32 + 324, ctx.r30.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stw r10,184(r11)
	PPC_STORE_U32(ctx.r11.u32 + 184, ctx.r10.u32);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stw r30,188(r11)
	PPC_STORE_U32(ctx.r11.u32 + 188, ctx.r30.u32);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// lbz r11,233(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 233);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// beq 0x82fb7728
	if (cr0.eq) goto loc_82FB7728;
	// stb r29,219(r11)
	PPC_STORE_U8(ctx.r11.u32 + 219, ctx.r29.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r30,232(r11)
	PPC_STORE_U8(ctx.r11.u32 + 232, ctx.r30.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r29,221(r11)
	PPC_STORE_U8(ctx.r11.u32 + 221, ctx.r29.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r29,222(r11)
	PPC_STORE_U8(ctx.r11.u32 + 222, ctx.r29.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r29,223(r11)
	PPC_STORE_U8(ctx.r11.u32 + 223, ctx.r29.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r29,224(r11)
	PPC_STORE_U8(ctx.r11.u32 + 224, ctx.r29.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r29,225(r11)
	PPC_STORE_U8(ctx.r11.u32 + 225, ctx.r29.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r29,228(r11)
	PPC_STORE_U8(ctx.r11.u32 + 228, ctx.r29.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r29,226(r11)
	PPC_STORE_U8(ctx.r11.u32 + 226, ctx.r29.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r29,231(r11)
	PPC_STORE_U8(ctx.r11.u32 + 231, ctx.r29.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r29,230(r11)
	PPC_STORE_U8(ctx.r11.u32 + 230, ctx.r29.u8);
	// b 0x82fb77c0
	goto loc_82FB77C0;
loc_82FB7728:
	// stb r30,219(r11)
	PPC_STORE_U8(ctx.r11.u32 + 219, ctx.r30.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r30,221(r11)
	PPC_STORE_U8(ctx.r11.u32 + 221, ctx.r30.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r30,222(r11)
	PPC_STORE_U8(ctx.r11.u32 + 222, ctx.r30.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r30,223(r11)
	PPC_STORE_U8(ctx.r11.u32 + 223, ctx.r30.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r30,224(r11)
	PPC_STORE_U8(ctx.r11.u32 + 224, ctx.r30.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r30,225(r11)
	PPC_STORE_U8(ctx.r11.u32 + 225, ctx.r30.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r30,228(r11)
	PPC_STORE_U8(ctx.r11.u32 + 228, ctx.r30.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// lwz r10,304(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82fb77a4
	if (!cr6.eq) goto loc_82FB77A4;
	// lbz r9,234(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 234);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82fb7780
	if (!cr6.eq) goto loc_82FB7780;
	// stb r29,226(r11)
	PPC_STORE_U8(ctx.r11.u32 + 226, ctx.r29.u8);
	// b 0x82fb77a8
	goto loc_82FB77A8;
loc_82FB7780:
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82fb77a4
	if (!cr6.eq) goto loc_82FB77A4;
	// lbz r10,234(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 234);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82fb77a4
	if (!cr0.eq) goto loc_82FB77A4;
	// stb r30,226(r11)
	PPC_STORE_U8(ctx.r11.u32 + 226, ctx.r30.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r29,231(r11)
	PPC_STORE_U8(ctx.r11.u32 + 231, ctx.r29.u8);
	// b 0x82fb77b0
	goto loc_82FB77B0;
loc_82FB77A4:
	// stb r30,226(r11)
	PPC_STORE_U8(ctx.r11.u32 + 226, ctx.r30.u8);
loc_82FB77A8:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r30,231(r11)
	PPC_STORE_U8(ctx.r11.u32 + 231, ctx.r30.u8);
loc_82FB77B0:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r30,230(r11)
	PPC_STORE_U8(ctx.r11.u32 + 230, ctx.r30.u8);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// stb r29,232(r11)
	PPC_STORE_U8(ctx.r11.u32 + 232, ctx.r29.u8);
loc_82FB77C0:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// lwz r10,304(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x82fb77d4
	if (cr6.eq) goto loc_82FB77D4;
	// stb r29,220(r11)
	PPC_STORE_U8(ctx.r11.u32 + 220, ctx.r29.u8);
loc_82FB77D4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB77DC"))) PPC_WEAK_FUNC(sub_82FB77DC);
PPC_FUNC_IMPL(__imp__sub_82FB77DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB77E0"))) PPC_WEAK_FUNC(sub_82FB77E0);
PPC_FUNC_IMPL(__imp__sub_82FB77E0) {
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
	// bl 0x82fb7548
	ctx.lr = 0x82FB7800;
	sub_82FB7548(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fb7810
	if (cr0.eq) goto loc_82FB7810;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FB7810;
	sub_821B0060(ctx, base);
loc_82FB7810:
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

__attribute__((alias("__imp__sub_82FB782C"))) PPC_WEAK_FUNC(sub_82FB782C);
PPC_FUNC_IMPL(__imp__sub_82FB782C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB7830"))) PPC_WEAK_FUNC(sub_82FB7830);
PPC_FUNC_IMPL(__imp__sub_82FB7830) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// ori r11,r11,80
	ctx.r11.u64 = ctx.r11.u64 | 80;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x821b14c8
	sub_821B14C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB7854"))) PPC_WEAK_FUNC(sub_82FB7854);
PPC_FUNC_IMPL(__imp__sub_82FB7854) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB7858"))) PPC_WEAK_FUNC(sub_82FB7858);
PPC_FUNC_IMPL(__imp__sub_82FB7858) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lwz r3,12(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82FB786C"))) PPC_WEAK_FUNC(sub_82FB786C);
PPC_FUNC_IMPL(__imp__sub_82FB786C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB7870"))) PPC_WEAK_FUNC(sub_82FB7870);
PPC_FUNC_IMPL(__imp__sub_82FB7870) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x824128c8
	ctx.lr = 0x82FB7888;
	sub_824128C8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r6,2
	ctx.r6.s64 = 2;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// li r5,17
	ctx.r5.s64 = 17;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r3,512
	ctx.r3.s64 = 512;
	// rlwinm r11,r11,0,25,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x60;
	// addi r4,r11,288
	ctx.r4.s64 = ctx.r11.s64 + 288;
	// bl 0x829e0508
	ctx.lr = 0x82FB78AC;
	sub_829E0508(ctx, base);
	// bl 0x8227a120
	ctx.lr = 0x82FB78B0;
	sub_8227A120(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r3,152
	ctx.r11.s64 = ctx.r3.s64 + 152;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82FB78C0:
	// stw r10,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r10.u32);
	// stw r10,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r10.u32);
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82fb78c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82FB78C0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB78E0"))) PPC_WEAK_FUNC(sub_82FB78E0);
PPC_FUNC_IMPL(__imp__sub_82FB78E0) {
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
	// li r11,7
	ctx.r11.s64 = 7;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,56(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB7918;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,6
	ctx.r11.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB7938;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB7958;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB7978;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,4
	ctx.r11.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB7998;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB79B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB79D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,10
	ctx.r11.s64 = 10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB79F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,12
	ctx.r11.s64 = 12;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB7A18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,13
	ctx.r11.s64 = 13;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB7A38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82fb7ae4
	if (!cr0.eq) goto loc_82FB7AE4;
	// li r11,14
	ctx.r11.s64 = 14;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,56(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB7A64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,9
	ctx.r11.s64 = 9;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB7A84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,11
	ctx.r11.s64 = 11;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB7AA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB7AC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB7AE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FB7AE4:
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

__attribute__((alias("__imp__sub_82FB7B00"))) PPC_WEAK_FUNC(sub_82FB7B00);
PPC_FUNC_IMPL(__imp__sub_82FB7B00) {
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
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bgt cr6,0x82fb7be4
	if (cr6.gt) goto loc_82FB7BE4;
	// lis r12,-32244
	ctx.r12.s64 = -2113142784;
	// addi r12,r12,15872
	ctx.r12.s64 = ctx.r12.s64 + 15872;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32005
	ctx.r12.s64 = -2097479680;
	// nop 
	// addi r12,r12,31560
	ctx.r12.s64 = ctx.r12.s64 + 31560;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82FB7B48;
	case 1:
		goto loc_82FB7BE4;
	case 2:
		goto loc_82FB7B58;
	case 3:
		goto loc_82FB7B64;
	case 4:
		goto loc_82FB7B74;
	case 5:
		goto loc_82FB7BE4;
	case 6:
		goto loc_82FB7B84;
	case 7:
		goto loc_82FB7B94;
	case 8:
		goto loc_82FB7BE4;
	case 9:
		goto loc_82FB7BE4;
	case 10:
		goto loc_82FB7BE4;
	case 11:
		goto loc_82FB7BE4;
	case 12:
		goto loc_82FB7BA4;
	case 13:
		goto loc_82FB7BC8;
	case 14:
		goto loc_82FB7BD8;
	default:
		return;
	}
loc_82FB7B48:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fbbd60
	ctx.lr = 0x82FB7B50;
	sub_82FBBD60(ctx, base);
	// stw r3,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r3.u32);
	// b 0x82fb7be4
	goto loc_82FB7BE4;
loc_82FB7B58:
	// bl 0x82fdafa0
	ctx.lr = 0x82FB7B5C;
	sub_82FDAFA0(ctx, base);
	// stw r3,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r3.u32);
	// b 0x82fb7be4
	goto loc_82FB7BE4;
loc_82FB7B64:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ffc470
	ctx.lr = 0x82FB7B6C;
	sub_82FFC470(ctx, base);
	// stw r3,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r3.u32);
	// b 0x82fb7be4
	goto loc_82FB7BE4;
loc_82FB7B74:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fca298
	ctx.lr = 0x82FB7B7C;
	sub_82FCA298(ctx, base);
	// stw r3,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r3.u32);
	// b 0x82fb7be4
	goto loc_82FB7BE4;
loc_82FB7B84:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fc8030
	ctx.lr = 0x82FB7B8C;
	sub_82FC8030(ctx, base);
	// stw r3,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r3.u32);
	// b 0x82fb7be4
	goto loc_82FB7BE4;
loc_82FB7B94:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fd1c30
	ctx.lr = 0x82FB7B9C;
	sub_82FD1C30(ctx, base);
	// stw r3,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r3.u32);
	// b 0x82fb7be4
	goto loc_82FB7BE4;
loc_82FB7BA4:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0058
	ctx.lr = 0x82FB7BAC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fb7bbc
	if (cr0.eq) goto loc_82FB7BBC;
	// bl 0x83001230
	ctx.lr = 0x82FB7BB8;
	sub_83001230(ctx, base);
	// b 0x82fb7bc0
	goto loc_82FB7BC0;
loc_82FB7BBC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FB7BC0:
	// stw r3,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r3.u32);
	// b 0x82fb7be4
	goto loc_82FB7BE4;
loc_82FB7BC8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ffeaf8
	ctx.lr = 0x82FB7BD0;
	sub_82FFEAF8(ctx, base);
	// stw r3,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r3.u32);
	// b 0x82fb7be4
	goto loc_82FB7BE4;
loc_82FB7BD8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ffcbf8
	ctx.lr = 0x82FB7BE0;
	sub_82FFCBF8(ctx, base);
	// stw r3,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r3.u32);
loc_82FB7BE4:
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

__attribute__((alias("__imp__sub_82FB7BFC"))) PPC_WEAK_FUNC(sub_82FB7BFC);
PPC_FUNC_IMPL(__imp__sub_82FB7BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB7C00"))) PPC_WEAK_FUNC(sub_82FB7C00);
PPC_FUNC_IMPL(__imp__sub_82FB7C00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,108(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82fb7c10
	if (!cr6.eq) goto loc_82FB7C10;
	// blr 
	return;
loc_82FB7C10:
	// b 0x82fc6bc8
	sub_82FC6BC8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB7C14"))) PPC_WEAK_FUNC(sub_82FB7C14);
PPC_FUNC_IMPL(__imp__sub_82FB7C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB7C18"))) PPC_WEAK_FUNC(sub_82FB7C18);
PPC_FUNC_IMPL(__imp__sub_82FB7C18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lwz r3,116(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82FB7C2C"))) PPC_WEAK_FUNC(sub_82FB7C2C);
PPC_FUNC_IMPL(__imp__sub_82FB7C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB7C30"))) PPC_WEAK_FUNC(sub_82FB7C30);
PPC_FUNC_IMPL(__imp__sub_82FB7C30) {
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
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// clrlwi r6,r5,24
	ctx.r6.u64 = ctx.r5.u32 & 0xFF;
	// clrlwi r5,r4,24
	ctx.r5.u64 = ctx.r4.u32 & 0xFF;
	// lwz r4,160(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x829ba2d0
	ctx.lr = 0x82FB7C58;
	sub_829BA2D0(ctx, base);
	// stw r3,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82FB7C70"))) PPC_WEAK_FUNC(sub_82FB7C70);
PPC_FUNC_IMPL(__imp__sub_82FB7C70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,152(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x828d86e8
	sub_828D86E8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB7C80"))) PPC_WEAK_FUNC(sub_82FB7C80);
PPC_FUNC_IMPL(__imp__sub_82FB7C80) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB7C84"))) PPC_WEAK_FUNC(sub_82FB7C84);
PPC_FUNC_IMPL(__imp__sub_82FB7C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB7C88"))) PPC_WEAK_FUNC(sub_82FB7C88);
PPC_FUNC_IMPL(__imp__sub_82FB7C88) {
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
	// lwz r31,176(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 176);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82fb7cc4
	if (cr6.eq) goto loc_82FB7CC4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fc39b0
	ctx.lr = 0x82FB7CB4;
	sub_82FC39B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FB7CBC;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,176(r30)
	PPC_STORE_U32(ctx.r30.u32 + 176, ctx.r11.u32);
loc_82FB7CC4:
	// li r3,204
	ctx.r3.s64 = 204;
	// bl 0x821b0058
	ctx.lr = 0x82FB7CCC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fb7cdc
	if (cr0.eq) goto loc_82FB7CDC;
	// bl 0x82fc3910
	ctx.lr = 0x82FB7CD8;
	sub_82FC3910(ctx, base);
	// b 0x82fb7ce0
	goto loc_82FB7CE0;
loc_82FB7CDC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FB7CE0:
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// stw r3,176(r30)
	PPC_STORE_U32(ctx.r30.u32 + 176, ctx.r3.u32);
	// subfe r3,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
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

__attribute__((alias("__imp__sub_82FB7D04"))) PPC_WEAK_FUNC(sub_82FB7D04);
PPC_FUNC_IMPL(__imp__sub_82FB7D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB7D08"))) PPC_WEAK_FUNC(sub_82FB7D08);
PPC_FUNC_IMPL(__imp__sub_82FB7D08) {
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
	// lwz r31,176(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 176);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82fb7d44
	if (cr6.eq) goto loc_82FB7D44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fc39b0
	ctx.lr = 0x82FB7D34;
	sub_82FC39B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FB7D3C;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,176(r30)
	PPC_STORE_U32(ctx.r30.u32 + 176, ctx.r11.u32);
loc_82FB7D44:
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

__attribute__((alias("__imp__sub_82FB7D60"))) PPC_WEAK_FUNC(sub_82FB7D60);
PPC_FUNC_IMPL(__imp__sub_82FB7D60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82FB7D68;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,124(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8227a2d0
	ctx.lr = 0x82FB7D78;
	sub_8227A2D0(ctx, base);
	// lbz r11,233(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 233);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82fb7da8
	if (!cr6.eq) goto loc_82FB7DA8;
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lis r9,-31958
	ctx.r9.s64 = -2094399488;
	// lwz r11,-30248(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30248);
	// stw r11,9468(r3)
	PPC_STORE_U32(ctx.r3.u32 + 9468, ctx.r11.u32);
	// lwz r11,-30252(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30252);
	// stw r11,9472(r3)
	PPC_STORE_U32(ctx.r3.u32 + 9472, ctx.r11.u32);
	// lwz r11,-30244(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30244);
	// b 0x82fb7df0
	goto loc_82FB7DF0;
loc_82FB7DA8:
	// lbz r11,234(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 234);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82fb7dd4
	if (!cr6.eq) goto loc_82FB7DD4;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lis r9,-31958
	ctx.r9.s64 = -2094399488;
	// lwz r11,-30244(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30244);
	// stw r11,9468(r3)
	PPC_STORE_U32(ctx.r3.u32 + 9468, ctx.r11.u32);
	// lwz r11,-30252(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30252);
	// stw r11,9472(r3)
	PPC_STORE_U32(ctx.r3.u32 + 9472, ctx.r11.u32);
	// lwz r11,-30244(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30244);
	// b 0x82fb7df0
	goto loc_82FB7DF0;
loc_82FB7DD4:
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lis r9,-31958
	ctx.r9.s64 = -2094399488;
	// lwz r11,-30252(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30252);
	// stw r11,9468(r3)
	PPC_STORE_U32(ctx.r3.u32 + 9468, ctx.r11.u32);
	// lwz r11,-30252(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30252);
	// stw r11,9472(r3)
	PPC_STORE_U32(ctx.r3.u32 + 9472, ctx.r11.u32);
	// lwz r11,-30240(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30240);
loc_82FB7DF0:
	// stw r11,9476(r3)
	PPC_STORE_U32(ctx.r3.u32 + 9476, ctx.r11.u32);
	// bl 0x82278508
	ctx.lr = 0x82FB7DF8;
	sub_82278508(ctx, base);
	// addis r30,r3,6
	ctx.r30.s64 = ctx.r3.s64 + 393216;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r30,15492
	ctx.r30.s64 = ctx.r30.s64 + 15492;
loc_82FB7E04:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82fb7e24
	if (!cr6.eq) goto loc_82FB7E24;
	// bl 0x82278508
	ctx.lr = 0x82FB7E10;
	sub_82278508(ctx, base);
	// addi r3,r3,24896
	ctx.r3.s64 = ctx.r3.s64 + 24896;
	// bl 0x82296888
	ctx.lr = 0x82FB7E18;
	sub_82296888(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x82fb7e28
	goto loc_82FB7E28;
loc_82FB7E24:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
loc_82FB7E28:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// bne 0x82fb7e3c
	if (!cr0.eq) goto loc_82FB7E3C;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82fb7e48
	goto loc_82FB7E48;
loc_82FB7E3C:
	// lwz r11,124(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 124);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r4,151(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 151);
loc_82FB7E48:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82296988
	ctx.lr = 0x82FB7E54;
	sub_82296988(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// blt cr6,0x82fb7e04
	if (cr6.lt) goto loc_82FB7E04;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB7E68"))) PPC_WEAK_FUNC(sub_82FB7E68);
PPC_FUNC_IMPL(__imp__sub_82FB7E68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82FB7E70;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82278508
	ctx.lr = 0x82FB7E7C;
	sub_82278508(ctx, base);
	// addis r29,r3,6
	ctx.r29.s64 = ctx.r3.s64 + 393216;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r29,r29,15492
	ctx.r29.s64 = ctx.r29.s64 + 15492;
loc_82FB7E88:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82fb7ea8
	if (!cr6.eq) goto loc_82FB7EA8;
	// bl 0x82278508
	ctx.lr = 0x82FB7E94;
	sub_82278508(ctx, base);
	// addi r3,r3,24896
	ctx.r3.s64 = ctx.r3.s64 + 24896;
	// bl 0x82296888
	ctx.lr = 0x82FB7E9C;
	sub_82296888(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x82fb7eac
	goto loc_82FB7EAC;
loc_82FB7EA8:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
loc_82FB7EAC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// bne 0x82fb7ec0
	if (!cr0.eq) goto loc_82FB7EC0;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82fb7ecc
	goto loc_82FB7ECC;
loc_82FB7EC0:
	// lwz r11,124(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 124);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r4,151(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 151);
loc_82FB7ECC:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82296988
	ctx.lr = 0x82FB7ED8;
	sub_82296988(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// blt cr6,0x82fb7e88
	if (cr6.lt) goto loc_82FB7E88;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB7EEC"))) PPC_WEAK_FUNC(sub_82FB7EEC);
PPC_FUNC_IMPL(__imp__sub_82FB7EEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB7EF0"))) PPC_WEAK_FUNC(sub_82FB7EF0);
PPC_FUNC_IMPL(__imp__sub_82FB7EF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bgt cr6,0x82fb7f38
	if (cr6.gt) goto loc_82FB7F38;
	// beq cr6,0x82fb7f30
	if (cr6.eq) goto loc_82FB7F30;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82fb7f28
	if (cr6.eq) goto loc_82FB7F28;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x82fb7f20
	if (cr6.eq) goto loc_82FB7F20;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x82fb7f88
	if (!cr6.eq) goto loc_82FB7F88;
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_82FB7F20:
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_82FB7F28:
	// li r3,68
	ctx.r3.s64 = 68;
	// blr 
	return;
loc_82FB7F30:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_82FB7F38:
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// blt cr6,0x82fb7f88
	if (cr6.lt) goto loc_82FB7F88;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// ble cr6,0x82fb7f80
	if (!cr6.gt) goto loc_82FB7F80;
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(ctx.r11.s32, 17, xer);
	// beq cr6,0x82fb7f78
	if (cr6.eq) goto loc_82FB7F78;
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(ctx.r11.s32, 19, xer);
	// bne cr6,0x82fb7f88
	if (!cr6.eq) goto loc_82FB7F88;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lbz r11,248(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 248);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r3,r11,13
	ctx.r3.s64 = ctx.r11.s64 + 13;
	// blr 
	return;
loc_82FB7F78:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_82FB7F80:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82FB7F88:
	// li r3,78
	ctx.r3.s64 = 78;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB7F90"))) PPC_WEAK_FUNC(sub_82FB7F90);
PPC_FUNC_IMPL(__imp__sub_82FB7F90) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82fb7870
	ctx.lr = 0x82FB7FA8;
	sub_82FB7870(ctx, base);
	// bl 0x828d8408
	ctx.lr = 0x82FB7FAC;
	sub_828D8408(ctx, base);
	// stw r3,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fb7fe4
	if (cr0.eq) goto loc_82FB7FE4;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,52(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB7FD8;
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
loc_82FB7FE4:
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

__attribute__((alias("__imp__sub_82FB7FF8"))) PPC_WEAK_FUNC(sub_82FB7FF8);
PPC_FUNC_IMPL(__imp__sub_82FB7FF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82FB8000;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,100(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb8024
	if (cr6.eq) goto loc_82FB8024;
	// bl 0x821b0060
	ctx.lr = 0x82FB8020;
	sub_821B0060(ctx, base);
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
loc_82FB8024:
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb8044
	if (cr6.eq) goto loc_82FB8044;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB8040;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
loc_82FB8044:
	// lwz r3,112(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb8064
	if (cr6.eq) goto loc_82FB8064;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB8060;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r30.u32);
loc_82FB8064:
	// lwz r3,136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb8084
	if (cr6.eq) goto loc_82FB8084;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB8080;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r30.u32);
loc_82FB8084:
	// lwz r3,92(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb80a4
	if (cr6.eq) goto loc_82FB80A4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB80A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
loc_82FB80A4:
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb80c4
	if (cr6.eq) goto loc_82FB80C4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB80C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
loc_82FB80C4:
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb80e4
	if (cr6.eq) goto loc_82FB80E4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB80E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r30.u32);
loc_82FB80E4:
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82fb8190
	if (!cr0.eq) goto loc_82FB8190;
	// lwz r3,104(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb8110
	if (cr6.eq) goto loc_82FB8110;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB810C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
loc_82FB8110:
	// lwz r3,128(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb8130
	if (cr6.eq) goto loc_82FB8130;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB812C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r30.u32);
loc_82FB8130:
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb8150
	if (cr6.eq) goto loc_82FB8150;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB814C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
loc_82FB8150:
	// lwz r3,132(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb8170
	if (cr6.eq) goto loc_82FB8170;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB816C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r30.u32);
loc_82FB8170:
	// lwz r3,148(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb8190
	if (cr6.eq) goto loc_82FB8190;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB818C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r30.u32);
loc_82FB8190:
	// lwz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb81b4
	if (cr6.eq) goto loc_82FB81B4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB81B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r30.u32);
loc_82FB81B4:
	// lwz r3,144(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb81d4
	if (cr6.eq) goto loc_82FB81D4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB81D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r30.u32);
loc_82FB81D4:
	// lwz r3,124(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb81f4
	if (cr6.eq) goto loc_82FB81F4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB81F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r30.u32);
loc_82FB81F4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB81FC"))) PPC_WEAK_FUNC(sub_82FB81FC);
PPC_FUNC_IMPL(__imp__sub_82FB81FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB8200"))) PPC_WEAK_FUNC(sub_82FB8200);
PPC_FUNC_IMPL(__imp__sub_82FB8200) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82fb7ff8
	ctx.lr = 0x82FB8224;
	sub_82FB7FF8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB8238;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_82FB824C"))) PPC_WEAK_FUNC(sub_82FB824C);
PPC_FUNC_IMPL(__imp__sub_82FB824C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB8250"))) PPC_WEAK_FUNC(sub_82FB8250);
PPC_FUNC_IMPL(__imp__sub_82FB8250) {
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
	ctx.lr = 0x82FB8278;
	sub_821B1C50(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// addi r9,r11,15920
	ctx.r9.s64 = ctx.r11.s64 + 15920;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// li r3,5760
	ctx.r3.s64 = 5760;
	// stw r31,-3540(r10)
	PPC_STORE_U32(ctx.r10.u32 + -3540, ctx.r31.u32);
	// stw r11,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r11.u32);
	// stb r30,164(r31)
	PPC_STORE_U8(ctx.r31.u32 + 164, ctx.r30.u8);
	// stb r11,172(r31)
	PPC_STORE_U8(ctx.r31.u32 + 172, ctx.r11.u8);
	// stb r11,173(r31)
	PPC_STORE_U8(ctx.r31.u32 + 173, ctx.r11.u8);
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// stw r11,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
	// stw r11,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r11.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r11,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r11.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
	// stw r11,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r11.u32);
	// stw r11,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r11.u32);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// stw r11,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r11.u32);
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// stw r11,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r11.u32);
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// stw r11,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r11.u32);
	// bl 0x821b0058
	ctx.lr = 0x82FB82F8;
	sub_821B0058(ctx, base);
	// stw r3,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82FB8318"))) PPC_WEAK_FUNC(sub_82FB8318);
PPC_FUNC_IMPL(__imp__sub_82FB8318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82FB8320;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lwz r30,176(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 176);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,15920
	ctx.r11.s64 = ctx.r11.s64 + 15920;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82fb8358
	if (cr6.eq) goto loc_82FB8358;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82fc39b0
	ctx.lr = 0x82FB834C;
	sub_82FC39B0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FB8354;
	sub_821B0060(ctx, base);
	// stw r29,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r29.u32);
loc_82FB8358:
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb836c
	if (cr6.eq) goto loc_82FB836C;
	// bl 0x828d85a0
	ctx.lr = 0x82FB8368;
	sub_828D85A0(ctx, base);
	// stw r29,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r29.u32);
loc_82FB836C:
	// lwz r3,156(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb8380
	if (cr6.eq) goto loc_82FB8380;
	// bl 0x821b0060
	ctx.lr = 0x82FB837C;
	sub_821B0060(ctx, base);
	// stw r29,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r29.u32);
loc_82FB8380:
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stw r29,-3540(r10)
	PPC_STORE_U32(ctx.r10.u32 + -3540, ctx.r29.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82FB8394;
	sub_821B1D18(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB839C"))) PPC_WEAK_FUNC(sub_82FB839C);
PPC_FUNC_IMPL(__imp__sub_82FB839C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB83A0"))) PPC_WEAK_FUNC(sub_82FB83A0);
PPC_FUNC_IMPL(__imp__sub_82FB83A0) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r3,-3536(r11)
	PPC_STORE_U32(ctx.r11.u32 + -3536, ctx.r3.u32);
	// bl 0x82309ed8
	ctx.lr = 0x82FB83C0;
	sub_82309ED8(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82FB83C4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82fb83c4
	if (!cr6.eq) goto loc_82FB83C4;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r10,-30104
	ctx.r3.s64 = ctx.r10.s64 + -30104;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82FB83F0;
	sub_821BB018(ctx, base);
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

__attribute__((alias("__imp__sub_82FB8404"))) PPC_WEAK_FUNC(sub_82FB8404);
PPC_FUNC_IMPL(__imp__sub_82FB8404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB8408"))) PPC_WEAK_FUNC(sub_82FB8408);
PPC_FUNC_IMPL(__imp__sub_82FB8408) {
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
	// lis r31,-31941
	ctx.r31.s64 = -2093285376;
	// lwz r3,-3536(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3536);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb846c
	if (cr6.eq) goto loc_82FB846C;
	// bl 0x82309fc0
	ctx.lr = 0x82FB842C;
	sub_82309FC0(ctx, base);
	// lwz r3,-3536(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3536);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb8454
	if (cr6.eq) goto loc_82FB8454;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB844C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-3536(r31)
	PPC_STORE_U32(ctx.r31.u32 + -3536, ctx.r11.u32);
loc_82FB8454:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r10,-30104
	ctx.r3.s64 = ctx.r10.s64 + -30104;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82FB846C;
	sub_821BB018(ctx, base);
loc_82FB846C:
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

__attribute__((alias("__imp__sub_82FB8480"))) PPC_WEAK_FUNC(sub_82FB8480);
PPC_FUNC_IMPL(__imp__sub_82FB8480) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r31,1
	ctx.r31.s64 = 1;
	// lwz r11,-3536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3536);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82fb84c0
	if (cr6.eq) goto loc_82FB84C0;
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82fb84c0
	if (cr0.eq) goto loc_82FB84C0;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fb84c0
	if (cr0.eq) goto loc_82FB84C0;
	// bl 0x82fb8408
	ctx.lr = 0x82FB84C0;
	sub_82FB8408(ctx, base);
loc_82FB84C0:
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

__attribute__((alias("__imp__sub_82FB84D8"))) PPC_WEAK_FUNC(sub_82FB84D8);
PPC_FUNC_IMPL(__imp__sub_82FB84D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82FB84E0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31941
	ctx.r31.s64 = -2093285376;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// lwz r11,-3536(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3536);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82fb8544
	if (cr6.eq) goto loc_82FB8544;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8243d838
	ctx.lr = 0x82FB8508;
	sub_8243D838(ctx, base);
	// bl 0x8243d9d8
	ctx.lr = 0x82FB850C;
	sub_8243D9D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fb8540
	if (cr0.eq) goto loc_82FB8540;
	// lwz r11,-3536(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3536);
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82fb8540
	if (!cr0.eq) goto loc_82FB8540;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fb8530
	if (cr0.eq) goto loc_82FB8530;
	// bl 0x8243da30
	ctx.lr = 0x82FB8530;
	sub_8243DA30(ctx, base);
loc_82FB8530:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fb8544
	if (cr0.eq) goto loc_82FB8544;
	// bl 0x82fb8408
	ctx.lr = 0x82FB853C;
	sub_82FB8408(ctx, base);
	// b 0x82fb8544
	goto loc_82FB8544;
loc_82FB8540:
	// li r29,0
	ctx.r29.s64 = 0;
loc_82FB8544:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB8550"))) PPC_WEAK_FUNC(sub_82FB8550);
PPC_FUNC_IMPL(__imp__sub_82FB8550) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82FB8558;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,2816
	ctx.r10.s64 = 184549376;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82fb874c
	if (cr6.gt) goto loc_82FB874C;
	// beq cr6,0x82fb87f8
	if (cr6.eq) goto loc_82FB87F8;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,26
	ctx.r10.u64 = ctx.r10.u64 | 26;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82fb8668
	if (cr6.gt) goto loc_82FB8668;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,25
	ctx.r10.u64 = ctx.r10.u64 | 25;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82fb8684
	if (!cr6.lt) goto loc_82FB8684;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82fb8608
	if (cr6.eq) goto loc_82FB8608;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82fb85f4
	if (cr6.eq) goto loc_82FB85F4;
	// addis r11,r11,-1024
	ctx.r11.s64 = ctx.r11.s64 + -67108864;
	// addic. r11,r11,-21
	xer.ca = ctx.r11.u32 > 20;
	ctx.r11.s64 = ctx.r11.s64 + -21;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fb85e4
	if (cr0.eq) goto loc_82FB85E4;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82fb8658
	if (cr6.eq) goto loc_82FB8658;
loc_82FB85C0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB85D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FB85D8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82FB85E4:
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
loc_82FB85E8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb85d8
	if (cr6.eq) goto loc_82FB85D8;
	// b 0x82fb865c
	goto loc_82FB865C;
loc_82FB85F4:
	// lwz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x82fb8658
	if (!cr6.eq) goto loc_82FB8658;
loc_82FB8600:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82fb87e8
	goto loc_82FB87E8;
loc_82FB8608:
	// lwz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82fb861c
	if (!cr6.eq) goto loc_82FB861C;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82fb87e8
	goto loc_82FB87E8;
loc_82FB861C:
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82fb8600
	if (cr6.eq) goto loc_82FB8600;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bne cr6,0x82fb8658
	if (!cr6.eq) goto loc_82FB8658;
	// lwz r3,88(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb8650
	if (cr6.eq) goto loc_82FB8650;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB8648;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
loc_82FB8650:
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82fb87e8
	goto loc_82FB87E8;
loc_82FB8658:
	// lwz r3,128(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
loc_82FB865C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82FB8664;
	sub_821B14C8(ctx, base);
	// b 0x82fb85d8
	goto loc_82FB85D8;
loc_82FB8668:
	// addis r11,r11,-1024
	ctx.r11.s64 = ctx.r11.s64 + -67108864;
	// addic. r11,r11,-40
	xer.ca = ctx.r11.u32 > 39;
	ctx.r11.s64 = ctx.r11.s64 + -40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fb8684
	if (cr0.eq) goto loc_82FB8684;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82fb86fc
	if (cr6.eq) goto loc_82FB86FC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82fb85c0
	if (!cr6.eq) goto loc_82FB85C0;
loc_82FB8684:
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb86a8
	if (cr6.eq) goto loc_82FB86A8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB86A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_82FB86A8:
	// lwz r11,148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r30,108(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b8748
	ctx.lr = 0x82FB86BC;
	sub_821B8748(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b8748
	ctx.lr = 0x82FB86C8;
	sub_821B8748(ctx, base);
	// bl 0x82420728
	ctx.lr = 0x82FB86CC;
	sub_82420728(ctx, base);
	// bl 0x824209d0
	ctx.lr = 0x82FB86D0;
	sub_824209D0(ctx, base);
	// li r30,1
	ctx.r30.s64 = 1;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB86F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r30,173(r31)
	PPC_STORE_U8(ctx.r31.u32 + 173, ctx.r30.u8);
	// b 0x82fb87e8
	goto loc_82FB87E8;
loc_82FB86FC:
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb8728
	if (cr6.eq) goto loc_82FB8728;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB8720;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_82FB8728:
	// lwz r11,148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r31,108(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b8748
	ctx.lr = 0x82FB873C;
	sub_821B8748(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b8748
	ctx.lr = 0x82FB8748;
	sub_821B8748(ctx, base);
	// b 0x82fb85d8
	goto loc_82FB85D8;
loc_82FB874C:
	// addis r11,r11,-2816
	ctx.r11.s64 = ctx.r11.s64 + -184549376;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bgt cr6,0x82fb85c0
	if (cr6.gt) goto loc_82FB85C0;
	// lis r12,-32244
	ctx.r12.s64 = -2113142784;
	// addi r12,r12,15888
	ctx.r12.s64 = ctx.r12.s64 + 15888;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32004
	ctx.r12.s64 = -2097414144;
	// nop 
	// addi r12,r12,-31296
	ctx.r12.s64 = ctx.r12.s64 + -31296;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82FB8800;
	case 1:
		goto loc_82FB8784;
	case 2:
		goto loc_82FB85C0;
	case 3:
		goto loc_82FB8658;
	case 4:
		goto loc_82FB8658;
	case 5:
		goto loc_82FB87F0;
	case 6:
		goto loc_82FB87F8;
	case 7:
		goto loc_82FB8658;
	case 8:
		goto loc_82FB8658;
	case 9:
		goto loc_82FB85C0;
	case 10:
		goto loc_82FB85C0;
	case 11:
		goto loc_82FB85C0;
	case 12:
		goto loc_82FB85C0;
	case 13:
		goto loc_82FB8658;
	case 14:
		goto loc_82FB8658;
	default:
		return;
	}
loc_82FB8784:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,104(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// bl 0x821b14c8
	ctx.lr = 0x82FB8790;
	sub_821B14C8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r4,r1,81
	ctx.r4.s64 = ctx.r1.s64 + 81;
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// lwz r29,16(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r30,20(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// lbz r28,101(r11)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r11.u32 + 101);
	// bl 0x82fb7ff8
	ctx.lr = 0x82FB87B4;
	sub_82FB7FF8(ctx, base);
	// bl 0x82420728
	ctx.lr = 0x82FB87B8;
	sub_82420728(ctx, base);
	// bl 0x82420780
	ctx.lr = 0x82FB87BC;
	sub_82420780(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x82FB87C0;
	sub_82418978(ctx, base);
	// bl 0x82418b58
	ctx.lr = 0x82FB87C4;
	sub_82418B58(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB87E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,5
	ctx.r11.s64 = 5;
loc_82FB87E8:
	// stw r11,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r11.u32);
	// b 0x82fb85d8
	goto loc_82FB85D8;
loc_82FB87F0:
	// lwz r3,104(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// b 0x82fb85e8
	goto loc_82FB85E8;
loc_82FB87F8:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82fb87e8
	goto loc_82FB87E8;
loc_82FB8800:
	// bl 0x82415548
	ctx.lr = 0x82FB8804;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x82FB8808;
	sub_824156B0(ctx, base);
	// bl 0x82330cd0
	ctx.lr = 0x82FB880C;
	sub_82330CD0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82331bb8
	ctx.lr = 0x82FB8814;
	sub_82331BB8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// addi r29,r11,-13460
	ctx.r29.s64 = ctx.r11.s64 + -13460;
	// ori r11,r10,15
	ctx.r11.u64 = ctx.r10.u64 | 15;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r29,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stb r10,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r10.u8);
	// bl 0x82330cd0
	ctx.lr = 0x82FB883C;
	sub_82330CD0(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x82FB8844;
	sub_821B14C8(ctx, base);
	// lwz r3,104(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// stw r29,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
	// b 0x82fb865c
	goto loc_82FB865C;
}

__attribute__((alias("__imp__sub_82FB8850"))) PPC_WEAK_FUNC(sub_82FB8850);
PPC_FUNC_IMPL(__imp__sub_82FB8850) {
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
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82fb8480
	ctx.lr = 0x82FB8864;
	sub_82FB8480(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fb8874
	if (!cr0.eq) goto loc_82FB8874;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82fb8880
	goto loc_82FB8880;
loc_82FB8874:
	// bl 0x8243dab8
	ctx.lr = 0x82FB8878;
	sub_8243DAB8(ctx, base);
	// bl 0x829e0558
	ctx.lr = 0x82FB887C;
	sub_829E0558(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82FB8880:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB8890"))) PPC_WEAK_FUNC(sub_82FB8890);
PPC_FUNC_IMPL(__imp__sub_82FB8890) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82FB8898;
	__savegprlr_29(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 168);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bgt cr6,0x82fb8b7c
	if (cr6.gt) goto loc_82FB8B7C;
	// lis r12,-32244
	ctx.r12.s64 = -2113142784;
	// addi r12,r12,15904
	ctx.r12.s64 = ctx.r12.s64 + 15904;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32004
	ctx.r12.s64 = -2097414144;
	// nop 
	// addi r12,r12,-30508
	ctx.r12.s64 = ctx.r12.s64 + -30508;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82FB89C8;
	case 1:
		goto loc_82FB8B7C;
	case 2:
		goto loc_82FB88D4;
	case 3:
		goto loc_82FB8BBC;
	case 4:
		goto loc_82FB8964;
	case 5:
		goto loc_82FB8BBC;
	case 6:
		goto loc_82FB8A90;
	case 7:
		goto loc_82FB8B7C;
	case 8:
		goto loc_82FB8AB0;
	case 9:
		goto loc_82FB8AEC;
	case 10:
		goto loc_82FB8B04;
	case 11:
		goto loc_82FB8B18;
	case 12:
		goto loc_82FB8B7C;
	case 13:
		goto loc_82FB8B60;
	default:
		return;
	}
loc_82FB88D4:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82fb88f4
	if (cr6.eq) goto loc_82FB88F4;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82fb88f4
	if (cr6.eq) goto loc_82FB88F4;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// li r3,2
	ctx.r3.s64 = 2;
	// bne cr6,0x82fb88f8
	if (!cr6.eq) goto loc_82FB88F8;
loc_82FB88F4:
	// li r3,5
	ctx.r3.s64 = 5;
loc_82FB88F8:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82fb84d8
	ctx.lr = 0x82FB8908;
	sub_82FB84D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fb8bbc
	if (cr0.eq) goto loc_82FB8BBC;
	// lbz r11,164(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 164);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82fb892c
	if (!cr0.eq) goto loc_82FB892C;
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// lbz r11,338(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 338);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82fb8940
	if (!cr6.eq) goto loc_82FB8940;
loc_82FB892C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB8940;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FB8940:
	// lwz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// stw r30,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r30.u32);
	// stw r30,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r30.u32);
	// stw r9,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r9.u32);
	// b 0x82fb8bbc
	goto loc_82FB8BBC;
loc_82FB8964:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-31285(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -31285);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82fb8bbc
	if (!cr0.eq) goto loc_82FB8BBC;
	// li r30,3
	ctx.r30.s64 = 3;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r30,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r29,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r29.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB899C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r29,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r29.u8);
	// stw r10,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// lwz r3,128(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// bl 0x821b14c8
	ctx.lr = 0x82FB89C4;
	sub_821B14C8(ctx, base);
	// b 0x82fb8bbc
	goto loc_82FB8BBC;
loc_82FB89C8:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,2816
	ctx.r10.s64 = 184549376;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r10,r10,7
	ctx.r10.u64 = ctx.r10.u64 | 7;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// li r9,5
	ctx.r9.s64 = 5;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stb r30,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r9.u32);
	// bl 0x821b14c8
	ctx.lr = 0x82FB8A00;
	sub_821B14C8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r29,1
	ctx.r29.s64 = 1;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// lbz r11,164(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 164);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82fb8a88
	if (!cr0.eq) goto loc_82FB8A88;
	// lwz r3,128(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB8A30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82fb8bbc
	if (!cr6.eq) goto loc_82FB8BBC;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82FB8A40;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fb8a6c
	if (cr0.eq) goto loc_82FB8A6C;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r31.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stb r30,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r30.u8);
	// addi r11,r11,11332
	ctx.r11.s64 = ctx.r11.s64 + 11332;
	// addi r10,r10,15860
	ctx.r10.s64 = ctx.r10.s64 + 15860;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x82fb8a70
	goto loc_82FB8A70;
loc_82FB8A6C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82FB8A70:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r4,r11,16000
	ctx.r4.s64 = ctx.r11.s64 + 16000;
	// bl 0x82fb83a0
	ctx.lr = 0x82FB8A7C;
	sub_82FB83A0(ctx, base);
	// bl 0x8243d6c8
	ctx.lr = 0x82FB8A80;
	sub_8243D6C8(ctx, base);
	// bl 0x821b3fd0
	ctx.lr = 0x82FB8A84;
	sub_821B3FD0(ctx, base);
	// stb r29,58(r3)
	PPC_STORE_U8(ctx.r3.u32 + 58, ctx.r29.u8);
loc_82FB8A88:
	// stw r29,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r29.u32);
	// b 0x82fb8bbc
	goto loc_82FB8BBC;
loc_82FB8A90:
	// bl 0x82367cd8
	ctx.lr = 0x82FB8A94;
	sub_82367CD8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82fb8aa4
	if (cr0.eq) goto loc_82FB8AA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82FB8AA4;
	sub_821B1B88(ctx, base);
loc_82FB8AA4:
	// li r11,7
	ctx.r11.s64 = 7;
loc_82FB8AA8:
	// stw r11,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r11.u32);
	// b 0x82fb8bbc
	goto loc_82FB8BBC;
loc_82FB8AB0:
	// bl 0x82330cd0
	ctx.lr = 0x82FB8AB4;
	sub_82330CD0(ctx, base);
	// lbz r11,292(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 292);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82fb8b10
	if (cr0.eq) goto loc_82FB8B10;
	// lbz r11,173(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 173);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82fb8b10
	if (!cr0.eq) goto loc_82FB8B10;
	// bl 0x82413148
	ctx.lr = 0x82FB8AD0;
	sub_82413148(ctx, base);
	// bl 0x82413e38
	ctx.lr = 0x82FB8AD4;
	sub_82413E38(ctx, base);
	// lwz r3,144(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb8afc
	if (cr6.eq) goto loc_82FB8AFC;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82ffeeb8
	ctx.lr = 0x82FB8AE8;
	sub_82FFEEB8(ctx, base);
	// b 0x82fb8afc
	goto loc_82FB8AFC;
loc_82FB8AEC:
	// bl 0x82413148
	ctx.lr = 0x82FB8AF0;
	sub_82413148(ctx, base);
	// bl 0x82414798
	ctx.lr = 0x82FB8AF4;
	sub_82414798(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fb8bbc
	if (cr0.eq) goto loc_82FB8BBC;
loc_82FB8AFC:
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82fb8aa8
	goto loc_82FB8AA8;
loc_82FB8B04:
	// bl 0x82413158
	ctx.lr = 0x82FB8B08;
	sub_82413158(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fb8bbc
	if (cr0.eq) goto loc_82FB8BBC;
loc_82FB8B10:
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82fb8aa8
	goto loc_82FB8AA8;
loc_82FB8B18:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB8B2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fb8b3c
	if (!cr0.eq) goto loc_82FB8B3C;
loc_82FB8B34:
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82fb8aa8
	goto loc_82FB8AA8;
loc_82FB8B3C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82425180
	ctx.lr = 0x82FB8B44;
	sub_82425180(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r4.u32);
	// beq 0x82fb8b34
	if (cr0.eq) goto loc_82FB8B34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82FB8B58;
	sub_821B1B88(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x82fb8aa8
	goto loc_82FB8AA8;
loc_82FB8B60:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82fb8480
	ctx.lr = 0x82FB8B68;
	sub_82FB8480(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fb8bbc
	if (cr0.eq) goto loc_82FB8BBC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fb8200
	ctx.lr = 0x82FB8B78;
	sub_82FB8200(ctx, base);
	// b 0x82fb8bbc
	goto loc_82FB8BBC;
loc_82FB8B7C:
	// lbz r11,164(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 164);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82fb8bbc
	if (!cr0.eq) goto loc_82FB8BBC;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82fb8ba8
	if (cr6.eq) goto loc_82FB8BA8;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82fb8ba8
	if (cr6.eq) goto loc_82FB8BA8;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// li r3,2
	ctx.r3.s64 = 2;
	// bne cr6,0x82fb8bac
	if (!cr6.eq) goto loc_82FB8BAC;
loc_82FB8BA8:
	// li r3,5
	ctx.r3.s64 = 5;
loc_82FB8BAC:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82fb84d8
	ctx.lr = 0x82FB8BBC;
	sub_82FB84D8(ctx, base);
loc_82FB8BBC:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB8BC4"))) PPC_WEAK_FUNC(sub_82FB8BC4);
PPC_FUNC_IMPL(__imp__sub_82FB8BC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB8BC8"))) PPC_WEAK_FUNC(sub_82FB8BC8);
PPC_FUNC_IMPL(__imp__sub_82FB8BC8) {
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
	// li r3,180
	ctx.r3.s64 = 180;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82FB8BEC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fb8c08
	if (cr0.eq) goto loc_82FB8C08;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82fb6d90
	ctx.lr = 0x82FB8C00;
	sub_82FB6D90(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82fb8c0c
	goto loc_82FB8C0C;
loc_82FB8C08:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82FB8C0C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82fb8c1c
	if (!cr6.eq) goto loc_82FB8C1C;
loc_82FB8C14:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82fb8c58
	goto loc_82FB8C58;
loc_82FB8C1C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB8C30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fb8c54
	if (!cr0.eq) goto loc_82FB8C54;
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
	ctx.lr = 0x82FB8C50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82fb8c14
	goto loc_82FB8C14;
loc_82FB8C54:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82FB8C58:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB8C70"))) PPC_WEAK_FUNC(sub_82FB8C70);
PPC_FUNC_IMPL(__imp__sub_82FB8C70) {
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
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82fb8d3c
	if (cr6.eq) goto loc_82FB8D3C;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82fb8d2c
	if (cr6.eq) goto loc_82FB8D2C;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x82fb8d1c
	if (cr6.eq) goto loc_82FB8D1C;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82fb8d0c
	if (cr6.eq) goto loc_82FB8D0C;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82fb8cfc
	if (cr6.eq) goto loc_82FB8CFC;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82fb8cec
	if (cr6.eq) goto loc_82FB8CEC;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x82fb8cc8
	if (cr6.eq) goto loc_82FB8CC8;
	// bl 0x82fb7b00
	ctx.lr = 0x82FB8CC4;
	sub_82FB7B00(ctx, base);
	// b 0x82fb8d4c
	goto loc_82FB8D4C;
loc_82FB8CC8:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0058
	ctx.lr = 0x82FB8CD0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fb8ce0
	if (cr0.eq) goto loc_82FB8CE0;
	// bl 0x83001d18
	ctx.lr = 0x82FB8CDC;
	sub_83001D18(ctx, base);
	// b 0x82fb8ce4
	goto loc_82FB8CE4;
loc_82FB8CE0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FB8CE4:
	// stw r3,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r3.u32);
	// b 0x82fb8d48
	goto loc_82FB8D48;
loc_82FB8CEC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82febbc8
	ctx.lr = 0x82FB8CF4;
	sub_82FEBBC8(ctx, base);
	// stw r3,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r3.u32);
	// b 0x82fb8d48
	goto loc_82FB8D48;
loc_82FB8CFC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83001b98
	ctx.lr = 0x82FB8D04;
	sub_83001B98(ctx, base);
	// stw r3,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r3.u32);
	// b 0x82fb8d48
	goto loc_82FB8D48;
loc_82FB8D0C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x830017c8
	ctx.lr = 0x82FB8D14;
	sub_830017C8(ctx, base);
	// stw r3,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r3.u32);
	// b 0x82fb8d48
	goto loc_82FB8D48;
loc_82FB8D1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82feb2a8
	ctx.lr = 0x82FB8D24;
	sub_82FEB2A8(ctx, base);
	// stw r3,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r3.u32);
	// b 0x82fb8d48
	goto loc_82FB8D48;
loc_82FB8D2C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8312b430
	ctx.lr = 0x82FB8D34;
	sub_8312B430(ctx, base);
	// stw r3,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r3.u32);
	// b 0x82fb8d48
	goto loc_82FB8D48;
loc_82FB8D3C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fe8cd0
	ctx.lr = 0x82FB8D44;
	sub_82FE8CD0(ctx, base);
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
loc_82FB8D48:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82FB8D4C:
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

__attribute__((alias("__imp__sub_82FB8D60"))) PPC_WEAK_FUNC(sub_82FB8D60);
PPC_FUNC_IMPL(__imp__sub_82FB8D60) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,300(r11)
	PPC_STORE_U8(ctx.r11.u32 + 300, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB8D70"))) PPC_WEAK_FUNC(sub_82FB8D70);
PPC_FUNC_IMPL(__imp__sub_82FB8D70) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r3,92(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x82fba038
	ctx.lr = 0x82FB8D94;
	sub_82FBA038(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82fb8da8
	if (cr6.eq) goto loc_82FB8DA8;
	// lbz r3,172(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 172);
loc_82FB8DA8:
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

__attribute__((alias("__imp__sub_82FB8DBC"))) PPC_WEAK_FUNC(sub_82FB8DBC);
PPC_FUNC_IMPL(__imp__sub_82FB8DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB8DC0"))) PPC_WEAK_FUNC(sub_82FB8DC0);
PPC_FUNC_IMPL(__imp__sub_82FB8DC0) {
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
	// lbz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82fb8250
	ctx.lr = 0x82FB8DDC;
	sub_82FB8250(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r11,r11,16032
	ctx.r11.s64 = ctx.r11.s64 + 16032;
	// addi r10,r10,16016
	ctx.r10.s64 = ctx.r10.s64 + 16016;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_82FB8E14"))) PPC_WEAK_FUNC(sub_82FB8E14);
PPC_FUNC_IMPL(__imp__sub_82FB8E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB8E18"))) PPC_WEAK_FUNC(sub_82FB8E18);
PPC_FUNC_IMPL(__imp__sub_82FB8E18) {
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
	// li r3,180
	ctx.r3.s64 = 180;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82FB8E3C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fb8e58
	if (cr0.eq) goto loc_82FB8E58;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82fb8dc0
	ctx.lr = 0x82FB8E50;
	sub_82FB8DC0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82fb8e5c
	goto loc_82FB8E5C;
loc_82FB8E58:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82FB8E5C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82fb8e6c
	if (!cr6.eq) goto loc_82FB8E6C;
loc_82FB8E64:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82fb8ea8
	goto loc_82FB8EA8;
loc_82FB8E6C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FB8E80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fb8ea4
	if (!cr0.eq) goto loc_82FB8EA4;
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
	ctx.lr = 0x82FB8EA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82fb8e64
	goto loc_82FB8E64;
loc_82FB8EA4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82FB8EA8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB8EC0"))) PPC_WEAK_FUNC(sub_82FB8EC0);
PPC_FUNC_IMPL(__imp__sub_82FB8EC0) {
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
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x82fb8fb4
	if (cr6.gt) goto loc_82FB8FB4;
	// lis r12,-32244
	ctx.r12.s64 = -2113142784;
	// addi r12,r12,16112
	ctx.r12.s64 = ctx.r12.s64 + 16112;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32004
	ctx.r12.s64 = -2097414144;
	// nop 
	// addi r12,r12,-28916
	ctx.r12.s64 = ctx.r12.s64 + -28916;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82FB8F0C;
	case 1:
		goto loc_82FB8FB4;
	case 2:
		goto loc_82FB8FB4;
	case 3:
		goto loc_82FB8FB4;
	case 4:
		goto loc_82FB8F2C;
	case 5:
		goto loc_82FB8F1C;
	case 6:
		goto loc_82FB8F3C;
	case 7:
		goto loc_82FB8F4C;
	case 8:
		goto loc_82FB8F5C;
	case 9:
		goto loc_82FB8F7C;
	case 10:
		goto loc_82FB8F6C;
	case 11:
		goto loc_82FB8F8C;
	default:
		return;
	}
loc_82FB8F0C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ff9f28
	ctx.lr = 0x82FB8F14;
	sub_82FF9F28(ctx, base);
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// b 0x82fb8fac
	goto loc_82FB8FAC;
loc_82FB8F1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ff2ae8
	ctx.lr = 0x82FB8F24;
	sub_82FF2AE8(ctx, base);
	// stw r3,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r3.u32);
	// b 0x82fb8fac
	goto loc_82FB8FAC;
loc_82FB8F2C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8312b710
	ctx.lr = 0x82FB8F34;
	sub_8312B710(ctx, base);
	// stw r3,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r3.u32);
	// b 0x82fb8fac
	goto loc_82FB8FAC;
loc_82FB8F3C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ff1e70
	ctx.lr = 0x82FB8F44;
	sub_82FF1E70(ctx, base);
	// stw r3,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r3.u32);
	// b 0x82fb8fac
	goto loc_82FB8FAC;
loc_82FB8F4C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82feb1e0
	ctx.lr = 0x82FB8F54;
	sub_82FEB1E0(ctx, base);
	// stw r3,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r3.u32);
	// b 0x82fb8fac
	goto loc_82FB8FAC;
loc_82FB8F5C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x830021b0
	ctx.lr = 0x82FB8F64;
	sub_830021B0(ctx, base);
	// stw r3,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r3.u32);
	// b 0x82fb8fac
	goto loc_82FB8FAC;
loc_82FB8F6C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82febca8
	ctx.lr = 0x82FB8F74;
	sub_82FEBCA8(ctx, base);
	// stw r3,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r3.u32);
	// b 0x82fb8fac
	goto loc_82FB8FAC;
loc_82FB8F7C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83001ff8
	ctx.lr = 0x82FB8F84;
	sub_83001FF8(ctx, base);
	// stw r3,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r3.u32);
	// b 0x82fb8fac
	goto loc_82FB8FAC;
loc_82FB8F8C:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0058
	ctx.lr = 0x82FB8F94;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fb8fa4
	if (cr0.eq) goto loc_82FB8FA4;
	// bl 0x83001f08
	ctx.lr = 0x82FB8FA0;
	sub_83001F08(ctx, base);
	// b 0x82fb8fa8
	goto loc_82FB8FA8;
loc_82FB8FA4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FB8FA8:
	// stw r3,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r3.u32);
loc_82FB8FAC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82fb8fbc
	goto loc_82FB8FBC;
loc_82FB8FB4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fb7b00
	ctx.lr = 0x82FB8FBC;
	sub_82FB7B00(ctx, base);
loc_82FB8FBC:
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

__attribute__((alias("__imp__sub_82FB8FD0"))) PPC_WEAK_FUNC(sub_82FB8FD0);
PPC_FUNC_IMPL(__imp__sub_82FB8FD0) {
	PPC_FUNC_PROLOGUE();
	// lwz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// li r8,2
	ctx.r8.s64 = 2;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r7,3
	ctx.r7.s64 = 3;
	// stw r8,304(r9)
	PPC_STORE_U32(ctx.r9.u32 + 304, ctx.r8.u32);
	// lwz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// stw r11,296(r9)
	PPC_STORE_U32(ctx.r9.u32 + 296, ctx.r11.u32);
	// lwz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// stw r10,284(r9)
	PPC_STORE_U32(ctx.r9.u32 + 284, ctx.r10.u32);
	// lwz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// stb r10,308(r9)
	PPC_STORE_U8(ctx.r9.u32 + 308, ctx.r10.u8);
	// lwz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// stw r7,312(r9)
	PPC_STORE_U32(ctx.r9.u32 + 312, ctx.r7.u32);
	// lwz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// stb r10,218(r9)
	PPC_STORE_U8(ctx.r9.u32 + 218, ctx.r10.u8);
	// lwz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// stb r11,216(r9)
	PPC_STORE_U8(ctx.r9.u32 + 216, ctx.r11.u8);
	// lwz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// stb r10,219(r9)
	PPC_STORE_U8(ctx.r9.u32 + 219, ctx.r10.u8);
	// lwz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// stb r10,273(r9)
	PPC_STORE_U8(ctx.r9.u32 + 273, ctx.r10.u8);
	// lwz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// stb r11,221(r9)
	PPC_STORE_U8(ctx.r9.u32 + 221, ctx.r11.u8);
	// lwz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// stb r11,222(r9)
	PPC_STORE_U8(ctx.r9.u32 + 222, ctx.r11.u8);
	// lwz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// stb r11,223(r9)
	PPC_STORE_U8(ctx.r9.u32 + 223, ctx.r11.u8);
	// lwz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// stb r11,224(r9)
	PPC_STORE_U8(ctx.r9.u32 + 224, ctx.r11.u8);
	// lwz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// stb r11,225(r9)
	PPC_STORE_U8(ctx.r9.u32 + 225, ctx.r11.u8);
	// lwz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// stb r11,226(r9)
	PPC_STORE_U8(ctx.r9.u32 + 226, ctx.r11.u8);
	// lwz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// stb r11,228(r9)
	PPC_STORE_U8(ctx.r9.u32 + 228, ctx.r11.u8);
	// lwz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// stb r11,230(r9)
	PPC_STORE_U8(ctx.r9.u32 + 230, ctx.r11.u8);
	// lwz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// stb r11,231(r9)
	PPC_STORE_U8(ctx.r9.u32 + 231, ctx.r11.u8);
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// stb r10,232(r11)
	PPC_STORE_U8(ctx.r11.u32 + 232, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB907C"))) PPC_WEAK_FUNC(sub_82FB907C);
PPC_FUNC_IMPL(__imp__sub_82FB907C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB9080"))) PPC_WEAK_FUNC(sub_82FB9080);
PPC_FUNC_IMPL(__imp__sub_82FB9080) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16124
	ctx.r11.s64 = ctx.r11.s64 + 16124;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x82fb90ac
	if (cr0.eq) goto loc_82FB90AC;
	// bl 0x821b0060
	ctx.lr = 0x82FB90AC;
	sub_821B0060(ctx, base);
loc_82FB90AC:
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

__attribute__((alias("__imp__sub_82FB90C4"))) PPC_WEAK_FUNC(sub_82FB90C4);
PPC_FUNC_IMPL(__imp__sub_82FB90C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB90C8"))) PPC_WEAK_FUNC(sub_82FB90C8);
PPC_FUNC_IMPL(__imp__sub_82FB90C8) {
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
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0058
	ctx.lr = 0x82FB90E0;
	sub_821B0058(ctx, base);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r31,r11,-3632
	ctx.r31.s64 = ctx.r11.s64 + -3632;
	// beq 0x82fb9108
	if (cr0.eq) goto loc_82FB9108;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,16140
	ctx.r10.s64 = ctx.r10.s64 + 16140;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x82fb910c
	goto loc_82FB910C;
loc_82FB9108:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FB910C:
	// stw r3,-3632(r11)
	PPC_STORE_U32(ctx.r11.u32 + -3632, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb9120
	if (cr6.eq) goto loc_82FB9120;
	// bl 0x82fb6d38
	ctx.lr = 0x82FB911C;
	sub_82FB6D38(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_82FB9120:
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

__attribute__((alias("__imp__sub_82FB9134"))) PPC_WEAK_FUNC(sub_82FB9134);
PPC_FUNC_IMPL(__imp__sub_82FB9134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB9138"))) PPC_WEAK_FUNC(sub_82FB9138);
PPC_FUNC_IMPL(__imp__sub_82FB9138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r3,-3632(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3632);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// b 0x82fb90c8
	sub_82FB90C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB914C"))) PPC_WEAK_FUNC(sub_82FB914C);
PPC_FUNC_IMPL(__imp__sub_82FB914C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB9150"))) PPC_WEAK_FUNC(sub_82FB9150);
PPC_FUNC_IMPL(__imp__sub_82FB9150) {
	PPC_FUNC_PROLOGUE();
	// lis r3,137
	ctx.r3.s64 = 8978432;
	// ori r3,r3,6504
	ctx.r3.u64 = ctx.r3.u64 | 6504;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB915C"))) PPC_WEAK_FUNC(sub_82FB915C);
PPC_FUNC_IMPL(__imp__sub_82FB915C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB9160"))) PPC_WEAK_FUNC(sub_82FB9160);
PPC_FUNC_IMPL(__imp__sub_82FB9160) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r3,-3632(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3632);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82fb9180
	if (!cr6.eq) goto loc_82FB9180;
	// bl 0x82fb90c8
	ctx.lr = 0x82FB9180;
	sub_82FB90C8(ctx, base);
loc_82FB9180:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82fb9194
	if (!cr6.eq) goto loc_82FB9194;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82fb919c
	goto loc_82FB919C;
loc_82FB9194:
	// addis r3,r11,136
	ctx.r3.s64 = ctx.r11.s64 + 8912896;
	// addi r3,r3,6204
	ctx.r3.s64 = ctx.r3.s64 + 6204;
loc_82FB919C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB91AC"))) PPC_WEAK_FUNC(sub_82FB91AC);
PPC_FUNC_IMPL(__imp__sub_82FB91AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB91B0"))) PPC_WEAK_FUNC(sub_82FB91B0);
PPC_FUNC_IMPL(__imp__sub_82FB91B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82FB91B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// lwz r11,-3632(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3632);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82fb91e0
	if (!cr6.eq) goto loc_82FB91E0;
	// bl 0x82fb90c8
	ctx.lr = 0x82FB91DC;
	sub_82FB90C8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82FB91E0:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82fb9240
	if (cr6.eq) goto loc_82FB9240;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r10,128
	cr6.compare<uint32_t>(ctx.r10.u32, 128, xer);
	// bge cr6,0x82fb9240
	if (!cr6.lt) goto loc_82FB9240;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(ctx.r11.u32, 128, xer);
	// bge cr6,0x82fb9240
	if (!cr6.lt) goto loc_82FB9240;
	// rlwinm r11,r11,7,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x3F80;
	// lbz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// clrlwi r10,r10,25
	ctx.r10.u64 = ctx.r10.u32 & 0x7F;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addis r11,r11,34
	ctx.r11.s64 = ctx.r11.s64 + 2228224;
	// addi r11,r11,1551
	ctx.r11.s64 = ctx.r11.s64 + 1551;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r9
	ctx.r10.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stbx r8,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u8);
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// stb r11,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r11.u8);
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// stb r11,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r11.u8);
	// lbz r11,3(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// stb r11,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, ctx.r11.u8);
loc_82FB9240:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB9248"))) PPC_WEAK_FUNC(sub_82FB9248);
PPC_FUNC_IMPL(__imp__sub_82FB9248) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82FB9250;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r5,5760
	ctx.r5.s64 = 5760;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,24
	ctx.r3.s64 = ctx.r3.s64 + 24;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82FB9284;
	sub_82A0FBE0(ctx, base);
	// li r10,16384
	ctx.r10.s64 = 16384;
	// addis r28,r31,136
	ctx.r28.s64 = ctx.r31.s64 + 8912896;
	// addi r28,r28,6204
	ctx.r28.s64 = ctx.r28.s64 + 6204;
	// addi r11,r28,-1
	ctx.r11.s64 = ctx.r28.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82FB9298:
	// stb r30,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r30.u8);
	// stb r30,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r30.u8);
	// stb r30,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r30.u8);
	// stbu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r30.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82fb9298
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82FB9298;
	// addis r29,r31,137
	ctx.r29.s64 = ctx.r31.s64 + 8978432;
	// li r30,1
	ctx.r30.s64 = 1;
	// addi r29,r29,6204
	ctx.r29.s64 = ctx.r29.s64 + 6204;
loc_82FB92B8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828d3660
	ctx.lr = 0x82FB92C0;
	sub_828D3660(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,148
	ctx.r29.s64 = ctx.r29.s64 + 148;
	// bge 0x82fb92b8
	if (!cr0.lt) goto loc_82FB92B8;
	// lis r5,135
	ctx.r5.s64 = 8847360;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,65240
	ctx.r5.u64 = ctx.r5.u64 | 65240;
	// addi r3,r31,5784
	ctx.r3.s64 = ctx.r31.s64 + 5784;
	// bl 0x82a0fbe0
	ctx.lr = 0x82FB92E0;
	sub_82A0FBE0(ctx, base);
	// addis r3,r31,136
	ctx.r3.s64 = ctx.r31.s64 + 8912896;
	// li r5,716
	ctx.r5.s64 = 716;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,5488
	ctx.r3.s64 = ctx.r3.s64 + 5488;
	// bl 0x82a0fbe0
	ctx.lr = 0x82FB92F4;
	sub_82A0FBE0(ctx, base);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82FB9304;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB9310"))) PPC_WEAK_FUNC(sub_82FB9310);
PPC_FUNC_IMPL(__imp__sub_82FB9310) {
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
	// lis r3,137
	ctx.r3.s64 = 8978432;
	// ori r3,r3,6504
	ctx.r3.u64 = ctx.r3.u64 | 6504;
	// bl 0x821b0058
	ctx.lr = 0x82FB9330;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fb9340
	if (cr0.eq) goto loc_82FB9340;
	// bl 0x82fb9248
	ctx.lr = 0x82FB933C;
	sub_82FB9248(ctx, base);
	// b 0x82fb9344
	goto loc_82FB9344;
loc_82FB9340:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FB9344:
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82FB935C"))) PPC_WEAK_FUNC(sub_82FB935C);
PPC_FUNC_IMPL(__imp__sub_82FB935C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB9360"))) PPC_WEAK_FUNC(sub_82FB9360);
PPC_FUNC_IMPL(__imp__sub_82FB9360) {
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
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0058
	ctx.lr = 0x82FB9378;
	sub_821B0058(ctx, base);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r31,r11,-3632
	ctx.r31.s64 = ctx.r11.s64 + -3632;
	// beq 0x82fb93a0
	if (cr0.eq) goto loc_82FB93A0;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,16156
	ctx.r10.s64 = ctx.r10.s64 + 16156;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x82fb93a4
	goto loc_82FB93A4;
loc_82FB93A0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FB93A4:
	// stw r3,-3632(r11)
	PPC_STORE_U32(ctx.r11.u32 + -3632, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fb93b8
	if (cr6.eq) goto loc_82FB93B8;
	// bl 0x82fb6d38
	ctx.lr = 0x82FB93B4;
	sub_82FB6D38(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_82FB93B8:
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

__attribute__((alias("__imp__sub_82FB93CC"))) PPC_WEAK_FUNC(sub_82FB93CC);
PPC_FUNC_IMPL(__imp__sub_82FB93CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB93D0"))) PPC_WEAK_FUNC(sub_82FB93D0);
PPC_FUNC_IMPL(__imp__sub_82FB93D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r3,-3632(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3632);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// b 0x82fb9360
	sub_82FB9360(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB93E4"))) PPC_WEAK_FUNC(sub_82FB93E4);
PPC_FUNC_IMPL(__imp__sub_82FB93E4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB93E8"))) PPC_WEAK_FUNC(sub_82FB93E8);
PPC_FUNC_IMPL(__imp__sub_82FB93E8) {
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
	// lis r3,80
	ctx.r3.s64 = 5242880;
	// bl 0x821b0058
	ctx.lr = 0x82FB9408;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82fb9454
	if (cr0.eq) goto loc_82FB9454;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,5760
	ctx.r5.s64 = 5760;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82FB943C;
	sub_82A0FBE0(ctx, base);
	// lis r5,79
	ctx.r5.s64 = 5177344;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,59752
	ctx.r5.u64 = ctx.r5.u64 | 59752;
	// addi r3,r31,5784
	ctx.r3.s64 = ctx.r31.s64 + 5784;
	// bl 0x82a0fbe0
	ctx.lr = 0x82FB9450;
	sub_82A0FBE0(ctx, base);
	// b 0x82fb9458
	goto loc_82FB9458;
loc_82FB9454:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82FB9458:
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB9474"))) PPC_WEAK_FUNC(sub_82FB9474);
PPC_FUNC_IMPL(__imp__sub_82FB9474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB9478"))) PPC_WEAK_FUNC(sub_82FB9478);
PPC_FUNC_IMPL(__imp__sub_82FB9478) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16172
	ctx.r11.s64 = ctx.r11.s64 + 16172;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x83003068
	ctx.lr = 0x82FB94A4;
	sub_83003068(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fb94b4
	if (cr0.eq) goto loc_82FB94B4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FB94B4;
	sub_821B0060(ctx, base);
loc_82FB94B4:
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

__attribute__((alias("__imp__sub_82FB94D0"))) PPC_WEAK_FUNC(sub_82FB94D0);
PPC_FUNC_IMPL(__imp__sub_82FB94D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82fb9528
	if (cr6.lt) goto loc_82FB9528;
	// beq cr6,0x82fb9520
	if (cr6.eq) goto loc_82FB9520;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82fb9518
	if (cr6.lt) goto loc_82FB9518;
	// beq cr6,0x82fb9510
	if (cr6.eq) goto loc_82FB9510;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82fb9508
	if (cr6.lt) goto loc_82FB9508;
	// beq cr6,0x82fb9500
	if (cr6.eq) goto loc_82FB9500;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82FB9500:
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_82FB9508:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82FB9510:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_82FB9518:
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_82FB9520:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82FB9528:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB9530"))) PPC_WEAK_FUNC(sub_82FB9530);
PPC_FUNC_IMPL(__imp__sub_82FB9530) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r3,120(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// b 0x82fc9678
	sub_82FC9678(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB9540"))) PPC_WEAK_FUNC(sub_82FB9540);
PPC_FUNC_IMPL(__imp__sub_82FB9540) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,20(r4)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r4.u32 + 20);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB9548"))) PPC_WEAK_FUNC(sub_82FB9548);
PPC_FUNC_IMPL(__imp__sub_82FB9548) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// mulli r10,r10,76
	ctx.r10.s64 = ctx.r10.s64 * 76;
	// lfs f1,-31560(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -31560);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,96(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r11,r11,-3352
	ctx.r11.s64 = ctx.r11.s64 + -3352;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r9,r11,44
	ctx.r9.s64 = ctx.r11.s64 + 44;
	// lis r7,-32249
	ctx.r7.s64 = -2113470464;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f13,-14704(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -14704);
	ctx.f13.f64 = double(temp.f32);
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f12,-8456(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -8456);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,19276(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 19276);
	ctx.f0.f64 = double(temp.f32);
	// cmplwi cr6,r9,20
	cr6.compare<uint32_t>(ctx.r9.u32, 20, xer);
	// stfs f13,104(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f12,108(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f0,124(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f13,128(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f12,132(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f12,136(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f0,140(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f0,144(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f0,148(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f0,152(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f0,156(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// bgt cr6,0x82fb9720
	if (cr6.gt) goto loc_82FB9720;
	// lis r12,-32244
	ctx.r12.s64 = -2113142784;
	// addi r12,r12,16216
	ctx.r12.s64 = ctx.r12.s64 + 16216;
	// lbzx r0,r12,r9
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r9.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32004
	ctx.r12.s64 = -2097414144;
	// nop 
	// addi r12,r12,-27140
	ctx.r12.s64 = ctx.r12.s64 + -27140;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r9.u32) {
	case 0:
		goto loc_82FB95FC;
	case 1:
		goto loc_82FB9660;
	case 2:
		goto loc_82FB9720;
	case 3:
		goto loc_82FB96B8;
	case 4:
		goto loc_82FB96C4;
	case 5:
		goto loc_82FB96D0;
	case 6:
		goto loc_82FB96C4;
	case 7:
		goto loc_82FB96D0;
	case 8:
		goto loc_82FB9724;
	case 9:
		goto loc_82FB96DC;
	case 10:
		goto loc_82FB96D0;
	case 11:
		goto loc_82FB96F0;
	case 12:
		goto loc_82FB96C4;
	case 13:
		goto loc_82FB9720;
	case 14:
		goto loc_82FB9720;
	case 15:
		goto loc_82FB9720;
	case 16:
		goto loc_82FB9720;
	case 17:
		goto loc_82FB96E4;
	case 18:
		goto loc_82FB9720;
	case 19:
		goto loc_82FB9720;
	case 20:
		goto loc_82FB9720;
	default:
		return;
	}
loc_82FB95FC:
	// addi r11,r11,60
	ctx.r11.s64 = ctx.r11.s64 + 60;
	// lis r9,-31941
	ctx.r9.s64 = -2093285376;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r11,-3540(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -3540);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r3,108(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// bl 0x82fc6b58
	ctx.lr = 0x82FB9618;
	sub_82FC6B58(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,144(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	// bl 0x83005548
	ctx.lr = 0x82FB9624;
	sub_83005548(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82fb9630
	if (!cr0.eq) goto loc_82FB9630;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82FB9630:
	// cmplwi cr6,r3,7
	cr6.compare<uint32_t>(ctx.r3.u32, 7, xer);
	// ble cr6,0x82fb9640
	if (!cr6.gt) goto loc_82FB9640;
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x82fb964c
	goto loc_82FB964C;
loc_82FB9640:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bge cr6,0x82fb964c
	if (!cr6.lt) goto loc_82FB964C;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82FB964C:
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
loc_82FB9650:
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lfs f1,-4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82fb9724
	goto loc_82FB9724;
loc_82FB9660:
	// addi r11,r11,60
	ctx.r11.s64 = ctx.r11.s64 + 60;
	// lis r9,-31941
	ctx.r9.s64 = -2093285376;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r11,-3540(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -3540);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lwz r3,108(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// bl 0x82fc6b58
	ctx.lr = 0x82FB967C;
	sub_82FC6B58(ctx, base);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,144(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	// bl 0x83005548
	ctx.lr = 0x82FB9688;
	sub_83005548(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82fb9694
	if (!cr0.eq) goto loc_82FB9694;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82FB9694:
	// cmplwi cr6,r3,7
	cr6.compare<uint32_t>(ctx.r3.u32, 7, xer);
	// ble cr6,0x82fb96a4
	if (!cr6.gt) goto loc_82FB96A4;
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x82fb96b0
	goto loc_82FB96B0;
loc_82FB96A4:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bge cr6,0x82fb96b0
	if (!cr6.lt) goto loc_82FB96B0;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82FB96B0:
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
	// b 0x82fb9650
	goto loc_82FB9650;
loc_82FB96B8:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f1,17376(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17376);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82fb9724
	goto loc_82FB9724;
loc_82FB96C4:
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lfs f1,7328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7328);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82fb9724
	goto loc_82FB9724;
loc_82FB96D0:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f1,24700(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 24700);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82fb9724
	goto loc_82FB9724;
loc_82FB96DC:
	// fmr f1,f13
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f13.f64;
	// b 0x82fb9724
	goto loc_82FB9724;
loc_82FB96E4:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f1,20740(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20740);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82fb9724
	goto loc_82FB9724;
loc_82FB96F0:
	// addi r11,r11,60
	ctx.r11.s64 = ctx.r11.s64 + 60;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x82fb9724
	if (cr6.eq) goto loc_82FB9724;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x82fb96b8
	if (cr6.eq) goto loc_82FB96B8;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82fb96b8
	if (cr6.eq) goto loc_82FB96B8;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x82fb9724
	if (cr6.eq) goto loc_82FB9724;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// beq cr6,0x82fb96dc
	if (cr6.eq) goto loc_82FB96DC;
loc_82FB9720:
	// fmr f1,f0
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f0.f64;
loc_82FB9724:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB9734"))) PPC_WEAK_FUNC(sub_82FB9734);
PPC_FUNC_IMPL(__imp__sub_82FB9734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB9738"))) PPC_WEAK_FUNC(sub_82FB9738);
PPC_FUNC_IMPL(__imp__sub_82FB9738) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16240
	ctx.r11.s64 = ctx.r11.s64 + 16240;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x82fb9764
	if (cr0.eq) goto loc_82FB9764;
	// bl 0x821b0060
	ctx.lr = 0x82FB9764;
	sub_821B0060(ctx, base);
loc_82FB9764:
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

__attribute__((alias("__imp__sub_82FB977C"))) PPC_WEAK_FUNC(sub_82FB977C);
PPC_FUNC_IMPL(__imp__sub_82FB977C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB9780"))) PPC_WEAK_FUNC(sub_82FB9780);
PPC_FUNC_IMPL(__imp__sub_82FB9780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r10,r11,-3352
	ctx.r10.s64 = ctx.r11.s64 + -3352;
	// mulli r9,r8,76
	ctx.r9.s64 = ctx.r8.s64 * 76;
	// addi r11,r10,60
	ctx.r11.s64 = ctx.r10.s64 + 60;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82fb97f8
	if (cr6.eq) goto loc_82FB97F8;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82fb97f8
	if (cr6.eq) goto loc_82FB97F8;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// beq cr6,0x82fb97f8
	if (cr6.eq) goto loc_82FB97F8;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82fb97f0
	if (!cr6.eq) goto loc_82FB97F0;
	// addi r11,r10,32
	ctx.r11.s64 = ctx.r10.s64 + 32;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fb97d4
	if (!cr0.eq) goto loc_82FB97D4;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
loc_82FB97D4:
	// cmpwi cr6,r10,143
	cr6.compare<int32_t>(ctx.r10.s32, 143, xer);
	// beq cr6,0x82fb97f8
	if (cr6.eq) goto loc_82FB97F8;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fb97e8
	if (!cr0.eq) goto loc_82FB97E8;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_82FB97E8:
	// cmpwi cr6,r11,144
	cr6.compare<int32_t>(ctx.r11.s32, 144, xer);
	// beq cr6,0x82fb97f8
	if (cr6.eq) goto loc_82FB97F8;
loc_82FB97F0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82FB97F8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB9800"))) PPC_WEAK_FUNC(sub_82FB9800);
PPC_FUNC_IMPL(__imp__sub_82FB9800) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r7,r11,-3352
	ctx.r7.s64 = ctx.r11.s64 + -3352;
	// mulli r6,r8,76
	ctx.r6.s64 = ctx.r8.s64 * 76;
	// addi r11,r7,32
	ctx.r11.s64 = ctx.r7.s64 + 32;
	// lwzx r9,r6,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r11.u32);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82fb9828
	if (!cr0.eq) goto loc_82FB9828;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_82FB9828:
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r5,r7,32
	ctx.r5.s64 = ctx.r7.s64 + 32;
	// lwzx r10,r10,r5
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r5.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82fb9840
	if (!cr6.eq) goto loc_82FB9840;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82FB9840:
	// cmpwi cr6,r10,40
	cr6.compare<int32_t>(ctx.r10.s32, 40, xer);
	// beq cr6,0x82fb985c
	if (cr6.eq) goto loc_82FB985C;
	// cmpwi cr6,r10,71
	cr6.compare<int32_t>(ctx.r10.s32, 71, xer);
	// beq cr6,0x82fb985c
	if (cr6.eq) goto loc_82FB985C;
	// cmpwi cr6,r10,97
	cr6.compare<int32_t>(ctx.r10.s32, 97, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82fb9860
	if (!cr6.eq) goto loc_82FB9860;
loc_82FB985C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82FB9860:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fb9880
	if (cr0.eq) goto loc_82FB9880;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82fb9878
	if (!cr0.eq) goto loc_82FB9878;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_82FB9878:
	// cmpwi cr6,r11,71
	cr6.compare<int32_t>(ctx.r11.s32, 71, xer);
	// beq cr6,0x82fb992c
	if (cr6.eq) goto loc_82FB992C;
loc_82FB9880:
	// cmpwi cr6,r8,158
	cr6.compare<int32_t>(ctx.r8.s32, 158, xer);
	// beq cr6,0x82fb992c
	if (cr6.eq) goto loc_82FB992C;
	// cmpwi cr6,r8,73
	cr6.compare<int32_t>(ctx.r8.s32, 73, xer);
	// bne cr6,0x82fb98bc
	if (!cr6.eq) goto loc_82FB98BC;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lis r10,13056
	ctx.r10.s64 = 855638016;
	// rlwinm r9,r11,0,0,7
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bne cr6,0x82fb992c
	if (!cr6.eq) goto loc_82FB992C;
	// rlwinm r11,r11,0,8,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF0000;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82fb992c
	if (!cr6.eq) goto loc_82FB992C;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82FB98BC:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82fb98cc
	if (!cr0.eq) goto loc_82FB98CC;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_82FB98CC:
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r7,48
	ctx.r10.s64 = ctx.r7.s64 + 48;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82fb98e8
	if (!cr6.eq) goto loc_82FB98E8;
	// addi r11,r7,48
	ctx.r11.s64 = ctx.r7.s64 + 48;
	// lwzx r11,r6,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r11.u32);
loc_82FB98E8:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82fb992c
	if (cr6.eq) goto loc_82FB992C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82fb9908
	if (cr6.eq) goto loc_82FB9908;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
loc_82FB9908:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// srawi r11,r11,24
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 24;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82fb992c
	if (cr6.eq) goto loc_82FB992C;
	// ble cr6,0x82fb992c
	if (!cr6.gt) goto loc_82FB992C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// blelr cr6
	if (!cr6.gt) return;
loc_82FB992C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB9934"))) PPC_WEAK_FUNC(sub_82FB9934);
PPC_FUNC_IMPL(__imp__sub_82FB9934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB9938"))) PPC_WEAK_FUNC(sub_82FB9938);
PPC_FUNC_IMPL(__imp__sub_82FB9938) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r8,r11,-3352
	ctx.r8.s64 = ctx.r11.s64 + -3352;
	// mulli r7,r10,76
	ctx.r7.s64 = ctx.r10.s64 * 76;
	// addi r11,r8,32
	ctx.r11.s64 = ctx.r8.s64 + 32;
	// lwzx r11,r7,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fb9960
	if (!cr0.eq) goto loc_82FB9960;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_82FB9960:
	// cmpwi cr6,r9,73
	cr6.compare<int32_t>(ctx.r9.s32, 73, xer);
	// beq cr6,0x82fb9a00
	if (cr6.eq) goto loc_82FB9A00;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fb9978
	if (!cr0.eq) goto loc_82FB9978;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_82FB9978:
	// cmpwi cr6,r9,42
	cr6.compare<int32_t>(ctx.r9.s32, 42, xer);
	// beq cr6,0x82fb9a00
	if (cr6.eq) goto loc_82FB9A00;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fb9990
	if (!cr0.eq) goto loc_82FB9990;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_82FB9990:
	// cmpwi cr6,r9,58
	cr6.compare<int32_t>(ctx.r9.s32, 58, xer);
	// beq cr6,0x82fb9a00
	if (cr6.eq) goto loc_82FB9A00;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fb99a4
	if (!cr0.eq) goto loc_82FB99A4;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82FB99A4:
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r8,48
	ctx.r10.s64 = ctx.r8.s64 + 48;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82fb99c0
	if (!cr6.eq) goto loc_82FB99C0;
	// addi r11,r8,48
	ctx.r11.s64 = ctx.r8.s64 + 48;
	// lwzx r11,r7,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
loc_82FB99C0:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82fb99f8
	if (cr6.eq) goto loc_82FB99F8;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82fb99d8
	if (cr6.eq) goto loc_82FB99D8;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// b 0x82fb9a10
	goto loc_82FB9A10;
loc_82FB99D8:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// srawi. r11,r11,24
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 24;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82fb99f8
	if (!cr0.gt) goto loc_82FB99F8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bgt cr6,0x82fb99f8
	if (cr6.gt) goto loc_82FB99F8;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82FB99F8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82FB9A00:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lis r10,13056
	ctx.r10.s64 = 855638016;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82FB9A10:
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

__attribute__((alias("__imp__sub_82FB9A1C"))) PPC_WEAK_FUNC(sub_82FB9A1C);
PPC_FUNC_IMPL(__imp__sub_82FB9A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB9A20"))) PPC_WEAK_FUNC(sub_82FB9A20);
PPC_FUNC_IMPL(__imp__sub_82FB9A20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,37
	cr6.compare<int32_t>(ctx.r11.s32, 37, xer);
	// bne cr6,0x82fb9a34
	if (!cr6.eq) goto loc_82FB9A34;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82FB9A34:
	// b 0x82fb9938
	sub_82FB9938(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB9A38"))) PPC_WEAK_FUNC(sub_82FB9A38);
PPC_FUNC_IMPL(__imp__sub_82FB9A38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r9,158
	cr6.compare<int32_t>(ctx.r9.s32, 158, xer);
	// beq cr6,0x82fb9ab8
	if (cr6.eq) goto loc_82FB9AB8;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// mulli r8,r9,76
	ctx.r8.s64 = ctx.r9.s64 * 76;
	// addi r10,r11,-3352
	ctx.r10.s64 = ctx.r11.s64 + -3352;
	// addi r11,r10,32
	ctx.r11.s64 = ctx.r10.s64 + 32;
	// lwzx r11,r8,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82fb9a64
	if (!cr6.eq) goto loc_82FB9A64;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82FB9A64:
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r9,r10,48
	ctx.r9.s64 = ctx.r10.s64 + 48;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82fb9a80
	if (!cr6.eq) goto loc_82FB9A80;
	// addi r11,r10,48
	ctx.r11.s64 = ctx.r10.s64 + 48;
	// lwzx r11,r8,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
loc_82FB9A80:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82fb9ab8
	if (cr6.eq) goto loc_82FB9AB8;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82fb9aa0
	if (cr6.eq) goto loc_82FB9AA0;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
loc_82FB9AA0:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// li r3,1
	ctx.r3.s64 = 1;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// srawi r11,r11,24
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 24;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82FB9AB8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB9AC0"))) PPC_WEAK_FUNC(sub_82FB9AC0);
PPC_FUNC_IMPL(__imp__sub_82FB9AC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lis r9,-31941
	ctx.r9.s64 = -2093285376;
	// mulli r8,r11,76
	ctx.r8.s64 = ctx.r11.s64 * 76;
	// lwz r10,-3540(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3540);
	// addi r9,r9,-3352
	ctx.r9.s64 = ctx.r9.s64 + -3352;
	// lwz r10,96(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 96);
	// addi r9,r9,32
	ctx.r9.s64 = ctx.r9.s64 + 32;
	// lwz r4,84(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 84);
	// lwzx r10,r8,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bne cr6,0x82fb9b04
	if (!cr6.eq) goto loc_82FB9B04;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_82FB9B04:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8300a8c8
	ctx.lr = 0x82FB9B10;
	sub_8300A8C8(ctx, base);
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB9B30"))) PPC_WEAK_FUNC(sub_82FB9B30);
PPC_FUNC_IMPL(__imp__sub_82FB9B30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lis r9,-31941
	ctx.r9.s64 = -2093285376;
	// mulli r8,r11,76
	ctx.r8.s64 = ctx.r11.s64 * 76;
	// lwz r10,-3540(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3540);
	// addi r9,r9,-3352
	ctx.r9.s64 = ctx.r9.s64 + -3352;
	// lwz r10,96(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 96);
	// addi r9,r9,32
	ctx.r9.s64 = ctx.r9.s64 + 32;
	// lwz r4,84(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 84);
	// lwzx r10,r8,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bne cr6,0x82fb9b74
	if (!cr6.eq) goto loc_82FB9B74;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_82FB9B74:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8300a8c8
	ctx.lr = 0x82FB9B80;
	sub_8300A8C8(ctx, base);
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82fb9b98
	if (cr6.eq) goto loc_82FB9B98;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne cr6,0x82fb9b9c
	if (!cr6.eq) goto loc_82FB9B9C;
loc_82FB9B98:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82FB9B9C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB9BAC"))) PPC_WEAK_FUNC(sub_82FB9BAC);
PPC_FUNC_IMPL(__imp__sub_82FB9BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB9BB0"))) PPC_WEAK_FUNC(sub_82FB9BB0);
PPC_FUNC_IMPL(__imp__sub_82FB9BB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82FB9BB8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82fb9c20
	if (cr6.eq) goto loc_82FB9C20;
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82fb9c20
	if (cr6.eq) goto loc_82FB9C20;
	// bl 0x82fb9b30
	ctx.lr = 0x82FB9BE4;
	sub_82FB9B30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fb9bf4
	if (cr0.eq) goto loc_82FB9BF4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82fb9c24
	goto loc_82FB9C24;
loc_82FB9BF4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82fb9ac0
	ctx.lr = 0x82FB9C00;
	sub_82FB9AC0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fb9c20
	if (cr0.eq) goto loc_82FB9C20;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,51
	cr6.compare<int32_t>(ctx.r11.s32, 51, xer);
	// beq cr6,0x82fb9c20
	if (cr6.eq) goto loc_82FB9C20;
	// cmpwi cr6,r11,52
	cr6.compare<int32_t>(ctx.r11.s32, 52, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne cr6,0x82fb9c24
	if (!cr6.eq) goto loc_82FB9C24;
loc_82FB9C20:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82FB9C24:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB9C2C"))) PPC_WEAK_FUNC(sub_82FB9C2C);
PPC_FUNC_IMPL(__imp__sub_82FB9C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB9C30"))) PPC_WEAK_FUNC(sub_82FB9C30);
PPC_FUNC_IMPL(__imp__sub_82FB9C30) {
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
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,16312
	ctx.r10.s64 = ctx.r10.s64 + 16312;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stb r11,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r11.u8);
	// bl 0x83008c48
	ctx.lr = 0x82FB9C74;
	sub_83008C48(ctx, base);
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

__attribute__((alias("__imp__sub_82FB9C8C"))) PPC_WEAK_FUNC(sub_82FB9C8C);
PPC_FUNC_IMPL(__imp__sub_82FB9C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB9C90"))) PPC_WEAK_FUNC(sub_82FB9C90);
PPC_FUNC_IMPL(__imp__sub_82FB9C90) {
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
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,16348
	ctx.r10.s64 = ctx.r10.s64 + 16348;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stb r11,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r11.u8);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// bl 0x830094e0
	ctx.lr = 0x82FB9CD4;
	sub_830094E0(ctx, base);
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

__attribute__((alias("__imp__sub_82FB9CEC"))) PPC_WEAK_FUNC(sub_82FB9CEC);
PPC_FUNC_IMPL(__imp__sub_82FB9CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB9CF0"))) PPC_WEAK_FUNC(sub_82FB9CF0);
PPC_FUNC_IMPL(__imp__sub_82FB9CF0) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// bne cr6,0x82fb9d28
	if (!cr6.eq) goto loc_82FB9D28;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82fb9d68
	goto loc_82FB9D68;
loc_82FB9D28:
	// lis r11,8191
	ctx.r11.s64 = 536805376;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82fb9d44
	if (!cr6.gt) goto loc_82FB9D44;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82FB9D44;
	sub_82A0F810(ctx, base);
loc_82FB9D44:
	// rlwinm r30,r4,3,0,28
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0058
	ctx.lr = 0x82FB9D50;
	sub_821B0058(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// add r10,r30,r11
	ctx.r10.u64 = ctx.r30.u64 + ctx.r11.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
loc_82FB9D68:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB9D80"))) PPC_WEAK_FUNC(sub_82FB9D80);
PPC_FUNC_IMPL(__imp__sub_82FB9D80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r9,84(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// lwz r6,88(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// cmplw cr6,r9,r6
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r6.u32, xer);
	// beq cr6,0x82fb9dfc
	if (cr6.eq) goto loc_82FB9DFC;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r7,r11,-3352
	ctx.r7.s64 = ctx.r11.s64 + -3352;
loc_82FB9D9C:
	// lwz r3,0(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r7,48
	ctx.r10.s64 = ctx.r7.s64 + 48;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82fb9df0
	if (!cr6.eq) goto loc_82FB9DF0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fb9df0
	if (cr0.eq) goto loc_82FB9DF0;
	// lwz r11,100(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// lwz r10,104(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	// b 0x82fb9de8
	goto loc_82FB9DE8;
loc_82FB9DD4:
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmpw cr6,r5,r8
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r8.s32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_82FB9DE8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82fb9dd4
	if (!cr6.eq) goto loc_82FB9DD4;
loc_82FB9DF0:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r9,r6
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r6.u32, xer);
	// bne cr6,0x82fb9d9c
	if (!cr6.eq) goto loc_82FB9D9C;
loc_82FB9DFC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB9E04"))) PPC_WEAK_FUNC(sub_82FB9E04);
PPC_FUNC_IMPL(__imp__sub_82FB9E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB9E08"))) PPC_WEAK_FUNC(sub_82FB9E08);
PPC_FUNC_IMPL(__imp__sub_82FB9E08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,-3352
	ctx.r11.s64 = ctx.r11.s64 + -3352;
	// mulli r10,r10,76
	ctx.r10.s64 = ctx.r10.s64 * 76;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82fb9e30
	if (cr6.eq) goto loc_82FB9E30;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82FB9E30:
	// b 0x82fb9d80
	sub_82FB9D80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB9E34"))) PPC_WEAK_FUNC(sub_82FB9E34);
PPC_FUNC_IMPL(__imp__sub_82FB9E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB9E38"))) PPC_WEAK_FUNC(sub_82FB9E38);
PPC_FUNC_IMPL(__imp__sub_82FB9E38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,-3352
	ctx.r11.s64 = ctx.r11.s64 + -3352;
	// mulli r10,r10,76
	ctx.r10.s64 = ctx.r10.s64 * 76;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82fb9e60
	if (cr6.eq) goto loc_82FB9E60;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82FB9E60:
	// b 0x82fb9d80
	sub_82FB9D80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB9E64"))) PPC_WEAK_FUNC(sub_82FB9E64);
PPC_FUNC_IMPL(__imp__sub_82FB9E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB9E68"))) PPC_WEAK_FUNC(sub_82FB9E68);
PPC_FUNC_IMPL(__imp__sub_82FB9E68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,-3352
	ctx.r11.s64 = ctx.r11.s64 + -3352;
	// mulli r10,r10,76
	ctx.r10.s64 = ctx.r10.s64 * 76;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82fb9e90
	if (cr6.eq) goto loc_82FB9E90;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82FB9E90:
	// b 0x82fb9d80
	sub_82FB9D80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FB9E94"))) PPC_WEAK_FUNC(sub_82FB9E94);
PPC_FUNC_IMPL(__imp__sub_82FB9E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB9E98"))) PPC_WEAK_FUNC(sub_82FB9E98);
PPC_FUNC_IMPL(__imp__sub_82FB9E98) {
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
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmpwi cr6,r11,41
	cr6.compare<int32_t>(ctx.r11.s32, 41, xer);
	// bne cr6,0x82fb9edc
	if (!cr6.eq) goto loc_82FB9EDC;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r10,41
	ctx.r10.s64 = 41;
	// addi r11,r11,-3352
	ctx.r11.s64 = ctx.r11.s64 + -3352;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r11,3164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 3164);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82fb9edc
	if (!cr6.eq) goto loc_82FB9EDC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82fb9d80
	ctx.lr = 0x82FB9ED4;
	sub_82FB9D80(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82fb9ee0
	if (!cr0.eq) goto loc_82FB9EE0;
loc_82FB9EDC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FB9EE0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB9EF0"))) PPC_WEAK_FUNC(sub_82FB9EF0);
PPC_FUNC_IMPL(__imp__sub_82FB9EF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r7,0(r5)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// cmpwi cr6,r7,16
	cr6.compare<int32_t>(ctx.r7.s32, 16, xer);
	// bne cr6,0x82fb9f00
	if (!cr6.eq) goto loc_82FB9F00;
	// li r7,15
	ctx.r7.s64 = 15;
loc_82FB9F00:
	// lwz r10,84(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 84);
	// lwz r8,88(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 88);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// beq cr6,0x82fb9f68
	if (cr6.eq) goto loc_82FB9F68;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r9,r11,-3352
	ctx.r9.s64 = ctx.r11.s64 + -3352;
loc_82FB9F18:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r6,r9,52
	ctx.r6.s64 = ctx.r9.s64 + 52;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r5,r11,76
	ctx.r5.s64 = ctx.r11.s64 * 76;
	// lwzx r6,r5,r6
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// bne cr6,0x82fb9f5c
	if (!cr6.eq) goto loc_82FB9F5C;
	// mulli r6,r11,76
	ctx.r6.s64 = ctx.r11.s64 * 76;
	// addi r5,r9,48
	ctx.r5.s64 = ctx.r9.s64 + 48;
	// lwzx r6,r6,r5
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// cmpwi cr6,r6,3
	cr6.compare<int32_t>(ctx.r6.s32, 3, xer);
	// bne cr6,0x82fb9f5c
	if (!cr6.eq) goto loc_82FB9F5C;
	// mulli r6,r11,76
	ctx.r6.s64 = ctx.r11.s64 * 76;
	// addi r5,r9,60
	ctx.r5.s64 = ctx.r9.s64 + 60;
	// lwzx r6,r6,r5
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// cmpw cr6,r6,r7
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r7.s32, xer);
	// beq cr6,0x82fb9f6c
	if (cr6.eq) goto loc_82FB9F6C;
loc_82FB9F5C:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bne cr6,0x82fb9f18
	if (!cr6.eq) goto loc_82FB9F18;
loc_82FB9F68:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82FB9F6C:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB9F74"))) PPC_WEAK_FUNC(sub_82FB9F74);
PPC_FUNC_IMPL(__imp__sub_82FB9F74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB9F78"))) PPC_WEAK_FUNC(sub_82FB9F78);
PPC_FUNC_IMPL(__imp__sub_82FB9F78) {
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
	// bl 0x82fb9d80
	ctx.lr = 0x82FB9F88;
	sub_82FB9D80(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fb9f94
	if (cr0.eq) goto loc_82FB9F94;
	// bl 0x82fdf920
	ctx.lr = 0x82FB9F94;
	sub_82FDF920(ctx, base);
loc_82FB9F94:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FB9FA4"))) PPC_WEAK_FUNC(sub_82FB9FA4);
PPC_FUNC_IMPL(__imp__sub_82FB9FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FB9FA8"))) PPC_WEAK_FUNC(sub_82FB9FA8);
PPC_FUNC_IMPL(__imp__sub_82FB9FA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82FB9FB0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,84(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82fba018
	if (cr6.eq) goto loc_82FBA018;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r29,r11,-3352
	ctx.r29.s64 = ctx.r11.s64 + -3352;
loc_82FB9FD8:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r29,44
	ctx.r11.s64 = ctx.r29.s64 + 44;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mulli r9,r9,76
	ctx.r9.s64 = ctx.r9.s64 * 76;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82fba008
	if (!cr6.eq) goto loc_82FBA008;
	// li r27,1
	ctx.r27.s64 = 1;
	// bl 0x82fdf920
	ctx.lr = 0x82FBA000;
	sub_82FDF920(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fba02c
	if (cr0.eq) goto loc_82FBA02C;
loc_82FBA008:
	// lwz r11,88(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fb9fd8
	if (!cr6.eq) goto loc_82FB9FD8;
loc_82FBA018:
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82FBA024:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82FBA02C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82fba024
	goto loc_82FBA024;
}

__attribute__((alias("__imp__sub_82FBA034"))) PPC_WEAK_FUNC(sub_82FBA034);
PPC_FUNC_IMPL(__imp__sub_82FBA034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBA038"))) PPC_WEAK_FUNC(sub_82FBA038);
PPC_FUNC_IMPL(__imp__sub_82FBA038) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82FBA040;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,84(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82fba0d8
	if (cr6.eq) goto loc_82FBA0D8;
	// lis r29,-31941
	ctx.r29.s64 = -2093285376;
loc_82FBA05C:
	// lwz r11,-3540(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -3540);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lbz r10,230(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 230);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82fba0b8
	if (!cr6.eq) goto loc_82FBA0B8;
	// lbz r11,234(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 234);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bne cr6,0x82fba0a4
	if (!cr6.eq) goto loc_82FBA0A4;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82fb9780
	ctx.lr = 0x82FBA094;
	sub_82FB9780(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82fba0c8
	if (!cr6.eq) goto loc_82FBA0C8;
	// b 0x82fba0b8
	goto loc_82FBA0B8;
loc_82FBA0A4:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fb9780
	ctx.lr = 0x82FBA0AC;
	sub_82FB9780(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82fba0c8
	if (cr6.eq) goto loc_82FBA0C8;
loc_82FBA0B8:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82fdf920
	ctx.lr = 0x82FBA0C0;
	sub_82FDF920(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fba0e4
	if (cr0.eq) goto loc_82FBA0E4;
loc_82FBA0C8:
	// lwz r11,88(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fba05c
	if (!cr6.eq) goto loc_82FBA05C;
loc_82FBA0D8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82FBA0DC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82FBA0E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82fba0dc
	goto loc_82FBA0DC;
}

__attribute__((alias("__imp__sub_82FBA0EC"))) PPC_WEAK_FUNC(sub_82FBA0EC);
PPC_FUNC_IMPL(__imp__sub_82FBA0EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBA0F0"))) PPC_WEAK_FUNC(sub_82FBA0F0);
PPC_FUNC_IMPL(__imp__sub_82FBA0F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lwz r9,84(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 84);
	// lwz r7,88(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + 88);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// beq cr6,0x82fba188
	if (cr6.eq) goto loc_82FBA188;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r8,r11,-3352
	ctx.r8.s64 = ctx.r11.s64 + -3352;
loc_82FBA10C:
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// addi r10,r8,48
	ctx.r10.s64 = ctx.r8.s64 + 48;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r4,r11,76
	ctx.r4.s64 = ctx.r11.s64 * 76;
	// lwzx r10,r4,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82fba17c
	if (!cr6.eq) goto loc_82FBA17C;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// lwz r4,0(r5)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// addi r31,r8,60
	ctx.r31.s64 = ctx.r8.s64 + 60;
	// lwzx r10,r10,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// cmpw cr6,r4,r10
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, xer);
	// bne cr6,0x82fba17c
	if (!cr6.eq) goto loc_82FBA17C;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r4,r8,44
	ctx.r4.s64 = ctx.r8.s64 + 44;
	// lwzx r10,r10,r4
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r4.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82fba15c
	if (!cr6.eq) goto loc_82FBA15C;
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x82fba170
	goto loc_82FBA170;
loc_82FBA15C:
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
	// li r4,2
	ctx.r4.s64 = 2;
	// addic r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 & ctx.r4.u64;
loc_82FBA170:
	// lwz r4,0(r6)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// cmpw cr6,r4,r10
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, xer);
	// beq cr6,0x82fba18c
	if (cr6.eq) goto loc_82FBA18C;
loc_82FBA17C:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// bne cr6,0x82fba10c
	if (!cr6.eq) goto loc_82FBA10C;
loc_82FBA188:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82FBA18C:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FBA198"))) PPC_WEAK_FUNC(sub_82FBA198);
PPC_FUNC_IMPL(__imp__sub_82FBA198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,84(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 84);
	// lwz r7,88(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + 88);
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r7.u32, xer);
	// beq cr6,0x82fba1f0
	if (cr6.eq) goto loc_82FBA1F0;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lwz r8,0(r5)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// addi r9,r10,-3352
	ctx.r9.s64 = ctx.r10.s64 + -3352;
loc_82FBA1B4:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r6,r9,44
	ctx.r6.s64 = ctx.r9.s64 + 44;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// mulli r5,r10,76
	ctx.r5.s64 = ctx.r10.s64 * 76;
	// lwzx r6,r5,r6
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	// cmpw cr6,r6,r8
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r8.s32, xer);
	// bne cr6,0x82fba1e4
	if (!cr6.eq) goto loc_82FBA1E4;
	// mulli r6,r10,76
	ctx.r6.s64 = ctx.r10.s64 * 76;
	// addi r5,r9,48
	ctx.r5.s64 = ctx.r9.s64 + 48;
	// lwzx r6,r6,r5
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// cmpwi cr6,r6,2
	cr6.compare<int32_t>(ctx.r6.s32, 2, xer);
	// beq cr6,0x82fba1fc
	if (cr6.eq) goto loc_82FBA1FC;
loc_82FBA1E4:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r7.u32, xer);
	// bne cr6,0x82fba1b4
	if (!cr6.eq) goto loc_82FBA1B4;
loc_82FBA1F0:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_82FBA1FC:
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FBA204"))) PPC_WEAK_FUNC(sub_82FBA204);
PPC_FUNC_IMPL(__imp__sub_82FBA204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBA208"))) PPC_WEAK_FUNC(sub_82FBA208);
PPC_FUNC_IMPL(__imp__sub_82FBA208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82FBA210;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r8,0(r5)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// cmpwi cr6,r8,11
	cr6.compare<int32_t>(ctx.r8.s32, 11, xer);
	// bne cr6,0x82fba290
	if (!cr6.eq) goto loc_82FBA290;
	// lwz r31,84(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 84);
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,88(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 88);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82fba288
	if (cr6.eq) goto loc_82FBA288;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r30,r11,-3352
	ctx.r30.s64 = ctx.r11.s64 + -3352;
loc_82FBA248:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r30,60
	ctx.r10.s64 = ctx.r30.s64 + 60;
	// lwz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mulli r8,r11,76
	ctx.r8.s64 = ctx.r11.s64 * 76;
	// lwzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bne cr6,0x82fba278
	if (!cr6.eq) goto loc_82FBA278;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// bl 0x82fdf920
	ctx.lr = 0x82FBA270;
	sub_82FDF920(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fba288
	if (cr0.eq) goto loc_82FBA288;
loc_82FBA278:
	// lwz r11,88(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 88);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fba248
	if (!cr6.eq) goto loc_82FBA248;
loc_82FBA288:
	// stw r29,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r29.u32);
	// b 0x82fba2ec
	goto loc_82FBA2EC;
loc_82FBA290:
	// lwz r10,84(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 84);
	// lwz r7,88(r28)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r28.u32 + 88);
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// beq cr6,0x82fba2e4
	if (cr6.eq) goto loc_82FBA2E4;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r9,r11,-3352
	ctx.r9.s64 = ctx.r11.s64 + -3352;
loc_82FBA2A8:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r6,r9,48
	ctx.r6.s64 = ctx.r9.s64 + 48;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r5,r11,76
	ctx.r5.s64 = ctx.r11.s64 * 76;
	// lwzx r6,r5,r6
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	// cmpwi cr6,r6,3
	cr6.compare<int32_t>(ctx.r6.s32, 3, xer);
	// bne cr6,0x82fba2d8
	if (!cr6.eq) goto loc_82FBA2D8;
	// mulli r6,r11,76
	ctx.r6.s64 = ctx.r11.s64 * 76;
	// addi r5,r9,60
	ctx.r5.s64 = ctx.r9.s64 + 60;
	// lwzx r6,r6,r5
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// cmpw cr6,r8,r6
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r6.s32, xer);
	// beq cr6,0x82fba2f8
	if (cr6.eq) goto loc_82FBA2F8;
loc_82FBA2D8:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bne cr6,0x82fba2a8
	if (!cr6.eq) goto loc_82FBA2A8;
loc_82FBA2E4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82FBA2E8:
	// stw r11,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r11.u32);
loc_82FBA2EC:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
loc_82FBA2F8:
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r8,r9,44
	ctx.r8.s64 = ctx.r9.s64 + 44;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82fba2e8
	if (cr6.eq) goto loc_82FBA2E8;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r9,52
	ctx.r9.s64 = ctx.r9.s64 + 52;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82fba2e8
	if (!cr6.eq) goto loc_82FBA2E8;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82fb9ef0
	ctx.lr = 0x82FBA330;
	sub_82FB9EF0(ctx, base);
	// b 0x82fba2ec
	goto loc_82FBA2EC;
}

__attribute__((alias("__imp__sub_82FBA334"))) PPC_WEAK_FUNC(sub_82FBA334);
PPC_FUNC_IMPL(__imp__sub_82FBA334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBA338"))) PPC_WEAK_FUNC(sub_82FBA338);
PPC_FUNC_IMPL(__imp__sub_82FBA338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82FBA340;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r8,0(r5)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// cmpwi cr6,r8,11
	cr6.compare<int32_t>(ctx.r8.s32, 11, xer);
	// bne cr6,0x82fba3d4
	if (!cr6.eq) goto loc_82FBA3D4;
	// lwz r31,84(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 84);
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r11,88(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 88);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82fba3cc
	if (cr6.eq) goto loc_82FBA3CC;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r29,r11,-3352
	ctx.r29.s64 = ctx.r11.s64 + -3352;
loc_82FBA378:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r29,44
	ctx.r10.s64 = ctx.r29.s64 + 44;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82fba3bc
	if (!cr6.eq) goto loc_82FBA3BC;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// lwz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// addi r8,r29,60
	ctx.r8.s64 = ctx.r29.s64 + 60;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bne cr6,0x82fba3bc
	if (!cr6.eq) goto loc_82FBA3BC;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// bl 0x82fdf920
	ctx.lr = 0x82FBA3B4;
	sub_82FDF920(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fba3cc
	if (cr0.eq) goto loc_82FBA3CC;
loc_82FBA3BC:
	// lwz r11,88(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fba378
	if (!cr6.eq) goto loc_82FBA378;
loc_82FBA3CC:
	// stw r28,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r28.u32);
	// b 0x82fba444
	goto loc_82FBA444;
loc_82FBA3D4:
	// lwz r10,84(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// lwz r7,88(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// beq cr6,0x82fba43c
	if (cr6.eq) goto loc_82FBA43C;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r9,r11,-3352
	ctx.r9.s64 = ctx.r11.s64 + -3352;
loc_82FBA3EC:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r6,r9,48
	ctx.r6.s64 = ctx.r9.s64 + 48;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r5,r11,76
	ctx.r5.s64 = ctx.r11.s64 * 76;
	// lwzx r6,r5,r6
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	// cmpwi cr6,r6,3
	cr6.compare<int32_t>(ctx.r6.s32, 3, xer);
	// bne cr6,0x82fba430
	if (!cr6.eq) goto loc_82FBA430;
	// mulli r6,r11,76
	ctx.r6.s64 = ctx.r11.s64 * 76;
	// addi r5,r9,60
	ctx.r5.s64 = ctx.r9.s64 + 60;
	// lwzx r6,r6,r5
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// cmpw cr6,r8,r6
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r6.s32, xer);
	// bne cr6,0x82fba430
	if (!cr6.eq) goto loc_82FBA430;
	// mulli r6,r11,76
	ctx.r6.s64 = ctx.r11.s64 * 76;
	// addi r5,r9,44
	ctx.r5.s64 = ctx.r9.s64 + 44;
	// lwzx r6,r6,r5
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// beq cr6,0x82fba440
	if (cr6.eq) goto loc_82FBA440;
loc_82FBA430:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bne cr6,0x82fba3ec
	if (!cr6.eq) goto loc_82FBA3EC;
loc_82FBA43C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82FBA440:
	// stw r11,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r11.u32);
loc_82FBA444:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FBA450"))) PPC_WEAK_FUNC(sub_82FBA450);
PPC_FUNC_IMPL(__imp__sub_82FBA450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82FBA458;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82fba4d8
	if (cr6.eq) goto loc_82FBA4D8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82fba4d8
	if (cr6.eq) goto loc_82FBA4D8;
	// lwz r31,84(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 84);
	// lwz r11,88(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 88);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82fba4d8
	if (cr6.eq) goto loc_82FBA4D8;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r29,r11,-3352
	ctx.r29.s64 = ctx.r11.s64 + -3352;
loc_82FBA498:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r29,44
	ctx.r10.s64 = ctx.r29.s64 + 44;
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mulli r8,r11,76
	ctx.r8.s64 = ctx.r11.s64 * 76;
	// lwzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bne cr6,0x82fba4c8
	if (!cr6.eq) goto loc_82FBA4C8;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
	// bl 0x82fdf920
	ctx.lr = 0x82FBA4C0;
	sub_82FDF920(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fba4d8
	if (cr0.eq) goto loc_82FBA4D8;
loc_82FBA4C8:
	// lwz r11,88(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 88);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fba498
	if (!cr6.eq) goto loc_82FBA498;
loc_82FBA4D8:
	// stw r27,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r27.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FBA4E8"))) PPC_WEAK_FUNC(sub_82FBA4E8);
PPC_FUNC_IMPL(__imp__sub_82FBA4E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82FBA4F0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,84(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82fba550
	if (cr6.eq) goto loc_82FBA550;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r29,r11,-3352
	ctx.r29.s64 = ctx.r11.s64 + -3352;
loc_82FBA514:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r29,44
	ctx.r11.s64 = ctx.r29.s64 + 44;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mulli r10,r10,76
	ctx.r10.s64 = ctx.r10.s64 * 76;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82fba540
	if (!cr6.eq) goto loc_82FBA540;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82fe0a20
	ctx.lr = 0x82FBA538;
	sub_82FE0A20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fba55c
	if (!cr0.eq) goto loc_82FBA55C;
loc_82FBA540:
	// lwz r11,88(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fba514
	if (!cr6.eq) goto loc_82FBA514;
loc_82FBA550:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FBA554:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82FBA55C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82fba554
	goto loc_82FBA554;
}

__attribute__((alias("__imp__sub_82FBA564"))) PPC_WEAK_FUNC(sub_82FBA564);
PPC_FUNC_IMPL(__imp__sub_82FBA564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBA568"))) PPC_WEAK_FUNC(sub_82FBA568);
PPC_FUNC_IMPL(__imp__sub_82FBA568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82FBA570;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,84(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82fba5d0
	if (cr6.eq) goto loc_82FBA5D0;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r29,r11,-3352
	ctx.r29.s64 = ctx.r11.s64 + -3352;
loc_82FBA594:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r29,44
	ctx.r11.s64 = ctx.r29.s64 + 44;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mulli r10,r10,76
	ctx.r10.s64 = ctx.r10.s64 * 76;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82fba5c0
	if (!cr6.eq) goto loc_82FBA5C0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82fe0a20
	ctx.lr = 0x82FBA5B8;
	sub_82FE0A20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fba5dc
	if (!cr0.eq) goto loc_82FBA5DC;
loc_82FBA5C0:
	// lwz r11,88(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fba594
	if (!cr6.eq) goto loc_82FBA594;
loc_82FBA5D0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FBA5D4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82FBA5DC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82fba5d4
	goto loc_82FBA5D4;
}

__attribute__((alias("__imp__sub_82FBA5E4"))) PPC_WEAK_FUNC(sub_82FBA5E4);
PPC_FUNC_IMPL(__imp__sub_82FBA5E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBA5E8"))) PPC_WEAK_FUNC(sub_82FBA5E8);
PPC_FUNC_IMPL(__imp__sub_82FBA5E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82FBA5F0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,84(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82fba650
	if (cr6.eq) goto loc_82FBA650;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r29,r11,-3352
	ctx.r29.s64 = ctx.r11.s64 + -3352;
loc_82FBA614:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r29,44
	ctx.r11.s64 = ctx.r29.s64 + 44;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mulli r10,r10,76
	ctx.r10.s64 = ctx.r10.s64 * 76;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82fba640
	if (!cr6.eq) goto loc_82FBA640;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82fe0a20
	ctx.lr = 0x82FBA638;
	sub_82FE0A20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fba65c
	if (!cr0.eq) goto loc_82FBA65C;
loc_82FBA640:
	// lwz r11,88(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fba614
	if (!cr6.eq) goto loc_82FBA614;
loc_82FBA650:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FBA654:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82FBA65C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82fba654
	goto loc_82FBA654;
}

__attribute__((alias("__imp__sub_82FBA664"))) PPC_WEAK_FUNC(sub_82FBA664);
PPC_FUNC_IMPL(__imp__sub_82FBA664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBA668"))) PPC_WEAK_FUNC(sub_82FBA668);
PPC_FUNC_IMPL(__imp__sub_82FBA668) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82FBA670;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,84(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 84);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r11,88(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 88);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82fba6d4
	if (cr6.eq) goto loc_82FBA6D4;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r29,r11,-3352
	ctx.r29.s64 = ctx.r11.s64 + -3352;
loc_82FBA698:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r29,44
	ctx.r11.s64 = ctx.r29.s64 + 44;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mulli r10,r10,76
	ctx.r10.s64 = ctx.r10.s64 * 76;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82fba6c4
	if (!cr6.eq) goto loc_82FBA6C4;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82fe0a20
	ctx.lr = 0x82FBA6BC;
	sub_82FE0A20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fba6e8
	if (!cr0.eq) goto loc_82FBA6E8;
loc_82FBA6C4:
	// lwz r11,88(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fba698
	if (!cr6.eq) goto loc_82FBA698;
loc_82FBA6D4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82FBA6D8:
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82FBA6E8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82fba6d8
	goto loc_82FBA6D8;
}

__attribute__((alias("__imp__sub_82FBA6F4"))) PPC_WEAK_FUNC(sub_82FBA6F4);
PPC_FUNC_IMPL(__imp__sub_82FBA6F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBA6F8"))) PPC_WEAK_FUNC(sub_82FBA6F8);
PPC_FUNC_IMPL(__imp__sub_82FBA6F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82FBA700;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,84(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 84);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r11,88(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 88);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82fba778
	if (cr6.eq) goto loc_82FBA778;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r30,r11,-3352
	ctx.r30.s64 = ctx.r11.s64 + -3352;
loc_82FBA728:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r30,44
	ctx.r10.s64 = ctx.r30.s64 + 44;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82fba758
	if (cr6.eq) goto loc_82FBA758;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r30,44
	ctx.r10.s64 = ctx.r30.s64 + 44;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82fba768
	if (!cr6.eq) goto loc_82FBA768;
loc_82FBA758:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82fe0a20
	ctx.lr = 0x82FBA760;
	sub_82FE0A20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fba78c
	if (!cr0.eq) goto loc_82FBA78C;
loc_82FBA768:
	// lwz r11,88(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 88);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fba728
	if (!cr6.eq) goto loc_82FBA728;
loc_82FBA778:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82FBA77C:
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82FBA78C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82fba77c
	goto loc_82FBA77C;
}

__attribute__((alias("__imp__sub_82FBA798"))) PPC_WEAK_FUNC(sub_82FBA798);
PPC_FUNC_IMPL(__imp__sub_82FBA798) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r11,r11,-3352
	ctx.r11.s64 = ctx.r11.s64 + -3352;
	// mulli r10,r10,76
	ctx.r10.s64 = ctx.r10.s64 * 76;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82fba7d4
	if (cr6.eq) goto loc_82FBA7D4;
loc_82FBA7CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82fba7ec
	goto loc_82FBA7EC;
loc_82FBA7D4:
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBA7DC;
	sub_82FB9D80(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fba7cc
	if (cr0.eq) goto loc_82FBA7CC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8300cf98
	ctx.lr = 0x82FBA7EC;
	sub_8300CF98(ctx, base);
loc_82FBA7EC:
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

__attribute__((alias("__imp__sub_82FBA800"))) PPC_WEAK_FUNC(sub_82FBA800);
PPC_FUNC_IMPL(__imp__sub_82FBA800) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBA820;
	sub_82FB9D80(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne 0x82fba83c
	if (!cr0.eq) goto loc_82FBA83C;
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// ld r11,-29396(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + -29396);
	// std r11,0(r31)
	PPC_STORE_U64(ctx.r31.u32 + 0, ctx.r11.u64);
	// b 0x82fba850
	goto loc_82FBA850;
loc_82FBA83C:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBA84C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82FBA850:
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

__attribute__((alias("__imp__sub_82FBA864"))) PPC_WEAK_FUNC(sub_82FBA864);
PPC_FUNC_IMPL(__imp__sub_82FBA864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBA868"))) PPC_WEAK_FUNC(sub_82FBA868);
PPC_FUNC_IMPL(__imp__sub_82FBA868) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBA888;
	sub_82FB9D80(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne 0x82fba8a4
	if (!cr0.eq) goto loc_82FBA8A4;
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// ld r11,-29396(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + -29396);
	// std r11,0(r31)
	PPC_STORE_U64(ctx.r31.u32 + 0, ctx.r11.u64);
	// b 0x82fba8b8
	goto loc_82FBA8B8;
loc_82FBA8A4:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBA8B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82FBA8B8:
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

__attribute__((alias("__imp__sub_82FBA8CC"))) PPC_WEAK_FUNC(sub_82FBA8CC);
PPC_FUNC_IMPL(__imp__sub_82FBA8CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBA8D0"))) PPC_WEAK_FUNC(sub_82FBA8D0);
PPC_FUNC_IMPL(__imp__sub_82FBA8D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82FBA8D8;
	__savegprlr_26(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lis r9,-31941
	ctx.r9.s64 = -2093285376;
	// mulli r8,r10,76
	ctx.r8.s64 = ctx.r10.s64 * 76;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// addi r10,r9,-3352
	ctx.r10.s64 = ctx.r9.s64 + -3352;
	// lwz r27,112(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// lwz r28,108(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r11,r10,36
	ctx.r11.s64 = ctx.r10.s64 + 36;
	// lwzx r11,r8,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bne cr6,0x82fba91c
	if (!cr6.eq) goto loc_82FBA91C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82fbaa9c
	goto loc_82FBAA9C;
loc_82FBA91C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82fb9c90
	ctx.lr = 0x82FBA928;
	sub_82FB9C90(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x830086b0
	ctx.lr = 0x82FBA930;
	sub_830086B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fbaa98
	if (!cr0.eq) goto loc_82FBAA98;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r26,r11,16240
	ctx.r26.s64 = ctx.r11.s64 + 16240;
loc_82FBA940:
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBA958;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82fb9c30
	ctx.lr = 0x82FBA964;
	sub_82FB9C30(ctx, base);
	// b 0x82fbaa5c
	goto loc_82FBAA5C;
loc_82FBA968:
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r31,0(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBA984;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBA998;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbaa44
	if (cr0.eq) goto loc_82FBAA44;
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBA9B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82fc6d88
	ctx.lr = 0x82FBA9C4;
	sub_82FC6D88(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8300e528
	ctx.lr = 0x82FBA9CC;
	sub_8300E528(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8300d480
	ctx.lr = 0x82FBA9D8;
	sub_8300D480(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82fbaa08
	if (!cr0.eq) goto loc_82FBAA08;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(ctx.r11.s32, 57, xer);
	// bne cr6,0x82fbaa44
	if (!cr6.eq) goto loc_82FBAA44;
	// li r11,41
	ctx.r11.s64 = 41;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8300d480
	ctx.lr = 0x82FBAA00;
	sub_8300D480(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82fbaa44
	if (cr0.eq) goto loc_82FBAA44;
loc_82FBAA08:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8300d480
	ctx.lr = 0x82FBAA14;
	sub_8300D480(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbaa44
	if (cr0.eq) goto loc_82FBAA44;
	// lhz r11,14(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 14);
	// lhz r10,14(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 14);
	// rlwinm r11,r11,19,13,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 19) & 0x7FFFF;
	// rlwimi r10,r11,13,16,18
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 13) & 0xE000) | (ctx.r10.u64 & 0xFFFFFFFFFFFF1FFF);
	// sth r10,14(r3)
	PPC_STORE_U16(ctx.r3.u32 + 14, ctx.r10.u16);
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// lhz r10,14(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 14);
	// rlwinm r10,r10,22,10,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 22) & 0x3FFFFF;
	// rlwimi r11,r10,10,19,21
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 10) & 0x1C00) | (ctx.r11.u64 & 0xFFFFFFFFFFFFE3FF);
	// sth r11,14(r3)
	PPC_STORE_U16(ctx.r3.u32 + 14, ctx.r11.u16);
loc_82FBAA44:
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBAA5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FBAA5C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x830094a8
	ctx.lr = 0x82FBAA64;
	sub_830094A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fba968
	if (cr0.eq) goto loc_82FBA968;
	// stw r26,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r26.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBAA88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x830086b0
	ctx.lr = 0x82FBAA90;
	sub_830086B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fba940
	if (cr0.eq) goto loc_82FBA940;
loc_82FBAA98:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82FBAA9C:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FBAAA4"))) PPC_WEAK_FUNC(sub_82FBAAA4);
PPC_FUNC_IMPL(__imp__sub_82FBAAA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBAAA8"))) PPC_WEAK_FUNC(sub_82FBAAA8);
PPC_FUNC_IMPL(__imp__sub_82FBAAA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82FBAAB0;
	__savegprlr_26(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lis r9,-31941
	ctx.r9.s64 = -2093285376;
	// mulli r8,r10,76
	ctx.r8.s64 = ctx.r10.s64 * 76;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// addi r10,r9,-3352
	ctx.r10.s64 = ctx.r9.s64 + -3352;
	// lwz r27,112(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// lwz r28,108(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r11,r10,36
	ctx.r11.s64 = ctx.r10.s64 + 36;
	// lwzx r11,r8,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bne cr6,0x82fbaaf4
	if (!cr6.eq) goto loc_82FBAAF4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82fbac74
	goto loc_82FBAC74;
loc_82FBAAF4:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82fb9c90
	ctx.lr = 0x82FBAB00;
	sub_82FB9C90(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x830086b0
	ctx.lr = 0x82FBAB08;
	sub_830086B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fbac70
	if (!cr0.eq) goto loc_82FBAC70;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r26,r11,16240
	ctx.r26.s64 = ctx.r11.s64 + 16240;
loc_82FBAB18:
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBAB30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82fb9c30
	ctx.lr = 0x82FBAB3C;
	sub_82FB9C30(ctx, base);
	// b 0x82fbac34
	goto loc_82FBAC34;
loc_82FBAB40:
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r31,0(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBAB5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBAB70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbac1c
	if (cr0.eq) goto loc_82FBAC1C;
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBAB90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82fc6d88
	ctx.lr = 0x82FBAB9C;
	sub_82FC6D88(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8300e528
	ctx.lr = 0x82FBABA4;
	sub_8300E528(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8300d480
	ctx.lr = 0x82FBABB0;
	sub_8300D480(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82fbabe0
	if (!cr0.eq) goto loc_82FBABE0;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(ctx.r11.s32, 57, xer);
	// bne cr6,0x82fbac1c
	if (!cr6.eq) goto loc_82FBAC1C;
	// li r11,41
	ctx.r11.s64 = 41;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8300d480
	ctx.lr = 0x82FBABD8;
	sub_8300D480(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82fbac1c
	if (cr0.eq) goto loc_82FBAC1C;
loc_82FBABE0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8300d480
	ctx.lr = 0x82FBABEC;
	sub_8300D480(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbac1c
	if (cr0.eq) goto loc_82FBAC1C;
	// lhz r11,14(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 14);
	// lhz r10,14(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 14);
	// rlwinm r11,r11,25,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0xFF;
	// rlwimi r10,r11,7,22,24
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 7) & 0x380) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFC7F);
	// sth r10,14(r3)
	PPC_STORE_U16(ctx.r3.u32 + 14, ctx.r10.u16);
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// lhz r10,14(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 14);
	// rlwinm r10,r10,26,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 26) & 0xFF;
	// rlwimi r11,r10,6,25,25
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 6) & 0x40) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFBF);
	// sth r11,14(r3)
	PPC_STORE_U16(ctx.r3.u32 + 14, ctx.r11.u16);
loc_82FBAC1C:
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBAC34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FBAC34:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x830094a8
	ctx.lr = 0x82FBAC3C;
	sub_830094A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbab40
	if (cr0.eq) goto loc_82FBAB40;
	// stw r26,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r26.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBAC60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x830086b0
	ctx.lr = 0x82FBAC68;
	sub_830086B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbab18
	if (cr0.eq) goto loc_82FBAB18;
loc_82FBAC70:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82FBAC74:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FBAC7C"))) PPC_WEAK_FUNC(sub_82FBAC7C);
PPC_FUNC_IMPL(__imp__sub_82FBAC7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBAC80"))) PPC_WEAK_FUNC(sub_82FBAC80);
PPC_FUNC_IMPL(__imp__sub_82FBAC80) {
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
	// bl 0x82fb9d80
	ctx.lr = 0x82FBAC90;
	sub_82FB9D80(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbac9c
	if (cr0.eq) goto loc_82FBAC9C;
	// lbz r3,76(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 76);
loc_82FBAC9C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FBACAC"))) PPC_WEAK_FUNC(sub_82FBACAC);
PPC_FUNC_IMPL(__imp__sub_82FBACAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBACB0"))) PPC_WEAK_FUNC(sub_82FBACB0);
PPC_FUNC_IMPL(__imp__sub_82FBACB0) {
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
	// bl 0x82fb9d80
	ctx.lr = 0x82FBACC0;
	sub_82FB9D80(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbacfc
	if (cr0.eq) goto loc_82FBACFC;
	// addi r4,r3,56
	ctx.r4.s64 = ctx.r3.s64 + 56;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a12c20
	ctx.lr = 0x82FBACD8;
	sub_82A12C20(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82fbacfc
	if (cr6.lt) goto loc_82FBACFC;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x82fbacf4
	if (!cr6.gt) goto loc_82FBACF4;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82fbacfc
	if (!cr6.eq) goto loc_82FBACFC;
loc_82FBACF4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82fbad00
	goto loc_82FBAD00;
loc_82FBACFC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FBAD00:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FBAD10"))) PPC_WEAK_FUNC(sub_82FBAD10);
PPC_FUNC_IMPL(__imp__sub_82FBAD10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82FBAD18;
	__savegprlr_25(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lwz r11,88(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 88);
	// lwz r9,92(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 92);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r10,r10,-3352
	ctx.r10.s64 = ctx.r10.s64 + -3352;
	// mulli r8,r11,76
	ctx.r8.s64 = ctx.r11.s64 * 76;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// srawi r9,r9,24
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFFFFFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 24;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// lwzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bne cr6,0x82fbad58
	if (!cr6.eq) goto loc_82FBAD58;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_82FBAD58:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82fb9bb0
	ctx.lr = 0x82FBAD68;
	sub_82FB9BB0(ctx, base);
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x82fb9d80
	ctx.lr = 0x82FBAD80;
	sub_82FB9D80(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82fbad90
	if (!cr0.eq) goto loc_82FBAD90;
loc_82FBAD88:
	// li r3,6
	ctx.r3.s64 = 6;
	// b 0x82fbb008
	goto loc_82FBB008;
loc_82FBAD90:
	// lbz r11,102(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 102);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82fbada4
	if (!cr0.eq) goto loc_82FBADA4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82fbb008
	goto loc_82FBB008;
loc_82FBADA4:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fbaf6c
	if (!cr0.eq) goto loc_82FBAF6C;
	// lwz r3,92(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fbad88
	if (cr6.eq) goto loc_82FBAD88;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// rlwinm r11,r11,0,8,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF0000;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x83013338
	ctx.lr = 0x82FBADE4;
	sub_83013338(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82fbad88
	if (cr0.eq) goto loc_82FBAD88;
	// lbz r11,102(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 102);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82fbae00
	if (!cr0.eq) goto loc_82FBAE00;
loc_82FBADF8:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82fbb008
	goto loc_82FBB008;
loc_82FBAE00:
	// li r30,5
	ctx.r30.s64 = 5;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r27,1
	ctx.r27.s64 = 1;
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r27,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r27.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82fcac68
	ctx.lr = 0x82FBAE2C;
	sub_82FCAC68(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fcac68
	ctx.lr = 0x82FBAE40;
	sub_82FCAC68(ctx, base);
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r27.u32);
	// add r26,r26,r3
	ctx.r26.u64 = ctx.r26.u64 + ctx.r3.u64;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82fcac68
	ctx.lr = 0x82FBAE64;
	sub_82FCAC68(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fcac68
	ctx.lr = 0x82FBAE78;
	sub_82FCAC68(ctx, base);
	// li r30,4
	ctx.r30.s64 = 4;
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// add r25,r25,r3
	ctx.r25.u64 = ctx.r25.u64 + ctx.r3.u64;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fcac68
	ctx.lr = 0x82FBAE98;
	sub_82FCAC68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82fbb004
	if (!cr0.eq) goto loc_82FBB004;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fcac68
	ctx.lr = 0x82FBAEB8;
	sub_82FCAC68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82fbb004
	if (!cr0.eq) goto loc_82FBB004;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82fcac68
	ctx.lr = 0x82FBAED8;
	sub_82FCAC68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82fbb004
	if (!cr0.eq) goto loc_82FBB004;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82fcac68
	ctx.lr = 0x82FBAEF8;
	sub_82FCAC68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82fbb004
	if (!cr0.eq) goto loc_82FBB004;
	// li r30,8
	ctx.r30.s64 = 8;
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fcac68
	ctx.lr = 0x82FBAF1C;
	sub_82FCAC68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82fbaf58
	if (!cr0.eq) goto loc_82FBAF58;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fcac68
	ctx.lr = 0x82FBAF3C;
	sub_82FCAC68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82fbaf58
	if (!cr0.eq) goto loc_82FBAF58;
	// subf r11,r26,r25
	ctx.r11.s64 = ctx.r25.s64 - ctx.r26.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x82fbb008
	goto loc_82FBB008;
loc_82FBAF58:
	// subf r11,r26,r25
	ctx.r11.s64 = ctx.r25.s64 - ctx.r26.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r3,r11,3
	ctx.r3.s64 = ctx.r11.s64 + 3;
	// b 0x82fbb008
	goto loc_82FBB008;
loc_82FBAF6C:
	// li r30,4
	ctx.r30.s64 = 4;
	// li r28,0
	ctx.r28.s64 = 0;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fcac68
	ctx.lr = 0x82FBAF8C;
	sub_82FCAC68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82fbb004
	if (!cr0.eq) goto loc_82FBB004;
	// li r27,1
	ctx.r27.s64 = 1;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fcac68
	ctx.lr = 0x82FBAFB0;
	sub_82FCAC68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82fbb004
	if (!cr0.eq) goto loc_82FBB004;
	// li r30,8
	ctx.r30.s64 = 8;
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fcac68
	ctx.lr = 0x82FBAFD4;
	sub_82FCAC68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82fbaffc
	if (!cr0.eq) goto loc_82FBAFFC;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fcac68
	ctx.lr = 0x82FBAFF4;
	sub_82FCAC68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbadf8
	if (cr0.eq) goto loc_82FBADF8;
loc_82FBAFFC:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82fbb008
	goto loc_82FBB008;
loc_82FBB004:
	// li r3,5
	ctx.r3.s64 = 5;
loc_82FBB008:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FBB010"))) PPC_WEAK_FUNC(sub_82FBB010);
PPC_FUNC_IMPL(__imp__sub_82FBB010) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r9,84(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// lwz r6,88(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// cmplw cr6,r9,r6
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r6.u32, xer);
	// beq cr6,0x82fbb08c
	if (cr6.eq) goto loc_82FBB08C;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r7,r11,-3352
	ctx.r7.s64 = ctx.r11.s64 + -3352;
loc_82FBB02C:
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// beq cr6,0x82fbb094
	if (cr6.eq) goto loc_82FBB094;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r5,r7,48
	ctx.r5.s64 = ctx.r7.s64 + 48;
	// lwzx r11,r11,r5
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82fbb080
	if (!cr6.eq) goto loc_82FBB080;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82fbb080
	if (cr0.eq) goto loc_82FBB080;
	// lwz r11,100(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 100);
	// lwz r10,104(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 104);
	// b 0x82fbb078
	goto loc_82FBB078;
loc_82FBB064:
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r5,4(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// cmpw cr6,r5,r8
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r8.s32, xer);
	// beq cr6,0x82fbb094
	if (cr6.eq) goto loc_82FBB094;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_82FBB078:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82fbb064
	if (!cr6.eq) goto loc_82FBB064;
loc_82FBB080:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r9,r6
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r6.u32, xer);
	// bne cr6,0x82fbb02c
	if (!cr6.eq) goto loc_82FBB02C;
loc_82FBB08C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82FBB094:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FBB09C"))) PPC_WEAK_FUNC(sub_82FBB09C);
PPC_FUNC_IMPL(__imp__sub_82FBB09C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBB0A0"))) PPC_WEAK_FUNC(sub_82FBB0A0);
PPC_FUNC_IMPL(__imp__sub_82FBB0A0) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r3,120(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// bl 0x82fc9678
	ctx.lr = 0x82FBB0CC;
	sub_82FC9678(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbb118
	if (cr0.eq) goto loc_82FBB118;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// addi r10,r10,-3352
	ctx.r10.s64 = ctx.r10.s64 + -3352;
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bne cr6,0x82fbb0fc
	if (!cr6.eq) goto loc_82FBB0FC;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_82FBB0FC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBB108;
	sub_82FB9D80(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbb118
	if (cr0.eq) goto loc_82FBB118;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82fdf578
	ctx.lr = 0x82FBB118;
	sub_82FDF578(ctx, base);
loc_82FBB118:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FBB130"))) PPC_WEAK_FUNC(sub_82FBB130);
PPC_FUNC_IMPL(__imp__sub_82FBB130) {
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
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBB148;
	sub_82FB9D80(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbb164
	if (cr0.eq) goto loc_82FBB164;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBB164;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FBB164:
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

__attribute__((alias("__imp__sub_82FBB178"))) PPC_WEAK_FUNC(sub_82FBB178);
PPC_FUNC_IMPL(__imp__sub_82FBB178) {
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
	// bl 0x82fb9d80
	ctx.lr = 0x82FBB188;
	sub_82FB9D80(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbb194
	if (cr0.eq) goto loc_82FBB194;
	// bl 0x82fdf538
	ctx.lr = 0x82FBB194;
	sub_82FDF538(ctx, base);
loc_82FBB194:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FBB1A4"))) PPC_WEAK_FUNC(sub_82FBB1A4);
PPC_FUNC_IMPL(__imp__sub_82FBB1A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBB1A8"))) PPC_WEAK_FUNC(sub_82FBB1A8);
PPC_FUNC_IMPL(__imp__sub_82FBB1A8) {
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
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,16420
	ctx.r10.s64 = ctx.r10.s64 + 16420;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// li r8,4
	ctx.r8.s64 = 4;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r9,r9,16384
	ctx.r9.s64 = ctx.r9.s64 + 16384;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stb r11,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// addi r10,r3,20
	ctx.r10.s64 = ctx.r3.s64 + 20;
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r9,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r9.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// stb r11,28(r3)
	PPC_STORE_U8(ctx.r3.u32 + 28, ctx.r11.u8);
	// stb r8,29(r3)
	PPC_STORE_U8(ctx.r3.u32 + 29, ctx.r8.u8);
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// stw r11,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r11.u32);
	// stw r11,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r11.u32);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// stw r11,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r11.u32);
	// stb r7,32(r3)
	PPC_STORE_U8(ctx.r3.u32 + 32, ctx.r7.u8);
	// bl 0x83009d08
	ctx.lr = 0x82FBB220;
	sub_83009D08(ctx, base);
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

__attribute__((alias("__imp__sub_82FBB238"))) PPC_WEAK_FUNC(sub_82FBB238);
PPC_FUNC_IMPL(__imp__sub_82FBB238) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,17444
	ctx.r11.s64 = ctx.r11.s64 + 17444;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x82fbb268
	if (cr0.eq) goto loc_82FBB268;
	// bl 0x821b0060
	ctx.lr = 0x82FBB268;
	sub_821B0060(ctx, base);
loc_82FBB268:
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

__attribute__((alias("__imp__sub_82FBB280"))) PPC_WEAK_FUNC(sub_82FBB280);
PPC_FUNC_IMPL(__imp__sub_82FBB280) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// beq cr6,0x82fbb2c8
	if (cr6.eq) goto loc_82FBB2C8;
	// lhz r9,0(r6)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r6.u32 + 0);
loc_82FBB290:
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82fbb2b0
	if (!cr6.eq) goto loc_82FBB2B0;
	// lhz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// lhz r8,2(r6)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r6.u32 + 2);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82fbb2b4
	if (cr6.eq) goto loc_82FBB2B4;
loc_82FBB2B0:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82FBB2B4:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82fbb2c8
	if (!cr0.eq) goto loc_82FBB2C8;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r5.u32, xer);
	// bne cr6,0x82fbb290
	if (!cr6.eq) goto loc_82FBB290;
loc_82FBB2C8:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FBB2D0"))) PPC_WEAK_FUNC(sub_82FBB2D0);
PPC_FUNC_IMPL(__imp__sub_82FBB2D0) {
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
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82fba0f0
	ctx.lr = 0x82FBB300;
	sub_82FBA0F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBB30C;
	sub_82FB9D80(ctx, base);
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

__attribute__((alias("__imp__sub_82FBB320"))) PPC_WEAK_FUNC(sub_82FBB320);
PPC_FUNC_IMPL(__imp__sub_82FBB320) {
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
	// li r11,2
	ctx.r11.s64 = 2;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82fba0f0
	ctx.lr = 0x82FBB350;
	sub_82FBA0F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBB35C;
	sub_82FB9D80(ctx, base);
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

__attribute__((alias("__imp__sub_82FBB370"))) PPC_WEAK_FUNC(sub_82FBB370);
PPC_FUNC_IMPL(__imp__sub_82FBB370) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82FBB378;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBB38C;
	sub_82FB9D80(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82fbb3a0
	if (!cr0.eq) goto loc_82FBB3A0;
loc_82FBB394:
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lwz r11,-29264(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29264);
	// b 0x82fbb424
	goto loc_82FBB424;
loc_82FBB3A0:
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,-3352
	ctx.r11.s64 = ctx.r11.s64 + -3352;
	// mulli r10,r10,76
	ctx.r10.s64 = ctx.r10.s64 * 76;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82fbb3dc
	if (!cr6.eq) goto loc_82FBB3DC;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83013fc0
	ctx.lr = 0x82FBB3D4;
	sub_83013FC0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82fbb394
	if (cr0.eq) goto loc_82FBB394;
loc_82FBB3DC:
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lwz r30,8(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,-29264(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29264);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x82fbb414
	goto loc_82FBB414;
loc_82FBB3F0:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82fdf9a0
	ctx.lr = 0x82FBB408;
	sub_82FDF9A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbb420
	if (cr0.eq) goto loc_82FBB420;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
loc_82FBB414:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fbb3f0
	if (!cr6.eq) goto loc_82FBB3F0;
loc_82FBB420:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82FBB424:
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FBB434"))) PPC_WEAK_FUNC(sub_82FBB434);
PPC_FUNC_IMPL(__imp__sub_82FBB434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBB438"))) PPC_WEAK_FUNC(sub_82FBB438);
PPC_FUNC_IMPL(__imp__sub_82FBB438) {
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
	ctx.lr = 0x82FBB458;
	sub_821B1C50(ctx, base);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,16456
	ctx.r10.s64 = ctx.r10.s64 + 16456;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82FBB48C"))) PPC_WEAK_FUNC(sub_82FBB48C);
PPC_FUNC_IMPL(__imp__sub_82FBB48C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBB490"))) PPC_WEAK_FUNC(sub_82FBB490);
PPC_FUNC_IMPL(__imp__sub_82FBB490) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16456
	ctx.r11.s64 = ctx.r11.s64 + 16456;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r3,84(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fbb4c0
	if (cr6.eq) goto loc_82FBB4C0;
	// bl 0x821b0060
	ctx.lr = 0x82FBB4C0;
	sub_821B0060(ctx, base);
loc_82FBB4C0:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82FBB4D8;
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

__attribute__((alias("__imp__sub_82FBB4EC"))) PPC_WEAK_FUNC(sub_82FBB4EC);
PPC_FUNC_IMPL(__imp__sub_82FBB4EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBB4F0"))) PPC_WEAK_FUNC(sub_82FBB4F0);
PPC_FUNC_IMPL(__imp__sub_82FBB4F0) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r4,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r4.s64 = ctx.r11.s32 >> 3;
	// bl 0x82fb9cf0
	ctx.lr = 0x82FBB530;
	sub_82FB9CF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbb574
	if (cr0.eq) goto loc_82FBB574;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x82fbb568
	goto loc_82FBB568;
loc_82FBB548:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82fbb560
	if (cr6.eq) goto loc_82FBB560;
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// lwz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r8,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r8.u32);
loc_82FBB560:
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
loc_82FBB568:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82fbb548
	if (!cr6.eq) goto loc_82FBB548;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
loc_82FBB574:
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

__attribute__((alias("__imp__sub_82FBB590"))) PPC_WEAK_FUNC(sub_82FBB590);
PPC_FUNC_IMPL(__imp__sub_82FBB590) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16484
	ctx.r11.s64 = ctx.r11.s64 + 16484;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r3,40(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fbb5c0
	if (cr6.eq) goto loc_82FBB5C0;
	// bl 0x821b0060
	ctx.lr = 0x82FBB5C0;
	sub_821B0060(ctx, base);
loc_82FBB5C0:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82FBB5E4"))) PPC_WEAK_FUNC(sub_82FBB5E4);
PPC_FUNC_IMPL(__imp__sub_82FBB5E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBB5E8"))) PPC_WEAK_FUNC(sub_82FBB5E8);
PPC_FUNC_IMPL(__imp__sub_82FBB5E8) {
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
	// bl 0x82fbb590
	ctx.lr = 0x82FBB608;
	sub_82FBB590(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbb618
	if (cr0.eq) goto loc_82FBB618;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBB618;
	sub_821B0060(ctx, base);
loc_82FBB618:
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

__attribute__((alias("__imp__sub_82FBB634"))) PPC_WEAK_FUNC(sub_82FBB634);
PPC_FUNC_IMPL(__imp__sub_82FBB634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBB638"))) PPC_WEAK_FUNC(sub_82FBB638);
PPC_FUNC_IMPL(__imp__sub_82FBB638) {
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
	// std r4,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r4.u64);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// std r5,152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 152, ctx.r5.u64);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// std r6,160(r1)
	PPC_STORE_U64(ctx.r1.u32 + 160, ctx.r6.u64);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// addi r11,r11,16484
	ctx.r11.s64 = ctx.r11.s64 + 16484;
	// std r7,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.r7.u64);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82FBB680;
	sub_82A12C20(ctx, base);
	// lwz r8,0(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,16508
	ctx.r9.s64 = ctx.r10.s64 + 16508;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r8,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r8.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// stw r11,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r11.u32);
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// stw r10,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r10.u32);
	// stw r10,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FBB6D8"))) PPC_WEAK_FUNC(sub_82FBB6D8);
PPC_FUNC_IMPL(__imp__sub_82FBB6D8) {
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
	// bl 0x83003068
	ctx.lr = 0x82FBB6F8;
	sub_83003068(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbb708
	if (cr0.eq) goto loc_82FBB708;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBB708;
	sub_821B0060(ctx, base);
loc_82FBB708:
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

__attribute__((alias("__imp__sub_82FBB724"))) PPC_WEAK_FUNC(sub_82FBB724);
PPC_FUNC_IMPL(__imp__sub_82FBB724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBB728"))) PPC_WEAK_FUNC(sub_82FBB728);
PPC_FUNC_IMPL(__imp__sub_82FBB728) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16628
	ctx.r11.s64 = ctx.r11.s64 + 16628;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x83003068
	ctx.lr = 0x82FBB754;
	sub_83003068(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbb764
	if (cr0.eq) goto loc_82FBB764;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBB764;
	sub_821B0060(ctx, base);
loc_82FBB764:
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

__attribute__((alias("__imp__sub_82FBB780"))) PPC_WEAK_FUNC(sub_82FBB780);
PPC_FUNC_IMPL(__imp__sub_82FBB780) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16668
	ctx.r11.s64 = ctx.r11.s64 + 16668;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x83003068
	ctx.lr = 0x82FBB7AC;
	sub_83003068(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbb7bc
	if (cr0.eq) goto loc_82FBB7BC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBB7BC;
	sub_821B0060(ctx, base);
loc_82FBB7BC:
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

__attribute__((alias("__imp__sub_82FBB7D8"))) PPC_WEAK_FUNC(sub_82FBB7D8);
PPC_FUNC_IMPL(__imp__sub_82FBB7D8) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16708
	ctx.r11.s64 = ctx.r11.s64 + 16708;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x83003068
	ctx.lr = 0x82FBB804;
	sub_83003068(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbb814
	if (cr0.eq) goto loc_82FBB814;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBB814;
	sub_821B0060(ctx, base);
loc_82FBB814:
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

__attribute__((alias("__imp__sub_82FBB830"))) PPC_WEAK_FUNC(sub_82FBB830);
PPC_FUNC_IMPL(__imp__sub_82FBB830) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16748
	ctx.r11.s64 = ctx.r11.s64 + 16748;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x83003068
	ctx.lr = 0x82FBB85C;
	sub_83003068(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbb86c
	if (cr0.eq) goto loc_82FBB86C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBB86C;
	sub_821B0060(ctx, base);
loc_82FBB86C:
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

__attribute__((alias("__imp__sub_82FBB888"))) PPC_WEAK_FUNC(sub_82FBB888);
PPC_FUNC_IMPL(__imp__sub_82FBB888) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16788
	ctx.r11.s64 = ctx.r11.s64 + 16788;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x83003068
	ctx.lr = 0x82FBB8B4;
	sub_83003068(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbb8c4
	if (cr0.eq) goto loc_82FBB8C4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBB8C4;
	sub_821B0060(ctx, base);
loc_82FBB8C4:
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

__attribute__((alias("__imp__sub_82FBB8E0"))) PPC_WEAK_FUNC(sub_82FBB8E0);
PPC_FUNC_IMPL(__imp__sub_82FBB8E0) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16828
	ctx.r11.s64 = ctx.r11.s64 + 16828;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x83003068
	ctx.lr = 0x82FBB90C;
	sub_83003068(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbb91c
	if (cr0.eq) goto loc_82FBB91C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBB91C;
	sub_821B0060(ctx, base);
loc_82FBB91C:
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

__attribute__((alias("__imp__sub_82FBB938"))) PPC_WEAK_FUNC(sub_82FBB938);
PPC_FUNC_IMPL(__imp__sub_82FBB938) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16868
	ctx.r11.s64 = ctx.r11.s64 + 16868;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x83003068
	ctx.lr = 0x82FBB964;
	sub_83003068(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbb974
	if (cr0.eq) goto loc_82FBB974;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBB974;
	sub_821B0060(ctx, base);
loc_82FBB974:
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

__attribute__((alias("__imp__sub_82FBB990"))) PPC_WEAK_FUNC(sub_82FBB990);
PPC_FUNC_IMPL(__imp__sub_82FBB990) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16908
	ctx.r11.s64 = ctx.r11.s64 + 16908;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x83003068
	ctx.lr = 0x82FBB9BC;
	sub_83003068(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbb9cc
	if (cr0.eq) goto loc_82FBB9CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBB9CC;
	sub_821B0060(ctx, base);
loc_82FBB9CC:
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

__attribute__((alias("__imp__sub_82FBB9E8"))) PPC_WEAK_FUNC(sub_82FBB9E8);
PPC_FUNC_IMPL(__imp__sub_82FBB9E8) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16948
	ctx.r11.s64 = ctx.r11.s64 + 16948;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x83003068
	ctx.lr = 0x82FBBA14;
	sub_83003068(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbba24
	if (cr0.eq) goto loc_82FBBA24;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBBA24;
	sub_821B0060(ctx, base);
loc_82FBBA24:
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

__attribute__((alias("__imp__sub_82FBBA40"))) PPC_WEAK_FUNC(sub_82FBBA40);
PPC_FUNC_IMPL(__imp__sub_82FBBA40) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16988
	ctx.r11.s64 = ctx.r11.s64 + 16988;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x83003068
	ctx.lr = 0x82FBBA6C;
	sub_83003068(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbba7c
	if (cr0.eq) goto loc_82FBBA7C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBBA7C;
	sub_821B0060(ctx, base);
loc_82FBBA7C:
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

__attribute__((alias("__imp__sub_82FBBA98"))) PPC_WEAK_FUNC(sub_82FBBA98);
PPC_FUNC_IMPL(__imp__sub_82FBBA98) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,17028
	ctx.r11.s64 = ctx.r11.s64 + 17028;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x83003068
	ctx.lr = 0x82FBBAC4;
	sub_83003068(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbbad4
	if (cr0.eq) goto loc_82FBBAD4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBBAD4;
	sub_821B0060(ctx, base);
loc_82FBBAD4:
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

__attribute__((alias("__imp__sub_82FBBAF0"))) PPC_WEAK_FUNC(sub_82FBBAF0);
PPC_FUNC_IMPL(__imp__sub_82FBBAF0) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,17068
	ctx.r11.s64 = ctx.r11.s64 + 17068;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x83003068
	ctx.lr = 0x82FBBB1C;
	sub_83003068(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbbb2c
	if (cr0.eq) goto loc_82FBBB2C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBBB2C;
	sub_821B0060(ctx, base);
loc_82FBBB2C:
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

__attribute__((alias("__imp__sub_82FBBB48"))) PPC_WEAK_FUNC(sub_82FBBB48);
PPC_FUNC_IMPL(__imp__sub_82FBBB48) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,17108
	ctx.r11.s64 = ctx.r11.s64 + 17108;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x83003068
	ctx.lr = 0x82FBBB74;
	sub_83003068(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbbb84
	if (cr0.eq) goto loc_82FBBB84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBBB84;
	sub_821B0060(ctx, base);
loc_82FBBB84:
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

__attribute__((alias("__imp__sub_82FBBBA0"))) PPC_WEAK_FUNC(sub_82FBBBA0);
PPC_FUNC_IMPL(__imp__sub_82FBBBA0) {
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
	// std r4,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r4.u64);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// std r5,152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 152, ctx.r5.u64);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// std r6,160(r1)
	PPC_STORE_U64(ctx.r1.u32 + 160, ctx.r6.u64);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// addi r11,r11,16484
	ctx.r11.s64 = ctx.r11.s64 + 16484;
	// std r7,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.r7.u64);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82FBBBE8;
	sub_82A12C20(ctx, base);
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,17148
	ctx.r10.s64 = ctx.r10.s64 + 17148;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r9.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FBBC28"))) PPC_WEAK_FUNC(sub_82FBBC28);
PPC_FUNC_IMPL(__imp__sub_82FBBC28) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,17148
	ctx.r11.s64 = ctx.r11.s64 + 17148;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82fbb590
	ctx.lr = 0x82FBBC54;
	sub_82FBB590(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbbc64
	if (cr0.eq) goto loc_82FBBC64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBBC64;
	sub_821B0060(ctx, base);
loc_82FBBC64:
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

__attribute__((alias("__imp__sub_82FBBC80"))) PPC_WEAK_FUNC(sub_82FBBC80);
PPC_FUNC_IMPL(__imp__sub_82FBBC80) {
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
	// std r4,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r4.u64);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// std r5,152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 152, ctx.r5.u64);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// std r6,160(r1)
	PPC_STORE_U64(ctx.r1.u32 + 160, ctx.r6.u64);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// addi r11,r11,16484
	ctx.r11.s64 = ctx.r11.s64 + 16484;
	// std r7,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.r7.u64);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82FBBCC8;
	sub_82A12C20(ctx, base);
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,17172
	ctx.r10.s64 = ctx.r10.s64 + 17172;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r9.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FBBD08"))) PPC_WEAK_FUNC(sub_82FBBD08);
PPC_FUNC_IMPL(__imp__sub_82FBBD08) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,17172
	ctx.r11.s64 = ctx.r11.s64 + 17172;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82fbb590
	ctx.lr = 0x82FBBD34;
	sub_82FBB590(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbbd44
	if (cr0.eq) goto loc_82FBBD44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBBD44;
	sub_821B0060(ctx, base);
loc_82FBBD44:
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

__attribute__((alias("__imp__sub_82FBBD60"))) PPC_WEAK_FUNC(sub_82FBBD60);
PPC_FUNC_IMPL(__imp__sub_82FBBD60) {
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
	// bne cr6,0x82fbbd88
	if (!cr6.eq) goto loc_82FBBD88;
loc_82FBBD80:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82fbbdc0
	goto loc_82FBBDC0;
loc_82FBBD88:
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x821b0058
	ctx.lr = 0x82FBBD90;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbbda4
	if (cr0.eq) goto loc_82FBBDA4;
	// bl 0x82fbb438
	ctx.lr = 0x82FBBD9C;
	sub_82FBB438(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82fbbda8
	goto loc_82FBBDA8;
loc_82FBBDA4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82FBBDA8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82fbbd80
	if (cr6.eq) goto loc_82FBBD80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82FBBDBC;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82FBBDC0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82FBBDD8"))) PPC_WEAK_FUNC(sub_82FBBDD8);
PPC_FUNC_IMPL(__imp__sub_82FBBDD8) {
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
	// bl 0x82fbb490
	ctx.lr = 0x82FBBDF8;
	sub_82FBB490(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbbe08
	if (cr0.eq) goto loc_82FBBE08;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBBE08;
	sub_821B0060(ctx, base);
loc_82FBBE08:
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

__attribute__((alias("__imp__sub_82FBBE24"))) PPC_WEAK_FUNC(sub_82FBBE24);
PPC_FUNC_IMPL(__imp__sub_82FBBE24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBBE28"))) PPC_WEAK_FUNC(sub_82FBBE28);
PPC_FUNC_IMPL(__imp__sub_82FBBE28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82FBBE30;
	__savegprlr_26(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,84(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r10,88(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// addi r29,r11,-3352
	ctx.r29.s64 = ctx.r11.s64 + -3352;
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, xer);
	// beq cr6,0x82fbbe9c
	if (cr6.eq) goto loc_82FBBE9C;
loc_82FBBE5C:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r29,44
	ctx.r11.s64 = ctx.r29.s64 + 44;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mulli r10,r10,76
	ctx.r10.s64 = ctx.r10.s64 * 76;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82fbbe8c
	if (!cr6.eq) goto loc_82FBBE8C;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r30,1
	ctx.r30.s64 = 1;
	// bl 0x82fe0a20
	ctx.lr = 0x82FBBE84;
	sub_82FE0A20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fbbf74
	if (!cr0.eq) goto loc_82FBBF74;
loc_82FBBE8C:
	// lwz r11,88(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 88);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fbbe5c
	if (!cr6.eq) goto loc_82FBBE5C;
loc_82FBBE9C:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbc04c
	if (cr0.eq) goto loc_82FBC04C;
	// lwz r11,3088(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 3088);
	// li r10,40
	ctx.r10.s64 = 40;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82fbbf94
	if (!cr6.eq) goto loc_82FBBF94;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBBEC4;
	sub_82FB9D80(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82fbbf94
	if (cr0.eq) goto loc_82FBBF94;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fdf920
	ctx.lr = 0x82FBBED4;
	sub_82FDF920(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82fbbf94
	if (!cr6.eq) goto loc_82FBBF94;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fe0a20
	ctx.lr = 0x82FBBEEC;
	sub_82FE0A20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbbf94
	if (cr0.eq) goto loc_82FBBF94;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBBF10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r9,100(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r9
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, xer);
	// beq cr6,0x82fbbf68
	if (cr6.eq) goto loc_82FBBF68;
	// lhz r8,0(r27)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
loc_82FBBF28:
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bne cr6,0x82fbbf48
	if (!cr6.eq) goto loc_82FBBF48;
	// lhz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// lhz r7,2(r27)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r27.u32 + 2);
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82fbbf4c
	if (cr6.eq) goto loc_82FBBF4C;
loc_82FBBF48:
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
loc_82FBBF4C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82fbbf60
	if (!cr0.eq) goto loc_82FBBF60;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82fbbf28
	if (!cr6.eq) goto loc_82FBBF28;
loc_82FBBF60:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82fbbf7c
	if (!cr6.eq) goto loc_82FBBF7C;
loc_82FBBF68:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fbbf74
	if (cr6.eq) goto loc_82FBBF74;
	// bl 0x821b0060
	ctx.lr = 0x82FBBF74;
	sub_821B0060(ctx, base);
loc_82FBBF74:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82fbc050
	goto loc_82FBC050;
loc_82FBBF7C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fbbf88
	if (cr6.eq) goto loc_82FBBF88;
	// bl 0x821b0060
	ctx.lr = 0x82FBBF88;
	sub_821B0060(ctx, base);
loc_82FBBF88:
	// stw r26,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r26.u32);
loc_82FBBF94:
	// li r11,41
	ctx.r11.s64 = 41;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82fb9e98
	ctx.lr = 0x82FBBFA8;
	sub_82FB9E98(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82fbc04c
	if (cr0.eq) goto loc_82FBC04C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fdf920
	ctx.lr = 0x82FBBFB8;
	sub_82FDF920(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82fbc04c
	if (!cr6.eq) goto loc_82FBC04C;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fe0a20
	ctx.lr = 0x82FBBFD0;
	sub_82FE0A20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbc04c
	if (cr0.eq) goto loc_82FBC04C;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x83014a78
	ctx.lr = 0x82FBBFE8;
	sub_83014A78(ctx, base);
	// lwz r3,112(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r9
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, xer);
	// beq cr6,0x82fbc040
	if (cr6.eq) goto loc_82FBC040;
	// lhz r8,0(r27)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
loc_82FBC000:
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bne cr6,0x82fbc020
	if (!cr6.eq) goto loc_82FBC020;
	// lhz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// lhz r7,2(r27)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r27.u32 + 2);
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82fbc024
	if (cr6.eq) goto loc_82FBC024;
loc_82FBC020:
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
loc_82FBC024:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82fbc038
	if (!cr0.eq) goto loc_82FBC038;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82fbc000
	if (!cr6.eq) goto loc_82FBC000;
loc_82FBC038:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82fbbf68
	if (!cr6.eq) goto loc_82FBBF68;
loc_82FBC040:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fbc04c
	if (cr6.eq) goto loc_82FBC04C;
	// bl 0x821b0060
	ctx.lr = 0x82FBC04C;
	sub_821B0060(ctx, base);
loc_82FBC04C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FBC050:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FBC058"))) PPC_WEAK_FUNC(sub_82FBC058);
PPC_FUNC_IMPL(__imp__sub_82FBC058) {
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
	ctx.lr = 0x82FBC060;
	__savegprlr_26(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31941
	ctx.r28.s64 = -2093285376;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,-3540(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -3540);
	// bl 0x82fb7c00
	ctx.lr = 0x82FBC074;
	sub_82FB7C00(ctx, base);
	// bl 0x82fd2330
	ctx.lr = 0x82FBC078;
	sub_82FD2330(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// beq cr6,0x82fbc2d0
	if (cr6.eq) goto loc_82FBC2D0;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r31,84(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 84);
	// li r26,1
	ctx.r26.s64 = 1;
	// addi r29,r11,-3352
	ctx.r29.s64 = ctx.r11.s64 + -3352;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// b 0x82fbc128
	goto loc_82FBC128;
loc_82FBC098:
	// lwz r11,-3540(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -3540);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lbz r10,230(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 230);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82fbc0f4
	if (!cr6.eq) goto loc_82FBC0F4;
	// lbz r11,234(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 234);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bne cr6,0x82fbc0e0
	if (!cr6.eq) goto loc_82FBC0E0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82fb9780
	ctx.lr = 0x82FBC0D0;
	sub_82FB9780(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82fbc124
	if (!cr6.eq) goto loc_82FBC124;
	// b 0x82fbc0f4
	goto loc_82FBC0F4;
loc_82FBC0E0:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fb9780
	ctx.lr = 0x82FBC0E8;
	sub_82FB9780(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82fbc124
	if (cr6.eq) goto loc_82FBC124;
loc_82FBC0F4:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82fdf920
	ctx.lr = 0x82FBC0FC;
	sub_82FDF920(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fbc124
	if (!cr0.eq) goto loc_82FBC124;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r29,52
	ctx.r10.s64 = ctx.r29.s64 + 52;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 & ctx.r30.u64;
loc_82FBC124:
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
loc_82FBC128:
	// lwz r11,88(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 88);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fbc098
	if (!cr6.eq) goto loc_82FBC098;
	// clrlwi. r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82fbc2d0
	if (cr0.eq) goto loc_82FBC2D0;
	// lwz r9,-3540(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + -3540);
	// li r8,21
	ctx.r8.s64 = 21;
	// lwz r10,84(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 84);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// lwz r28,112(r9)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r9.u32 + 112);
	// b 0x82fbc174
	goto loc_82FBC174;
loc_82FBC154:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r8,r29,44
	ctx.r8.s64 = ctx.r29.s64 + 44;
	// lwz r9,4(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// mulli r7,r9,76
	ctx.r7.s64 = ctx.r9.s64 * 76;
	// lwzx r8,r7,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// beq cr6,0x82fbc180
	if (cr6.eq) goto loc_82FBC180;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
loc_82FBC174:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fbc154
	if (!cr6.eq) goto loc_82FBC154;
	// b 0x82fbc190
	goto loc_82FBC190;
loc_82FBC180:
	// mulli r9,r9,76
	ctx.r9.s64 = ctx.r9.s64 * 76;
	// addi r8,r29,60
	ctx.r8.s64 = ctx.r29.s64 + 60;
	// lwzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
loc_82FBC190:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82fbc2d0
	if (cr6.eq) goto loc_82FBC2D0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82fbb2d0
	ctx.lr = 0x82FBC1A4;
	sub_82FBB2D0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82fbb320
	ctx.lr = 0x82FBC1B4;
	sub_82FBB320(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82fbc2d0
	if (cr6.eq) goto loc_82FBC2D0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fbc2d0
	if (cr6.eq) goto loc_82FBC2D0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x83028158
	ctx.lr = 0x82FBC1D8;
	sub_83028158(ctx, base);
	// lwz r31,112(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// b 0x82fbc200
	goto loc_82FBC200;
loc_82FBC1E0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82fcc210
	ctx.lr = 0x82FBC1EC;
	sub_82FCC210(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbc1fc
	if (cr0.eq) goto loc_82FBC1FC;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
loc_82FBC1FC:
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
loc_82FBC200:
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fbc1e0
	if (!cr6.eq) goto loc_82FBC1E0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83028330
	ctx.lr = 0x82FBC21C;
	sub_83028330(ctx, base);
	// lwz r31,96(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// b 0x82fbc240
	goto loc_82FBC240;
loc_82FBC224:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82fcc210
	ctx.lr = 0x82FBC230;
	sub_82FCC210(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbc23c
	if (cr0.eq) goto loc_82FBC23C;
	// stw r26,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r26.u32);
loc_82FBC23C:
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
loc_82FBC240:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fbc224
	if (!cr6.eq) goto loc_82FBC224;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,24
	cr6.compare<int32_t>(ctx.r11.s32, 24, xer);
	// bne cr6,0x82fbc2a0
	if (!cr6.eq) goto loc_82FBC2A0;
	// li r11,158
	ctx.r11.s64 = 158;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBC26C;
	sub_82FB9D80(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82fbc2a0
	if (cr0.eq) goto loc_82FBC2A0;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBC288;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82fcc210
	ctx.lr = 0x82FBC294;
	sub_82FCC210(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbc2a0
	if (cr0.eq) goto loc_82FBC2A0;
	// stw r26,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r26.u32);
loc_82FBC2A0:
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fbc2b0
	if (cr6.eq) goto loc_82FBC2B0;
	// bl 0x821b0060
	ctx.lr = 0x82FBC2B0;
	sub_821B0060(ctx, base);
loc_82FBC2B0:
	// lwz r3,112(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// beq cr6,0x82fbc2d0
	if (cr6.eq) goto loc_82FBC2D0;
	// bl 0x821b0060
	ctx.lr = 0x82FBC2D0;
	sub_821B0060(ctx, base);
loc_82FBC2D0:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FBC2D8"))) PPC_WEAK_FUNC(sub_82FBC2D8);
PPC_FUNC_IMPL(__imp__sub_82FBC2D8) {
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
	ctx.lr = 0x82FBC2E0;
	__savegprlr_14(ctx, base);
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r19,-31941
	ctx.r19.s64 = -2093285376;
	// stw r4,476(r1)
	PPC_STORE_U32(ctx.r1.u32 + 476, ctx.r4.u32);
	// li r11,11
	ctx.r11.s64 = 11;
	// li r24,0
	ctx.r24.s64 = 0;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,-3540(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -3540);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// stw r24,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r24.u32);
	// mr r25,r24
	ctx.r25.u64 = ctx.r24.u64;
	// lwz r10,112(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// lwz r15,108(r11)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// lwz r16,96(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// stw r10,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// bl 0x82fc6488
	ctx.lr = 0x82FBC328;
	sub_82FC6488(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbce7c
	if (cr0.eq) goto loc_82FBCE7C;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82fc6b58
	ctx.lr = 0x82FBC338;
	sub_82FC6B58(ctx, base);
	// stw r3,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbce7c
	if (cr0.eq) goto loc_82FBCE7C;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// cmpwi cr6,r9,42
	cr6.compare<int32_t>(ctx.r9.s32, 42, xer);
	// addi r14,r11,17444
	ctx.r14.s64 = ctx.r11.s64 + 17444;
	// addi r17,r10,16276
	ctx.r17.s64 = ctx.r10.s64 + 16276;
	// bne cr6,0x82fbca7c
	if (!cr6.eq) goto loc_82FBCA7C;
	// li r20,42
	ctx.r20.s64 = 42;
	// li r23,58
	ctx.r23.s64 = 58;
	// stw r20,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r20.u32);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// stw r23,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r23.u32);
	// bl 0x82fb9d80
	ctx.lr = 0x82FBC37C;
	sub_82FB9D80(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbce7c
	if (cr0.eq) goto loc_82FBCE7C;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBC390;
	sub_82FB9D80(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbce7c
	if (cr0.eq) goto loc_82FBCE7C;
	// stw r17,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r17.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// stw r24,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r24.u32);
	// bl 0x83006d88
	ctx.lr = 0x82FBC3A8;
	sub_83006D88(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x83006ec0
	ctx.lr = 0x82FBC3B0;
	sub_83006EC0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fbca78
	if (!cr0.eq) goto loc_82FBCA78;
	// li r22,2
	ctx.r22.s64 = 2;
loc_82FBC3BC:
	// li r21,1
	ctx.r21.s64 = 1;
loc_82FBC3C0:
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBC3D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r3.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// stw r21,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r21.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82fba0f0
	ctx.lr = 0x82FBC3F0;
	sub_82FBA0F0(ctx, base);
	// lwz r31,116(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq cr6,0x82fbca44
	if (cr6.eq) goto loc_82FBCA44;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// addi r3,r1,252
	ctx.r3.s64 = ctx.r1.s64 + 252;
	// bl 0x82fba338
	ctx.lr = 0x82FBC40C;
	sub_82FBA338(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBC418;
	sub_82FB9D80(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbca44
	if (cr0.eq) goto loc_82FBCA44;
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82fbca44
	if (cr6.eq) goto loc_82FBCA44;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82fbca44
	if (cr6.eq) goto loc_82FBCA44;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,176(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// bl 0x8302c908
	ctx.lr = 0x82FBC440;
	sub_8302C908(ctx, base);
	// mr. r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// beq 0x82fbca44
	if (cr0.eq) goto loc_82FBCA44;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82fba0f0
	ctx.lr = 0x82FBC464;
	sub_82FBA0F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBC470;
	sub_82FB9D80(ctx, base);
	// mr. r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq 0x82fbca44
	if (cr0.eq) goto loc_82FBCA44;
	// cmpwi cr6,r21,2
	cr6.compare<int32_t>(ctx.r21.s32, 2, xer);
	// bne cr6,0x82fbc628
	if (!cr6.eq) goto loc_82FBC628;
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBC48C;
	sub_82FB9D80(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbca44
	if (cr0.eq) goto loc_82FBCA44;
	// addi r31,r3,24
	ctx.r31.s64 = ctx.r3.s64 + 24;
	// lwz r9,24(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 24);
	// lwz r10,28(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 28);
	// addi r11,r27,24
	ctx.r11.s64 = ctx.r27.s64 + 24;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// srawi r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x83015138
	ctx.lr = 0x82FBC4CC;
	sub_83015138(ctx, base);
	// lwz r10,24(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 24);
	// lwz r11,28(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 28);
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subf r10,r8,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r8.s64;
	// srawi r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// rlwinm. r10,r10,0,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// subf r28,r11,r3
	ctx.r28.s64 = ctx.r3.s64 - ctx.r11.s64;
	// ble 0x82fbca44
	if (!cr0.gt) goto loc_82FBCA44;
loc_82FBC4F8:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,184
	ctx.r3.s64 = ctx.r1.s64 + 184;
	// bl 0x8302a508
	ctx.lr = 0x82FBC508;
	sub_8302A508(ctx, base);
	// addi r4,r1,184
	ctx.r4.s64 = ctx.r1.s64 + 184;
	// lwz r3,120(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// bl 0x82fcc210
	ctx.lr = 0x82FBC514;
	sub_82FCC210(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82fbc608
	if (cr0.eq) goto loc_82FBC608;
	// stw r20,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r20.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBC52C;
	sub_82FB9D80(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82fbc608
	if (cr0.eq) goto loc_82FBC608;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r3,r1,280
	ctx.r3.s64 = ctx.r1.s64 + 280;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBC548;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lhz r11,184(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 184);
	// lhz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fbc56c
	if (!cr6.eq) goto loc_82FBC56C;
	// lhz r11,186(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 186);
	// lhz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82fbc570
	if (cr6.eq) goto loc_82FBC570;
loc_82FBC56C:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82FBC570:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbc580
	if (cr0.eq) goto loc_82FBC580;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82fbc604
	goto loc_82FBC604;
loc_82FBC580:
	// stw r23,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r23.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBC590;
	sub_82FB9D80(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82fbc608
	if (cr0.eq) goto loc_82FBC608;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBC5AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lhz r11,184(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 184);
	// lhz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fbc5d0
	if (!cr6.eq) goto loc_82FBC5D0;
	// lhz r11,186(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 186);
	// lhz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82fbc5d4
	if (cr6.eq) goto loc_82FBC5D4;
loc_82FBC5D0:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82FBC5D4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbc5e4
	if (cr0.eq) goto loc_82FBC5E4;
	// stw r22,3068(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3068, ctx.r22.u32);
	// b 0x82fbc608
	goto loc_82FBC608;
loc_82FBC5E4:
	// lwz r11,3068(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 3068);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82fbc608
	if (cr6.eq) goto loc_82FBC608;
	// subfc r11,r28,r30
	xer.ca = ctx.r30.u32 >= ctx.r28.u32;
	ctx.r11.s64 = ctx.r30.s64 - ctx.r28.s64;
	// eqv r10,r28,r30
	ctx.r10.u64 = ~(ctx.r28.u64 ^ ctx.r30.u64);
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
loc_82FBC604:
	// stw r11,3068(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3068, ctx.r11.u32);
loc_82FBC608:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82fbc4f8
	if (cr6.lt) goto loc_82FBC4F8;
	// b 0x82fbca44
	goto loc_82FBCA44;
loc_82FBC628:
	// lwz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBC648;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r10,8(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// lwz r9,4(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// lwz r29,96(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// srawi r10,r10,4
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 4;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82fbcab8
	if (!cr6.eq) goto loc_82FBCAB8;
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82fbc6e0
	if (cr6.eq) goto loc_82FBC6E0;
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
loc_82FBC680:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8302a508
	ctx.lr = 0x82FBC690;
	sub_8302A508(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// lwz r3,120(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// bl 0x82fcc210
	ctx.lr = 0x82FBC69C;
	sub_82FCC210(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82fbc6c0
	if (cr0.eq) goto loc_82FBC6C0;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// add r3,r28,r11
	ctx.r3.u64 = ctx.r28.u64 + ctx.r11.u64;
	// bl 0x82fb94d0
	ctx.lr = 0x82FBC6B0;
	sub_82FB94D0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82fbc6bc
	if (!cr0.eq) goto loc_82FBC6BC;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82FBC6BC:
	// stw r3,3068(r30)
	PPC_STORE_U32(ctx.r30.u32 + 3068, ctx.r3.u32);
loc_82FBC6C0:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lwz r29,96(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// blt cr6,0x82fbc680
	if (cr6.lt) goto loc_82FBC680;
loc_82FBC6E0:
	// stw r22,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r22.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// addi r3,r1,248
	ctx.r3.s64 = ctx.r1.s64 + 248;
	// bl 0x82fba0f0
	ctx.lr = 0x82FBC6F8;
	sub_82FBA0F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBC704;
	sub_82FB9D80(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82fbc71c
	if (!cr0.eq) goto loc_82FBC71C;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82fbca38
	if (cr6.eq) goto loc_82FBCA38;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// b 0x82fbca34
	goto loc_82FBCA34;
loc_82FBC71C:
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// addi r3,r1,244
	ctx.r3.s64 = ctx.r1.s64 + 244;
	// bl 0x82fba338
	ctx.lr = 0x82FBC72C;
	sub_82FBA338(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBC738;
	sub_82FB9D80(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82fbca28
	if (cr0.eq) goto loc_82FBCA28;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,168
	ctx.r3.s64 = ctx.r1.s64 + 168;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBC758;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBC770;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,168
	ctx.r4.s64 = ctx.r1.s64 + 168;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82fe0a20
	ctx.lr = 0x82FBC77C;
	sub_82FE0A20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fbc798
	if (!cr0.eq) goto loc_82FBC798;
	// addi r4,r1,152
	ctx.r4.s64 = ctx.r1.s64 + 152;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82fe0a20
	ctx.lr = 0x82FBC790;
	sub_82FE0A20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbca28
	if (cr0.eq) goto loc_82FBCA28;
loc_82FBC798:
	// addi r4,r1,168
	ctx.r4.s64 = ctx.r1.s64 + 168;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82fe0a20
	ctx.lr = 0x82FBC7A4;
	sub_82FE0A20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbc8bc
	if (cr0.eq) goto loc_82FBC8BC;
	// stw r20,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r20.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBC7BC;
	sub_82FB9D80(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82fbca28
	if (cr0.eq) goto loc_82FBCA28;
	// stw r23,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r23.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBC7D4;
	sub_82FB9D80(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82fbca28
	if (cr0.eq) goto loc_82FBCA28;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,264
	ctx.r3.s64 = ctx.r1.s64 + 264;
	// ori r25,r25,1
	ctx.r25.u64 = ctx.r25.u64 | 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBC7F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lhz r11,168(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 168);
	// lhz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fbc81c
	if (!cr6.eq) goto loc_82FBC81C;
	// lhz r11,170(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 170);
	// lhz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82fbc820
	if (cr6.eq) goto loc_82FBC820;
loc_82FBC81C:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82FBC820:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fbc878
	if (!cr0.eq) goto loc_82FBC878;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// ori r25,r25,2
	ctx.r25.u64 = ctx.r25.u64 | 2;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBC844;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lhz r11,168(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 168);
	// lhz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fbc868
	if (!cr6.eq) goto loc_82FBC868;
	// lhz r11,170(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 170);
	// lhz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82fbc86c
	if (cr6.eq) goto loc_82FBC86C;
loc_82FBC868:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82FBC86C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// beq 0x82fbc87c
	if (cr0.eq) goto loc_82FBC87C;
loc_82FBC878:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82FBC87C:
	// rlwinm. r10,r25,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// beq 0x82fbc88c
	if (cr0.eq) goto loc_82FBC88C;
	// rlwinm r25,r25,0,31,29
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
loc_82FBC88C:
	// clrlwi. r10,r25,31
	ctx.r10.u64 = ctx.r25.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82fbc898
	if (cr0.eq) goto loc_82FBC898;
	// rlwinm r25,r25,0,0,30
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 0) & 0xFFFFFFFE;
loc_82FBC898:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fbca28
	if (!cr0.eq) goto loc_82FBCA28;
	// addi r4,r1,168
	ctx.r4.s64 = ctx.r1.s64 + 168;
	// lwz r3,120(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// bl 0x82fcc210
	ctx.lr = 0x82FBC8AC;
	sub_82FCC210(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbca28
	if (cr0.eq) goto loc_82FBCA28;
	// stw r22,3068(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3068, ctx.r22.u32);
	// b 0x82fbca28
	goto loc_82FBCA28;
loc_82FBC8BC:
	// addi r4,r1,168
	ctx.r4.s64 = ctx.r1.s64 + 168;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82fe0a20
	ctx.lr = 0x82FBC8C8;
	sub_82FE0A20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fbca28
	if (!cr0.eq) goto loc_82FBCA28;
	// addi r4,r1,152
	ctx.r4.s64 = ctx.r1.s64 + 152;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82fe0a20
	ctx.lr = 0x82FBC8DC;
	sub_82FE0A20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbca28
	if (cr0.eq) goto loc_82FBCA28;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8301b960
	ctx.lr = 0x82FBC8F4;
	sub_8301B960(ctx, base);
	// lwz r10,132(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// mr r26,r24
	ctx.r26.u64 = ctx.r24.u64;
	// lwz r28,128(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplw cr6,r28,r10
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r10.u32, xer);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// beq cr6,0x82fbc928
	if (cr6.eq) goto loc_82FBC928;
loc_82FBC90C:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// bne cr6,0x82fbc91c
	if (!cr6.eq) goto loc_82FBC91C;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
loc_82FBC91C:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82fbc90c
	if (!cr6.eq) goto loc_82FBC90C;
loc_82FBC928:
	// lwz r30,96(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// beq cr6,0x82fbc95c
	if (cr6.eq) goto loc_82FBC95C;
loc_82FBC940:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// bne cr6,0x82fbc950
	if (!cr6.eq) goto loc_82FBC950;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
loc_82FBC950:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82fbc940
	if (!cr6.eq) goto loc_82FBC940;
loc_82FBC95C:
	// stw r23,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r23.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBC970;
	sub_82FB9D80(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x82fbc9a8
	if (!cr0.eq) goto loc_82FBC9A8;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82fbc98c
	if (cr6.eq) goto loc_82FBC98C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBC988;
	sub_821B0060(ctx, base);
	// lwz r30,96(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
loc_82FBC98C:
	// stw r24,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r24.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// stw r24,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r24.u32);
	// stw r24,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r24.u32);
	// beq cr6,0x82fbca38
	if (cr6.eq) goto loc_82FBCA38;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82fbca34
	goto loc_82FBCA34;
loc_82FBC9A8:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBC9BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82fe0a20
	ctx.lr = 0x82FBC9C8;
	sub_82FE0A20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbc9d4
	if (cr0.eq) goto loc_82FBC9D4;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82FBC9D4:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fbc9e8
	if (!cr0.eq) goto loc_82FBC9E8;
	// cmplw cr6,r26,r29
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r29.u32, xer);
	// beq cr6,0x82fbc9f4
	if (cr6.eq) goto loc_82FBC9F4;
	// b 0x82fbca0c
	goto loc_82FBCA0C;
loc_82FBC9E8:
	// addi r11,r26,1
	ctx.r11.s64 = ctx.r26.s64 + 1;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bne cr6,0x82fbca0c
	if (!cr6.eq) goto loc_82FBCA0C;
loc_82FBC9F4:
	// addi r4,r1,152
	ctx.r4.s64 = ctx.r1.s64 + 152;
	// lwz r3,120(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// bl 0x82fcc210
	ctx.lr = 0x82FBCA00;
	sub_82FCC210(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbca0c
	if (cr0.eq) goto loc_82FBCA0C;
	// stw r22,3068(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3068, ctx.r22.u32);
loc_82FBCA0C:
	// lwz r3,128(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fbca1c
	if (cr6.eq) goto loc_82FBCA1C;
	// bl 0x821b0060
	ctx.lr = 0x82FBCA1C;
	sub_821B0060(ctx, base);
loc_82FBCA1C:
	// stw r24,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r24.u32);
	// stw r24,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r24.u32);
	// stw r24,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r24.u32);
loc_82FBCA28:
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fbca38
	if (cr6.eq) goto loc_82FBCA38;
loc_82FBCA34:
	// bl 0x821b0060
	ctx.lr = 0x82FBCA38;
	sub_821B0060(ctx, base);
loc_82FBCA38:
	// stw r24,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r24.u32);
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// stw r24,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r24.u32);
loc_82FBCA44:
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
	// cmplwi cr6,r21,2
	cr6.compare<uint32_t>(ctx.r21.u32, 2, xer);
	// ble cr6,0x82fbc3c0
	if (!cr6.gt) goto loc_82FBC3C0;
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBCA64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x83006ec0
	ctx.lr = 0x82FBCA6C;
	sub_83006EC0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbc3bc
	if (cr0.eq) goto loc_82FBC3BC;
	// lwz r31,476(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 476);
loc_82FBCA78:
	// stw r14,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r14.u32);
loc_82FBCA7C:
	// lwz r11,-3540(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -3540);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lbz r11,234(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 234);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 + 10;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x82fbcc28
	if (!cr6.eq) goto loc_82FBCC28;
	// stw r17,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r17.u32);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// stw r24,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r24.u32);
	// bl 0x83006d88
	ctx.lr = 0x82FBCAB4;
	sub_83006D88(ctx, base);
	// b 0x82fbcc14
	goto loc_82FBCC14;
loc_82FBCAB8:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82fbce7c
	if (cr6.eq) goto loc_82FBCE7C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82FBCAC8;
	sub_821B0060(ctx, base);
	// b 0x82fbce7c
	goto loc_82FBCE7C;
loc_82FBCACC:
	// lwz r11,160(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBCAE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// beq cr6,0x82fbcaf4
	if (cr6.eq) goto loc_82FBCAF4;
	// cmpwi cr6,r3,10
	cr6.compare<int32_t>(ctx.r3.s32, 10, xer);
	// bne cr6,0x82fbcc00
	if (!cr6.eq) goto loc_82FBCC00;
loc_82FBCAF4:
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82fba0f0
	ctx.lr = 0x82FBCB10;
	sub_82FBA0F0(ctx, base);
	// lwz r3,176(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// bl 0x8302c908
	ctx.lr = 0x82FBCB1C;
	sub_8302C908(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82fbcc00
	if (cr0.eq) goto loc_82FBCC00;
	// lwz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBCB44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// lwz r10,208(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbcbc0
	if (cr0.eq) goto loc_82FBCBC0;
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
loc_82FBCB60:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8302a508
	ctx.lr = 0x82FBCB70;
	sub_8302A508(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// lwz r3,120(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// bl 0x82fcc210
	ctx.lr = 0x82FBCB7C;
	sub_82FCC210(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82fbcba0
	if (cr0.eq) goto loc_82FBCBA0;
	// lwz r11,208(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// add r3,r29,r11
	ctx.r3.u64 = ctx.r29.u64 + ctx.r11.u64;
	// bl 0x82fb94d0
	ctx.lr = 0x82FBCB90;
	sub_82FB94D0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82fbcb9c
	if (!cr0.eq) goto loc_82FBCB9C;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82FBCB9C:
	// stw r3,3068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3068, ctx.r3.u32);
loc_82FBCBA0:
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r10,208(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// blt cr6,0x82fbcb60
	if (cr6.lt) goto loc_82FBCB60;
loc_82FBCBC0:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82fc6c38
	ctx.lr = 0x82FBCBC8;
	sub_82FC6C38(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbcbe0
	if (cr0.eq) goto loc_82FBCBE0;
	// li r11,145
	ctx.r11.s64 = 145;
	// addi r4,r1,200
	ctx.r4.s64 = ctx.r1.s64 + 200;
	// stw r11,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r11.u32);
	// bl 0x83029b90
	ctx.lr = 0x82FBCBE0;
	sub_83029B90(ctx, base);
loc_82FBCBE0:
	// lwz r3,208(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fbcbf0
	if (cr6.eq) goto loc_82FBCBF0;
	// bl 0x821b0060
	ctx.lr = 0x82FBCBF0;
	sub_821B0060(ctx, base);
loc_82FBCBF0:
	// lwz r31,476(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 476);
	// stw r24,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r24.u32);
	// stw r24,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r24.u32);
	// stw r24,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r24.u32);
loc_82FBCC00:
	// lwz r11,160(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBCC14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FBCC14:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x83006ec0
	ctx.lr = 0x82FBCC1C;
	sub_83006EC0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbcacc
	if (cr0.eq) goto loc_82FBCACC;
	// stw r14,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r14.u32);
loc_82FBCC28:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bne cr6,0x82fbcd94
	if (!cr6.eq) goto loc_82FBCD94;
	// li r11,11
	ctx.r11.s64 = 11;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// li r27,3
	ctx.r27.s64 = 3;
	// bl 0x82fbb2d0
	ctx.lr = 0x82FBCC4C;
	sub_82FBB2D0(ctx, base);
	// mr. r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// beq 0x82fbce7c
	if (cr0.eq) goto loc_82FBCE7C;
	// li r11,37
	ctx.r11.s64 = 37;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBCC68;
	sub_82FB9D80(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// li r26,7
	ctx.r26.s64 = 7;
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// beq 0x82fbccd8
	if (cr0.eq) goto loc_82FBCCD8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fdf920
	ctx.lr = 0x82FBCC80;
	sub_82FDF920(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82fbccd8
	if (!cr6.eq) goto loc_82FBCCD8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBCCA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,152
	ctx.r4.s64 = ctx.r1.s64 + 152;
	// lwz r3,120(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// bl 0x82fcc210
	ctx.lr = 0x82FBCCB0;
	sub_82FCC210(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82fbccd8
	if (cr0.eq) goto loc_82FBCCD8;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,152
	ctx.r4.s64 = ctx.r1.s64 + 152;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x83028270
	ctx.lr = 0x82FBCCC8;
	sub_83028270(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fbccd8
	if (!cr0.eq) goto loc_82FBCCD8;
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r26,3068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3068, ctx.r26.u32);
loc_82FBCCD8:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fbcce4
	if (!cr0.eq) goto loc_82FBCCE4;
	// li r27,4
	ctx.r27.s64 = 4;
loc_82FBCCE4:
	// lwz r3,176(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// lwz r4,4(r25)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// bl 0x8302c908
	ctx.lr = 0x82FBCCF0;
	sub_8302C908(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82fbcd94
	if (cr0.eq) goto loc_82FBCD94;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r29,r28,4
	ctx.r29.s64 = ctx.r28.s64 + 4;
	// lwz r10,8(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r11,r11,4
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 4;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82fbcd94
	if (cr0.eq) goto loc_82FBCD94;
loc_82FBCD14:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// bl 0x8302a508
	ctx.lr = 0x82FBCD24;
	sub_8302A508(ctx, base);
	// addi r4,r1,152
	ctx.r4.s64 = ctx.r1.s64 + 152;
	// lwz r3,120(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// bl 0x82fcc210
	ctx.lr = 0x82FBCD30;
	sub_82FCC210(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82fbcd78
	if (cr0.eq) goto loc_82FBCD78;
	// lwz r11,3068(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3068);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82fbcd78
	if (cr6.eq) goto loc_82FBCD78;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82fbcd58
	if (cr6.eq) goto loc_82FBCD58;
	// addi r27,r27,-1
	ctx.r27.s64 = ctx.r27.s64 + -1;
	// stw r26,3068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3068, ctx.r26.u32);
	// b 0x82fbcd78
	goto loc_82FBCD78;
loc_82FBCD58:
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,152
	ctx.r4.s64 = ctx.r1.s64 + 152;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x83028270
	ctx.lr = 0x82FBCD68;
	sub_83028270(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82fbcd78
	if (!cr0.eq) goto loc_82FBCD78;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,3068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3068, ctx.r11.u32);
loc_82FBCD78:
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,4
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 4;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// blt cr6,0x82fbcd14
	if (cr6.lt) goto loc_82FBCD14;
loc_82FBCD94:
	// lwz r30,476(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 476);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,24
	cr6.compare<int32_t>(ctx.r11.s32, 24, xer);
	// bne cr6,0x82fbce28
	if (!cr6.eq) goto loc_82FBCE28;
	// li r11,11
	ctx.r11.s64 = 11;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82fbb320
	ctx.lr = 0x82FBCDB8;
	sub_82FBB320(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82fbce7c
	if (cr0.eq) goto loc_82FBCE7C;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x83028330
	ctx.lr = 0x82FBCDCC;
	sub_83028330(ctx, base);
	// lwz r3,224(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// lwz r11,228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x82fbce10
	if (cr6.eq) goto loc_82FBCE10;
loc_82FBCDE0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,120(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// bl 0x82fcc210
	ctx.lr = 0x82FBCDEC;
	sub_82FCC210(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbcdfc
	if (cr0.eq) goto loc_82FBCDFC;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,3068(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3068, ctx.r11.u32);
loc_82FBCDFC:
	// lwz r11,228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82fbcde0
	if (!cr6.eq) goto loc_82FBCDE0;
	// lwz r3,224(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
loc_82FBCE10:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fbce1c
	if (cr6.eq) goto loc_82FBCE1C;
	// bl 0x821b0060
	ctx.lr = 0x82FBCE1C;
	sub_821B0060(ctx, base);
loc_82FBCE1C:
	// stw r24,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r24.u32);
	// stw r24,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r24.u32);
	// stw r24,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r24.u32);
loc_82FBCE28:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,158
	cr6.compare<int32_t>(ctx.r11.s32, 158, xer);
	// bne cr6,0x82fbce7c
	if (!cr6.eq) goto loc_82FBCE7C;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x82FBCE44;
	sub_82FB9D80(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82fbce7c
	if (cr0.eq) goto loc_82FBCE7C;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82FBCE60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// lwz r3,120(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// bl 0x82fcc210
	ctx.lr = 0x82FBCE6C;
	sub_82FCC210(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82fbce7c
	if (cr0.eq) goto loc_82FBCE7C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,3068(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3068, ctx.r11.u32);
loc_82FBCE7C:
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FBCE84"))) PPC_WEAK_FUNC(sub_82FBCE84);
PPC_FUNC_IMPL(__imp__sub_82FBCE84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBCE88"))) PPC_WEAK_FUNC(sub_82FBCE88);
PPC_FUNC_IMPL(__imp__sub_82FBCE88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82FBCE90;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82fb6430
	ctx.lr = 0x82FBCEA4;
	sub_82FB6430(ctx, base);
	// clrlwi r30,r3,24
	ctx.r30.u64 = ctx.r3.u32 & 0xFF;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// bl 0x82fb63e8
	ctx.lr = 0x82FBCEB4;
	sub_82FB63E8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82fbced8
	if (!cr6.eq) goto loc_82FBCED8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82280718
	ctx.lr = 0x82FBCED4;
	sub_82280718(ctx, base);
	// b 0x82fbcee4
	goto loc_82FBCEE4;
loc_82FBCED8:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82411128
	ctx.lr = 0x82FBCEE4;
	sub_82411128(ctx, base);
loc_82FBCEE4:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x82FBCEF0;
	sub_821BA028(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FBCEFC"))) PPC_WEAK_FUNC(sub_82FBCEFC);
PPC_FUNC_IMPL(__imp__sub_82FBCEFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82FBCF00"))) PPC_WEAK_FUNC(sub_82FBCF00);
PPC_FUNC_IMPL(__imp__sub_82FBCF00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82FBCF08;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82fb6508
	ctx.lr = 0x82FBCF20;
	sub_82FB6508(ctx, base);
	// clrlwi r30,r3,24
	ctx.r30.u64 = ctx.r3.u32 & 0xFF;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// bl 0x82fb63e8
	ctx.lr = 0x82FBCF30;
	sub_82FB63E8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82fbcf54
	if (!cr6.eq) goto loc_82FBCF54;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82280718
	ctx.lr = 0x82FBCF50;
	sub_82280718(ctx, base);
	// b 0x82fbcf60
	goto loc_82FBCF60;
loc_82FBCF54:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82411128
	ctx.lr = 0x82FBCF60;
	sub_82411128(ctx, base);
loc_82FBCF60:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x82FBCF6C;
	sub_821BA028(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82FBCF78"))) PPC_WEAK_FUNC(sub_82FBCF78);
PPC_FUNC_IMPL(__imp__sub_82FBCF78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82FBCF80;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82fb6620
	ctx.lr = 0x82FBCF94;
	sub_82FB6620(ctx, base);
	// clrlwi r30,r3,24
	ctx.r30.u64 = ctx.r3.u32 & 0xFF;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// bl 0x82fb63e8
	ctx.lr = 0x82FBCFA4;
	sub_82FB63E8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82fbcfc8
	if (!cr6.eq) goto loc_82FBCFC8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82280718
	ctx.lr = 0x82FBCFC4;
	sub_82280718(ctx, base);
	// b 0x82fbcfd4
	goto loc_82FBCFD4;
loc_82FBCFC8:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82411128
	ctx.lr = 0x82FBCFD4;
	sub_82411128(ctx, base);
loc_82FBCFD4:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x82FBCFE0;
	sub_821BA028(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

