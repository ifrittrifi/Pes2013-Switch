#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82292D78"))) PPC_WEAK_FUNC(sub_82292D78);
PPC_FUNC_IMPL(__imp__sub_82292D78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// li r11,1
	ctx.r11.s64 = 1;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82292d8c
	if (!cr0.eq) goto loc_82292D8C;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
loc_82292D8C:
	// lbz r10,1(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82292d9c
	if (!cr0.eq) goto loc_82292D9C;
	// stb r11,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r11.u8);
loc_82292D9C:
	// lbz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82292dac
	if (!cr0.eq) goto loc_82292DAC;
	// stb r11,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r11.u8);
loc_82292DAC:
	// lbz r10,3(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82292dbc
	if (!cr0.eq) goto loc_82292DBC;
	// stb r11,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r11.u8);
loc_82292DBC:
	// lbz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82292dcc
	if (!cr0.eq) goto loc_82292DCC;
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
loc_82292DCC:
	// lbz r10,5(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82292ddc
	if (!cr0.eq) goto loc_82292DDC;
	// stb r11,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r11.u8);
loc_82292DDC:
	// lbz r10,6(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82292dec
	if (!cr0.eq) goto loc_82292DEC;
	// stb r11,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r11.u8);
loc_82292DEC:
	// lbz r10,7(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82292dfc
	if (!cr0.eq) goto loc_82292DFC;
	// stb r11,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r11.u8);
loc_82292DFC:
	// lbz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82292e0c
	if (!cr0.eq) goto loc_82292E0C;
	// stb r11,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r11.u8);
loc_82292E0C:
	// lbz r10,9(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// stb r11,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82292E20"))) PPC_WEAK_FUNC(sub_82292E20);
PPC_FUNC_IMPL(__imp__sub_82292E20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82292E28;
	__savegprlr_28(ctx, base);
	// li r10,10
	ctx.r10.s64 = 10;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r3,21
	ctx.r7.s64 = ctx.r3.s64 + 21;
	// stb r8,87(r3)
	PPC_STORE_U8(ctx.r3.u32 + 87, ctx.r8.u8);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// stb r8,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r8.u8);
	// addi r9,r3,-1
	ctx.r9.s64 = ctx.r3.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// stb r8,86(r3)
	PPC_STORE_U8(ctx.r3.u32 + 86, ctx.r8.u8);
	// addi r30,r10,24652
	ctx.r30.s64 = ctx.r10.s64 + 24652;
loc_82292E54:
	// addi r10,r30,20
	ctx.r10.s64 = ctx.r30.s64 + 20;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r6,-10(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + -10);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r10,-20(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + -20);
	// stb r6,1(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1, ctx.r6.u8);
	// stbu r5,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r5.u8);
	ctx.r9.u32 = ea;
	// stbx r10,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82292e54
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82292E54;
	// li r10,11
	ctx.r10.s64 = 11;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// addi r7,r3,31
	ctx.r7.s64 = ctx.r3.s64 + 31;
	// addi r6,r3,42
	ctx.r6.s64 = ctx.r3.s64 + 42;
	// addi r5,r3,53
	ctx.r5.s64 = ctx.r3.s64 + 53;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r4,r3,64
	ctx.r4.s64 = ctx.r3.s64 + 64;
	// addi r31,r3,75
	ctx.r31.s64 = ctx.r3.s64 + 75;
	// addi r10,r3,84
	ctx.r10.s64 = ctx.r3.s64 + 84;
loc_82292EA0:
	// addi r9,r30,41
	ctx.r9.s64 = ctx.r30.s64 + 41;
	// li r3,2
	ctx.r3.s64 = 2;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stbx r3,r5,r11
	PPC_STORE_U8(ctx.r5.u32 + ctx.r11.u32, ctx.r3.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// li r29,255
	ctx.r29.s64 = 255;
	// lbz r28,-11(r9)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r9.u32 + -11);
	// lbz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// stbx r28,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r28.u8);
	// stbx r9,r6,r11
	PPC_STORE_U8(ctx.r6.u32 + ctx.r11.u32, ctx.r9.u8);
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// stwu r8,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
	// stbx r3,r4,r11
	PPC_STORE_U8(ctx.r4.u32 + ctx.r11.u32, ctx.r3.u8);
	// stbx r29,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r29.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82292ea0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82292EA0;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82292EE4"))) PPC_WEAK_FUNC(sub_82292EE4);
PPC_FUNC_IMPL(__imp__sub_82292EE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82292EE8"))) PPC_WEAK_FUNC(sub_82292EE8);
PPC_FUNC_IMPL(__imp__sub_82292EE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmpwi cr6,r4,32
	cr6.compare<int32_t>(ctx.r4.s32, 32, xer);
	// addi r11,r11,11
	ctx.r11.s64 = ctx.r11.s64 + 11;
	// clrlwi. r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// bge cr6,0x82292f28
	if (!cr6.lt) goto loc_82292F28;
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// slw r10,r10,r4
	ctx.r10.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r4.u8 & 0x3F));
	// beq 0x82292f1c
	if (cr0.eq) goto loc_82292F1C;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// b 0x82292f20
	goto loc_82292F20;
loc_82292F1C:
	// andc r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ~ctx.r10.u64;
loc_82292F20:
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_82292F28:
	// addi r10,r4,-32
	ctx.r10.s64 = ctx.r4.s64 + -32;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r8,1
	ctx.r8.s64 = 1;
	// slw r10,r8,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// beq 0x82292f44
	if (cr0.eq) goto loc_82292F44;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// b 0x82292f48
	goto loc_82292F48;
loc_82292F44:
	// andc r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ~ctx.r10.u64;
loc_82292F48:
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82292F50"))) PPC_WEAK_FUNC(sub_82292F50);
PPC_FUNC_IMPL(__imp__sub_82292F50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r11,r11,11
	ctx.r11.s64 = ctx.r11.s64 + 11;
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// cmpwi cr6,r4,32
	cr6.compare<int32_t>(ctx.r4.s32, 32, xer);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bge cr6,0x82292f80
	if (!cr6.lt) goto loc_82292F80;
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// slw r10,r10,r4
	ctx.r10.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r4.u8 & 0x3F));
	// b 0x82292f90
	goto loc_82292F90;
loc_82292F80:
	// addi r10,r4,-32
	ctx.r10.s64 = ctx.r4.s64 + -32;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r9,1
	ctx.r9.s64 = 1;
	// slw r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r10.u8 & 0x3F));
loc_82292F90:
	// and. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82292FA0"))) PPC_WEAK_FUNC(sub_82292FA0);
PPC_FUNC_IMPL(__imp__sub_82292FA0) {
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
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x82292e20
	ctx.lr = 0x82292FBC;
	sub_82292E20(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,16
	ctx.r8.s64 = 16;
	// stb r10,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r10.u8);
	// li r11,50
	ctx.r11.s64 = 50;
	// stb r9,189(r31)
	PPC_STORE_U8(ctx.r31.u32 + 189, ctx.r9.u8);
	// stb r9,190(r31)
	PPC_STORE_U8(ctx.r31.u32 + 190, ctx.r9.u8);
	// stb r9,191(r31)
	PPC_STORE_U8(ctx.r31.u32 + 191, ctx.r9.u8);
	// stb r10,188(r31)
	PPC_STORE_U8(ctx.r31.u32 + 188, ctx.r10.u8);
	// stb r8,192(r31)
	PPC_STORE_U8(ctx.r31.u32 + 192, ctx.r8.u8);
	// stb r10,193(r31)
	PPC_STORE_U8(ctx.r31.u32 + 193, ctx.r10.u8);
	// stb r11,180(r31)
	PPC_STORE_U8(ctx.r31.u32 + 180, ctx.r11.u8);
	// stb r11,181(r31)
	PPC_STORE_U8(ctx.r31.u32 + 181, ctx.r11.u8);
	// stb r11,182(r31)
	PPC_STORE_U8(ctx.r31.u32 + 182, ctx.r11.u8);
	// stb r11,183(r31)
	PPC_STORE_U8(ctx.r31.u32 + 183, ctx.r11.u8);
	// stb r11,184(r31)
	PPC_STORE_U8(ctx.r31.u32 + 184, ctx.r11.u8);
	// stb r11,185(r31)
	PPC_STORE_U8(ctx.r31.u32 + 185, ctx.r11.u8);
	// stb r11,186(r31)
	PPC_STORE_U8(ctx.r31.u32 + 186, ctx.r11.u8);
	// stb r10,187(r31)
	PPC_STORE_U8(ctx.r31.u32 + 187, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_8229301C"))) PPC_WEAK_FUNC(sub_8229301C);
PPC_FUNC_IMPL(__imp__sub_8229301C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293020"))) PPC_WEAK_FUNC(sub_82293020);
PPC_FUNC_IMPL(__imp__sub_82293020) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82293028;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82292fa0
	ctx.lr = 0x82293038;
	sub_82292FA0(ctx, base);
	// li r8,10
	ctx.r8.s64 = 10;
	// li r28,1
	ctx.r28.s64 = 1;
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// li r29,0
	ctx.r29.s64 = 0;
	// stb r28,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r28.u8);
	// addi r10,r30,80
	ctx.r10.s64 = ctx.r30.s64 + 80;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// stb r29,24(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24, ctx.r29.u8);
	// addi r7,r11,21
	ctx.r7.s64 = ctx.r11.s64 + 21;
	// addi r6,r10,10
	ctx.r6.s64 = ctx.r10.s64 + 10;
	// addi r5,r10,20
	ctx.r5.s64 = ctx.r10.s64 + 20;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
loc_8229306C:
	// lbzx r4,r9,r10
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// stbx r4,r7,r9
	PPC_STORE_U8(ctx.r7.u32 + ctx.r9.u32, ctx.r4.u8);
	// lbzx r4,r6,r9
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r9.u32);
	// stb r4,1(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1, ctx.r4.u8);
	// lbzx r4,r5,r9
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r5.u32 + ctx.r9.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stbu r4,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U8(ea, ctx.r4.u8);
	ctx.r8.u32 = ea;
	// bdnz 0x8229306c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8229306C;
	// li r8,11
	ctx.r8.s64 = 11;
	// addi r7,r10,30
	ctx.r7.s64 = ctx.r10.s64 + 30;
	// addi r6,r11,31
	ctx.r6.s64 = ctx.r11.s64 + 31;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// addi r10,r10,41
	ctx.r10.s64 = ctx.r10.s64 + 41;
	// addi r11,r11,42
	ctx.r11.s64 = ctx.r11.s64 + 42;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_822930A8:
	// lbzx r8,r7,r9
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
	// stbx r8,r6,r9
	PPC_STORE_U8(ctx.r6.u32 + ctx.r9.u32, ctx.r8.u8);
	// lbzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// stbx r8,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x822930a8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822930A8;
	// addi r4,r30,56
	ctx.r4.s64 = ctx.r30.s64 + 56;
	// addi r3,r31,180
	ctx.r3.s64 = ctx.r31.s64 + 180;
	// li r5,8
	ctx.r5.s64 = 8;
	// bl 0x82a12c20
	ctx.lr = 0x822930D0;
	sub_82A12C20(ctx, base);
	// li r11,11
	ctx.r11.s64 = 11;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_822930DC:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r9,24(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// cmplwi cr6,r9,4
	cr6.compare<uint32_t>(ctx.r9.u32, 4, xer);
	// bne cr6,0x822930f8
	if (!cr6.eq) goto loc_822930F8;
	// stb r29,68(r11)
	PPC_STORE_U8(ctx.r11.u32 + 68, ctx.r29.u8);
	// b 0x822930fc
	goto loc_822930FC;
loc_822930F8:
	// stb r28,68(r11)
	PPC_STORE_U8(ctx.r11.u32 + 68, ctx.r28.u8);
loc_822930FC:
	// li r9,255
	ctx.r9.s64 = 255;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r9,79(r11)
	PPC_STORE_U8(ctx.r11.u32 + 79, ctx.r9.u8);
	// bdnz 0x822930dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822930DC;
	// lbz r11,49(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 49);
	// stb r11,189(r31)
	PPC_STORE_U8(ctx.r31.u32 + 189, ctx.r11.u8);
	// lbz r11,50(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 50);
	// stb r11,190(r31)
	PPC_STORE_U8(ctx.r31.u32 + 190, ctx.r11.u8);
	// lbz r11,51(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 51);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r11,191(r31)
	PPC_STORE_U8(ctx.r31.u32 + 191, ctx.r11.u8);
	// bne 0x82293138
	if (!cr0.eq) goto loc_82293138;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,188(r31)
	PPC_STORE_U8(ctx.r31.u32 + 188, ctx.r11.u8);
	// b 0x8229313c
	goto loc_8229313C;
loc_82293138:
	// stb r29,188(r31)
	PPC_STORE_U8(ctx.r31.u32 + 188, ctx.r29.u8);
loc_8229313C:
	// lbz r11,52(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 52);
	// lbz r10,192(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 192);
	// rlwimi r10,r11,4,0,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 4) & 0xFFFFFFF0) | (ctx.r10.u64 & 0xFFFFFFFF0000000F);
	// stb r10,192(r31)
	PPC_STORE_U8(ctx.r31.u32 + 192, ctx.r10.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82293154"))) PPC_WEAK_FUNC(sub_82293154);
PPC_FUNC_IMPL(__imp__sub_82293154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293158"))) PPC_WEAK_FUNC(sub_82293158);
PPC_FUNC_IMPL(__imp__sub_82293158) {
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
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82293184
	if (cr6.eq) goto loc_82293184;
loc_8229317C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82293284
	goto loc_82293284;
loc_82293184:
	// lbz r11,188(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 188);
	// lbz r10,188(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 188);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8229317c
	if (!cr6.eq) goto loc_8229317C;
	// lbz r11,189(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 189);
	// lbz r10,189(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 189);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8229317c
	if (!cr6.eq) goto loc_8229317C;
	// lbz r11,190(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 190);
	// lbz r10,190(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 190);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8229317c
	if (!cr6.eq) goto loc_8229317C;
	// lbz r11,191(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 191);
	// lbz r10,191(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 191);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8229317c
	if (!cr6.eq) goto loc_8229317C;
	// lbz r11,192(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 192);
	// lbz r10,192(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 192);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r11,r11,0,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF0;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8229317c
	if (!cr0.eq) goto loc_8229317C;
	// addi r4,r5,4
	ctx.r4.s64 = ctx.r5.s64 + 4;
	// addi r3,r6,4
	ctx.r3.s64 = ctx.r6.s64 + 4;
	// bl 0x82293298
	ctx.lr = 0x822931E4;
	sub_82293298(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8229317c
	if (cr0.eq) goto loc_8229317C;
	// lbz r11,180(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 180);
	// lbz r10,180(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 180);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82293204
	if (cr6.eq) goto loc_82293204;
loc_822931FC:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82293278
	goto loc_82293278;
loc_82293204:
	// lbz r11,181(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 181);
	// lbz r10,181(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 181);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822931fc
	if (!cr6.eq) goto loc_822931FC;
	// lbz r11,182(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 182);
	// lbz r10,182(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 182);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822931fc
	if (!cr6.eq) goto loc_822931FC;
	// lbz r11,183(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 183);
	// lbz r10,183(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 183);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822931fc
	if (!cr6.eq) goto loc_822931FC;
	// lbz r11,184(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 184);
	// lbz r10,184(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 184);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822931fc
	if (!cr6.eq) goto loc_822931FC;
	// lbz r11,185(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 185);
	// lbz r10,185(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 185);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822931fc
	if (!cr6.eq) goto loc_822931FC;
	// lbz r11,186(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 186);
	// lbz r10,186(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 186);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822931fc
	if (!cr6.eq) goto loc_822931FC;
	// lbz r11,187(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 187);
	// lbz r10,187(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 187);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82293278:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82293284:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293294"))) PPC_WEAK_FUNC(sub_82293294);
PPC_FUNC_IMPL(__imp__sub_82293294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293298"))) PPC_WEAK_FUNC(sub_82293298);
PPC_FUNC_IMPL(__imp__sub_82293298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// li r9,0
	ctx.r9.s64 = 0;
loc_8229329C:
	// add r11,r9,r4
	ctx.r11.u64 = ctx.r9.u64 + ctx.r4.u64;
	// add r10,r9,r3
	ctx.r10.u64 = ctx.r9.u64 + ctx.r3.u64;
	// lbz r8,42(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 42);
	// lbz r7,42(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 42);
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// bne cr6,0x82293384
	if (!cr6.eq) goto loc_82293384;
	// lbz r8,31(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 31);
	// lbz r7,31(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 31);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// bne cr6,0x82293384
	if (!cr6.eq) goto loc_82293384;
	// lbz r8,20(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 20);
	// lbz r7,20(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// bne cr6,0x82293384
	if (!cr6.eq) goto loc_82293384;
	// lbz r8,53(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 53);
	// lbz r7,53(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 53);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// bne cr6,0x82293384
	if (!cr6.eq) goto loc_82293384;
	// lbz r8,75(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 75);
	// lbz r7,75(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 75);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// bne cr6,0x82293384
	if (!cr6.eq) goto loc_82293384;
	// lbz r10,64(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 64);
	// lbz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 64);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82293384
	if (!cr6.eq) goto loc_82293384;
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r9,11
	cr6.compare<uint32_t>(ctx.r9.u32, 11, xer);
	// blt cr6,0x8229329c
	if (cr6.lt) goto loc_8229329C;
	// li r9,0
	ctx.r9.s64 = 0;
loc_82293318:
	// rlwinm r11,r9,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r11,r4
	ctx.r10.u64 = ctx.r11.u64 + ctx.r4.u64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// bne cr6,0x82293348
	if (!cr6.eq) goto loc_82293348;
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// lbz r10,1(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8229334c
	if (cr6.eq) goto loc_8229334C;
loc_82293348:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8229334C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82293384
	if (cr0.eq) goto loc_82293384;
	// addi r11,r9,11
	ctx.r11.s64 = ctx.r9.s64 + 11;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// ldx r10,r11,r4
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r4.u32);
	// ldx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r3.u32);
	// std r10,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r10.u64);
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lwz r11,-16(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// lwz r10,-8(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8229338c
	if (cr6.eq) goto loc_8229338C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x822933a0
	goto loc_822933A0;
loc_82293384:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8229338C:
	// lwz r11,-12(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// lwz r10,-4(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -4);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_822933A0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82293384
	if (cr0.eq) goto loc_82293384;
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// blt cr6,0x82293318
	if (cr6.lt) goto loc_82293318;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822933C4"))) PPC_WEAK_FUNC(sub_822933C4);
PPC_FUNC_IMPL(__imp__sub_822933C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822933C8"))) PPC_WEAK_FUNC(sub_822933C8);
PPC_FUNC_IMPL(__imp__sub_822933C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// li r11,255
	ctx.r11.s64 = 255;
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// bgt cr6,0x82293438
	if (cr6.gt) goto loc_82293438;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82293404
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82293404;
	// bdzf 4*cr6+eq,0x8229340c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_8229340C;
	// bdzf 4*cr6+eq,0x82293414
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82293414;
	// bdzf 4*cr6+eq,0x8229341c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_8229341C;
	// bdzf 4*cr6+eq,0x82293424
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82293424;
	// bdzf 4*cr6+eq,0x8229342c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_8229342C;
	// bne cr6,0x82293434
	if (!cr6.eq) goto loc_82293434;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// b 0x82293438
	goto loc_82293438;
loc_82293404:
	// lbz r11,1(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// b 0x82293438
	goto loc_82293438;
loc_8229340C:
	// lbz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// b 0x82293438
	goto loc_82293438;
loc_82293414:
	// lbz r11,3(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// b 0x82293438
	goto loc_82293438;
loc_8229341C:
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// b 0x82293438
	goto loc_82293438;
loc_82293424:
	// lbz r11,5(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5);
	// b 0x82293438
	goto loc_82293438;
loc_8229342C:
	// lbz r11,6(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// b 0x82293438
	goto loc_82293438;
loc_82293434:
	// lbz r11,7(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7);
loc_82293438:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293440"))) PPC_WEAK_FUNC(sub_82293440);
PPC_FUNC_IMPL(__imp__sub_82293440) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82293484
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82293484;
	// bdzf 4*cr6+eq,0x82293498
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82293498;
	// bdzf 4*cr6+eq,0x822934ac
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_822934AC;
	// bdzf 4*cr6+eq,0x822934c0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_822934C0;
	// bdzf 4*cr6+eq,0x822934d4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_822934D4;
	// bdzf 4*cr6+eq,0x822934e8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_822934E8;
	// bne cr6,0x822934fc
	if (!cr6.eq) goto loc_822934FC;
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// stb r5,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r5.u8);
	// blr 
	return;
loc_82293484:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// stb r5,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r5.u8);
	// blr 
	return;
loc_82293498:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// stb r5,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r5.u8);
	// blr 
	return;
loc_822934AC:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// stb r5,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r5.u8);
	// blr 
	return;
loc_822934C0:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// stb r5,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r5.u8);
	// blr 
	return;
loc_822934D4:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// stb r5,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r5.u8);
	// blr 
	return;
loc_822934E8:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// stb r5,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r5.u8);
	// blr 
	return;
loc_822934FC:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// stb r5,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r5.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293510"))) PPC_WEAK_FUNC(sub_82293510);
PPC_FUNC_IMPL(__imp__sub_82293510) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// ori r6,r11,65535
	ctx.r6.u64 = ctx.r11.u64 | 65535;
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// sth r10,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r10.u16);
	// sth r6,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r6.u16);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r7,0
	ctx.r7.s64 = 0;
loc_82293530:
	// li r9,3
	ctx.r9.s64 = 3;
	// addi r10,r11,-2
	ctx.r10.s64 = ctx.r11.s64 + -2;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8229353C:
	// sth r6,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r6.u16);
	// sthu r6,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x8229353c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8229353C;
	// li r10,23
	ctx.r10.s64 = 23;
	// addi r9,r11,10
	ctx.r9.s64 = ctx.r11.s64 + 10;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82293554:
	// li r10,1
	ctx.r10.s64 = 1;
	// sthu r10,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82293554
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82293554;
	// li r9,35
	ctx.r9.s64 = 35;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// addi r8,r11,58
	ctx.r8.s64 = ctx.r11.s64 + 58;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82293570:
	// stbx r7,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r7.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82293570
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82293570;
	// stb r7,96(r11)
	PPC_STORE_U8(ctx.r11.u32 + 96, ctx.r7.u8);
	// addic. r5,r5,-1
	xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// sth r7,98(r11)
	PPC_STORE_U16(ctx.r11.u32 + 98, ctx.r7.u16);
	// stb r7,97(r11)
	PPC_STORE_U8(ctx.r11.u32 + 97, ctx.r7.u8);
	// addi r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 + 104;
	// bne 0x82293530
	if (!cr0.eq) goto loc_82293530;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293598"))) PPC_WEAK_FUNC(sub_82293598);
PPC_FUNC_IMPL(__imp__sub_82293598) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x822935A0;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r3,32512(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822935C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r25,0
	ctx.r25.s64 = 0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r25,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r25.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// lwz r3,32520(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32520);
	// bl 0x82285af0
	ctx.lr = 0x822935E8;
	sub_82285AF0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82293678
	if (cr6.eq) goto loc_82293678;
	// lwz r27,84(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r22,r11
	ctx.r22.u64 = ctx.r11.u64;
	// lis r23,-31920
	ctx.r23.s64 = -2091909120;
loc_82293600:
	// lhz r28,0(r27)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lwz r3,32584(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32584);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x8228fff8
	ctx.lr = 0x82293614;
	sub_8228FFF8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8229366c
	if (cr0.eq) goto loc_8229366C;
	// addi r30,r3,4
	ctx.r30.s64 = ctx.r3.s64 + 4;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
loc_82293624:
	// lwz r29,0(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x8229366c
	if (cr6.eq) goto loc_8229366C;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x828d2210
	ctx.lr = 0x82293638;
	sub_828D2210(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addic. r11,r3,12
	xer.ca = ctx.r3.u32 > 4294967283;
	ctx.r11.s64 = ctx.r3.s64 + 12;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8229364c
	if (cr0.eq) goto loc_8229364C;
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// sth r28,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r28.u16);
loc_8229364C:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822937a8
	ctx.lr = 0x8229365C;
	sub_822937A8(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// blt cr6,0x82293624
	if (cr6.lt) goto loc_82293624;
loc_8229366C:
	// addic. r22,r22,-1
	xer.ca = ctx.r22.u32 > 0;
	ctx.r22.s64 = ctx.r22.s64 + -1;
	cr0.compare<int32_t>(ctx.r22.s32, 0, xer);
	// addi r27,r27,2
	ctx.r27.s64 = ctx.r27.s64 + 2;
	// bne 0x82293600
	if (!cr0.eq) goto loc_82293600;
loc_82293678:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82293680"))) PPC_WEAK_FUNC(sub_82293680);
PPC_FUNC_IMPL(__imp__sub_82293680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x822936a8
	if (cr6.eq) goto loc_822936A8;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x822936b8
	if (!cr6.eq) goto loc_822936B8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x822936b4
	goto loc_822936B4;
loc_822936A8:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_822936B4:
	// lhz r3,2(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_822936B8:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,132
	ctx.r4.s64 = 132;
	// lwz r11,32548(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32548);
	// lwz r7,40(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r5,44(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// subf r11,r7,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r7.s64;
	// divw. r11,r11,r4
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r4.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82293718
	if (!cr0.gt) goto loc_82293718;
	// clrlwi r6,r3,16
	ctx.r6.u64 = ctx.r3.u32 & 0xFFFF;
loc_822936E0:
	// srawi r9,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// mulli r8,r9,132
	ctx.r8.s64 = ctx.r9.s64 * 132;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lhz r31,0(r8)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// cmplw cr6,r31,r6
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r6.u32, xer);
	// bge cr6,0x8229370c
	if (!cr6.lt) goto loc_8229370C;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r10,r8,132
	ctx.r10.s64 = ctx.r8.s64 + 132;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x82293710
	goto loc_82293710;
loc_8229370C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82293710:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x822936e0
	if (cr6.gt) goto loc_822936E0;
loc_82293718:
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// beq cr6,0x82293730
	if (cr6.eq) goto loc_82293730;
	// lhz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82293734
	if (cr6.eq) goto loc_82293734;
loc_82293730:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82293734:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8229379c
	if (!cr6.eq) goto loc_8229379C;
	// subf r11,r7,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r7.s64;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// divw. r11,r11,r4
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r4.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82293784
	if (!cr0.gt) goto loc_82293784;
loc_8229374C:
	// srawi r9,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// mulli r8,r9,132
	ctx.r8.s64 = ctx.r9.s64 * 132;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lhz r7,0(r8)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// cmplwi cr6,r7,140
	cr6.compare<uint32_t>(ctx.r7.u32, 140, xer);
	// bge cr6,0x82293778
	if (!cr6.lt) goto loc_82293778;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r10,r8,132
	ctx.r10.s64 = ctx.r8.s64 + 132;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x8229377c
	goto loc_8229377C;
loc_82293778:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_8229377C:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x8229374c
	if (cr6.gt) goto loc_8229374C;
loc_82293784:
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// beq cr6,0x82293798
	if (cr6.eq) goto loc_82293798;
	// lhz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,140
	cr6.compare<uint32_t>(ctx.r11.u32, 140, xer);
	// beq cr6,0x8229379c
	if (cr6.eq) goto loc_8229379C;
loc_82293798:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8229379C:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822937A8"))) PPC_WEAK_FUNC(sub_822937A8);
PPC_FUNC_IMPL(__imp__sub_822937A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x822937B0;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,4(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r25,1
	ctx.r25.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82293830
	if (!cr0.eq) goto loc_82293830;
	// lwz r9,12(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	// clrlwi r8,r6,24
	ctx.r8.u64 = ctx.r6.u32 & 0xFF;
loc_822937E4:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82293804
	if (cr6.eq) goto loc_82293804;
	// li r7,-1
	ctx.r7.s64 = -1;
	// subfc r10,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subfze r29,r7
	temp.u8 = ~ctx.r7.u32 + xer.ca < xer.ca;
	ctx.r29.u64 = ~ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82293810
	goto loc_82293810;
loc_82293804:
	// subfc r10,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r29,r10,31
	ctx.r29.u64 = ctx.r10.u32 & 0x1;
loc_82293810:
	// clrlwi. r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82293820
	if (cr0.eq) goto loc_82293820;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82293824
	goto loc_82293824;
loc_82293820:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82293824:
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x822937e4
	if (cr0.eq) goto loc_822937E4;
loc_82293830:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// beq 0x82293884
	if (cr0.eq) goto loc_82293884;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x8229387c
	if (!cr6.eq) goto loc_8229387C;
	// li r5,1
	ctx.r5.s64 = 1;
loc_82293858:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// bl 0x828d1818
	ctx.lr = 0x82293868;
	sub_828D1818(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r25,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r25.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x822938bc
	goto loc_822938BC;
loc_8229387C:
	// bl 0x823a96e0
	ctx.lr = 0x82293880;
	sub_823A96E0(ctx, base);
	// lwz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82293884:
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x822938a0
	if (!cr6.lt) goto loc_822938A0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x82293858
	goto loc_82293858;
loc_822938A0:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x822938b0
	if (cr6.eq) goto loc_822938B0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a10550
	ctx.lr = 0x822938B0;
	sub_82A10550(ctx, base);
loc_822938B0:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r27,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
	// stb r11,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r11.u8);
loc_822938BC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822938C8"))) PPC_WEAK_FUNC(sub_822938C8);
PPC_FUNC_IMPL(__imp__sub_822938C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x822938D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,7
	ctx.r29.s64 = 7;
loc_822938E0:
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x822938F0;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// stb r11,16(r30)
	PPC_STORE_U8(ctx.r30.u32 + 16, ctx.r11.u8);
	// addi r30,r30,17
	ctx.r30.s64 = ctx.r30.s64 + 17;
	// bne 0x822938e0
	if (!cr0.eq) goto loc_822938E0;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// addi r30,r10,-10512
	ctx.r30.s64 = ctx.r10.s64 + -10512;
	// sth r11,122(r31)
	PPC_STORE_U16(ctx.r31.u32 + 122, ctx.r11.u16);
	// addi r3,r31,124
	ctx.r3.s64 = ctx.r31.s64 + 124;
	// sth r11,120(r31)
	PPC_STORE_U16(ctx.r31.u32 + 120, ctx.r11.u16);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x8229392C;
	sub_82A12C20(ctx, base);
	// addi r3,r31,140
	ctx.r3.s64 = ctx.r31.s64 + 140;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x8229393C;
	sub_82A12C20(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82293944"))) PPC_WEAK_FUNC(sub_82293944);
PPC_FUNC_IMPL(__imp__sub_82293944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293948"))) PPC_WEAK_FUNC(sub_82293948);
PPC_FUNC_IMPL(__imp__sub_82293948) {
	PPC_FUNC_PROLOGUE();
	// sth r5,122(r3)
	PPC_STORE_U16(ctx.r3.u32 + 122, ctx.r5.u16);
	// sth r4,120(r3)
	PPC_STORE_U16(ctx.r3.u32 + 120, ctx.r4.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293954"))) PPC_WEAK_FUNC(sub_82293954);
PPC_FUNC_IMPL(__imp__sub_82293954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293958"))) PPC_WEAK_FUNC(sub_82293958);
PPC_FUNC_IMPL(__imp__sub_82293958) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r11,7
	ctx.r11.s64 = 7;
	// sth r4,122(r3)
	PPC_STORE_U16(ctx.r3.u32 + 122, ctx.r4.u16);
	// addi r10,r3,-1
	ctx.r10.s64 = ctx.r3.s64 + -1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82293968:
	// li r11,0
	ctx.r11.s64 = 0;
	// stbu r11,17(r10)
	ea = 17 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82293968
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82293968;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293978"))) PPC_WEAK_FUNC(sub_82293978);
PPC_FUNC_IMPL(__imp__sub_82293978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lhz r3,122(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 122);
	// cmplwi cr6,r3,65535
	cr6.compare<uint32_t>(ctx.r3.u32, 65535, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,16
	ctx.r3.s64 = 16;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229398C"))) PPC_WEAK_FUNC(sub_8229398C);
PPC_FUNC_IMPL(__imp__sub_8229398C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293990"))) PPC_WEAK_FUNC(sub_82293990);
PPC_FUNC_IMPL(__imp__sub_82293990) {
	PPC_FUNC_PROLOGUE();
	// mulli r11,r5,17
	ctx.r11.s64 = ctx.r5.s64 * 17;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r5,17
	ctx.r5.s64 = 17;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822939A0"))) PPC_WEAK_FUNC(sub_822939A0);
PPC_FUNC_IMPL(__imp__sub_822939A0) {
	PPC_FUNC_PROLOGUE();
	// mulli r11,r4,17
	ctx.r11.s64 = ctx.r4.s64 * 17;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822939AC"))) PPC_WEAK_FUNC(sub_822939AC);
PPC_FUNC_IMPL(__imp__sub_822939AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822939B0"))) PPC_WEAK_FUNC(sub_822939B0);
PPC_FUNC_IMPL(__imp__sub_822939B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r3,16
	ctx.r10.s64 = ctx.r3.s64 + 16;
loc_822939B8:
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x822939dc
	if (!cr0.eq) goto loc_822939DC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,17
	ctx.r10.s64 = ctx.r10.s64 + 17;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// blt cr6,0x822939b8
	if (cr6.lt) goto loc_822939B8;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_822939DC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822939E4"))) PPC_WEAK_FUNC(sub_822939E4);
PPC_FUNC_IMPL(__imp__sub_822939E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822939E8"))) PPC_WEAK_FUNC(sub_822939E8);
PPC_FUNC_IMPL(__imp__sub_822939E8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,124
	ctx.r3.s64 = ctx.r3.s64 + 124;
	// li r5,16
	ctx.r5.s64 = 16;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822939F4"))) PPC_WEAK_FUNC(sub_822939F4);
PPC_FUNC_IMPL(__imp__sub_822939F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822939F8"))) PPC_WEAK_FUNC(sub_822939F8);
PPC_FUNC_IMPL(__imp__sub_822939F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r3,r3,124
	ctx.r3.s64 = ctx.r3.s64 + 124;
	// addi r4,r11,-10512
	ctx.r4.s64 = ctx.r11.s64 + -10512;
	// li r5,16
	ctx.r5.s64 = 16;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82293A0C"))) PPC_WEAK_FUNC(sub_82293A0C);
PPC_FUNC_IMPL(__imp__sub_82293A0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293A10"))) PPC_WEAK_FUNC(sub_82293A10);
PPC_FUNC_IMPL(__imp__sub_82293A10) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,140
	ctx.r3.s64 = ctx.r3.s64 + 140;
	// li r5,16
	ctx.r5.s64 = 16;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82293A1C"))) PPC_WEAK_FUNC(sub_82293A1C);
PPC_FUNC_IMPL(__imp__sub_82293A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293A20"))) PPC_WEAK_FUNC(sub_82293A20);
PPC_FUNC_IMPL(__imp__sub_82293A20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r3,r11,-10512
	ctx.r3.s64 = ctx.r11.s64 + -10512;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293A2C"))) PPC_WEAK_FUNC(sub_82293A2C);
PPC_FUNC_IMPL(__imp__sub_82293A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293A30"))) PPC_WEAK_FUNC(sub_82293A30);
PPC_FUNC_IMPL(__imp__sub_82293A30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r3,r3,140
	ctx.r3.s64 = ctx.r3.s64 + 140;
	// addi r4,r11,-10512
	ctx.r4.s64 = ctx.r11.s64 + -10512;
	// li r5,16
	ctx.r5.s64 = 16;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82293A44"))) PPC_WEAK_FUNC(sub_82293A44);
PPC_FUNC_IMPL(__imp__sub_82293A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293A48"))) PPC_WEAK_FUNC(sub_82293A48);
PPC_FUNC_IMPL(__imp__sub_82293A48) {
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
	// li r5,1440
	ctx.r5.s64 = 1440;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82293A68;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,1440(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1440, ctx.r11.u8);
	// li r9,-1
	ctx.r9.s64 = -1;
	// stb r11,1441(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1441, ctx.r11.u8);
	// stb r11,1442(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1442, ctx.r11.u8);
	// stb r11,1443(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1443, ctx.r11.u8);
	// stb r11,1454(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1454, ctx.r11.u8);
	// sth r11,1444(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1444, ctx.r11.u16);
	// sth r11,1446(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1446, ctx.r11.u16);
	// sth r10,1448(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1448, ctx.r10.u16);
	// sth r10,1450(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1450, ctx.r10.u16);
	// sth r10,1452(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1452, ctx.r10.u16);
	// sth r9,1456(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1456, ctx.r9.u16);
	// sth r11,1458(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1458, ctx.r11.u16);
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

__attribute__((alias("__imp__sub_82293AB8"))) PPC_WEAK_FUNC(sub_82293AB8);
PPC_FUNC_IMPL(__imp__sub_82293AB8) {
	PPC_FUNC_PROLOGUE();
	// lhz r11,1458(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1458);
	// clrlwi r10,r4,16
	ctx.r10.u64 = ctx.r4.u32 & 0xFFFF;
	// srw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293ACC"))) PPC_WEAK_FUNC(sub_82293ACC);
PPC_FUNC_IMPL(__imp__sub_82293ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293AD0"))) PPC_WEAK_FUNC(sub_82293AD0);
PPC_FUNC_IMPL(__imp__sub_82293AD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// lhz r10,1458(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1458);
	// li r9,1
	ctx.r9.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// clrlwi r11,r5,16
	ctx.r11.u64 = ctx.r5.u32 & 0xFFFF;
	// slw r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// bne cr6,0x82293af4
	if (!cr6.eq) goto loc_82293AF4;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// b 0x82293af8
	goto loc_82293AF8;
loc_82293AF4:
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
loc_82293AF8:
	// sth r11,1458(r3)
	PPC_STORE_U16(ctx.r3.u32 + 1458, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293B00"))) PPC_WEAK_FUNC(sub_82293B00);
PPC_FUNC_IMPL(__imp__sub_82293B00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82293B08;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lhz r31,1456(r3)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1456);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,32496(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// bl 0x8227ccf0
	ctx.lr = 0x82293B28;
	sub_8227CCF0(ctx, base);
	// lhz r11,1456(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1456);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293cac
	if (!cr6.eq) goto loc_82293CAC;
	// li r28,0
	ctx.r28.s64 = 0;
	// lis r26,-31920
	ctx.r26.s64 = -2091909120;
loc_82293B44:
	// lhz r11,1458(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1458);
	// clrlwi r10,r28,16
	ctx.r10.u64 = ctx.r28.u32 & 0xFFFF;
	// srw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82293b64
	if (!cr6.eq) goto loc_82293B64;
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82293b6c
	if (cr0.eq) goto loc_82293B6C;
loc_82293B64:
	// cmplwi cr6,r28,7
	cr6.compare<uint32_t>(ctx.r28.u32, 7, xer);
	// bne cr6,0x82293c60
	if (!cr6.eq) goto loc_82293C60;
loc_82293B6C:
	// cmplwi cr6,r28,2
	cr6.compare<uint32_t>(ctx.r28.u32, 2, xer);
	// blt cr6,0x82293c38
	if (cr6.lt) goto loc_82293C38;
	// beq cr6,0x82293c24
	if (cr6.eq) goto loc_82293C24;
	// cmplwi cr6,r28,4
	cr6.compare<uint32_t>(ctx.r28.u32, 4, xer);
	// beq cr6,0x82293c18
	if (cr6.eq) goto loc_82293C18;
	// cmplwi cr6,r28,5
	cr6.compare<uint32_t>(ctx.r28.u32, 5, xer);
	// beq cr6,0x82293c0c
	if (cr6.eq) goto loc_82293C0C;
	// cmplwi cr6,r28,6
	cr6.compare<uint32_t>(ctx.r28.u32, 6, xer);
	// beq cr6,0x82293bf0
	if (cr6.eq) goto loc_82293BF0;
	// cmplwi cr6,r28,7
	cr6.compare<uint32_t>(ctx.r28.u32, 7, xer);
	// bne cr6,0x82293c60
	if (!cr6.eq) goto loc_82293C60;
	// lwz r3,32520(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32520);
	// lhz r4,1456(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1456);
	// bl 0x821d0a58
	ctx.lr = 0x82293BA4;
	sub_821D0A58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82293bcc
	if (!cr0.eq) goto loc_82293BCC;
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82293bcc
	if (!cr6.eq) goto loc_82293BCC;
	// lbz r3,1454(r29)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1454);
	// bl 0x82286690
	ctx.lr = 0x82293BC0;
	sub_82286690(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82293c60
	if (cr6.eq) goto loc_82293C60;
loc_82293BCC:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82293be4
	if (cr0.eq) goto loc_82293BE4;
	// lbz r3,1454(r30)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1454);
	// bl 0x82286690
	ctx.lr = 0x82293BDC;
	sub_82286690(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82293c60
	if (!cr0.eq) goto loc_82293C60;
loc_82293BE4:
	// lbz r11,1454(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1454);
	// stb r11,1454(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1454, ctx.r11.u8);
	// b 0x82293c60
	goto loc_82293C60;
loc_82293BF0:
	// lhz r11,1448(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1448);
	// sth r11,1448(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1448, ctx.r11.u16);
	// lhz r11,1450(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1450);
	// sth r11,1450(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1450, ctx.r11.u16);
	// lhz r11,1452(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1452);
	// sth r11,1452(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1452, ctx.r11.u16);
	// b 0x82293c60
	goto loc_82293C60;
loc_82293C0C:
	// lhz r11,1446(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1446);
	// sth r11,1446(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1446, ctx.r11.u16);
	// b 0x82293c60
	goto loc_82293C60;
loc_82293C18:
	// lhz r11,1444(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1444);
	// sth r11,1444(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1444, ctx.r11.u16);
	// b 0x82293c60
	goto loc_82293C60;
loc_82293C24:
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r29,1440
	ctx.r4.s64 = ctx.r29.s64 + 1440;
	// addi r3,r30,1440
	ctx.r3.s64 = ctx.r30.s64 + 1440;
	// bl 0x82a11f80
	ctx.lr = 0x82293C34;
	sub_82A11F80(ctx, base);
	// b 0x82293c60
	goto loc_82293C60;
loc_82293C38:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82293C3C:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// li r5,71
	ctx.r5.s64 = 71;
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82293C54;
	sub_82A11F80(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,20
	cr6.compare<uint32_t>(ctx.r31.u32, 20, xer);
	// blt cr6,0x82293c3c
	if (cr6.lt) goto loc_82293C3C;
loc_82293C60:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmplwi cr6,r28,10
	cr6.compare<uint32_t>(ctx.r28.u32, 10, xer);
	// blt cr6,0x82293b44
	if (cr6.lt) goto loc_82293B44;
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82293cac
	if (!cr0.eq) goto loc_82293CAC;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82293C78:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// li r5,71
	ctx.r5.s64 = 71;
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82293C90;
	sub_82A11F80(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,20
	cr6.compare<uint32_t>(ctx.r31.u32, 20, xer);
	// blt cr6,0x82293c78
	if (cr6.lt) goto loc_82293C78;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r29,1440
	ctx.r4.s64 = ctx.r29.s64 + 1440;
	// addi r3,r30,1440
	ctx.r3.s64 = ctx.r30.s64 + 1440;
	// bl 0x82a11f80
	ctx.lr = 0x82293CAC;
	sub_82A11F80(ctx, base);
loc_82293CAC:
	// lhz r11,1458(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1458);
	// sth r11,1458(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1458, ctx.r11.u16);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82293CBC"))) PPC_WEAK_FUNC(sub_82293CBC);
PPC_FUNC_IMPL(__imp__sub_82293CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293CC0"))) PPC_WEAK_FUNC(sub_82293CC0);
PPC_FUNC_IMPL(__imp__sub_82293CC0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82293CC8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r3,8
	ctx.r28.s64 = ctx.r3.s64 + 8;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r30,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r30.u8);
	// li r29,1
	ctx.r29.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// stb r29,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r29.u8);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// bl 0x82298d40
	ctx.lr = 0x82293CF8;
	sub_82298D40(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82298e78
	ctx.lr = 0x82293D04;
	sub_82298E78(ctx, base);
	// li r11,255
	ctx.r11.s64 = 255;
	// li r10,75
	ctx.r10.s64 = 75;
	// stb r30,121(r31)
	PPC_STORE_U8(ctx.r31.u32 + 121, ctx.r30.u8);
	// stb r30,140(r31)
	PPC_STORE_U8(ctx.r31.u32 + 140, ctx.r30.u8);
	// stb r30,141(r31)
	PPC_STORE_U8(ctx.r31.u32 + 141, ctx.r30.u8);
	// stb r30,142(r31)
	PPC_STORE_U8(ctx.r31.u32 + 142, ctx.r30.u8);
	// stb r30,143(r31)
	PPC_STORE_U8(ctx.r31.u32 + 143, ctx.r30.u8);
	// stw r30,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r30.u32);
	// stw r30,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r30.u32);
	// stb r11,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r11.u8);
	// stb r10,152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 152, ctx.r10.u8);
	// stb r29,153(r31)
	PPC_STORE_U8(ctx.r31.u32 + 153, ctx.r29.u8);
	// stb r29,154(r31)
	PPC_STORE_U8(ctx.r31.u32 + 154, ctx.r29.u8);
	// stb r29,155(r31)
	PPC_STORE_U8(ctx.r31.u32 + 155, ctx.r29.u8);
	// stb r29,156(r31)
	PPC_STORE_U8(ctx.r31.u32 + 156, ctx.r29.u8);
	// stb r30,157(r31)
	PPC_STORE_U8(ctx.r31.u32 + 157, ctx.r30.u8);
	// stb r29,158(r31)
	PPC_STORE_U8(ctx.r31.u32 + 158, ctx.r29.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82293D50"))) PPC_WEAK_FUNC(sub_82293D50);
PPC_FUNC_IMPL(__imp__sub_82293D50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82293d68
	if (cr6.eq) goto loc_82293D68;
loc_82293D60:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82293D68:
	// lbz r11,1(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 1);
	// lbz r10,1(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// lbz r11,2(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 2);
	// lbz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// addi r11,r4,8
	ctx.r11.s64 = ctx.r4.s64 + 8;
	// addi r10,r3,8
	ctx.r10.s64 = ctx.r3.s64 + 8;
	// addi r9,r11,132
	ctx.r9.s64 = ctx.r11.s64 + 132;
loc_82293DA4:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82293dc4
	if (!cr0.eq) goto loc_82293DC4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82293da4
	if (!cr6.eq) goto loc_82293DA4;
loc_82293DC4:
	// cntlzw r11,r8
	ctx.r11.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82293d60
	if (cr0.eq) goto loc_82293D60;
	// lbz r11,140(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 140);
	// lbz r10,140(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 140);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// lbz r11,152(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 152);
	// lbz r10,152(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 152);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// lbz r11,153(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 153);
	// lbz r10,153(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 153);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// lbz r11,154(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 154);
	// lbz r10,154(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 154);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// lbz r11,155(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 155);
	// lbz r10,155(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 155);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// lbz r11,156(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 156);
	// lbz r10,156(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 156);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// lbz r11,157(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 157);
	// lbz r10,157(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 157);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82293d60
	if (!cr6.eq) goto loc_82293D60;
	// lbz r11,158(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 158);
	// lbz r10,158(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 158);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293E58"))) PPC_WEAK_FUNC(sub_82293E58);
PPC_FUNC_IMPL(__imp__sub_82293E58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// stb r10,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r10.u8);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// clrlwi r8,r5,24
	ctx.r8.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r8,1
	cr6.compare<uint32_t>(ctx.r8.u32, 1, xer);
	// bne cr6,0x82293e8c
	if (!cr6.eq) goto loc_82293E8C;
	// slw r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// blr 
	return;
loc_82293E8C:
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293E94"))) PPC_WEAK_FUNC(sub_82293E94);
PPC_FUNC_IMPL(__imp__sub_82293E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293E98"))) PPC_WEAK_FUNC(sub_82293E98);
PPC_FUNC_IMPL(__imp__sub_82293E98) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,2(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293EA0"))) PPC_WEAK_FUNC(sub_82293EA0);
PPC_FUNC_IMPL(__imp__sub_82293EA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82293ef0
	if (cr0.eq) goto loc_82293EF0;
	// li r11,32
	ctx.r11.s64 = 32;
	// lwz r8,4(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82293EC0:
	// srw r11,r8,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82293ed8
	if (cr0.eq) goto loc_82293ED8;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
loc_82293ED8:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82293ec0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82293EC0;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82293EF0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293EF8"))) PPC_WEAK_FUNC(sub_82293EF8);
PPC_FUNC_IMPL(__imp__sub_82293EF8) {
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
	// li r5,160
	ctx.r5.s64 = 160;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82293F14;
	sub_82A12C20(ctx, base);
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

__attribute__((alias("__imp__sub_82293F2C"))) PPC_WEAK_FUNC(sub_82293F2C);
PPC_FUNC_IMPL(__imp__sub_82293F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293F30"))) PPC_WEAK_FUNC(sub_82293F30);
PPC_FUNC_IMPL(__imp__sub_82293F30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmpwi cr6,r11,902
	cr6.compare<int32_t>(ctx.r11.s32, 902, xer);
	// beq cr6,0x82293fa4
	if (cr6.eq) goto loc_82293FA4;
	// cmpwi cr6,r11,903
	cr6.compare<int32_t>(ctx.r11.s32, 903, xer);
	// beq cr6,0x82293f9c
	if (cr6.eq) goto loc_82293F9C;
	// cmpwi cr6,r11,904
	cr6.compare<int32_t>(ctx.r11.s32, 904, xer);
	// beq cr6,0x82293f94
	if (cr6.eq) goto loc_82293F94;
	// cmpwi cr6,r11,905
	cr6.compare<int32_t>(ctx.r11.s32, 905, xer);
	// beq cr6,0x82293f8c
	if (cr6.eq) goto loc_82293F8C;
	// cmpwi cr6,r11,906
	cr6.compare<int32_t>(ctx.r11.s32, 906, xer);
	// beq cr6,0x82293f84
	if (cr6.eq) goto loc_82293F84;
	// cmpwi cr6,r11,907
	cr6.compare<int32_t>(ctx.r11.s32, 907, xer);
	// beq cr6,0x82293f7c
	if (cr6.eq) goto loc_82293F7C;
	// cmpwi cr6,r11,908
	cr6.compare<int32_t>(ctx.r11.s32, 908, xer);
	// beq cr6,0x82293f74
	if (cr6.eq) goto loc_82293F74;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82293F74:
	// lbz r3,5(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5);
	// blr 
	return;
loc_82293F7C:
	// lbz r3,6(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// blr 
	return;
loc_82293F84:
	// lbz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// blr 
	return;
loc_82293F8C:
	// lbz r3,3(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// blr 
	return;
loc_82293F94:
	// lbz r3,2(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// blr 
	return;
loc_82293F9C:
	// lbz r3,1(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// blr 
	return;
loc_82293FA4:
	// lbz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293FAC"))) PPC_WEAK_FUNC(sub_82293FAC);
PPC_FUNC_IMPL(__imp__sub_82293FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293FB0"))) PPC_WEAK_FUNC(sub_82293FB0);
PPC_FUNC_IMPL(__imp__sub_82293FB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// li r9,10
	ctx.r9.s64 = 10;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r3,64
	ctx.r10.s64 = ctx.r3.s64 + 64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// addi r9,r9,-5728
	ctx.r9.s64 = ctx.r9.s64 + -5728;
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// lfd f0,136(r9)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r9.u32 + 136);
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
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
	// stw r11,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r11.u32);
	// stw r11,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r11.u32);
	// stw r11,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r11.u32);
	// stw r11,68(r3)
	PPC_STORE_U32(ctx.r3.u32 + 68, ctx.r11.u32);
loc_82294014:
	// stfd f0,16(r10)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r10.u32 + 16, ctx.f0.u64);
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// stfd f0,24(r10)
	PPC_STORE_U64(ctx.r10.u32 + 24, ctx.f0.u64);
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r11.u32);
	// stfdu f0,32(r10)
	ea = 32 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.f0.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x82294014
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82294014;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// stfd f0,440(r3)
	PPC_STORE_U64(ctx.r3.u32 + 440, ctx.f0.u64);
	// li r10,25
	ctx.r10.s64 = 25;
	// stfd f0,456(r3)
	PPC_STORE_U64(ctx.r3.u32 + 456, ctx.f0.u64);
	// addi r9,r3,476
	ctx.r9.s64 = ctx.r3.s64 + 476;
	// stfd f0,464(r3)
	PPC_STORE_U64(ctx.r3.u32 + 464, ctx.f0.u64);
	// stw r11,392(r3)
	PPC_STORE_U32(ctx.r3.u32 + 392, ctx.r11.u32);
	// stw r11,396(r3)
	PPC_STORE_U32(ctx.r3.u32 + 396, ctx.r11.u32);
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// lfd f0,10408(r8)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r8.u32 + 10408);
	// stw r11,400(r3)
	PPC_STORE_U32(ctx.r3.u32 + 400, ctx.r11.u32);
	// stfd f0,448(r3)
	PPC_STORE_U64(ctx.r3.u32 + 448, ctx.f0.u64);
	// stw r11,404(r3)
	PPC_STORE_U32(ctx.r3.u32 + 404, ctx.r11.u32);
	// stw r11,408(r3)
	PPC_STORE_U32(ctx.r3.u32 + 408, ctx.r11.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r11,412(r3)
	PPC_STORE_U32(ctx.r3.u32 + 412, ctx.r11.u32);
	// stw r11,416(r3)
	PPC_STORE_U32(ctx.r3.u32 + 416, ctx.r11.u32);
	// stw r11,420(r3)
	PPC_STORE_U32(ctx.r3.u32 + 420, ctx.r11.u32);
	// stw r11,424(r3)
	PPC_STORE_U32(ctx.r3.u32 + 424, ctx.r11.u32);
	// stw r11,428(r3)
	PPC_STORE_U32(ctx.r3.u32 + 428, ctx.r11.u32);
	// stw r11,432(r3)
	PPC_STORE_U32(ctx.r3.u32 + 432, ctx.r11.u32);
	// stw r11,436(r3)
	PPC_STORE_U32(ctx.r3.u32 + 436, ctx.r11.u32);
	// stw r11,472(r3)
	PPC_STORE_U32(ctx.r3.u32 + 472, ctx.r11.u32);
	// std r11,576(r3)
	PPC_STORE_U64(ctx.r3.u32 + 576, ctx.r11.u64);
loc_8229408C:
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x8229408c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8229408C;
	// li r10,31
	ctx.r10.s64 = 31;
	// addi r9,r3,584
	ctx.r9.s64 = ctx.r3.s64 + 584;
	// addi r9,r9,-8
	ctx.r9.s64 = ctx.r9.s64 + -8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_822940A4:
	// stdu r11,8(r9)
	ea = 8 + ctx.r9.u32;
	PPC_STORE_U64(ea, ctx.r11.u64);
	ctx.r9.u32 = ea;
	// bdnz 0x822940a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822940A4;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r10,832(r3)
	PPC_STORE_U32(ctx.r3.u32 + 832, ctx.r10.u32);
	// stw r10,836(r3)
	PPC_STORE_U32(ctx.r3.u32 + 836, ctx.r10.u32);
	// stw r10,840(r3)
	PPC_STORE_U32(ctx.r3.u32 + 840, ctx.r10.u32);
	// stw r10,844(r3)
	PPC_STORE_U32(ctx.r3.u32 + 844, ctx.r10.u32);
	// stw r10,848(r3)
	PPC_STORE_U32(ctx.r3.u32 + 848, ctx.r10.u32);
	// stw r11,852(r3)
	PPC_STORE_U32(ctx.r3.u32 + 852, ctx.r11.u32);
	// addi r10,r3,832
	ctx.r10.s64 = ctx.r3.s64 + 832;
	// stw r11,856(r3)
	PPC_STORE_U32(ctx.r3.u32 + 856, ctx.r11.u32);
	// addi r10,r3,852
	ctx.r10.s64 = ctx.r3.s64 + 852;
	// stw r11,860(r3)
	PPC_STORE_U32(ctx.r3.u32 + 860, ctx.r11.u32);
	// stw r11,864(r3)
	PPC_STORE_U32(ctx.r3.u32 + 864, ctx.r11.u32);
	// addi r10,r3,864
	ctx.r10.s64 = ctx.r3.s64 + 864;
	// stw r11,868(r3)
	PPC_STORE_U32(ctx.r3.u32 + 868, ctx.r11.u32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r11,872(r3)
	PPC_STORE_U32(ctx.r3.u32 + 872, ctx.r11.u32);
	// stw r11,876(r3)
	PPC_STORE_U32(ctx.r3.u32 + 876, ctx.r11.u32);
	// stw r11,880(r3)
	PPC_STORE_U32(ctx.r3.u32 + 880, ctx.r11.u32);
loc_822940F4:
	// addi r8,r10,221
	ctx.r8.s64 = ctx.r10.s64 + 221;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r3
	ctx.r9.u64 = ctx.r9.u64 + ctx.r3.u64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// li r7,-1
	ctx.r7.s64 = -1;
	// cmplwi cr6,r10,480
	cr6.compare<uint32_t>(ctx.r10.u32, 480, xer);
	// sthx r7,r8,r3
	PPC_STORE_U16(ctx.r8.u32 + ctx.r3.u32, ctx.r7.u16);
	// sth r11,886(r9)
	PPC_STORE_U16(ctx.r9.u32 + 886, ctx.r11.u16);
	// blt cr6,0x822940f4
	if (cr6.lt) goto loc_822940F4;
	// stw r11,2840(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2840, ctx.r11.u32);
	// stw r11,2844(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2844, ctx.r11.u32);
	// stw r11,2848(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2848, ctx.r11.u32);
	// stw r11,2852(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2852, ctx.r11.u32);
	// stw r11,2856(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2856, ctx.r11.u32);
	// stw r11,2860(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2860, ctx.r11.u32);
	// stw r11,2864(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2864, ctx.r11.u32);
	// sth r11,2868(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2868, ctx.r11.u16);
	// sth r11,2870(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2870, ctx.r11.u16);
	// sth r11,2872(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2872, ctx.r11.u16);
	// sth r11,2874(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2874, ctx.r11.u16);
	// sth r11,2876(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2876, ctx.r11.u16);
	// sth r11,2878(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2878, ctx.r11.u16);
	// sth r11,2880(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2880, ctx.r11.u16);
	// sth r11,2882(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2882, ctx.r11.u16);
	// sth r11,2884(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2884, ctx.r11.u16);
	// sth r11,2886(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2886, ctx.r11.u16);
	// sth r11,2888(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2888, ctx.r11.u16);
	// sth r11,2890(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2890, ctx.r11.u16);
	// sth r11,2892(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2892, ctx.r11.u16);
	// sth r11,2894(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2894, ctx.r11.u16);
	// sth r11,2896(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2896, ctx.r11.u16);
	// sth r11,2898(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2898, ctx.r11.u16);
	// sth r11,2900(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2900, ctx.r11.u16);
	// sth r11,2902(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2902, ctx.r11.u16);
	// sth r11,2904(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2904, ctx.r11.u16);
	// sth r11,2906(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2906, ctx.r11.u16);
	// sth r11,2908(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2908, ctx.r11.u16);
	// sth r11,2910(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2910, ctx.r11.u16);
	// sth r11,2912(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2912, ctx.r11.u16);
	// sth r11,2914(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2914, ctx.r11.u16);
	// sth r11,2916(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2916, ctx.r11.u16);
	// sth r11,2918(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2918, ctx.r11.u16);
	// sth r11,2920(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2920, ctx.r11.u16);
	// sth r11,2922(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2922, ctx.r11.u16);
	// sth r11,2924(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2924, ctx.r11.u16);
	// sth r11,2926(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2926, ctx.r11.u16);
	// sth r11,2928(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2928, ctx.r11.u16);
	// sth r11,2930(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2930, ctx.r11.u16);
	// sth r11,2932(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2932, ctx.r11.u16);
	// sth r11,2934(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2934, ctx.r11.u16);
	// sth r11,2936(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2936, ctx.r11.u16);
	// sth r11,2938(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2938, ctx.r11.u16);
	// sth r11,2940(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2940, ctx.r11.u16);
	// sth r11,2942(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2942, ctx.r11.u16);
	// sth r11,2944(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2944, ctx.r11.u16);
	// sth r11,2946(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2946, ctx.r11.u16);
	// sth r11,2948(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2948, ctx.r11.u16);
	// sth r11,2950(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2950, ctx.r11.u16);
	// sth r11,2952(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2952, ctx.r11.u16);
	// sth r11,2954(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2954, ctx.r11.u16);
	// sth r11,2956(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2956, ctx.r11.u16);
	// sth r11,2958(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2958, ctx.r11.u16);
	// sth r11,2960(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2960, ctx.r11.u16);
	// sth r11,2962(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2962, ctx.r11.u16);
	// sth r11,2964(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2964, ctx.r11.u16);
	// sth r11,2966(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2966, ctx.r11.u16);
	// sth r11,2968(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2968, ctx.r11.u16);
	// sth r11,2970(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2970, ctx.r11.u16);
	// sth r11,2972(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2972, ctx.r11.u16);
	// sth r11,2974(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2974, ctx.r11.u16);
	// sth r11,2976(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2976, ctx.r11.u16);
	// sth r11,2978(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2978, ctx.r11.u16);
	// sth r11,2980(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2980, ctx.r11.u16);
	// sth r11,2982(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2982, ctx.r11.u16);
	// sth r11,2984(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2984, ctx.r11.u16);
	// sth r11,2986(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2986, ctx.r11.u16);
	// sth r11,2988(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2988, ctx.r11.u16);
	// sth r11,2990(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2990, ctx.r11.u16);
	// sth r11,2992(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2992, ctx.r11.u16);
	// sth r11,2994(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2994, ctx.r11.u16);
	// sth r11,2996(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2996, ctx.r11.u16);
	// sth r11,2998(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2998, ctx.r11.u16);
	// sth r11,3000(r3)
	PPC_STORE_U16(ctx.r3.u32 + 3000, ctx.r11.u16);
	// stb r11,3002(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3002, ctx.r11.u8);
	// stb r11,3003(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3003, ctx.r11.u8);
	// stb r11,3004(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3004, ctx.r11.u8);
	// stb r11,3005(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3005, ctx.r11.u8);
	// stb r11,3006(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3006, ctx.r11.u8);
	// stb r11,3007(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3007, ctx.r11.u8);
	// stb r11,3008(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3008, ctx.r11.u8);
	// stb r11,3009(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3009, ctx.r11.u8);
	// stb r11,3010(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3010, ctx.r11.u8);
	// stb r11,3011(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3011, ctx.r11.u8);
	// stb r11,3012(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3012, ctx.r11.u8);
	// stb r11,3013(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3013, ctx.r11.u8);
	// stb r11,3014(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3014, ctx.r11.u8);
	// stb r11,3015(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3015, ctx.r11.u8);
	// stb r11,3016(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3016, ctx.r11.u8);
	// stb r11,3017(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3017, ctx.r11.u8);
	// stb r11,3018(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3018, ctx.r11.u8);
	// stb r11,3019(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3019, ctx.r11.u8);
	// stb r11,3020(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3020, ctx.r11.u8);
	// stb r11,3021(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3021, ctx.r11.u8);
	// stb r11,3022(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3022, ctx.r11.u8);
	// stb r11,3023(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3023, ctx.r11.u8);
	// stb r11,3024(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3024, ctx.r11.u8);
	// stb r11,3025(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3025, ctx.r11.u8);
	// stb r11,3026(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3026, ctx.r11.u8);
	// stb r11,3027(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3027, ctx.r11.u8);
	// stb r11,3028(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3028, ctx.r11.u8);
	// stb r11,3029(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3029, ctx.r11.u8);
	// stb r11,3030(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3030, ctx.r11.u8);
	// stb r11,3031(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3031, ctx.r11.u8);
	// stb r11,3032(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3032, ctx.r11.u8);
	// stb r11,3033(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3033, ctx.r11.u8);
	// stb r11,3034(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3034, ctx.r11.u8);
	// stb r11,3035(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3035, ctx.r11.u8);
	// stb r11,3036(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3036, ctx.r11.u8);
	// stb r11,3037(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3037, ctx.r11.u8);
	// stb r11,3038(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3038, ctx.r11.u8);
	// stb r11,3039(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3039, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822942E4"))) PPC_WEAK_FUNC(sub_822942E4);
PPC_FUNC_IMPL(__imp__sub_822942E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822942E8"))) PPC_WEAK_FUNC(sub_822942E8);
PPC_FUNC_IMPL(__imp__sub_822942E8) {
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
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r9,20(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// li r11,9
	ctx.r11.s64 = 9;
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// add r10,r4,r10
	ctx.r10.u64 = ctx.r4.u64 + ctx.r10.u64;
	// add r9,r5,r9
	ctx.r9.u64 = ctx.r5.u64 + ctx.r9.u64;
	// add r6,r6,r3
	ctx.r6.u64 = ctx.r6.u64 + ctx.r3.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r9,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r9.u32);
	// stw r6,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r6.u32);
loc_82294328:
	// rlwinm r10,r11,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r9,40(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// stw r9,72(r10)
	PPC_STORE_U32(ctx.r10.u32 + 72, ctx.r9.u32);
	// bne 0x82294328
	if (!cr0.eq) goto loc_82294328;
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// stw r4,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r4.u32);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82294358
	if (!cr6.gt) goto loc_82294358;
	// stw r4,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r4.u32);
loc_82294358:
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// ble cr6,0x82294368
	if (!cr6.gt) goto loc_82294368;
	// stw r5,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r5.u32);
loc_82294368:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x8229437c
	if (!cr6.eq) goto loc_8229437C;
	// lwz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
loc_8229437C:
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// ble cr6,0x822943d0
	if (!cr6.gt) goto loc_822943D0;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// lwz r9,404(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x822943ac
	if (!cr6.gt) goto loc_822943AC;
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
loc_822943AC:
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r30.u32);
loc_822943B4:
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82294750
	ctx.lr = 0x822943C0;
	sub_82294750(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,5
	cr6.compare<uint32_t>(ctx.r30.u32, 5, xer);
	// blt cr6,0x822943b4
	if (cr6.lt) goto loc_822943B4;
	// b 0x82294448
	goto loc_82294448;
loc_822943D0:
	// bge cr6,0x82294408
	if (!cr6.lt) goto loc_82294408;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// lwz r9,412(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x822943fc
	if (!cr6.gt) goto loc_822943FC;
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
loc_822943FC:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// b 0x82294448
	goto loc_82294448;
loc_82294408:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// ble cr6,0x8229442c
	if (!cr6.gt) goto loc_8229442C;
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// b 0x8229443c
	goto loc_8229443C;
loc_8229442C:
	// bge cr6,0x8229443c
	if (!cr6.lt) goto loc_8229443C;
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
loc_8229443C:
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r30.u32);
	// stw r30,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r30.u32);
loc_82294448:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294460"))) PPC_WEAK_FUNC(sub_82294460);
PPC_FUNC_IMPL(__imp__sub_82294460) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x82294750
	ctx.lr = 0x8229447C;
	sub_82294750(ctx, base);
	// clrlwi r3,r31,24
	ctx.r3.u64 = ctx.r31.u32 & 0xFF;
	// bl 0x82306f38
	ctx.lr = 0x82294484;
	sub_82306F38(ctx, base);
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

__attribute__((alias("__imp__sub_82294498"))) PPC_WEAK_FUNC(sub_82294498);
PPC_FUNC_IMPL(__imp__sub_82294498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x822944c4
	if (!cr6.gt) goto loc_822944C4;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfd f1,136(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r11.u32 + 136);
	// blr 
	return;
loc_822944C4:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x822944f4
	if (cr6.eq) goto loc_822944F4;
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fdiv f1,f13,f0
	ctx.f1.f64 = ctx.f13.f64 / ctx.f0.f64;
	// blr 
	return;
loc_822944F4:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfd f1,10408(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r11.u32 + 10408);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294500"))) PPC_WEAK_FUNC(sub_82294500);
PPC_FUNC_IMPL(__imp__sub_82294500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r8,44(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82294568
	if (cr6.eq) goto loc_82294568;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82294568
	if (cr0.eq) goto loc_82294568;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// ble cr6,0x82294540
	if (!cr6.gt) goto loc_82294540;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfd f1,136(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r11.u32 + 136);
	// blr 
	return;
loc_82294540:
	// clrldi r10,r8,32
	ctx.r10.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fdiv f1,f13,f0
	ctx.f1.f64 = ctx.f13.f64 / ctx.f0.f64;
	// blr 
	return;
loc_82294568:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfd f1,10408(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r11.u32 + 10408);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294574"))) PPC_WEAK_FUNC(sub_82294574);
PPC_FUNC_IMPL(__imp__sub_82294574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82294578"))) PPC_WEAK_FUNC(sub_82294578);
PPC_FUNC_IMPL(__imp__sub_82294578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r8,48(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x822945dc
	if (cr6.eq) goto loc_822945DC;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822945dc
	if (cr0.eq) goto loc_822945DC;
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,392(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x822945b4
	if (cr6.gt) goto loc_822945B4;
	// subf r9,r10,r11
	ctx.r9.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_822945B4:
	// clrldi r11,r8,32
	ctx.r11.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// clrldi r10,r9,32
	ctx.r10.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fdiv f1,f13,f0
	ctx.f1.f64 = ctx.f13.f64 / ctx.f0.f64;
	// blr 
	return;
loc_822945DC:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfd f1,10408(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r11.u32 + 10408);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822945E8"))) PPC_WEAK_FUNC(sub_822945E8);
PPC_FUNC_IMPL(__imp__sub_822945E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x822945F0;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
loc_82294604:
	// lwz r11,31288(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x82294618
	if (cr6.lt) goto loc_82294618;
	// li r11,4
	ctx.r11.s64 = 4;
loc_82294618:
	// lwz r10,31308(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31308);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r30,r31,1332
	ctx.r30.s64 = ctx.r31.s64 + 1332;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539bc
	ctx.lr = 0x82294630;
	__imp__RtlEnterCriticalSection(ctx, base);
	// b 0x8229463c
	goto loc_8229463C;
loc_82294634:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b5118
	ctx.lr = 0x8229463C;
	sub_821B5118(ctx, base);
loc_8229463C:
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82294634
	if (!cr6.eq) goto loc_82294634;
	// b 0x82294654
	goto loc_82294654;
loc_8229464C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b5338
	ctx.lr = 0x82294654;
	sub_821B5338(ctx, base);
loc_82294654:
	// lwz r11,1072(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1072);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8229464c
	if (!cr6.eq) goto loc_8229464C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539ac
	ctx.lr = 0x82294668;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// add r11,r31,r29
	ctx.r11.u64 = ctx.r31.u64 + ctx.r29.u64;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// stbx r11,r29,r10
	PPC_STORE_U8(ctx.r29.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplwi cr6,r29,28
	cr6.compare<uint32_t>(ctx.r29.u32, 28, xer);
	// blt cr6,0x82294604
	if (cr6.lt) goto loc_82294604;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lbzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82294698"))) PPC_WEAK_FUNC(sub_82294698);
PPC_FUNC_IMPL(__imp__sub_82294698) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,32592(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32592);
	// b 0x82291bf8
	sub_82291BF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822946B0"))) PPC_WEAK_FUNC(sub_822946B0);
PPC_FUNC_IMPL(__imp__sub_822946B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// rlwinm r11,r4,27,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x7;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x822946c8
	if (cr6.lt) goto loc_822946C8;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_822946C8:
	// addi r11,r11,213
	ctx.r11.s64 = ctx.r11.s64 + 213;
	// srawi r9,r10,5
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1F) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 5;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// rlwinm r9,r9,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// lwzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822946F0"))) PPC_WEAK_FUNC(sub_822946F0);
PPC_FUNC_IMPL(__imp__sub_822946F0) {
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
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r11,73
	ctx.r11.s64 = ctx.r11.s64 + 73;
	// rlwinm r31,r11,3,0,28
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// ldx r11,r31,r3
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + ctx.r3.u32);
	// cmpdi cr6,r11,0
	cr6.compare<int64_t>(ctx.r11.s64, 0, xer);
	// bne cr6,0x82294734
	if (!cr6.eq) goto loc_82294734;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a120e0
	ctx.lr = 0x82294728;
	sub_82A120E0(ctx, base);
	// stdx r3,r31,r30
	PPC_STORE_U64(ctx.r31.u32 + ctx.r30.u32, ctx.r3.u64);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82294738
	goto loc_82294738;
loc_82294734:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82294738:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294750"))) PPC_WEAK_FUNC(sub_82294750);
PPC_FUNC_IMPL(__imp__sub_82294750) {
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
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x822947f4
	if (cr6.lt) goto loc_822947F4;
	// beq cr6,0x822947e0
	if (cr6.eq) goto loc_822947E0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x822947cc
	if (cr6.lt) goto loc_822947CC;
	// beq cr6,0x822947b8
	if (cr6.eq) goto loc_822947B8;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x82294814
	if (!cr6.lt) goto loc_82294814;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82294794:
	// clrlwi r3,r30,24
	ctx.r3.u64 = ctx.r30.u32 & 0xFF;
	// bl 0x822945e8
	ctx.lr = 0x8229479C;
	sub_822945E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82294810
	if (cr0.eq) goto loc_82294810;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,28
	cr6.compare<uint32_t>(ctx.r30.u32, 28, xer);
	// blt cr6,0x82294794
	if (cr6.lt) goto loc_82294794;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82294804
	goto loc_82294804;
loc_822947B8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,400
	cr6.compare<uint32_t>(ctx.r11.u32, 400, xer);
	// blt cr6,0x82294810
	if (cr6.lt) goto loc_82294810;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82294804
	goto loc_82294804;
loc_822947CC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,200
	cr6.compare<uint32_t>(ctx.r11.u32, 200, xer);
	// blt cr6,0x82294810
	if (cr6.lt) goto loc_82294810;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82294804
	goto loc_82294804;
loc_822947E0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// blt cr6,0x82294810
	if (cr6.lt) goto loc_82294810;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82294804
	goto loc_82294804;
loc_822947F4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,50
	cr6.compare<uint32_t>(ctx.r11.u32, 50, xer);
	// blt cr6,0x82294810
	if (cr6.lt) goto loc_82294810;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82294804:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822946f0
	ctx.lr = 0x8229480C;
	sub_822946F0(ctx, base);
	// b 0x82294814
	goto loc_82294814;
loc_82294810:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82294814:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229482C"))) PPC_WEAK_FUNC(sub_8229482C);
PPC_FUNC_IMPL(__imp__sub_8229482C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82294830"))) PPC_WEAK_FUNC(sub_82294830);
PPC_FUNC_IMPL(__imp__sub_82294830) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r4,9
	cr6.compare<uint32_t>(ctx.r4.u32, 9, xer);
	// bgt cr6,0x82294948
	if (cr6.gt) goto loc_82294948;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-30888
	ctx.r12.s64 = ctx.r12.s64 + -30888;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// lis r12,-32215
	ctx.r12.s64 = -2111242240;
	// nop 
	// addi r12,r12,18540
	ctx.r12.s64 = ctx.r12.s64 + 18540;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_8229486C;
	case 1:
		goto loc_8229487C;
	case 2:
		goto loc_82294888;
	case 3:
		goto loc_82294890;
	case 4:
		goto loc_82294898;
	case 5:
		goto loc_822948A0;
	case 6:
		goto loc_822948A8;
	case 7:
		goto loc_822948B0;
	case 8:
		goto loc_822948C4;
	case 9:
		goto loc_822948CC;
	default:
		return;
	}
loc_8229486C:
	// lwz r10,544(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 544);
	// lwz r11,540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 540);
loc_82294874:
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82294948
	goto loc_82294948;
loc_8229487C:
	// lwz r10,560(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 560);
	// lwz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 556);
	// b 0x82294874
	goto loc_82294874;
loc_82294888:
	// lwz r3,496(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 496);
	// b 0x82294948
	goto loc_82294948;
loc_82294890:
	// lwz r3,500(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 500);
	// b 0x82294948
	goto loc_82294948;
loc_82294898:
	// lwz r3,532(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 532);
	// b 0x82294948
	goto loc_82294948;
loc_822948A0:
	// lwz r3,508(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 508);
	// b 0x82294948
	goto loc_82294948;
loc_822948A8:
	// lwz r3,548(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 548);
	// b 0x82294948
	goto loc_82294948;
loc_822948B0:
	// lwz r9,564(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 564);
	// lwz r8,536(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 536);
	// lwz r10,512(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 512);
	// add r11,r9,r8
	ctx.r11.u64 = ctx.r9.u64 + ctx.r8.u64;
	// b 0x82294944
	goto loc_82294944;
loc_822948C4:
	// lwz r3,516(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 516);
	// b 0x82294948
	goto loc_82294948;
loc_822948CC:
	// lwz r8,564(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 564);
	// lwz r10,568(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 568);
	// lwz r9,560(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 560);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lwz r6,556(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 556);
	// lwz r7,548(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 548);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r8,544(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 544);
	// lwz r9,540(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 540);
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// lwz r3,536(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 536);
	// lwz r31,532(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 532);
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// lwz r4,520(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 520);
	// lwz r5,516(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 516);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lwz r6,512(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 512);
	// lwz r7,508(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 508);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r8,504(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 504);
	// lwz r9,500(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 500);
	// add r3,r10,r3
	ctx.r3.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lwz r10,496(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 496);
	// add r11,r3,r31
	ctx.r11.u64 = ctx.r3.u64 + ctx.r31.u64;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_82294944:
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82294948:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294950"))) PPC_WEAK_FUNC(sub_82294950);
PPC_FUNC_IMPL(__imp__sub_82294950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,17
	cr6.compare<int32_t>(ctx.r4.s32, 17, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// li r11,1
	ctx.r11.s64 = 1;
	// lhz r10,2902(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2902);
	// slw r11,r11,r4
	ctx.r11.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r4.u8 & 0x3F));
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// sth r11,2902(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2902, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294970"))) PPC_WEAK_FUNC(sub_82294970);
PPC_FUNC_IMPL(__imp__sub_82294970) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82294978;
	__savegprlr_28(ctx, base);
	// stwu r1,-1024(r1)
	ea = -1024 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,480
	ctx.r11.s64 = 480;
	// addi r10,r1,14
	ctx.r10.s64 = ctx.r1.s64 + 14;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8229498C:
	// clrlwi r11,r9,16
	ctx.r11.u64 = ctx.r9.u32 & 0xFFFF;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// sthu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x8229498c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8229498C;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r1,16
	ctx.r8.s64 = ctx.r1.s64 + 16;
loc_822949A4:
	// lhz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// clrlwi r30,r9,16
	ctx.r30.u64 = ctx.r9.u32 & 0xFFFF;
	// rotlwi r10,r6,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r6.u32, 2);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// cmplwi cr6,r11,480
	cr6.compare<uint32_t>(ctx.r11.u32, 480, xer);
	// lhz r7,886(r10)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + 886);
	// bge cr6,0x82294a08
	if (!cr6.lt) goto loc_82294A08;
	// subfic r10,r11,480
	xer.ca = ctx.r11.u32 <= 480;
	ctx.r10.s64 = 480 - ctx.r11.s64;
	// addi r5,r8,2
	ctx.r5.s64 = ctx.r8.s64 + 2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_822949D4:
	// lhz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r5.u32 + 0);
	// clrlwi r29,r7,16
	ctx.r29.u64 = ctx.r7.u32 & 0xFFFF;
	// rotlwi r10,r10,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lhz r10,886(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 886);
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, xer);
	// bge cr6,0x822949fc
	if (!cr6.lt) goto loc_822949FC;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// clrlwi r30,r31,16
	ctx.r30.u64 = ctx.r31.u32 & 0xFFFF;
loc_822949FC:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r5,r5,2
	ctx.r5.s64 = ctx.r5.s64 + 2;
	// bdnz 0x822949d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822949D4;
loc_82294A08:
	// clrlwi r10,r30,16
	ctx.r10.u64 = ctx.r30.u32 & 0xFFFF;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82294a28
	if (cr6.eq) goto loc_82294A28;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r1,16
	ctx.r9.s64 = ctx.r1.s64 + 16;
	// lhzx r7,r10,r9
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// sth r7,0(r8)
	PPC_STORE_U16(ctx.r8.u32 + 0, ctx.r7.u16);
	// sthx r6,r10,r9
	PPC_STORE_U16(ctx.r10.u32 + ctx.r9.u32, ctx.r6.u16);
loc_82294A28:
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// cmplwi cr6,r11,479
	cr6.compare<uint32_t>(ctx.r11.u32, 479, xer);
	// blt cr6,0x822949a4
	if (cr6.lt) goto loc_822949A4;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplwi cr6,r11,480
	cr6.compare<uint32_t>(ctx.r11.u32, 480, xer);
	// bge cr6,0x82294a68
	if (!cr6.lt) goto loc_82294A68;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,16
	ctx.r10.s64 = ctx.r1.s64 + 16;
	// lhzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,480
	cr6.compare<uint32_t>(ctx.r11.u32, 480, xer);
	// bge cr6,0x82294a68
	if (!cr6.lt) goto loc_82294A68;
	// addi r11,r11,221
	ctx.r11.s64 = ctx.r11.s64 + 221;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lhzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// b 0x82294a6c
	goto loc_82294A6C;
loc_82294A68:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82294A6C:
	// addi r1,r1,1024
	ctx.r1.s64 = ctx.r1.s64 + 1024;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82294A74"))) PPC_WEAK_FUNC(sub_82294A74);
PPC_FUNC_IMPL(__imp__sub_82294A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82294A78"))) PPC_WEAK_FUNC(sub_82294A78);
PPC_FUNC_IMPL(__imp__sub_82294A78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// addi r11,r11,1402
	ctx.r11.s64 = ctx.r11.s64 + 1402;
	// clrlwi r10,r5,16
	ctx.r10.u64 = ctx.r5.u32 & 0xFFFF;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r9,r11,r3
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// sthx r10,r11,r3
	PPC_STORE_U16(ctx.r11.u32 + ctx.r3.u32, ctx.r10.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294AA0"))) PPC_WEAK_FUNC(sub_82294AA0);
PPC_FUNC_IMPL(__imp__sub_82294AA0) {
	PPC_FUNC_PROLOGUE();
	// rlwinm r10,r4,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0x3FC;
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294AB4"))) PPC_WEAK_FUNC(sub_82294AB4);
PPC_FUNC_IMPL(__imp__sub_82294AB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82294AB8"))) PPC_WEAK_FUNC(sub_82294AB8);
PPC_FUNC_IMPL(__imp__sub_82294AB8) {
	PPC_FUNC_PROLOGUE();
	// rlwinm r10,r5,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0x3FC;
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stbx r4,r11,r3
	PPC_STORE_U8(ctx.r11.u32 + ctx.r3.u32, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294ACC"))) PPC_WEAK_FUNC(sub_82294ACC);
PPC_FUNC_IMPL(__imp__sub_82294ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82294AD0"))) PPC_WEAK_FUNC(sub_82294AD0);
PPC_FUNC_IMPL(__imp__sub_82294AD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82294AD8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r25,r3,17856
	ctx.r25.s64 = ctx.r3.s64 + 17856;
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
loc_82294AF0:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_82294AF4:
	// add r11,r29,r31
	ctx.r11.u64 = ctx.r29.u64 + ctx.r31.u64;
	// li r5,16
	ctx.r5.s64 = 16;
	// mulli r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 * 24;
	// add r30,r11,r28
	ctx.r30.u64 = ctx.r11.u64 + ctx.r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82294B10;
	sub_82A0FBE0(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stb r27,16(r30)
	PPC_STORE_U8(ctx.r30.u32 + 16, ctx.r27.u8);
	// stw r11,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r11.u32);
	// cmplwi cr6,r31,124
	cr6.compare<uint32_t>(ctx.r31.u32, 124, xer);
	// blt cr6,0x82294af4
	if (cr6.lt) goto loc_82294AF4;
	// addi r29,r29,124
	ctx.r29.s64 = ctx.r29.s64 + 124;
	// stbx r27,r25,r26
	PPC_STORE_U8(ctx.r25.u32 + ctx.r26.u32, ctx.r27.u8);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmplwi cr6,r29,744
	cr6.compare<uint32_t>(ctx.r29.u32, 744, xer);
	// blt cr6,0x82294af0
	if (cr6.lt) goto loc_82294AF0;
	// addi r3,r28,17862
	ctx.r3.s64 = ctx.r28.s64 + 17862;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82294B4C;
	sub_82A0FBE0(ctx, base);
	// stb r27,17878(r28)
	PPC_STORE_U8(ctx.r28.u32 + 17878, ctx.r27.u8);
	// stb r27,17879(r28)
	PPC_STORE_U8(ctx.r28.u32 + 17879, ctx.r27.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82294B5C"))) PPC_WEAK_FUNC(sub_82294B5C);
PPC_FUNC_IMPL(__imp__sub_82294B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82294B60"))) PPC_WEAK_FUNC(sub_82294B60);
PPC_FUNC_IMPL(__imp__sub_82294B60) {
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
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// mulli r10,r10,124
	ctx.r10.s64 = ctx.r10.s64 * 124;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// mulli r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 * 24;
	// add r31,r11,r3
	ctx.r31.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stw r4,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r4.u32);
	// beq cr6,0x82294b9c
	if (cr6.eq) goto loc_82294B9C;
	// rlwinm. r11,r4,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82294bb4
	if (!cr0.eq) goto loc_82294BB4;
loc_82294B9C:
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82294BAC;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r11.u8);
loc_82294BB4:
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

__attribute__((alias("__imp__sub_82294BC8"))) PPC_WEAK_FUNC(sub_82294BC8);
PPC_FUNC_IMPL(__imp__sub_82294BC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// addi r10,r1,-16
	ctx.r10.s64 = ctx.r1.s64 + -16;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r11.u64);
	// std r11,8(r10)
	PPC_STORE_U64(ctx.r10.u32 + 8, ctx.r11.u64);
loc_82294BE4:
	// mulli r11,r8,18
	ctx.r11.s64 = ctx.r8.s64 * 18;
	// add r10,r11,r6
	ctx.r10.u64 = ctx.r11.u64 + ctx.r6.u64;
	// addi r11,r1,-16
	ctx.r11.s64 = ctx.r1.s64 + -16;
	// addi r10,r10,17862
	ctx.r10.s64 = ctx.r10.s64 + 17862;
	// addi r9,r11,16
	ctx.r9.s64 = ctx.r11.s64 + 16;
loc_82294BF8:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r7,r5,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r5.s64;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82294c18
	if (!cr0.eq) goto loc_82294C18;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82294bf8
	if (!cr6.eq) goto loc_82294BF8;
loc_82294C18:
	// cmpwi r7,0
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x82294c2c
	if (cr0.eq) goto loc_82294C2C;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
loc_82294C2C:
	// addi r11,r8,1
	ctx.r11.s64 = ctx.r8.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82294be4
	if (cr6.lt) goto loc_82294BE4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294C44"))) PPC_WEAK_FUNC(sub_82294C44);
PPC_FUNC_IMPL(__imp__sub_82294C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82294C48"))) PPC_WEAK_FUNC(sub_82294C48);
PPC_FUNC_IMPL(__imp__sub_82294C48) {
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
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82294c80
	if (cr6.eq) goto loc_82294C80;
loc_82294C78:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82294d44
	goto loc_82294D44;
loc_82294C80:
	// lbz r11,1(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// lbz r10,1(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294c78
	if (!cr6.eq) goto loc_82294C78;
	// lbz r11,2(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2);
	// lbz r10,2(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294c78
	if (!cr6.eq) goto loc_82294C78;
	// lbz r11,3(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3);
	// lbz r10,3(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294c78
	if (!cr6.eq) goto loc_82294C78;
	// lbz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// lbz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294c78
	if (!cr6.eq) goto loc_82294C78;
	// lbz r11,5(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 5);
	// lbz r10,5(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294c78
	if (!cr6.eq) goto loc_82294C78;
	// bl 0x82305bc8
	ctx.lr = 0x82294CD4;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82294ce8
	if (!cr6.eq) goto loc_82294CE8;
	// lfs f31,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f31.f64 = double(temp.f32);
	// b 0x82294cec
	goto loc_82294CEC;
loc_82294CE8:
	// lfs f31,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f31.f64 = double(temp.f32);
loc_82294CEC:
	// bl 0x82305bc8
	ctx.lr = 0x82294CF0;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82294d04
	if (!cr6.eq) goto loc_82294D04;
	// lfs f0,12(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82294d08
	goto loc_82294D08;
loc_82294D04:
	// lfs f0,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
loc_82294D08:
	// fcmpu cr6,f31,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bne cr6,0x82294c78
	if (!cr6.eq) goto loc_82294C78;
	// lbz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 16);
	// lbz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294c78
	if (!cr6.eq) goto loc_82294C78;
	// lbz r11,17(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 17);
	// lbz r10,17(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 17);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294c78
	if (!cr6.eq) goto loc_82294C78;
	// lbz r11,18(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 18);
	// lbz r10,18(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 18);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82294D44:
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

__attribute__((alias("__imp__sub_82294D60"))) PPC_WEAK_FUNC(sub_82294D60);
PPC_FUNC_IMPL(__imp__sub_82294D60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stb r4,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r4.u8);
	// rlwinm r10,r4,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0x3FC;
	// addi r11,r11,10224
	ctx.r11.s64 = ctx.r11.s64 + 10224;
	// li r9,120
	ctx.r9.s64 = 120;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82294D88"))) PPC_WEAK_FUNC(sub_82294D88);
PPC_FUNC_IMPL(__imp__sub_82294D88) {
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
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x8228f2c8
	ctx.lr = 0x82294DA4;
	sub_8228F2C8(ctx, base);
	// li r9,7
	ctx.r9.s64 = 7;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r31,1260
	ctx.r11.s64 = ctx.r31.s64 + 1260;
	// stb r10,1260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1260, ctx.r10.u8);
	// li r8,255
	ctx.r8.s64 = 255;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// stb r10,1261(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1261, ctx.r10.u8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82294DC4:
	// stb r8,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r8.u8);
	// stb r8,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r8.u8);
	// stb r8,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r8.u8);
	// stb r8,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r8.u8);
	// stbu r10,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r10.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82294dc4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82294DC4;
	// li r9,2
	ctx.r9.s64 = 2;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// addi r7,r31,1318
	ctx.r7.s64 = ctx.r31.s64 + 1318;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82294DEC:
	// stbx r8,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82294dec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82294DEC;
	// li r9,32
	ctx.r9.s64 = 32;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// addi r8,r31,1320
	ctx.r8.s64 = ctx.r31.s64 + 1320;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82294E08:
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82294e08
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82294E08;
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

__attribute__((alias("__imp__sub_82294E28"))) PPC_WEAK_FUNC(sub_82294E28);
PPC_FUNC_IMPL(__imp__sub_82294E28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82294E30;
	__savegprlr_29(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r7,15
	ctx.r7.s64 = 15;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// stb r10,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r10.u8);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r10.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r7,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r7.u8);
	// li r4,36
	ctx.r4.s64 = 36;
	// stb r10,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r10.u8);
	// li r5,3
	ctx.r5.s64 = 3;
	// stb r8,14(r3)
	PPC_STORE_U8(ctx.r3.u32 + 14, ctx.r8.u8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// li r6,100
	ctx.r6.s64 = 100;
	// li r31,4
	ctx.r31.s64 = 4;
	// stb r8,13(r3)
	PPC_STORE_U8(ctx.r3.u32 + 13, ctx.r8.u8);
	// li r30,-1
	ctx.r30.s64 = -1;
	// stb r7,17(r3)
	PPC_STORE_U8(ctx.r3.u32 + 17, ctx.r7.u8);
	// li r29,19
	ctx.r29.s64 = 19;
	// stb r11,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r11.u8);
	// lis r9,0
	ctx.r9.s64 = 0;
	// stb r11,19(r3)
	PPC_STORE_U8(ctx.r3.u32 + 19, ctx.r11.u8);
	// stb r11,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r11.u8);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// stb r4,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r4.u8);
	// addi r7,r3,15
	ctx.r7.s64 = ctx.r3.s64 + 15;
	// stb r5,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r5.u8);
	// addi r10,r3,28
	ctx.r10.s64 = ctx.r3.s64 + 28;
	// stb r31,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r31.u8);
	// ori r9,r9,65535
	ctx.r9.u64 = ctx.r9.u64 | 65535;
	// stb r6,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r6.u8);
	// stb r6,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r6.u8);
	// sth r30,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r30.u16);
	// stb r4,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r4.u8);
	// stb r29,18(r3)
	PPC_STORE_U8(ctx.r3.u32 + 18, ctx.r29.u8);
	// stb r5,21(r3)
	PPC_STORE_U8(ctx.r3.u32 + 21, ctx.r5.u8);
loc_82294EC0:
	// stbx r11,r7,r8
	PPC_STORE_U8(ctx.r7.u32 + ctx.r8.u32, ctx.r11.u8);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// sth r9,-6(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6, ctx.r9.u16);
	// sth r9,-2(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2, ctx.r9.u16);
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82294ec0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82294EC0;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82294EDC"))) PPC_WEAK_FUNC(sub_82294EDC);
PPC_FUNC_IMPL(__imp__sub_82294EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82294EE0"))) PPC_WEAK_FUNC(sub_82294EE0);
PPC_FUNC_IMPL(__imp__sub_82294EE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82294ef8
	if (cr6.eq) goto loc_82294EF8;
loc_82294EF0:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82294f3c
	goto loc_82294F3C;
loc_82294EF8:
	// lbz r11,1(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 1);
	// lbz r10,1(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294ef0
	if (!cr6.eq) goto loc_82294EF0;
	// lbz r11,2(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 2);
	// lbz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294ef0
	if (!cr6.eq) goto loc_82294EF0;
	// lbz r11,3(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 3);
	// lbz r10,3(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294ef0
	if (!cr6.eq) goto loc_82294EF0;
	// lbz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 4);
	// lbz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82294F3C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82294f4c
	if (!cr0.eq) goto loc_82294F4C;
loc_82294F44:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82294F4C:
	// lbz r11,10(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 10);
	// lbz r10,10(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lbz r11,11(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 11);
	// lbz r10,11(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 11);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lbz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 12);
	// lbz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lbz r11,13(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 13);
	// lbz r10,13(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lbz r11,14(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 14);
	// lbz r10,14(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 14);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lbz r11,17(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 17);
	// lbz r10,17(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lbz r11,18(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 18);
	// lbz r10,18(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 18);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lbz r11,19(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 19);
	// lbz r10,19(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 19);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lbz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 20);
	// lbz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 20);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lbz r11,21(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 21);
	// lbz r10,21(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 21);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r8,r4,15
	ctx.r8.s64 = ctx.r4.s64 + 15;
	// addi r7,r3,15
	ctx.r7.s64 = ctx.r3.s64 + 15;
	// addi r9,r4,30
	ctx.r9.s64 = ctx.r4.s64 + 30;
	// addi r11,r3,22
	ctx.r11.s64 = ctx.r3.s64 + 22;
	// subf r6,r3,r4
	ctx.r6.s64 = ctx.r4.s64 - ctx.r3.s64;
loc_82295004:
	// lbzx r5,r7,r10
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r10.u32);
	// lbzx r4,r8,r10
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r10.u32);
	// cmplw cr6,r5,r4
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r4.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lhzx r5,r6,r11
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r11.u32);
	// lhz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lhz r5,-4(r9)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r9.u32 + -4);
	// lhz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// lhz r5,0(r9)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// lhz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8);
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// bne cr6,0x82294f44
	if (!cr6.eq) goto loc_82294F44;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// blt cr6,0x82295004
	if (cr6.lt) goto loc_82295004;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82295060"))) PPC_WEAK_FUNC(sub_82295060);
PPC_FUNC_IMPL(__imp__sub_82295060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82295068;
	__savegprlr_29(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82295088;
	sub_821BABE8(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r10,r11,4712
	ctx.r10.s64 = ctx.r11.s64 + 4712;
	// addi r8,r10,16
	ctx.r8.s64 = ctx.r10.s64 + 16;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// rotlwi r9,r11,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// lbzx r8,r9,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r8.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x822950e0
	if (cr0.eq) goto loc_822950E0;
	// mulli r11,r11,65
	ctx.r11.s64 = ctx.r11.s64 * 65;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r4,r11,-7627
	ctx.r4.s64 = ctx.r11.s64 + -7627;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_822950B8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x822950b8
	if (!cr6.eq) goto loc_822950B8;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x822950DC;
	sub_821BB018(ctx, base);
	// b 0x822950f0
	goto loc_822950F0;
loc_822950E0:
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwzx r4,r9,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x82441428
	ctx.lr = 0x822950F0;
	sub_82441428(ctx, base);
loc_822950F0:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ff498
	ctx.lr = 0x822950FC;
	sub_821FF498(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x8229510C;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82295118"))) PPC_WEAK_FUNC(sub_82295118);
PPC_FUNC_IMPL(__imp__sub_82295118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82295120;
	__savegprlr_28(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82295140;
	sub_821BABE8(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r30,r11,4712
	ctx.r30.s64 = ctx.r11.s64 + 4712;
	// addi r9,r30,16
	ctx.r9.s64 = ctx.r30.s64 + 16;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// rotlwi r10,r11,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x822951a4
	if (cr0.eq) goto loc_822951A4;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r4,r11,-27297
	ctx.r4.s64 = ctx.r11.s64 + -27297;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82295170:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82295170
	if (!cr6.eq) goto loc_82295170;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82295194;
	sub_821BB018(ctx, base);
loc_82295194:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821ff498
	ctx.lr = 0x822951A0;
	sub_821FF498(ctx, base);
	// b 0x8229556c
	goto loc_8229556C;
loc_822951A4:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// lis r9,278
	ctx.r9.s64 = 18219008;
	// ori r4,r9,397
	ctx.r4.u64 = ctx.r9.u64 | 397;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// bne cr6,0x822951c8
	if (!cr6.eq) goto loc_822951C8;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82441428
	ctx.lr = 0x822951C4;
	sub_82441428(ctx, base);
	// b 0x82295194
	goto loc_82295194;
loc_822951C8:
	// addi r11,r30,20
	ctx.r11.s64 = ctx.r30.s64 + 20;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x822951ec
	if (!cr6.eq) goto loc_822951EC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x822951E8;
	sub_821BA028(ctx, base);
	// b 0x8229556c
	goto loc_8229556C;
loc_822951EC:
	// lis r31,-31886
	ctx.r31.s64 = -2089680896;
	// lwz r3,30720(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x822951F8;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821ba028
	ctx.lr = 0x82295204;
	sub_821BA028(ctx, base);
	// lis r11,278
	ctx.r11.s64 = 18219008;
	// addi r9,r30,8
	ctx.r9.s64 = ctx.r30.s64 + 8;
	// ori r10,r11,335
	ctx.r10.u64 = ctx.r11.u64 | 335;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// lwzx r4,r11,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82295274
	if (!cr6.eq) goto loc_82295274;
	// addi r9,r30,28
	ctx.r9.s64 = ctx.r30.s64 + 28;
	// lwz r8,196(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lis r7,-32240
	ctx.r7.s64 = -2112880640;
	// lwz r5,176(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r8,16
	cr6.compare<uint32_t>(ctx.r8.u32, 16, xer);
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lfs f0,-12980(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -12980);
	ctx.f0.f64 = double(temp.f32);
	// std r11,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r11.u64);
	// lfd f13,128(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bge cr6,0x8229525c
	if (!cr6.lt) goto loc_8229525C;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
loc_8229525C:
	// stfd f1,40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82441428
	ctx.lr = 0x82295270;
	sub_82441428(ctx, base);
	// b 0x82295550
	goto loc_82295550;
loc_82295274:
	// lis r10,278
	ctx.r10.s64 = 18219008;
	// ori r10,r10,351
	ctx.r10.u64 = ctx.r10.u64 | 351;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82295298
	if (!cr6.eq) goto loc_82295298;
	// addi r9,r30,28
	ctx.r9.s64 = ctx.r30.s64 + 28;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// lwzx r5,r11,r9
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// b 0x82295308
	goto loc_82295308;
loc_82295298:
	// addi r10,r30,24
	ctx.r10.s64 = ctx.r30.s64 + 24;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82295314
	if (!cr6.eq) goto loc_82295314;
	// addi r10,r30,28
	ctx.r10.s64 = ctx.r30.s64 + 28;
	// lwzx r6,r11,r10
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x822952f4
	if (!cr6.eq) goto loc_822952F4;
	// addi r10,r30,20
	ctx.r10.s64 = ctx.r30.s64 + 20;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x822952d4
	if (!cr6.eq) goto loc_822952D4;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82441428
	ctx.lr = 0x822952D0;
	sub_82441428(ctx, base);
	// b 0x82295550
	goto loc_82295550;
loc_822952D4:
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r5,176(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x822952e8
	if (!cr6.lt) goto loc_822952E8;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
loc_822952E8:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82441428
	ctx.lr = 0x822952F0;
	sub_82441428(ctx, base);
	// b 0x82295550
	goto loc_82295550;
loc_822952F4:
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r5,176(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82295308
	if (!cr6.lt) goto loc_82295308;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
loc_82295308:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82441428
	ctx.lr = 0x82295310;
	sub_82441428(ctx, base);
	// b 0x82295550
	goto loc_82295550;
loc_82295314:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82295324;
	sub_821BABE8(ctx, base);
	// lbz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// addi r11,r30,24
	ctx.r11.s64 = ctx.r30.s64 + 24;
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addis r11,r4,-102
	ctx.r11.s64 = ctx.r4.s64 + -6684672;
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8229547c
	if (cr0.eq) goto loc_8229547C;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8229544c
	if (cr6.eq) goto loc_8229544C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8229541c
	if (cr6.eq) goto loc_8229541C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x822953ec
	if (cr6.eq) goto loc_822953EC;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x822953bc
	if (cr6.eq) goto loc_822953BC;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x8229538c
	if (cr6.eq) goto loc_8229538C;
	// lwz r3,30720(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x82295370;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82295378:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82295378
	if (!cr6.eq) goto loc_82295378;
	// b 0x822954a8
	goto loc_822954A8;
loc_8229538C:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82410f88
	ctx.lr = 0x822953A0;
	sub_82410F88(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_822953A8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x822953a8
	if (!cr6.eq) goto loc_822953A8;
	// b 0x822954a8
	goto loc_822954A8;
loc_822953BC:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82410f88
	ctx.lr = 0x822953D0;
	sub_82410F88(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_822953D8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x822953d8
	if (!cr6.eq) goto loc_822953D8;
	// b 0x822954a8
	goto loc_822954A8;
loc_822953EC:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x82410f88
	ctx.lr = 0x82295400;
	sub_82410F88(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82295408:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82295408
	if (!cr6.eq) goto loc_82295408;
	// b 0x822954a8
	goto loc_822954A8;
loc_8229541C:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82410f88
	ctx.lr = 0x82295430;
	sub_82410F88(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82295438:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82295438
	if (!cr6.eq) goto loc_82295438;
	// b 0x822954a8
	goto loc_822954A8;
loc_8229544C:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,27
	ctx.r3.s64 = 27;
	// bl 0x82410f88
	ctx.lr = 0x82295460;
	sub_82410F88(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82295468:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82295468
	if (!cr6.eq) goto loc_82295468;
	// b 0x822954a8
	goto loc_822954A8;
loc_8229547C:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x82410f88
	ctx.lr = 0x82295490;
	sub_82410F88(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82295498:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82295498
	if (!cr6.eq) goto loc_82295498;
loc_822954A8:
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x822954BC;
	sub_821BB018(ctx, base);
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// addi r10,r30,28
	ctx.r10.s64 = ctx.r30.s64 + 28;
	// lwz r6,208(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// lwzx r7,r11,r10
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// lwz r10,228(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// bne cr6,0x82295510
	if (!cr6.eq) goto loc_82295510;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bge cr6,0x822954e8
	if (!cr6.lt) goto loc_822954E8;
	// addi r6,r1,208
	ctx.r6.s64 = ctx.r1.s64 + 208;
loc_822954E8:
	// lwz r10,196(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r5,176(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bge cr6,0x822954fc
	if (!cr6.lt) goto loc_822954FC;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
loc_822954FC:
	// addi r10,r30,8
	ctx.r10.s64 = ctx.r30.s64 + 8;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82441428
	ctx.lr = 0x8229550C;
	sub_82441428(ctx, base);
	// b 0x82295540
	goto loc_82295540;
loc_82295510:
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bge cr6,0x8229551c
	if (!cr6.lt) goto loc_8229551C;
	// addi r6,r1,208
	ctx.r6.s64 = ctx.r1.s64 + 208;
loc_8229551C:
	// lwz r10,196(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r5,176(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bge cr6,0x82295530
	if (!cr6.lt) goto loc_82295530;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
loc_82295530:
	// addi r10,r30,8
	ctx.r10.s64 = ctx.r30.s64 + 8;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82441428
	ctx.lr = 0x82295540;
	sub_82441428(ctx, base);
loc_82295540:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82295550;
	sub_821BABE8(ctx, base);
loc_82295550:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821ff498
	ctx.lr = 0x8229555C;
	sub_821FF498(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x8229556C;
	sub_821BABE8(ctx, base);
loc_8229556C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x8229557C;
	sub_821BABE8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82295588"))) PPC_WEAK_FUNC(sub_82295588);
PPC_FUNC_IMPL(__imp__sub_82295588) {
	PPC_FUNC_PROLOGUE();
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// li r5,64
	ctx.r5.s64 = 64;
	// mulli r11,r11,65
	ctx.r11.s64 = ctx.r11.s64 * 65;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,-7627
	ctx.r3.s64 = ctx.r11.s64 + -7627;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822955A0"))) PPC_WEAK_FUNC(sub_822955A0);
PPC_FUNC_IMPL(__imp__sub_822955A0) {
	PPC_FUNC_PROLOGUE();
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// li r5,255
	ctx.r5.s64 = 255;
	// rotlwi r11,r11,8
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 8);
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,-27297
	ctx.r3.s64 = ctx.r11.s64 + -27297;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822955B8"))) PPC_WEAK_FUNC(sub_822955B8);
PPC_FUNC_IMPL(__imp__sub_822955B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lbz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// addi r11,r11,4712
	ctx.r11.s64 = ctx.r11.s64 + 4712;
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,7
	cr6.compare<uint32_t>(ctx.r3.u32, 7, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822955E0"))) PPC_WEAK_FUNC(sub_822955E0);
PPC_FUNC_IMPL(__imp__sub_822955E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x822955f8
	if (!cr6.eq) goto loc_822955F8;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_822955F8:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82295614
	if (cr6.eq) goto loc_82295614;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x82295614
	if (cr6.eq) goto loc_82295614;
	// lbz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// blr 
	return;
loc_82295614:
	// lbz r3,2(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229561C"))) PPC_WEAK_FUNC(sub_8229561C);
PPC_FUNC_IMPL(__imp__sub_8229561C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295620"))) PPC_WEAK_FUNC(sub_82295620);
PPC_FUNC_IMPL(__imp__sub_82295620) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8229564c
	if (cr6.eq) goto loc_8229564C;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x8229564c
	if (cr6.eq) goto loc_8229564C;
	// stb r4,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r4.u8);
	// blr 
	return;
loc_8229564C:
	// stb r4,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82295654"))) PPC_WEAK_FUNC(sub_82295654);
PPC_FUNC_IMPL(__imp__sub_82295654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295658"))) PPC_WEAK_FUNC(sub_82295658);
PPC_FUNC_IMPL(__imp__sub_82295658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82295690
	if (cr6.lt) goto loc_82295690;
	// cmpwi cr6,r4,12
	cr6.compare<int32_t>(ctx.r4.s32, 12, xer);
	// bge cr6,0x82295690
	if (!cr6.lt) goto loc_82295690;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82295690
	if (cr6.lt) goto loc_82295690;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// bge cr6,0x82295690
	if (!cr6.lt) goto loc_82295690;
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// b 0x82295694
	goto loc_82295694;
loc_82295690:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82295694:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,-1
	ctx.r3.s64 = -1;
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822956A8"))) PPC_WEAK_FUNC(sub_822956A8);
PPC_FUNC_IMPL(__imp__sub_822956A8) {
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
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
loc_822956C4:
	// li r5,0
	ctx.r5.s64 = 0;
loc_822956C8:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x822956fc
	if (cr6.lt) goto loc_822956FC;
	// cmpwi cr6,r10,48
	cr6.compare<int32_t>(ctx.r10.s32, 48, xer);
	// bge cr6,0x822956fc
	if (!cr6.lt) goto loc_822956FC;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x822956fc
	if (cr6.lt) goto loc_822956FC;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// bge cr6,0x822956fc
	if (!cr6.lt) goto loc_822956FC;
	// add r11,r10,r5
	ctx.r11.u64 = ctx.r10.u64 + ctx.r5.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// b 0x82295700
	goto loc_82295700;
loc_822956FC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82295700:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r9,-1
	ctx.r9.s64 = -1;
	// beq cr6,0x82295710
	if (cr6.eq) goto loc_82295710;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82295710:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82295744
	if (cr6.lt) goto loc_82295744;
	// cmpwi cr6,r10,48
	cr6.compare<int32_t>(ctx.r10.s32, 48, xer);
	// bge cr6,0x82295744
	if (!cr6.lt) goto loc_82295744;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82295744
	if (cr6.lt) goto loc_82295744;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// bge cr6,0x82295744
	if (!cr6.lt) goto loc_82295744;
	// add r11,r10,r5
	ctx.r11.u64 = ctx.r10.u64 + ctx.r5.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// b 0x82295748
	goto loc_82295748;
loc_82295744:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82295748:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82295758
	if (!cr6.eq) goto loc_82295758;
	// li r11,-1
	ctx.r11.s64 = -1;
	// b 0x8229575c
	goto loc_8229575C;
loc_82295758:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8229575C:
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// bne cr6,0x822957b0
	if (!cr6.eq) goto loc_822957B0;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82295658
	ctx.lr = 0x8229576C;
	sub_82295658(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82295658
	ctx.lr = 0x82295778;
	sub_82295658(ctx, base);
	// cmpw cr6,r3,r9
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r9.s32, xer);
	// bne cr6,0x822957b0
	if (!cr6.eq) goto loc_822957B0;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// blt cr6,0x822956c8
	if (cr6.lt) goto loc_822956C8;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r10,48
	cr6.compare<int32_t>(ctx.r10.s32, 48, xer);
	// blt cr6,0x822956c4
	if (cr6.lt) goto loc_822956C4;
	// li r3,1
	ctx.r3.s64 = 1;
loc_822957A0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_822957B0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822957a0
	goto loc_822957A0;
}

__attribute__((alias("__imp__sub_822957B8"))) PPC_WEAK_FUNC(sub_822957B8);
PPC_FUNC_IMPL(__imp__sub_822957B8) {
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
	// li r11,5730
	ctx.r11.s64 = 5730;
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// sth r11,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r11.u16);
	// stb r10,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r10.u8);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,5
	ctx.r3.s64 = ctx.r3.s64 + 5;
	// bl 0x82a0fbe0
	ctx.lr = 0x822957EC;
	sub_82A0FBE0(ctx, base);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,261
	ctx.r3.s64 = ctx.r31.s64 + 261;
	// bl 0x82a0fbe0
	ctx.lr = 0x822957FC;
	sub_82A0FBE0(ctx, base);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,517
	ctx.r3.s64 = ctx.r31.s64 + 517;
	// bl 0x82a0fbe0
	ctx.lr = 0x8229580C;
	sub_82A0FBE0(ctx, base);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,773
	ctx.r3.s64 = ctx.r31.s64 + 773;
	// bl 0x82a0fbe0
	ctx.lr = 0x8229581C;
	sub_82A0FBE0(ctx, base);
	// li r5,49
	ctx.r5.s64 = 49;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1029
	ctx.r3.s64 = ctx.r31.s64 + 1029;
	// bl 0x82a0fbe0
	ctx.lr = 0x8229582C;
	sub_82A0FBE0(ctx, base);
	// li r10,50
	ctx.r10.s64 = 50;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r31,1084
	ctx.r9.s64 = ctx.r31.s64 + 1084;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// stb r11,1078(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1078, ctx.r11.u8);
	// addi r9,r9,-2
	ctx.r9.s64 = ctx.r9.s64 + -2;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r11,1080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1080, ctx.r11.u32);
loc_82295850:
	// sthu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82295850
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82295850;
	// li r10,10
	ctx.r10.s64 = 10;
	// addi r9,r31,1184
	ctx.r9.s64 = ctx.r31.s64 + 1184;
	// addi r9,r9,-2
	ctx.r9.s64 = ctx.r9.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82295868:
	// sthu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82295868
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82295868;
	// li r9,5
	ctx.r9.s64 = 5;
	// stb r11,1204(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1204, ctx.r11.u8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,1205(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1205, ctx.r11.u8);
	// addi r8,r31,1206
	ctx.r8.s64 = ctx.r31.s64 + 1206;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82295888:
	// stbx r11,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82295888
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82295888;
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

__attribute__((alias("__imp__sub_822958A8"))) PPC_WEAK_FUNC(sub_822958A8);
PPC_FUNC_IMPL(__imp__sub_822958A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r5,48
	ctx.r5.s64 = 48;
	// addi r3,r3,1029
	ctx.r3.s64 = ctx.r3.s64 + 1029;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822958BC"))) PPC_WEAK_FUNC(sub_822958BC);
PPC_FUNC_IMPL(__imp__sub_822958BC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822958C0"))) PPC_WEAK_FUNC(sub_822958C0);
PPC_FUNC_IMPL(__imp__sub_822958C0) {
	PPC_FUNC_PROLOGUE();
	// li r5,1150
	ctx.r5.s64 = 1150;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822958CC"))) PPC_WEAK_FUNC(sub_822958CC);
PPC_FUNC_IMPL(__imp__sub_822958CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822958D0"))) PPC_WEAK_FUNC(sub_822958D0);
PPC_FUNC_IMPL(__imp__sub_822958D0) {
	PPC_FUNC_PROLOGUE();
	// mulli r11,r4,115
	ctx.r11.s64 = ctx.r4.s64 * 115;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822958DC"))) PPC_WEAK_FUNC(sub_822958DC);
PPC_FUNC_IMPL(__imp__sub_822958DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822958E0"))) PPC_WEAK_FUNC(sub_822958E0);
PPC_FUNC_IMPL(__imp__sub_822958E0) {
	PPC_FUNC_PROLOGUE();
	// mulli r11,r5,115
	ctx.r11.s64 = ctx.r5.s64 * 115;
	// li r5,114
	ctx.r5.s64 = 114;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822958F0"))) PPC_WEAK_FUNC(sub_822958F0);
PPC_FUNC_IMPL(__imp__sub_822958F0) {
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
	// lhz r11,268(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 268);
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// clrlwi. r11,r11,28
	ctx.r11.u64 = ctx.r11.u32 & 0xF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,272(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 272);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// rlwinm r4,r11,15,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// li r6,1
	ctx.r6.s64 = 1;
	// beq 0x82295928
	if (cr0.eq) goto loc_82295928;
	// li r6,0
	ctx.r6.s64 = 0;
loc_82295928:
	// bl 0x82292b40
	ctx.lr = 0x8229592C;
	sub_82292B40(ctx, base);
	// clrlwi r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
	// li r11,100
	ctx.r11.s64 = 100;
	// mulli r10,r10,90
	ctx.r10.s64 = ctx.r10.s64 * 90;
	// divw r10,r10,r11
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// subfic r10,r10,100
	xer.ca = ctx.r10.u32 <= 100;
	ctx.r10.s64 = 100 - ctx.r10.s64;
	// lwz r8,64(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 64);
	// mullw r10,r10,r8
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r8.s32);
	// divwu r11,r10,r11
	ctx.r11.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// stw r11,64(r9)
	PPC_STORE_U32(ctx.r9.u32 + 64, ctx.r11.u32);
	// stw r11,236(r9)
	PPC_STORE_U32(ctx.r9.u32 + 236, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82295964"))) PPC_WEAK_FUNC(sub_82295964);
PPC_FUNC_IMPL(__imp__sub_82295964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295968"))) PPC_WEAK_FUNC(sub_82295968);
PPC_FUNC_IMPL(__imp__sub_82295968) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82295970;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,5992
	ctx.r11.s64 = 5992;
	// li r31,0
	ctx.r31.s64 = 0;
	// subfic r26,r3,-4038
	xer.ca = ctx.r3.u32 <= 4294963258;
	ctx.r26.s64 = -4038 - ctx.r3.s64;
	// sth r11,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r11.u16);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// addi r30,r3,5472
	ctx.r30.s64 = ctx.r3.s64 + 5472;
	// addi r27,r3,8
	ctx.r27.s64 = ctx.r3.s64 + 8;
	// subfic r25,r3,-5472
	xer.ca = ctx.r3.u32 <= 4294961824;
	ctx.r25.s64 = -5472 - ctx.r3.s64;
	// addi r24,r3,2712
	ctx.r24.s64 = ctx.r3.s64 + 2712;
loc_8229599C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82294d88
	ctx.lr = 0x822959A4;
	sub_82294D88(ctx, base);
	// li r10,32
	ctx.r10.s64 = 32;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stbx r31,r24,r28
	PPC_STORE_U8(ctx.r24.u32 + ctx.r28.u32, ctx.r31.u8);
	// addi r9,r30,-896
	ctx.r9.s64 = ctx.r30.s64 + -896;
	// addi r8,r30,64
	ctx.r8.s64 = ctx.r30.s64 + 64;
	// addi r7,r30,128
	ctx.r7.s64 = ctx.r30.s64 + 128;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r6,r30,192
	ctx.r6.s64 = ctx.r30.s64 + 192;
	// add r5,r25,r30
	ctx.r5.u64 = ctx.r25.u64 + ctx.r30.u64;
	// add r4,r26,r30
	ctx.r4.u64 = ctx.r26.u64 + ctx.r30.u64;
loc_822959CC:
	// add r10,r5,r11
	ctx.r10.u64 = ctx.r5.u64 + ctx.r11.u64;
	// add r3,r4,r11
	ctx.r3.u64 = ctx.r4.u64 + ctx.r11.u64;
	// addi r10,r10,620
	ctx.r10.s64 = ctx.r10.s64 + 620;
	// li r23,2
	ctx.r23.s64 = 2;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// stbx r23,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r23.u8);
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// stb r31,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r31.u8);
	// stb r31,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r31.u8);
	// stb r31,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r31.u8);
	// stb r31,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, ctx.r31.u8);
	// stw r31,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r31.u32);
	// stbx r31,r30,r11
	PPC_STORE_U8(ctx.r30.u32 + ctx.r11.u32, ctx.r31.u8);
	// stbx r31,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r31.u8);
	// stbx r31,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r31.u8);
	// stbx r31,r6,r11
	PPC_STORE_U8(ctx.r6.u32 + ctx.r11.u32, ctx.r31.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwx r31,r3,r29
	PPC_STORE_U32(ctx.r3.u32 + ctx.r29.u32, ctx.r31.u32);
	// bdnz 0x822959cc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822959CC;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r27,r27,1352
	ctx.r27.s64 = ctx.r27.s64 + 1352;
	// addi r30,r30,32
	ctx.r30.s64 = ctx.r30.s64 + 32;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// blt cr6,0x8229599c
	if (cr6.lt) goto loc_8229599C;
	// addi r5,r29,2750
	ctx.r5.s64 = ctx.r29.s64 + 2750;
	// addi r4,r29,2715
	ctx.r4.s64 = ctx.r29.s64 + 2715;
	// li r28,8
	ctx.r28.s64 = 8;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82295A40:
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r30,2(r4)
	PPC_STORE_U8(ctx.r4.u32 + 2, ctx.r30.u8);
	// li r10,13
	ctx.r10.s64 = 13;
	// stb r11,1(r4)
	PPC_STORE_U8(ctx.r4.u32 + 1, ctx.r11.u8);
	// addi r3,r5,18
	ctx.r3.s64 = ctx.r5.s64 + 18;
	// stb r10,3(r4)
	PPC_STORE_U8(ctx.r4.u32 + 3, ctx.r10.u8);
	// stbu r31,4(r4)
	ea = 4 + ctx.r4.u32;
	PPC_STORE_U8(ea, ctx.r31.u8);
	ctx.r4.u32 = ea;
	// stb r30,-2(r5)
	PPC_STORE_U8(ctx.r5.u32 + -2, ctx.r30.u8);
	// stb r31,-1(r5)
	PPC_STORE_U8(ctx.r5.u32 + -1, ctx.r31.u8);
	// stb r31,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r31.u8);
	// stb r31,1(r5)
	PPC_STORE_U8(ctx.r5.u32 + 1, ctx.r31.u8);
	// stb r30,2(r5)
	PPC_STORE_U8(ctx.r5.u32 + 2, ctx.r30.u8);
	// stb r31,3(r5)
	PPC_STORE_U8(ctx.r5.u32 + 3, ctx.r31.u8);
	// sth r31,4(r5)
	PPC_STORE_U16(ctx.r5.u32 + 4, ctx.r31.u16);
	// sth r31,6(r5)
	PPC_STORE_U16(ctx.r5.u32 + 6, ctx.r31.u16);
	// stb r31,8(r5)
	PPC_STORE_U8(ctx.r5.u32 + 8, ctx.r31.u8);
	// stw r30,10(r5)
	PPC_STORE_U32(ctx.r5.u32 + 10, ctx.r30.u32);
	// stw r31,14(r5)
	PPC_STORE_U32(ctx.r5.u32 + 14, ctx.r31.u32);
	// bl 0x82297358
	ctx.lr = 0x82295A8C;
	sub_82297358(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r5,r5,40
	ctx.r5.s64 = ctx.r5.s64 + 40;
	// bne 0x82295a40
	if (!cr0.eq) goto loc_82295A40;
	// addi r3,r29,3068
	ctx.r3.s64 = ctx.r29.s64 + 3068;
	// bl 0x8227dc48
	ctx.lr = 0x82295AA0;
	sub_8227DC48(ctx, base);
	// li r11,60
	ctx.r11.s64 = 60;
	// stw r30,5732(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5732, ctx.r30.u32);
	// stw r11,5728(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5728, ctx.r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82295AB4"))) PPC_WEAK_FUNC(sub_82295AB4);
PPC_FUNC_IMPL(__imp__sub_82295AB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295AB8"))) PPC_WEAK_FUNC(sub_82295AB8);
PPC_FUNC_IMPL(__imp__sub_82295AB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb38
	ctx.lr = 0x82295AC0;
	__savegprlr_16(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// subfic r22,r3,-3206
	xer.ca = ctx.r3.u32 <= 4294964090;
	ctx.r22.s64 = -3206 - ctx.r3.s64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r19,r4
	ctx.r19.u64 = ctx.r4.u64;
	// li r25,0
	ctx.r25.s64 = 0;
	// addi r31,r3,4640
	ctx.r31.s64 = ctx.r3.s64 + 4640;
	// addi r23,r3,2
	ctx.r23.s64 = ctx.r3.s64 + 2;
	// addi r24,r3,12
	ctx.r24.s64 = ctx.r3.s64 + 12;
	// subfic r21,r3,-4640
	xer.ca = ctx.r3.u32 <= 4294962656;
	ctx.r21.s64 = -4640 - ctx.r3.s64;
	// addi r20,r3,2712
	ctx.r20.s64 = ctx.r3.s64 + 2712;
loc_82295AE8:
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82295af8
	if (!cr0.eq) goto loc_82295AF8;
	// lwz r29,0(r19)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r19.u32 + 0);
	// b 0x82295b0c
	goto loc_82295B0C;
loc_82295AF8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82295b08
	if (!cr6.eq) goto loc_82295B08;
	// lwz r29,4(r19)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r19.u32 + 4);
	// b 0x82295b0c
	goto loc_82295B0C;
loc_82295B08:
	// li r29,0
	ctx.r29.s64 = 0;
loc_82295B0C:
	// addi r4,r29,13484
	ctx.r4.s64 = ctx.r29.s64 + 13484;
	// li r5,1256
	ctx.r5.s64 = 1256;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82295B1C;
	sub_82A12C20(ctx, base);
	// lhz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r6,r31,-64
	ctx.r6.s64 = ctx.r31.s64 + -64;
	// addi r5,r31,832
	ctx.r5.s64 = ctx.r31.s64 + 832;
	// addi r4,r31,896
	ctx.r4.s64 = ctx.r31.s64 + 896;
	// sth r10,0(r23)
	PPC_STORE_U16(ctx.r23.u32 + 0, ctx.r10.u16);
	// addi r3,r31,960
	ctx.r3.s64 = ctx.r31.s64 + 960;
	// addi r28,r31,1024
	ctx.r28.s64 = ctx.r31.s64 + 1024;
	// add r8,r21,r31
	ctx.r8.u64 = ctx.r21.u64 + ctx.r31.u64;
	// add r27,r22,r31
	ctx.r27.u64 = ctx.r22.u64 + ctx.r31.u64;
	// li r9,32
	ctx.r9.s64 = 32;
	// lbz r10,14852(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 14852);
	// stbx r10,r20,r25
	PPC_STORE_U8(ctx.r20.u32 + ctx.r25.u32, ctx.r10.u8);
loc_82295B50:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// add r26,r8,r11
	ctx.r26.u64 = ctx.r8.u64 + ctx.r11.u64;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// add r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 + ctx.r11.u64;
	// addi r26,r26,620
	ctx.r26.s64 = ctx.r26.s64 + 620;
	// addi r18,r7,1176
	ctx.r18.s64 = ctx.r7.s64 + 1176;
	// rlwinm r7,r26,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 3) & 0xFFFFFFF8;
	// lbz r26,196(r10)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r10.u32 + 196);
	// rlwinm r18,r18,2,0,29
	ctx.r18.u64 = __builtin_rotateleft64(ctx.r18.u32 | (ctx.r18.u64 << 32), 2) & 0xFFFFFFFC;
	// add r17,r7,r30
	ctx.r17.u64 = ctx.r7.u64 + ctx.r30.u64;
	// add r7,r27,r11
	ctx.r7.u64 = ctx.r27.u64 + ctx.r11.u64;
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// rlwinm r16,r7,2,0,29
	ctx.r16.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// stbx r26,r6,r11
	PPC_STORE_U8(ctx.r6.u32 + ctx.r11.u32, ctx.r26.u8);
	// addi r7,r10,4
	ctx.r7.s64 = ctx.r10.s64 + 4;
	// lbz r7,188(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 188);
	// stbx r7,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r7.u8);
	// lwz r7,204(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 204);
	// stwx r7,r18,r30
	PPC_STORE_U32(ctx.r18.u32 + ctx.r30.u32, ctx.r7.u32);
	// lwz r7,8(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// stw r7,0(r17)
	PPC_STORE_U32(ctx.r17.u32 + 0, ctx.r7.u32);
	// lwz r7,12(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// stw r7,4(r17)
	PPC_STORE_U32(ctx.r17.u32 + 4, ctx.r7.u32);
	// lbz r7,64(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 64);
	// stbx r7,r5,r11
	PPC_STORE_U8(ctx.r5.u32 + ctx.r11.u32, ctx.r7.u8);
	// lbz r7,197(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 197);
	// stbx r7,r4,r11
	PPC_STORE_U8(ctx.r4.u32 + ctx.r11.u32, ctx.r7.u8);
	// lbz r7,198(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 198);
	// stbx r7,r3,r11
	PPC_STORE_U8(ctx.r3.u32 + ctx.r11.u32, ctx.r7.u8);
	// lbz r7,245(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 245);
	// stbx r7,r28,r11
	PPC_STORE_U8(ctx.r28.u32 + ctx.r11.u32, ctx.r7.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r10,356(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 356);
	// rlwinm r10,r10,17,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 17) & 0x7F;
	// stwx r10,r16,r30
	PPC_STORE_U32(ctx.r16.u32 + ctx.r30.u32, ctx.r10.u32);
	// bne 0x82295b50
	if (!cr0.eq) goto loc_82295B50;
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r24,r24,1352
	ctx.r24.s64 = ctx.r24.s64 + 1352;
	// addi r23,r23,2
	ctx.r23.s64 = ctx.r23.s64 + 2;
	// addi r31,r31,32
	ctx.r31.s64 = ctx.r31.s64 + 32;
	// cmpwi cr6,r25,2
	cr6.compare<int32_t>(ctx.r25.s32, 2, xer);
	// blt cr6,0x82295ae8
	if (cr6.lt) goto loc_82295AE8;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fb88
	__restgprlr_16(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82295C04"))) PPC_WEAK_FUNC(sub_82295C04);
PPC_FUNC_IMPL(__imp__sub_82295C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295C08"))) PPC_WEAK_FUNC(sub_82295C08);
PPC_FUNC_IMPL(__imp__sub_82295C08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82295C10;
	__savegprlr_14(ctx, base);
	// stwu r1,-3184(r1)
	ea = -3184 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r4,3212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 3212, ctx.r4.u32);
	// lis r10,6
	ctx.r10.s64 = 393216;
	// subfic r9,r3,-4020
	xer.ca = ctx.r3.u32 <= 4294963276;
	ctx.r9.s64 = -4020 - ctx.r3.s64;
	// ori r10,r10,7996
	ctx.r10.u64 = ctx.r10.u64 | 7996;
	// subfic r8,r3,-4640
	xer.ca = ctx.r3.u32 <= 4294962656;
	ctx.r8.s64 = -4640 - ctx.r3.s64;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r18,0
	ctx.r18.s64 = 0;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// addi r29,r3,4640
	ctx.r29.s64 = ctx.r3.s64 + 4640;
	// addi r22,r3,2
	ctx.r22.s64 = ctx.r3.s64 + 2;
	// addi r15,r3,12
	ctx.r15.s64 = ctx.r3.s64 + 12;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x82295c5c
	goto loc_82295C5C;
loc_82295C58:
	// lwz r4,3212(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3212);
loc_82295C5C:
	// clrlwi. r11,r18,24
	ctx.r11.u64 = ctx.r18.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82295c6c
	if (!cr0.eq) goto loc_82295C6C;
	// lwz r28,0(r4)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// b 0x82295c80
	goto loc_82295C80;
loc_82295C6C:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82295c7c
	if (!cr6.eq) goto loc_82295C7C;
	// lwz r28,4(r4)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// b 0x82295c80
	goto loc_82295C80;
loc_82295C7C:
	// li r28,0
	ctx.r28.s64 = 0;
loc_82295C80:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lhz r4,0(r22)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r22.u32 + 0);
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bne cr6,0x82295cb4
	if (!cr6.eq) goto loc_82295CB4;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,4096
	cr6.compare<uint32_t>(ctx.r4.u32, 4096, xer);
	// beq cr6,0x82295cac
	if (cr6.eq) goto loc_82295CAC;
	// cmplwi cr6,r4,4097
	cr6.compare<uint32_t>(ctx.r4.u32, 4097, xer);
	// bne cr6,0x82295cb4
	if (!cr6.eq) goto loc_82295CB4;
loc_82295CAC:
	// sth r4,0(r28)
	PPC_STORE_U16(ctx.r28.u32 + 0, ctx.r4.u16);
	// b 0x82295cc0
	goto loc_82295CC0;
loc_82295CB4:
	// sth r4,0(r28)
	PPC_STORE_U16(ctx.r28.u32 + 0, ctx.r4.u16);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82274378
	ctx.lr = 0x82295CC0;
	sub_82274378(ctx, base);
loc_82295CC0:
	// addi r11,r27,2712
	ctx.r11.s64 = ctx.r27.s64 + 2712;
	// li r5,0
	ctx.r5.s64 = 0;
	// add r4,r11,r18
	ctx.r4.u64 = ctx.r11.u64 + ctx.r18.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82274b20
	ctx.lr = 0x82295CD4;
	sub_82274B20(ctx, base);
	// addi r31,r28,12036
	ctx.r31.s64 = ctx.r28.s64 + 12036;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// bl 0x82a12c20
	ctx.lr = 0x82295CE8;
	sub_82A12C20(ctx, base);
	// addi r3,r1,1720
	ctx.r3.s64 = ctx.r1.s64 + 1720;
	// li r5,1256
	ctx.r5.s64 = 1256;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82295CF8;
	sub_82A12C20(ctx, base);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82295D08;
	sub_82A12C20(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r23,r29,-64
	ctx.r23.s64 = ctx.r29.s64 + -64;
	// add r24,r11,r29
	ctx.r24.u64 = ctx.r11.u64 + ctx.r29.u64;
	// add r17,r10,r29
	ctx.r17.u64 = ctx.r10.u64 + ctx.r29.u64;
	// addi r16,r29,832
	ctx.r16.s64 = ctx.r29.s64 + 832;
	// addi r21,r29,896
	ctx.r21.s64 = ctx.r29.s64 + 896;
	// addi r20,r29,960
	ctx.r20.s64 = ctx.r29.s64 + 960;
	// addi r19,r29,1024
	ctx.r19.s64 = ctx.r29.s64 + 1024;
loc_82295D30:
	// clrlwi r14,r31,24
	ctx.r14.u64 = ctx.r31.u32 & 0xFF;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// mulli r11,r14,376
	ctx.r11.s64 = ctx.r14.s64 * 376;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// li r5,44
	ctx.r5.s64 = 44;
	// addi r30,r11,4
	ctx.r30.s64 = ctx.r11.s64 + 4;
	// addi r26,r30,268
	ctx.r26.s64 = ctx.r30.s64 + 268;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82295D54;
	sub_82A12C20(ctx, base);
	// addi r25,r30,312
	ctx.r25.s64 = ctx.r30.s64 + 312;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82295D68;
	sub_82A12C20(ctx, base);
	// add r11,r24,r31
	ctx.r11.u64 = ctx.r24.u64 + ctx.r31.u64;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// lhz r6,0(r22)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r22.u32 + 0);
	// addi r11,r11,1176
	ctx.r11.s64 = ctx.r11.s64 + 1176;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r27
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// bl 0x822742d8
	ctx.lr = 0x82295D88;
	sub_822742D8(ctx, base);
	// add r11,r24,r31
	ctx.r11.u64 = ctx.r24.u64 + ctx.r31.u64;
	// lwz r10,136(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r11,r11,1434
	ctx.r11.s64 = ctx.r11.s64 + 1434;
	// li r5,44
	ctx.r5.s64 = 44;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwzx r11,r11,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// rlwimi r10,r11,15,10,16
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 15) & 0x3F8000) | (ctx.r10.u64 & 0xFFFFFFFFFFC07FFF);
	// stw r10,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82295DB4;
	sub_82A12C20(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82295DC4;
	sub_82A12C20(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// addi r10,r1,152
	ctx.r10.s64 = ctx.r1.s64 + 152;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lbzx r11,r23,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + ctx.r31.u32);
	// stb r11,192(r30)
	PPC_STORE_U8(ctx.r30.u32 + 192, ctx.r11.u8);
	// lbzx r11,r29,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r31.u32);
	// stb r11,184(r30)
	PPC_STORE_U8(ctx.r30.u32 + 184, ctx.r11.u8);
loc_82295DE4:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x82295de4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82295DE4;
	// add r11,r17,r31
	ctx.r11.u64 = ctx.r17.u64 + ctx.r31.u64;
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// li r5,56
	ctx.r5.s64 = 56;
	// lwzx r11,r11,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rlwimi r10,r11,0,24,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFF) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF00);
	// stw r10,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82295E14;
	sub_82A12C20(ctx, base);
	// lbzx r11,r16,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r16.u32 + ctx.r31.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82295e28
	if (!cr0.eq) goto loc_82295E28;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82295E28:
	// stb r11,60(r30)
	PPC_STORE_U8(ctx.r30.u32 + 60, ctx.r11.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbzx r11,r21,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r21.u32 + ctx.r31.u32);
	// stb r11,193(r30)
	PPC_STORE_U8(ctx.r30.u32 + 193, ctx.r11.u8);
	// lbzx r11,r20,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r20.u32 + ctx.r31.u32);
	// stb r11,194(r30)
	PPC_STORE_U8(ctx.r30.u32 + 194, ctx.r11.u8);
	// lbzx r5,r19,r31
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r19.u32 + ctx.r31.u32);
	// stb r5,241(r30)
	PPC_STORE_U8(ctx.r30.u32 + 241, ctx.r5.u8);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x822958f0
	ctx.lr = 0x82295E50;
	sub_822958F0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,32
	cr6.compare<int32_t>(ctx.r31.s32, 32, xer);
	// blt cr6,0x82295d30
	if (cr6.lt) goto loc_82295D30;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822750d8
	ctx.lr = 0x82295E64;
	sub_822750D8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822756f0
	ctx.lr = 0x82295E6C;
	sub_822756F0(ctx, base);
	// addi r18,r18,1
	ctx.r18.s64 = ctx.r18.s64 + 1;
	// addi r15,r15,1352
	ctx.r15.s64 = ctx.r15.s64 + 1352;
	// addi r22,r22,2
	ctx.r22.s64 = ctx.r22.s64 + 2;
	// addi r29,r29,32
	ctx.r29.s64 = ctx.r29.s64 + 32;
	// cmpwi cr6,r18,2
	cr6.compare<int32_t>(ctx.r18.s32, 2, xer);
	// blt cr6,0x82295c58
	if (cr6.lt) goto loc_82295C58;
	// addi r1,r1,3184
	ctx.r1.s64 = ctx.r1.s64 + 3184;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82295E8C"))) PPC_WEAK_FUNC(sub_82295E8C);
PPC_FUNC_IMPL(__imp__sub_82295E8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295E90"))) PPC_WEAK_FUNC(sub_82295E90);
PPC_FUNC_IMPL(__imp__sub_82295E90) {
	PPC_FUNC_PROLOGUE();
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,36
	ctx.r9.s64 = 36;
	// li r8,3
	ctx.r8.s64 = 3;
	// stb r10,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r10.u8);
	// stb r10,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r10.u8);
	// li r11,100
	ctx.r11.s64 = 100;
	// stb r9,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r9.u8);
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r8,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r8.u8);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,-1
	ctx.r8.s64 = -1;
	// stb r10,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r10.u8);
	// stb r9,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r9.u8);
	// stb r11,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r11.u8);
	// stb r11,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r11.u8);
	// sth r8,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r8.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82295ED4"))) PPC_WEAK_FUNC(sub_82295ED4);
PPC_FUNC_IMPL(__imp__sub_82295ED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295ED8"))) PPC_WEAK_FUNC(sub_82295ED8);
PPC_FUNC_IMPL(__imp__sub_82295ED8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// stb r4,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r4.u8);
	// subfic r11,r11,89
	xer.ca = ctx.r11.u32 <= 89;
	ctx.r11.s64 = 89 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stb r11,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82295EF4"))) PPC_WEAK_FUNC(sub_82295EF4);
PPC_FUNC_IMPL(__imp__sub_82295EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295EF8"))) PPC_WEAK_FUNC(sub_82295EF8);
PPC_FUNC_IMPL(__imp__sub_82295EF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,1(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x82295f08
	if (cr6.lt) goto loc_82295F08;
	// li r4,2
	ctx.r4.s64 = 2;
loc_82295F08:
	// stb r4,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82295F10"))) PPC_WEAK_FUNC(sub_82295F10);
PPC_FUNC_IMPL(__imp__sub_82295F10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// li r10,3
	ctx.r10.s64 = 3;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 & ctx.r4.u64;
	// stb r11,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82295F2C"))) PPC_WEAK_FUNC(sub_82295F2C);
PPC_FUNC_IMPL(__imp__sub_82295F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295F30"))) PPC_WEAK_FUNC(sub_82295F30);
PPC_FUNC_IMPL(__imp__sub_82295F30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// li r10,3
	ctx.r10.s64 = 3;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 & ctx.r4.u64;
	// stb r11,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82295F4C"))) PPC_WEAK_FUNC(sub_82295F4C);
PPC_FUNC_IMPL(__imp__sub_82295F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82295F50"))) PPC_WEAK_FUNC(sub_82295F50);
PPC_FUNC_IMPL(__imp__sub_82295F50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// blt cr6,0x82295f60
	if (cr6.lt) goto loc_82295F60;
	// li r4,4
	ctx.r4.s64 = 4;
loc_82295F60:
	// stb r4,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82295F68"))) PPC_WEAK_FUNC(sub_82295F68);
PPC_FUNC_IMPL(__imp__sub_82295F68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82295F70;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r31,r4,16
	ctx.r31.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// li r5,96
	ctx.r5.s64 = 96;
	// cmplwi cr6,r31,13
	cr6.compare<uint32_t>(ctx.r31.u32, 13, xer);
	// bne cr6,0x82295f94
	if (!cr6.eq) goto loc_82295F94;
	// li r5,72
	ctx.r5.s64 = 72;
loc_82295F94:
	// cmplwi cr6,r31,18
	cr6.compare<uint32_t>(ctx.r31.u32, 18, xer);
	// bge cr6,0x82295fd0
	if (!cr6.lt) goto loc_82295FD0;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82295fb8
	if (cr6.eq) goto loc_82295FB8;
	// mulli r11,r31,110
	ctx.r11.s64 = ctx.r31.s64 * 110;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82a11f80
	ctx.lr = 0x82295FB8;
	sub_82A11F80(ctx, base);
loc_82295FB8:
	// mulli r11,r31,110
	ctx.r11.s64 = ctx.r31.s64 * 110;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// sth r28,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r28.u16);
	// stb r10,108(r11)
	PPC_STORE_U8(ctx.r11.u32 + 108, ctx.r10.u8);
	// sth r29,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r29.u16);
loc_82295FD0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82295FD8"))) PPC_WEAK_FUNC(sub_82295FD8);
PPC_FUNC_IMPL(__imp__sub_82295FD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// mulli r11,r11,110
	ctx.r11.s64 = ctx.r11.s64 * 110;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,100
	ctx.r5.s64 = 100;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// stb r10,108(r11)
	PPC_STORE_U8(ctx.r11.u32 + 108, ctx.r10.u8);
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// sth r10,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r10.u16);
	// sth r10,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r10.u16);
	// sth r10,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r10.u16);
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82296014"))) PPC_WEAK_FUNC(sub_82296014);
PPC_FUNC_IMPL(__imp__sub_82296014) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296018"))) PPC_WEAK_FUNC(sub_82296018);
PPC_FUNC_IMPL(__imp__sub_82296018) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82296030
	if (cr6.eq) goto loc_82296030;
loc_82296028:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x822960a4
	goto loc_822960A4;
loc_82296030:
	// lbz r11,1(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 1);
	// lbz r10,1(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82296028
	if (!cr6.eq) goto loc_82296028;
	// lbz r11,2(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 2);
	// lbz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82296028
	if (!cr6.eq) goto loc_82296028;
	// lbz r11,3(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 3);
	// lbz r10,3(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82296028
	if (!cr6.eq) goto loc_82296028;
	// lbz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 4);
	// lbz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82296028
	if (!cr6.eq) goto loc_82296028;
	// lbz r11,5(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 5);
	// lbz r10,5(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82296028
	if (!cr6.eq) goto loc_82296028;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r10,12(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82296028
	if (!cr6.eq) goto loc_82296028;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_822960A4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8229610c
	if (cr0.eq) goto loc_8229610C;
	// addi r8,r4,20
	ctx.r8.s64 = ctx.r4.s64 + 20;
	// addi r7,r3,20
	ctx.r7.s64 = ctx.r3.s64 + 20;
	// li r11,0
	ctx.r11.s64 = 0;
loc_822960B8:
	// li r10,0
	ctx.r10.s64 = 0;
	// add r9,r11,r8
	ctx.r9.u64 = ctx.r11.u64 + ctx.r8.u64;
loc_822960C0:
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbzx r5,r9,r10
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// lbzx r6,r6,r7
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r7.u32);
	// cmplw cr6,r6,r5
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r5.u32, xer);
	// bne cr6,0x82296120
	if (!cr6.eq) goto loc_82296120;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x822960c0
	if (cr6.lt) goto loc_822960C0;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x822960b8
	if (cr6.lt) goto loc_822960B8;
	// lbz r11,16(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 16);
	// lbz r10,16(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 16);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82296100:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82296110
	if (!cr0.eq) goto loc_82296110;
loc_8229610C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82296110:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
loc_82296120:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82296100
	goto loc_82296100;
}

__attribute__((alias("__imp__sub_82296128"))) PPC_WEAK_FUNC(sub_82296128);
PPC_FUNC_IMPL(__imp__sub_82296128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82296140
	if (cr6.eq) goto loc_82296140;
loc_82296138:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x822961dc
	goto loc_822961DC;
loc_82296140:
	// lbz r11,1(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 1);
	// lbz r10,1(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82296138
	if (!cr6.eq) goto loc_82296138;
	// lhz r11,2(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 2);
	// lhz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82296138
	if (!cr6.eq) goto loc_82296138;
	// lhz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 4);
	// lhz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82296138
	if (!cr6.eq) goto loc_82296138;
	// addi r11,r3,6
	ctx.r11.s64 = ctx.r3.s64 + 6;
	// addi r10,r4,6
	ctx.r10.s64 = ctx.r4.s64 + 6;
	// addi r8,r11,72
	ctx.r8.s64 = ctx.r11.s64 + 72;
loc_8229617C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8229619c
	if (!cr0.eq) goto loc_8229619C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x8229617c
	if (!cr6.eq) goto loc_8229617C;
loc_8229619C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82296138
	if (!cr0.eq) goto loc_82296138;
	// addi r11,r3,78
	ctx.r11.s64 = ctx.r3.s64 + 78;
	// addi r10,r4,78
	ctx.r10.s64 = ctx.r4.s64 + 78;
	// addi r8,r11,46
	ctx.r8.s64 = ctx.r11.s64 + 46;
loc_822961B0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x822961d0
	if (!cr0.eq) goto loc_822961D0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x822961b0
	if (!cr6.eq) goto loc_822961B0;
loc_822961D0:
	// addi r11,r9,0
	ctx.r11.s64 = ctx.r9.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_822961DC:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822961EC"))) PPC_WEAK_FUNC(sub_822961EC);
PPC_FUNC_IMPL(__imp__sub_822961EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822961F0"))) PPC_WEAK_FUNC(sub_822961F0);
PPC_FUNC_IMPL(__imp__sub_822961F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82296208
	if (cr6.eq) goto loc_82296208;
loc_82296200:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82296208:
	// lbz r11,35(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 35);
	// lbz r10,35(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 35);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82296200
	if (!cr6.eq) goto loc_82296200;
	// addi r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 1;
	// addi r10,r4,1
	ctx.r10.s64 = ctx.r4.s64 + 1;
	// addi r8,r11,17
	ctx.r8.s64 = ctx.r11.s64 + 17;
loc_82296224:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82296244
	if (!cr0.eq) goto loc_82296244;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82296224
	if (!cr6.eq) goto loc_82296224;
loc_82296244:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82296200
	if (!cr0.eq) goto loc_82296200;
	// addi r11,r3,18
	ctx.r11.s64 = ctx.r3.s64 + 18;
	// addi r10,r4,18
	ctx.r10.s64 = ctx.r4.s64 + 18;
	// addi r9,r11,17
	ctx.r9.s64 = ctx.r11.s64 + 17;
loc_82296258:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82296278
	if (!cr0.eq) goto loc_82296278;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82296258
	if (!cr6.eq) goto loc_82296258;
loc_82296278:
	// addi r11,r8,0
	ctx.r11.s64 = ctx.r8.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296288"))) PPC_WEAK_FUNC(sub_82296288);
PPC_FUNC_IMPL(__imp__sub_82296288) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82296290;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,46
	ctx.r5.s64 = 46;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x822962A4;
	sub_82A0FBE0(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r5,72
	ctx.r5.s64 = 72;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,46(r31)
	PPC_STORE_U8(ctx.r31.u32 + 46, ctx.r30.u8);
	// addi r3,r31,52
	ctx.r3.s64 = ctx.r31.s64 + 52;
	// stb r30,47(r31)
	PPC_STORE_U8(ctx.r31.u32 + 47, ctx.r30.u8);
	// sth r30,48(r31)
	PPC_STORE_U16(ctx.r31.u32 + 48, ctx.r30.u16);
	// sth r30,50(r31)
	PPC_STORE_U16(ctx.r31.u32 + 50, ctx.r30.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x822962C8;
	sub_82A0FBE0(ctx, base);
	// li r5,46
	ctx.r5.s64 = 46;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,124
	ctx.r3.s64 = ctx.r31.s64 + 124;
	// bl 0x82a0fbe0
	ctx.lr = 0x822962D8;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,172
	ctx.r3.s64 = ctx.r31.s64 + 172;
	// bl 0x82293cc0
	ctx.lr = 0x822962E0;
	sub_82293CC0(ctx, base);
	// li r27,1
	ctx.r27.s64 = 1;
	// stb r30,333(r31)
	PPC_STORE_U8(ctx.r31.u32 + 333, ctx.r30.u8);
	// addi r11,r31,332
	ctx.r11.s64 = ctx.r31.s64 + 332;
	// stb r30,334(r31)
	PPC_STORE_U8(ctx.r31.u32 + 334, ctx.r30.u8);
	// stb r30,335(r31)
	PPC_STORE_U8(ctx.r31.u32 + 335, ctx.r30.u8);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// stb r30,337(r31)
	PPC_STORE_U8(ctx.r31.u32 + 337, ctx.r30.u8);
	// stb r27,332(r31)
	PPC_STORE_U8(ctx.r31.u32 + 332, ctx.r27.u8);
	// stb r27,336(r31)
	PPC_STORE_U8(ctx.r31.u32 + 336, ctx.r27.u8);
	// sth r30,338(r31)
	PPC_STORE_U16(ctx.r31.u32 + 338, ctx.r30.u16);
	// sth r30,340(r31)
	PPC_STORE_U16(ctx.r31.u32 + 340, ctx.r30.u16);
	// stb r30,342(r31)
	PPC_STORE_U8(ctx.r31.u32 + 342, ctx.r30.u8);
	// stw r30,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r30.u32);
	// stw r27,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r27.u32);
	// bl 0x82297358
	ctx.lr = 0x8229631C;
	sub_82297358(ctx, base);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// addi r28,r31,372
	ctx.r28.s64 = ctx.r31.s64 + 372;
loc_82296324:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82298d40
	ctx.lr = 0x8229632C;
	sub_82298D40(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822963c8
	ctx.lr = 0x82296338;
	sub_822963C8(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,132
	ctx.r28.s64 = ctx.r28.s64 + 132;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// blt cr6,0x82296324
	if (cr6.lt) goto loc_82296324;
	// addi r28,r31,900
	ctx.r28.s64 = ctx.r31.s64 + 900;
	// li r29,3
	ctx.r29.s64 = 3;
loc_82296350:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8228f878
	ctx.lr = 0x82296358;
	sub_8228F878(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,3284
	ctx.r28.s64 = ctx.r28.s64 + 3284;
	// bne 0x82296350
	if (!cr0.eq) goto loc_82296350;
	// li r5,17
	ctx.r5.s64 = 17;
	// stb r27,10752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10752, ctx.r27.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,10753(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10753, ctx.r30.u8);
	// addi r3,r31,10754
	ctx.r3.s64 = ctx.r31.s64 + 10754;
	// bl 0x82a0fbe0
	ctx.lr = 0x8229637C;
	sub_82A0FBE0(ctx, base);
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,10771
	ctx.r3.s64 = ctx.r31.s64 + 10771;
	// bl 0x82a0fbe0
	ctx.lr = 0x8229638C;
	sub_82A0FBE0(ctx, base);
	// stb r30,10788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10788, ctx.r30.u8);
	// stb r30,10789(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10789, ctx.r30.u8);
	// stb r30,10790(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10790, ctx.r30.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822963A0"))) PPC_WEAK_FUNC(sub_822963A0);
PPC_FUNC_IMPL(__imp__sub_822963A0) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,46(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 46);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822963A8"))) PPC_WEAK_FUNC(sub_822963A8);
PPC_FUNC_IMPL(__imp__sub_822963A8) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,47(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 47);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822963B0"))) PPC_WEAK_FUNC(sub_822963B0);
PPC_FUNC_IMPL(__imp__sub_822963B0) {
	PPC_FUNC_PROLOGUE();
	// lhz r3,48(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 48);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822963B8"))) PPC_WEAK_FUNC(sub_822963B8);
PPC_FUNC_IMPL(__imp__sub_822963B8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,172
	ctx.r3.s64 = ctx.r3.s64 + 172;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822963C0"))) PPC_WEAK_FUNC(sub_822963C0);
PPC_FUNC_IMPL(__imp__sub_822963C0) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,332
	ctx.r3.s64 = ctx.r3.s64 + 332;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822963C8"))) PPC_WEAK_FUNC(sub_822963C8);
PPC_FUNC_IMPL(__imp__sub_822963C8) {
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
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bgt cr6,0x82296440
	if (cr6.gt) goto loc_82296440;
	// bne cr6,0x82296420
	if (!cr6.eq) goto loc_82296420;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r3,372
	ctx.r30.s64 = ctx.r3.s64 + 372;
loc_822963F0:
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bge cr6,0x82296408
	if (!cr6.lt) goto loc_82296408;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82298e78
	ctx.lr = 0x82296404;
	sub_82298E78(ctx, base);
	// b 0x8229640c
	goto loc_8229640C;
loc_82296408:
	// bl 0x82298d40
	ctx.lr = 0x8229640C;
	sub_82298D40(ctx, base);
loc_8229640C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,132
	ctx.r30.s64 = ctx.r30.s64 + 132;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(ctx.r31.u32, 4, xer);
	// blt cr6,0x822963f0
	if (cr6.lt) goto loc_822963F0;
	// b 0x82296440
	goto loc_82296440;
loc_82296420:
	// mulli r11,r4,132
	ctx.r11.s64 = ctx.r4.s64 * 132;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// addi r3,r11,372
	ctx.r3.s64 = ctx.r11.s64 + 372;
	// bge cr6,0x8229643c
	if (!cr6.lt) goto loc_8229643C;
	// bl 0x82298e78
	ctx.lr = 0x82296438;
	sub_82298E78(ctx, base);
	// b 0x82296440
	goto loc_82296440;
loc_8229643C:
	// bl 0x82298d40
	ctx.lr = 0x82296440;
	sub_82298D40(ctx, base);
loc_82296440:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296458"))) PPC_WEAK_FUNC(sub_82296458);
PPC_FUNC_IMPL(__imp__sub_82296458) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,10753
	ctx.r3.s64 = ctx.r3.s64 + 10753;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296460"))) PPC_WEAK_FUNC(sub_82296460);
PPC_FUNC_IMPL(__imp__sub_82296460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82296468;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r8,r3,46
	ctx.r8.s64 = ctx.r3.s64 + 46;
loc_82296480:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x822964a0
	if (!cr0.eq) goto loc_822964A0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82296480
	if (!cr6.eq) goto loc_82296480;
loc_822964A0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x822964b0
	if (cr0.eq) goto loc_822964B0;
loc_822964A8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8229664c
	goto loc_8229664C;
loc_822964B0:
	// addi r4,r28,46
	ctx.r4.s64 = ctx.r28.s64 + 46;
	// addi r3,r31,46
	ctx.r3.s64 = ctx.r31.s64 + 46;
	// bl 0x82296128
	ctx.lr = 0x822964BC;
	sub_82296128(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x822964a8
	if (!cr0.eq) goto loc_822964A8;
	// addi r4,r28,172
	ctx.r4.s64 = ctx.r28.s64 + 172;
	// addi r3,r31,172
	ctx.r3.s64 = ctx.r31.s64 + 172;
	// bl 0x82293d50
	ctx.lr = 0x822964D0;
	sub_82293D50(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822964a8
	if (cr0.eq) goto loc_822964A8;
	// addi r4,r28,332
	ctx.r4.s64 = ctx.r28.s64 + 332;
	// addi r3,r31,332
	ctx.r3.s64 = ctx.r31.s64 + 332;
	// bl 0x82296018
	ctx.lr = 0x822964E4;
	sub_82296018(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x822964a8
	if (!cr0.eq) goto loc_822964A8;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r9,r31,372
	ctx.r9.s64 = ctx.r31.s64 + 372;
	// subf r26,r31,r28
	ctx.r26.s64 = ctx.r28.s64 - ctx.r31.s64;
loc_822964F8:
	// cmplwi cr6,r6,4
	cr6.compare<uint32_t>(ctx.r6.u32, 4, xer);
	// addi r11,r28,372
	ctx.r11.s64 = ctx.r28.s64 + 372;
	// bge cr6,0x82296508
	if (!cr6.lt) goto loc_82296508;
	// add r11,r26,r9
	ctx.r11.u64 = ctx.r26.u64 + ctx.r9.u64;
loc_82296508:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// addi r8,r11,132
	ctx.r8.s64 = ctx.r11.s64 + 132;
loc_82296510:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r7,r5,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r5.s64;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82296530
	if (!cr0.eq) goto loc_82296530;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82296510
	if (!cr6.eq) goto loc_82296510;
loc_82296530:
	// cntlzw r11,r7
	ctx.r11.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822964a8
	if (cr0.eq) goto loc_822964A8;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r9,r9,132
	ctx.r9.s64 = ctx.r9.s64 + 132;
	// cmplwi cr6,r6,4
	cr6.compare<uint32_t>(ctx.r6.u32, 4, xer);
	// blt cr6,0x822964f8
	if (cr6.lt) goto loc_822964F8;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r31,900
	ctx.r30.s64 = ctx.r31.s64 + 900;
	// subfic r27,r31,-900
	xer.ca = ctx.r31.u32 <= 4294966396;
	ctx.r27.s64 = -900 - ctx.r31.s64;
loc_82296558:
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// addi r11,r28,900
	ctx.r11.s64 = ctx.r28.s64 + 900;
	// bge cr6,0x82296568
	if (!cr6.lt) goto loc_82296568;
	// add r11,r30,r26
	ctx.r11.u64 = ctx.r30.u64 + ctx.r26.u64;
loc_82296568:
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// lhz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82296580
	if (cr6.eq) goto loc_82296580;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8229658c
	goto loc_8229658C;
loc_82296580:
	// addi r4,r30,1448
	ctx.r4.s64 = ctx.r30.s64 + 1448;
	// addi r3,r11,1448
	ctx.r3.s64 = ctx.r11.s64 + 1448;
	// bl 0x8228f4c0
	ctx.lr = 0x8229658C;
	sub_8228F4C0(ctx, base);
loc_8229658C:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822964a8
	if (cr0.eq) goto loc_822964A8;
	// add r7,r27,r30
	ctx.r7.u64 = ctx.r27.u64 + ctx.r30.u64;
	// li r9,0
	ctx.r9.s64 = 0;
loc_8229659C:
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// blt cr6,0x822965ac
	if (cr6.lt) goto loc_822965AC;
	// addi r11,r28,900
	ctx.r11.s64 = ctx.r28.s64 + 900;
	// b 0x822965b4
	goto loc_822965B4;
loc_822965AC:
	// add r11,r7,r28
	ctx.r11.u64 = ctx.r7.u64 + ctx.r28.u64;
	// addi r11,r11,900
	ctx.r11.s64 = ctx.r11.s64 + 900;
loc_822965B4:
	// add r10,r7,r9
	ctx.r10.u64 = ctx.r7.u64 + ctx.r9.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// addi r11,r11,2756
	ctx.r11.s64 = ctx.r11.s64 + 2756;
	// addi r10,r10,3656
	ctx.r10.s64 = ctx.r10.s64 + 3656;
	// addi r8,r11,132
	ctx.r8.s64 = ctx.r11.s64 + 132;
loc_822965CC:
	// lbz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r6,r5,r6
	ctx.r6.s64 = ctx.r6.s64 - ctx.r5.s64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne 0x822965ec
	if (!cr0.eq) goto loc_822965EC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x822965cc
	if (!cr6.eq) goto loc_822965CC;
loc_822965EC:
	// cntlzw r11,r6
	ctx.r11.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822964a8
	if (cr0.eq) goto loc_822964A8;
	// addi r9,r9,132
	ctx.r9.s64 = ctx.r9.s64 + 132;
	// cmpwi cr6,r9,528
	cr6.compare<int32_t>(ctx.r9.s32, 528, xer);
	// blt cr6,0x8229659c
	if (cr6.lt) goto loc_8229659C;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,3284
	ctx.r30.s64 = ctx.r30.s64 + 3284;
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// blt cr6,0x82296558
	if (cr6.lt) goto loc_82296558;
	// lbz r11,10752(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 10752);
	// lbz r10,10752(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10752);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822964a8
	if (!cr6.eq) goto loc_822964A8;
	// addi r4,r28,10753
	ctx.r4.s64 = ctx.r28.s64 + 10753;
	// addi r3,r31,10753
	ctx.r3.s64 = ctx.r31.s64 + 10753;
	// bl 0x822961f0
	ctx.lr = 0x82296630;
	sub_822961F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822964a8
	if (cr0.eq) goto loc_822964A8;
	// lbz r11,10790(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 10790);
	// lbz r10,10790(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10790);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_8229664C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82296654"))) PPC_WEAK_FUNC(sub_82296654);
PPC_FUNC_IMPL(__imp__sub_82296654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296658"))) PPC_WEAK_FUNC(sub_82296658);
PPC_FUNC_IMPL(__imp__sub_82296658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82296660;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// addi r31,r3,334
	ctx.r31.s64 = ctx.r3.s64 + 334;
	// mr r25,r30
	ctx.r25.u64 = ctx.r30.u64;
	// li r26,1
	ctx.r26.s64 = 1;
loc_82296678:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82296798
	ctx.lr = 0x82296684;
	sub_82296798(ctx, base);
	// cmplwi cr6,r25,32
	cr6.compare<uint32_t>(ctx.r25.u32, 32, xer);
	// bge cr6,0x82296770
	if (!cr6.lt) goto loc_82296770;
	// li r5,72
	ctx.r5.s64 = 72;
	// stb r30,-288(r31)
	PPC_STORE_U8(ctx.r31.u32 + -288, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,-287(r31)
	PPC_STORE_U8(ctx.r31.u32 + -287, ctx.r30.u8);
	// addi r3,r31,-282
	ctx.r3.s64 = ctx.r31.s64 + -282;
	// sth r30,-286(r31)
	PPC_STORE_U16(ctx.r31.u32 + -286, ctx.r30.u16);
	// sth r30,-284(r31)
	PPC_STORE_U16(ctx.r31.u32 + -284, ctx.r30.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x822966AC;
	sub_82A0FBE0(ctx, base);
	// li r5,46
	ctx.r5.s64 = 46;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,-210
	ctx.r3.s64 = ctx.r31.s64 + -210;
	// bl 0x82a0fbe0
	ctx.lr = 0x822966BC;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,-162
	ctx.r3.s64 = ctx.r31.s64 + -162;
	// bl 0x82293cc0
	ctx.lr = 0x822966C4;
	sub_82293CC0(ctx, base);
	// stb r26,-2(r31)
	PPC_STORE_U8(ctx.r31.u32 + -2, ctx.r26.u8);
	// stb r30,-1(r31)
	PPC_STORE_U8(ctx.r31.u32 + -1, ctx.r30.u8);
	// addi r3,r31,18
	ctx.r3.s64 = ctx.r31.s64 + 18;
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
	// stb r30,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r30.u8);
	// stb r26,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r26.u8);
	// stb r30,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r30.u8);
	// sth r30,4(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4, ctx.r30.u16);
	// sth r30,6(r31)
	PPC_STORE_U16(ctx.r31.u32 + 6, ctx.r30.u16);
	// stb r30,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r30.u8);
	// stw r26,10(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10, ctx.r26.u32);
	// stw r30,14(r31)
	PPC_STORE_U32(ctx.r31.u32 + 14, ctx.r30.u32);
	// bl 0x82297358
	ctx.lr = 0x822966F8;
	sub_82297358(ctx, base);
	// addi r27,r31,-334
	ctx.r27.s64 = ctx.r31.s64 + -334;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// addi r28,r31,38
	ctx.r28.s64 = ctx.r31.s64 + 38;
loc_82296704:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82298d40
	ctx.lr = 0x8229670C;
	sub_82298D40(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822963c8
	ctx.lr = 0x82296718;
	sub_822963C8(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,132
	ctx.r28.s64 = ctx.r28.s64 + 132;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// blt cr6,0x82296704
	if (cr6.lt) goto loc_82296704;
	// addi r28,r31,566
	ctx.r28.s64 = ctx.r31.s64 + 566;
	// li r29,3
	ctx.r29.s64 = 3;
loc_82296730:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8228f878
	ctx.lr = 0x82296738;
	sub_8228F878(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,3284
	ctx.r28.s64 = ctx.r28.s64 + 3284;
	// bne 0x82296730
	if (!cr0.eq) goto loc_82296730;
	// li r5,17
	ctx.r5.s64 = 17;
	// stb r26,10418(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10418, ctx.r26.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,10419(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10419, ctx.r30.u8);
	// addi r3,r31,10420
	ctx.r3.s64 = ctx.r31.s64 + 10420;
	// bl 0x82a0fbe0
	ctx.lr = 0x8229675C;
	sub_82A0FBE0(ctx, base);
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,10437
	ctx.r3.s64 = ctx.r31.s64 + 10437;
	// bl 0x82a0fbe0
	ctx.lr = 0x8229676C;
	sub_82A0FBE0(ctx, base);
	// stb r30,10454(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10454, ctx.r30.u8);
loc_82296770:
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r31,r31,10792
	ctx.r31.s64 = ctx.r31.s64 + 10792;
	// cmpwi cr6,r25,32
	cr6.compare<int32_t>(ctx.r25.s32, 32, xer);
	// blt cr6,0x82296678
	if (cr6.lt) goto loc_82296678;
	// lis r11,5
	ctx.r11.s64 = 327680;
	// ori r11,r11,17664
	ctx.r11.u64 = ctx.r11.u64 | 17664;
	// stbx r30,r24,r11
	PPC_STORE_U8(ctx.r24.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82296794"))) PPC_WEAK_FUNC(sub_82296794);
PPC_FUNC_IMPL(__imp__sub_82296794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296798"))) PPC_WEAK_FUNC(sub_82296798);
PPC_FUNC_IMPL(__imp__sub_82296798) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x822967A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// bge cr6,0x8229681c
	if (!cr6.lt) goto loc_8229681C;
	// mulli r11,r4,10792
	ctx.r11.s64 = ctx.r4.s64 * 10792;
	// add r31,r11,r3
	ctx.r31.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r5,46
	ctx.r5.s64 = 46;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x822967C8;
	sub_82A0FBE0(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r5,45
	ctx.r5.s64 = 45;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r29,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r29.u8);
	// addi r3,r1,81
	ctx.r3.s64 = ctx.r1.s64 + 81;
	// bl 0x82a0fbe0
	ctx.lr = 0x822967E0;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r5,r11,4664
	ctx.r5.s64 = ctx.r11.s64 + 4664;
	// addi r4,r10,24704
	ctx.r4.s64 = ctx.r10.s64 + 24704;
	// addi r6,r30,1
	ctx.r6.s64 = ctx.r30.s64 + 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a10960
	ctx.lr = 0x822967FC;
	sub_82A10960(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8229681c
	if (cr6.eq) goto loc_8229681C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,46
	ctx.r5.s64 = 46;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82296818;
	sub_82A12C20(ctx, base);
	// stb r29,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r29.u8);
loc_8229681C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82296824"))) PPC_WEAK_FUNC(sub_82296824);
PPC_FUNC_IMPL(__imp__sub_82296824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296828"))) PPC_WEAK_FUNC(sub_82296828);
PPC_FUNC_IMPL(__imp__sub_82296828) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// li r11,32
	ctx.r11.s64 = 32;
	// subfc r11,r11,r4
	xer.ca = ctx.r4.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r4.s64 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 & ctx.r4.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,10753
	ctx.r3.s64 = ctx.r11.s64 + 10753;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296848"))) PPC_WEAK_FUNC(sub_82296848);
PPC_FUNC_IMPL(__imp__sub_82296848) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// blt cr6,0x82296858
	if (cr6.lt) goto loc_82296858;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82296858:
	// mulli r11,r4,10792
	ctx.r11.s64 = ctx.r4.s64 * 10792;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296864"))) PPC_WEAK_FUNC(sub_82296864);
PPC_FUNC_IMPL(__imp__sub_82296864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296868"))) PPC_WEAK_FUNC(sub_82296868);
PPC_FUNC_IMPL(__imp__sub_82296868) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// li r11,32
	ctx.r11.s64 = 32;
	// subfc r11,r11,r4
	xer.ca = ctx.r4.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r4.s64 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 & ctx.r4.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296884"))) PPC_WEAK_FUNC(sub_82296884);
PPC_FUNC_IMPL(__imp__sub_82296884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296888"))) PPC_WEAK_FUNC(sub_82296888);
PPC_FUNC_IMPL(__imp__sub_82296888) {
	PPC_FUNC_PROLOGUE();
	// lis r11,5
	ctx.r11.s64 = 327680;
	// ori r11,r11,17664
	ctx.r11.u64 = ctx.r11.u64 | 17664;
	// lbzx r3,r3,r11
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296898"))) PPC_WEAK_FUNC(sub_82296898);
PPC_FUNC_IMPL(__imp__sub_82296898) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_822968A0:
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// stbx r11,r10,r3
	PPC_STORE_U8(ctx.r10.u32 + ctx.r3.u32, ctx.r11.u8);
	// extsb r10,r9
	ctx.r10.s64 = ctx.r9.s8;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// blt cr6,0x822968a0
	if (cr6.lt) goto loc_822968A0;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_822968B8:
	// add r8,r10,r3
	ctx.r8.u64 = ctx.r10.u64 + ctx.r3.u64;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// extsb r10,r9
	ctx.r10.s64 = ctx.r9.s8;
	// stb r11,4(r8)
	PPC_STORE_U8(ctx.r8.u32 + 4, ctx.r11.u8);
	// cmpwi cr6,r10,32
	cr6.compare<int32_t>(ctx.r10.s32, 32, xer);
	// blt cr6,0x822968b8
	if (cr6.lt) goto loc_822968B8;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_822968D8:
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// stbx r9,r10,r3
	PPC_STORE_U8(ctx.r10.u32 + ctx.r3.u32, ctx.r9.u8);
	// extsb r9,r8
	ctx.r9.s64 = ctx.r8.s8;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// blt cr6,0x822968d8
	if (cr6.lt) goto loc_822968D8;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// blt cr6,0x8229690c
	if (cr6.lt) goto loc_8229690C;
	// add r10,r11,r3
	ctx.r10.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r9,31
	ctx.r9.s64 = 31;
	// stb r9,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r9.u8);
	// b 0x82296914
	goto loc_82296914;
loc_8229690C:
	// add r9,r11,r3
	ctx.r9.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stb r10,4(r9)
	PPC_STORE_U8(ctx.r9.u32 + 4, ctx.r10.u8);
loc_82296914:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,32
	cr6.compare<int32_t>(ctx.r10.s32, 32, xer);
	// blt cr6,0x8229690c
	if (cr6.lt) goto loc_8229690C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229692C"))) PPC_WEAK_FUNC(sub_8229692C);
PPC_FUNC_IMPL(__imp__sub_8229692C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296930"))) PPC_WEAK_FUNC(sub_82296930);
PPC_FUNC_IMPL(__imp__sub_82296930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// blt cr6,0x82296940
	if (cr6.lt) goto loc_82296940;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82296940:
	// lbzx r3,r4,r3
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r4.u32 + ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296948"))) PPC_WEAK_FUNC(sub_82296948);
PPC_FUNC_IMPL(__imp__sub_82296948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// blt cr6,0x82296958
	if (cr6.lt) goto loc_82296958;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82296958:
	// add r11,r4,r3
	ctx.r11.u64 = ctx.r4.u64 + ctx.r3.u64;
	// lbz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296964"))) PPC_WEAK_FUNC(sub_82296964);
PPC_FUNC_IMPL(__imp__sub_82296964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296968"))) PPC_WEAK_FUNC(sub_82296968);
PPC_FUNC_IMPL(__imp__sub_82296968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// cmplwi cr6,r5,4
	cr6.compare<uint32_t>(ctx.r5.u32, 4, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// stbx r4,r5,r3
	PPC_STORE_U8(ctx.r5.u32 + ctx.r3.u32, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296984"))) PPC_WEAK_FUNC(sub_82296984);
PPC_FUNC_IMPL(__imp__sub_82296984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296988"))) PPC_WEAK_FUNC(sub_82296988);
PPC_FUNC_IMPL(__imp__sub_82296988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// add r11,r5,r3
	ctx.r11.u64 = ctx.r5.u64 + ctx.r3.u64;
	// stb r4,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822969A8"))) PPC_WEAK_FUNC(sub_822969A8);
PPC_FUNC_IMPL(__imp__sub_822969A8) {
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
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r8,r3,12288
	ctx.r8.s64 = ctx.r3.s64 + 12288;
loc_822969D0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r5,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r5.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x822969f0
	if (!cr0.eq) goto loc_822969F0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x822969d0
	if (!cr6.eq) goto loc_822969D0;
loc_822969F0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82296a00
	if (cr0.eq) goto loc_82296A00;
loc_822969F8:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82296a94
	goto loc_82296A94;
loc_82296A00:
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r31,r6,12288
	ctx.r31.s64 = ctx.r6.s64 + 12288;
	// addi r30,r7,12288
	ctx.r30.s64 = ctx.r7.s64 + 12288;
loc_82296A0C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227c688
	ctx.lr = 0x82296A18;
	sub_8227C688(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822969f8
	if (cr0.eq) goto loc_822969F8;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// blt cr6,0x82296a0c
	if (cr6.lt) goto loc_82296A0C;
	// lbz r11,12352(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 12352);
	// lbz r10,12352(r7)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + 12352);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822969f8
	if (!cr6.eq) goto loc_822969F8;
	// lbz r11,12353(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 12353);
	// lbz r10,12353(r7)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + 12353);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822969f8
	if (!cr6.eq) goto loc_822969F8;
	// lhz r11,12354(r6)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r6.u32 + 12354);
	// lhz r10,12354(r7)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r7.u32 + 12354);
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,0,20
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFF800;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82296a68
	if (cr0.eq) goto loc_82296A68;
loc_82296A60:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82296a88
	goto loc_82296A88;
loc_82296A68:
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,21,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x7C0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82296a60
	if (!cr0.eq) goto loc_82296A60;
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,26,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x3E;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82296a60
	if (!cr0.eq) goto loc_82296A60;
	// eqv r11,r10,r11
	ctx.r11.u64 = ~(ctx.r10.u64 ^ ctx.r11.u64);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
loc_82296A88:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82296A94:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296AB8"))) PPC_WEAK_FUNC(sub_82296AB8);
PPC_FUNC_IMPL(__imp__sub_82296AB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82296AC0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r5,12288
	ctx.r5.s64 = 12288;
	// addi r4,r11,-7624
	ctx.r4.s64 = ctx.r11.s64 + -7624;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82296AD8;
	sub_82A12C20(ctx, base);
	// addi r3,r31,12288
	ctx.r3.s64 = ctx.r31.s64 + 12288;
	// bl 0x8227b498
	ctx.lr = 0x82296AE0;
	sub_8227B498(ctx, base);
	// li r11,255
	ctx.r11.s64 = 255;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// stb r11,12353(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12353, ctx.r11.u8);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stb r29,12352(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12352, ctx.r29.u8);
	// lwz r3,32596(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32596);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lwz r11,12340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12340);
	// ori r11,r11,255
	ctx.r11.u64 = ctx.r11.u64 | 255;
	// stw r11,12340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12340, ctx.r11.u32);
	// sth r10,12354(r31)
	PPC_STORE_U16(ctx.r31.u32 + 12354, ctx.r10.u16);
	// stb r29,12356(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12356, ctx.r29.u8);
	// beq cr6,0x82296b24
	if (cr6.eq) goto loc_82296B24;
	// bl 0x82243fc8
	ctx.lr = 0x82296B1C;
	sub_82243FC8(ctx, base);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stw r29,32596(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32596, ctx.r29.u32);
loc_82296B24:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82296c50
	ctx.lr = 0x82296B2C;
	sub_82296C50(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82296B34"))) PPC_WEAK_FUNC(sub_82296B34);
PPC_FUNC_IMPL(__imp__sub_82296B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296B38"))) PPC_WEAK_FUNC(sub_82296B38);
PPC_FUNC_IMPL(__imp__sub_82296B38) {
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
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x821b0158
	ctx.lr = 0x82296B58;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82296b78
	if (cr0.eq) goto loc_82296B78;
	// li r6,7
	ctx.r6.s64 = 7;
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,64
	ctx.r4.s64 = 64;
	// bl 0x82246478
	ctx.lr = 0x82296B70;
	sub_82246478(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82296b7c
	goto loc_82296B7C;
loc_82296B78:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82296B7C:
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// li r11,1
	ctx.r11.s64 = 1;
	// lhz r8,28(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r9,r9,16504
	ctx.r9.s64 = ctx.r9.s64 + 16504;
	// lhz r7,26(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 26);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r6,3
	ctx.r6.s64 = 3;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sth r11,60(r31)
	PPC_STORE_U16(ctx.r31.u32 + 60, ctx.r11.u16);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// stw r6,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r6.u32);
	// lwzx r11,r10,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// mullw r11,r11,r8
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r8.s32);
	// mullw r5,r11,r7
	ctx.r5.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r7.s32);
	// beq cr6,0x82296bd4
	if (cr6.eq) goto loc_82296BD4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82296BD0;
	sub_82A12C20(ctx, base);
	// b 0x82296bdc
	goto loc_82296BDC;
loc_82296BD4:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82296BDC;
	sub_82A0FBE0(ctx, base);
loc_82296BDC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82243b30
	ctx.lr = 0x82296BE4;
	sub_82243B30(ctx, base);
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

__attribute__((alias("__imp__sub_82296C00"))) PPC_WEAK_FUNC(sub_82296C00);
PPC_FUNC_IMPL(__imp__sub_82296C00) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,12288
	ctx.r3.s64 = ctx.r3.s64 + 12288;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296C08"))) PPC_WEAK_FUNC(sub_82296C08);
PPC_FUNC_IMPL(__imp__sub_82296C08) {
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
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r11,32596(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32596);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82296c30
	if (cr6.eq) goto loc_82296C30;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82296c38
	goto loc_82296C38;
loc_82296C30:
	// bl 0x82296b38
	ctx.lr = 0x82296C34;
	sub_82296B38(ctx, base);
	// stw r3,32596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32596, ctx.r3.u32);
loc_82296C38:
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

__attribute__((alias("__imp__sub_82296C4C"))) PPC_WEAK_FUNC(sub_82296C4C);
PPC_FUNC_IMPL(__imp__sub_82296C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296C50"))) PPC_WEAK_FUNC(sub_82296C50);
PPC_FUNC_IMPL(__imp__sub_82296C50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82296C58;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82296b38
	ctx.lr = 0x82296C64;
	sub_82296B38(ctx, base);
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,32596(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32596);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82296c98
	if (cr6.eq) goto loc_82296C98;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82296C8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,32596(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32596);
	// bl 0x82243b30
	ctx.lr = 0x82296C94;
	sub_82243B30(ctx, base);
	// b 0x82296ca4
	goto loc_82296CA4;
loc_82296C98:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82296b38
	ctx.lr = 0x82296CA0;
	sub_82296B38(ctx, base);
	// stw r3,32596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32596, ctx.r3.u32);
loc_82296CA4:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82296cb4
	if (cr6.eq) goto loc_82296CB4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82243fc8
	ctx.lr = 0x82296CB4;
	sub_82243FC8(ctx, base);
loc_82296CB4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82296CBC"))) PPC_WEAK_FUNC(sub_82296CBC);
PPC_FUNC_IMPL(__imp__sub_82296CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296CC0"))) PPC_WEAK_FUNC(sub_82296CC0);
PPC_FUNC_IMPL(__imp__sub_82296CC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,40
	cr6.compare<uint32_t>(ctx.r3.u32, 40, xer);
	// bgt cr6,0x82296d58
	if (cr6.gt) goto loc_82296D58;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,32624
	ctx.r12.s64 = ctx.r12.s64 + 32624;
	// lbzx r0,r12,r3
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r3.u32);
	// lis r12,-32215
	ctx.r12.s64 = -2111242240;
	// nop 
	// addi r12,r12,27888
	ctx.r12.s64 = ctx.r12.s64 + 27888;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_82296D58;
	case 1:
		goto loc_82296CF8;
	case 2:
		goto loc_82296CF8;
	case 3:
		goto loc_82296CF8;
	case 4:
		goto loc_82296CF0;
	case 5:
		goto loc_82296CF8;
	case 6:
		goto loc_82296CF8;
	case 7:
		goto loc_82296CF8;
	case 8:
		goto loc_82296D00;
	case 9:
		goto loc_82296D08;
	case 10:
		goto loc_82296D10;
	case 11:
		goto loc_82296D10;
	case 12:
		goto loc_82296D10;
	case 13:
		goto loc_82296D10;
	case 14:
		goto loc_82296D10;
	case 15:
		goto loc_82296D20;
	case 16:
		goto loc_82296D28;
	case 17:
		goto loc_82296D18;
	case 18:
		goto loc_82296D18;
	case 19:
		goto loc_82296D18;
	case 20:
		goto loc_82296D18;
	case 21:
		goto loc_82296D18;
	case 22:
		goto loc_82296D20;
	case 23:
		goto loc_82296D28;
	case 24:
		goto loc_82296D30;
	case 25:
		goto loc_82296D30;
	case 26:
		goto loc_82296D30;
	case 27:
		goto loc_82296D30;
	case 28:
		goto loc_82296D30;
	case 29:
		goto loc_82296D38;
	case 30:
		goto loc_82296D40;
	case 31:
		goto loc_82296D48;
	case 32:
		goto loc_82296D48;
	case 33:
		goto loc_82296D48;
	case 34:
		goto loc_82296D48;
	case 35:
		goto loc_82296D48;
	case 36:
		goto loc_82296D50;
	case 37:
		goto loc_82296D50;
	case 38:
		goto loc_82296D50;
	case 39:
		goto loc_82296D50;
	case 40:
		goto loc_82296D50;
	default:
		return;
	}
loc_82296CF0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82296CF8:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82296D00:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82296D08:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82296D10:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_82296D18:
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_82296D20:
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_82296D28:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_82296D30:
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_82296D38:
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_82296D40:
	// li r3,11
	ctx.r3.s64 = 11;
	// blr 
	return;
loc_82296D48:
	// li r3,12
	ctx.r3.s64 = 12;
	// blr 
	return;
loc_82296D50:
	// li r3,13
	ctx.r3.s64 = 13;
	// blr 
	return;
loc_82296D58:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296D60"))) PPC_WEAK_FUNC(sub_82296D60);
PPC_FUNC_IMPL(__imp__sub_82296D60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bgt cr6,0x82296dfc
	if (cr6.gt) goto loc_82296DFC;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,32608
	ctx.r12.s64 = ctx.r12.s64 + 32608;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32215
	ctx.r12.s64 = -2111242240;
	// nop 
	// addi r12,r12,28052
	ctx.r12.s64 = ctx.r12.s64 + 28052;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82296D94;
	case 1:
		goto loc_82296D9C;
	case 2:
		goto loc_82296DFC;
	case 3:
		goto loc_82296DA4;
	case 4:
		goto loc_82296DAC;
	case 5:
		goto loc_82296DB4;
	case 6:
		goto loc_82296DFC;
	case 7:
		goto loc_82296DFC;
	case 8:
		goto loc_82296DBC;
	case 9:
		goto loc_82296DC4;
	case 10:
		goto loc_82296DCC;
	case 11:
		goto loc_82296DD4;
	case 12:
		goto loc_82296DDC;
	case 13:
		goto loc_82296DE4;
	case 14:
		goto loc_82296DEC;
	case 15:
		goto loc_82296DF4;
	default:
		return;
	}
loc_82296D94:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82296D9C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82296DA4:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82296DAC:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82296DB4:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_82296DBC:
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_82296DC4:
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_82296DCC:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_82296DD4:
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_82296DDC:
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_82296DE4:
	// li r3,11
	ctx.r3.s64 = 11;
	// blr 
	return;
loc_82296DEC:
	// li r3,12
	ctx.r3.s64 = 12;
	// blr 
	return;
loc_82296DF4:
	// li r3,13
	ctx.r3.s64 = 13;
	// blr 
	return;
loc_82296DFC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296E04"))) PPC_WEAK_FUNC(sub_82296E04);
PPC_FUNC_IMPL(__imp__sub_82296E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296E08"))) PPC_WEAK_FUNC(sub_82296E08);
PPC_FUNC_IMPL(__imp__sub_82296E08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82296e20
	if (!cr6.eq) goto loc_82296E20;
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82296E20:
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82296e30
	if (!cr6.eq) goto loc_82296E30;
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82296E30:
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// bgt cr6,0x82296e40
	if (cr6.gt) goto loc_82296E40;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82296E40:
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// bne cr6,0x82296e50
	if (!cr6.eq) goto loc_82296E50;
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82296E50:
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// bne cr6,0x82296e60
	if (!cr6.eq) goto loc_82296E60;
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_82296E60:
	// cmpwi cr6,r3,14
	cr6.compare<int32_t>(ctx.r3.s32, 14, xer);
	// bgt cr6,0x82296e70
	if (cr6.gt) goto loc_82296E70;
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_82296E70:
	// cmpwi cr6,r3,15
	cr6.compare<int32_t>(ctx.r3.s32, 15, xer);
	// bne cr6,0x82296e80
	if (!cr6.eq) goto loc_82296E80;
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_82296E80:
	// cmpwi cr6,r3,16
	cr6.compare<int32_t>(ctx.r3.s32, 16, xer);
	// bne cr6,0x82296e90
	if (!cr6.eq) goto loc_82296E90;
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_82296E90:
	// cmpwi cr6,r3,21
	cr6.compare<int32_t>(ctx.r3.s32, 21, xer);
	// bgt cr6,0x82296ea0
	if (cr6.gt) goto loc_82296EA0;
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_82296EA0:
	// cmpwi cr6,r3,22
	cr6.compare<int32_t>(ctx.r3.s32, 22, xer);
	// bne cr6,0x82296eb0
	if (!cr6.eq) goto loc_82296EB0;
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_82296EB0:
	// cmpwi cr6,r3,23
	cr6.compare<int32_t>(ctx.r3.s32, 23, xer);
	// bne cr6,0x82296ec0
	if (!cr6.eq) goto loc_82296EC0;
	// li r3,11
	ctx.r3.s64 = 11;
	// blr 
	return;
loc_82296EC0:
	// cmpwi cr6,r3,28
	cr6.compare<int32_t>(ctx.r3.s32, 28, xer);
	// bgt cr6,0x82296ed0
	if (cr6.gt) goto loc_82296ED0;
	// li r3,12
	ctx.r3.s64 = 12;
	// blr 
	return;
loc_82296ED0:
	// cmpwi cr6,r3,29
	cr6.compare<int32_t>(ctx.r3.s32, 29, xer);
	// bne cr6,0x82296ee0
	if (!cr6.eq) goto loc_82296EE0;
	// li r3,13
	ctx.r3.s64 = 13;
	// blr 
	return;
loc_82296EE0:
	// cmpwi cr6,r3,30
	cr6.compare<int32_t>(ctx.r3.s32, 30, xer);
	// bne cr6,0x82296ef0
	if (!cr6.eq) goto loc_82296EF0;
	// li r3,14
	ctx.r3.s64 = 14;
	// blr 
	return;
loc_82296EF0:
	// cmpwi cr6,r3,35
	cr6.compare<int32_t>(ctx.r3.s32, 35, xer);
	// bgt cr6,0x82296f00
	if (cr6.gt) goto loc_82296F00;
	// li r3,15
	ctx.r3.s64 = 15;
	// blr 
	return;
loc_82296F00:
	// li r11,40
	ctx.r11.s64 = 40;
	// xoris r10,r3,32768
	ctx.r10.u64 = ctx.r3.u64 ^ 2147483648;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// li r9,16
	ctx.r9.s64 = 16;
	// addc r11,r11,r10
	temp.u8 = ctx.r11.u32 + ctx.r10.u32 < ctx.r11.u32;
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	xer.ca = temp.u8;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r9
	ctx.r3.u64 = ctx.r11.u64 & ctx.r9.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296F20"))) PPC_WEAK_FUNC(sub_82296F20);
PPC_FUNC_IMPL(__imp__sub_82296F20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt cr6,0x82296f30
	if (cr6.gt) goto loc_82296F30;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82296F30:
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// bgt cr6,0x82296f40
	if (cr6.gt) goto loc_82296F40;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82296F40:
	// cmpwi cr6,r3,28
	cr6.compare<int32_t>(ctx.r3.s32, 28, xer);
	// li r3,2
	ctx.r3.s64 = 2;
	// blelr cr6
	if (!cr6.gt) return;
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296F54"))) PPC_WEAK_FUNC(sub_82296F54);
PPC_FUNC_IMPL(__imp__sub_82296F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296F58"))) PPC_WEAK_FUNC(sub_82296F58);
PPC_FUNC_IMPL(__imp__sub_82296F58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt cr6,0x82296f68
	if (cr6.gt) goto loc_82296F68;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82296F68:
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bgt cr6,0x82296f78
	if (cr6.gt) goto loc_82296F78;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82296F78:
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// li r3,2
	ctx.r3.s64 = 2;
	// blelr cr6
	if (!cr6.gt) return;
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296F8C"))) PPC_WEAK_FUNC(sub_82296F8C);
PPC_FUNC_IMPL(__imp__sub_82296F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296F90"))) PPC_WEAK_FUNC(sub_82296F90);
PPC_FUNC_IMPL(__imp__sub_82296F90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82296fa4
	if (cr6.eq) goto loc_82296FA4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82296FA4:
	// lbz r3,12(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82296FAC"))) PPC_WEAK_FUNC(sub_82296FAC);
PPC_FUNC_IMPL(__imp__sub_82296FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82296FB0"))) PPC_WEAK_FUNC(sub_82296FB0);
PPC_FUNC_IMPL(__imp__sub_82296FB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82296fc4
	if (!cr6.eq) goto loc_82296FC4;
	// lbz r11,13(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13);
loc_82296FC4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82297010
	if (cr0.eq) goto loc_82297010;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r10,r10,32644
	ctx.r10.s64 = ctx.r10.s64 + 32644;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82297010
	if (cr6.eq) goto loc_82297010;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82297000
	if (cr6.eq) goto loc_82297000;
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// b 0x82297004
	goto loc_82297004;
loc_82297000:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82297004:
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_82297010:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297018"))) PPC_WEAK_FUNC(sub_82297018);
PPC_FUNC_IMPL(__imp__sub_82297018) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// stw r4,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,32767
	ctx.r10.s64 = 32767;
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// stw r10,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stb r11,13(r3)
	PPC_STORE_U8(ctx.r3.u32 + 13, ctx.r11.u8);
	// stw r10,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r10.u32);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297054"))) PPC_WEAK_FUNC(sub_82297054);
PPC_FUNC_IMPL(__imp__sub_82297054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82297058"))) PPC_WEAK_FUNC(sub_82297058);
PPC_FUNC_IMPL(__imp__sub_82297058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// addic r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r11.s64 = ctx.r4.s64 + -1;
	// subfe r11,r11,r4
	temp.u8 = (~ctx.r11.u32 + ctx.r4.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297074"))) PPC_WEAK_FUNC(sub_82297074);
PPC_FUNC_IMPL(__imp__sub_82297074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82297078"))) PPC_WEAK_FUNC(sub_82297078);
PPC_FUNC_IMPL(__imp__sub_82297078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// addic r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r11.s64 = ctx.r4.s64 + -1;
	// subfe r11,r11,r4
	temp.u8 = (~ctx.r11.u32 + ctx.r4.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r11,13(r3)
	PPC_STORE_U8(ctx.r3.u32 + 13, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297094"))) PPC_WEAK_FUNC(sub_82297094);
PPC_FUNC_IMPL(__imp__sub_82297094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82297098"))) PPC_WEAK_FUNC(sub_82297098);
PPC_FUNC_IMPL(__imp__sub_82297098) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// stw r4,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r4.u32);
	// stw r5,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822970BC"))) PPC_WEAK_FUNC(sub_822970BC);
PPC_FUNC_IMPL(__imp__sub_822970BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822970C0"))) PPC_WEAK_FUNC(sub_822970C0);
PPC_FUNC_IMPL(__imp__sub_822970C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lbz r11,13(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// stw r4,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r4.u32);
	// stw r5,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822970E4"))) PPC_WEAK_FUNC(sub_822970E4);
PPC_FUNC_IMPL(__imp__sub_822970E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822970E8"))) PPC_WEAK_FUNC(sub_822970E8);
PPC_FUNC_IMPL(__imp__sub_822970E8) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82297120
	ctx.lr = 0x822970FC;
	sub_82297120(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82297108
	if (cr0.eq) goto loc_82297108;
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
loc_82297108:
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229711C"))) PPC_WEAK_FUNC(sub_8229711C);
PPC_FUNC_IMPL(__imp__sub_8229711C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82297120"))) PPC_WEAK_FUNC(sub_82297120);
PPC_FUNC_IMPL(__imp__sub_82297120) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// lwz r9,32464(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32464);
	// beq cr6,0x8229714c
	if (cr6.eq) goto loc_8229714C;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x82297154
	if (!cr6.eq) goto loc_82297154;
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// b 0x82297150
	goto loc_82297150;
loc_8229714C:
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
loc_82297150:
	// lhz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_82297154:
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x82297170
	if (cr6.eq) goto loc_82297170;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x82297178
	if (!cr6.eq) goto loc_82297178;
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// b 0x82297174
	goto loc_82297174;
loc_82297170:
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
loc_82297174:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_82297178:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r11,-8248
	ctx.r11.s64 = ctx.r11.s64 + -8248;
	// clrlwi r9,r10,16
	ctx.r9.u64 = ctx.r10.u32 & 0xFFFF;
loc_82297188:
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x822971a4
	if (!cr6.eq) goto loc_822971A4;
	// lhz r7,2(r11)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// clrlwi r6,r4,16
	ctx.r6.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// beq cr6,0x822971d0
	if (cr6.eq) goto loc_822971D0;
loc_822971A4:
	// clrlwi r7,r4,16
	ctx.r7.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bne cr6,0x822971bc
	if (!cr6.eq) goto loc_822971BC;
	// lhz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x822971d0
	if (cr6.eq) goto loc_822971D0;
loc_822971BC:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// cmplwi cr6,r8,52
	cr6.compare<uint32_t>(ctx.r8.u32, 52, xer);
	// blt cr6,0x82297188
	if (cr6.lt) goto loc_82297188;
	// blr 
	return;
loc_822971D0:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822971D8"))) PPC_WEAK_FUNC(sub_822971D8);
PPC_FUNC_IMPL(__imp__sub_822971D8) {
	PPC_FUNC_PROLOGUE();
	// rlwimi r3,r4,29,0,2
	ctx.r3.u64 = (__builtin_rotateleft32(ctx.r4.u32, 29) & 0xE0000000) | (ctx.r3.u64 & 0xFFFFFFFF1FFFFFFF);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822971E0"))) PPC_WEAK_FUNC(sub_822971E0);
PPC_FUNC_IMPL(__imp__sub_822971E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// rlwinm r11,r3,3,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0x7;
	// li r10,4
	ctx.r10.s64 = 4;
	// subfc r10,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// subf r11,r11,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297204"))) PPC_WEAK_FUNC(sub_82297204);
PPC_FUNC_IMPL(__imp__sub_82297204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82297208"))) PPC_WEAK_FUNC(sub_82297208);
PPC_FUNC_IMPL(__imp__sub_82297208) {
	PPC_FUNC_PROLOGUE();
	// rlwimi r3,r4,13,0,18
	ctx.r3.u64 = (__builtin_rotateleft32(ctx.r4.u32, 13) & 0xFFFFE000) | (ctx.r3.u64 & 0xFFFFFFFF00001FFF);
	// clrlwi r3,r3,16
	ctx.r3.u64 = ctx.r3.u32 & 0xFFFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297214"))) PPC_WEAK_FUNC(sub_82297214);
PPC_FUNC_IMPL(__imp__sub_82297214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82297218"))) PPC_WEAK_FUNC(sub_82297218);
PPC_FUNC_IMPL(__imp__sub_82297218) {
	PPC_FUNC_PROLOGUE();
	// clrlwi r3,r3,19
	ctx.r3.u64 = ctx.r3.u32 & 0x1FFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297220"))) PPC_WEAK_FUNC(sub_82297220);
PPC_FUNC_IMPL(__imp__sub_82297220) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// rlwinm r11,r3,19,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 19) & 0x7;
	// li r10,4
	ctx.r10.s64 = 4;
	// subfc r10,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 & ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297238"))) PPC_WEAK_FUNC(sub_82297238);
PPC_FUNC_IMPL(__imp__sub_82297238) {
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
	// li r5,1440
	ctx.r5.s64 = 1440;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82297258;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,1440(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1440, ctx.r11.u8);
	// stb r11,1441(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1441, ctx.r11.u8);
	// stb r11,1442(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1442, ctx.r11.u8);
	// stb r11,1443(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1443, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82297280"))) PPC_WEAK_FUNC(sub_82297280);
PPC_FUNC_IMPL(__imp__sub_82297280) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,1440(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1440, ctx.r11.u8);
	// stb r11,1441(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1441, ctx.r11.u8);
	// stb r11,1442(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1442, ctx.r11.u8);
	// stb r11,1443(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1443, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297298"))) PPC_WEAK_FUNC(sub_82297298);
PPC_FUNC_IMPL(__imp__sub_82297298) {
	PPC_FUNC_PROLOGUE();
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822972A8"))) PPC_WEAK_FUNC(sub_822972A8);
PPC_FUNC_IMPL(__imp__sub_822972A8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,1440
	ctx.r3.s64 = ctx.r3.s64 + 1440;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822972B0"))) PPC_WEAK_FUNC(sub_822972B0);
PPC_FUNC_IMPL(__imp__sub_822972B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r5,71
	ctx.r5.s64 = 71;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822972CC"))) PPC_WEAK_FUNC(sub_822972CC);
PPC_FUNC_IMPL(__imp__sub_822972CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822972D0"))) PPC_WEAK_FUNC(sub_822972D0);
PPC_FUNC_IMPL(__imp__sub_822972D0) {
	PPC_FUNC_PROLOGUE();
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// li r5,71
	ctx.r5.s64 = 71;
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822972E4"))) PPC_WEAK_FUNC(sub_822972E4);
PPC_FUNC_IMPL(__imp__sub_822972E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822972E8"))) PPC_WEAK_FUNC(sub_822972E8);
PPC_FUNC_IMPL(__imp__sub_822972E8) {
	PPC_FUNC_PROLOGUE();
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r3,r3,1440
	ctx.r3.s64 = ctx.r3.s64 + 1440;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822972F4"))) PPC_WEAK_FUNC(sub_822972F4);
PPC_FUNC_IMPL(__imp__sub_822972F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822972F8"))) PPC_WEAK_FUNC(sub_822972F8);
PPC_FUNC_IMPL(__imp__sub_822972F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// li r8,0
	ctx.r8.s64 = 0;
loc_822972FC:
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// mulli r10,r11,72
	ctx.r10.s64 = ctx.r11.s64 * 72;
	// add r11,r10,r3
	ctx.r11.u64 = ctx.r10.u64 + ctx.r3.u64;
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// addi r9,r11,72
	ctx.r9.s64 = ctx.r11.s64 + 72;
loc_82297310:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r7,r6,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r6.s64;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82297330
	if (!cr0.eq) goto loc_82297330;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82297310
	if (!cr6.eq) goto loc_82297310;
loc_82297330:
	// cmpwi r7,0
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x8229734c
	if (!cr0.eq) goto loc_8229734C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplwi cr6,r8,20
	cr6.compare<uint32_t>(ctx.r8.u32, 20, xer);
	// blt cr6,0x822972fc
	if (cr6.lt) goto loc_822972FC;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8229734C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297354"))) PPC_WEAK_FUNC(sub_82297354);
PPC_FUNC_IMPL(__imp__sub_82297354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82297358"))) PPC_WEAK_FUNC(sub_82297358);
PPC_FUNC_IMPL(__imp__sub_82297358) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r7,0
	ctx.r7.s64 = 0;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// addi r6,r11,24712
	ctx.r6.s64 = ctx.r11.s64 + 24712;
loc_82297368:
	// li r9,8
	ctx.r9.s64 = 8;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// add r8,r10,r3
	ctx.r8.u64 = ctx.r10.u64 + ctx.r3.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82297378:
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r9,r6
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// stbx r9,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82297378
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82297378;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmpwi cr6,r10,16
	cr6.compare<int32_t>(ctx.r10.s32, 16, xer);
	// blt cr6,0x82297368
	if (cr6.lt) goto loc_82297368;
	// stb r7,16(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16, ctx.r7.u8);
	// stb r7,17(r3)
	PPC_STORE_U8(ctx.r3.u32 + 17, ctx.r7.u8);
	// stb r7,18(r3)
	PPC_STORE_U8(ctx.r3.u32 + 18, ctx.r7.u8);
	// stb r7,19(r3)
	PPC_STORE_U8(ctx.r3.u32 + 19, ctx.r7.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822973B4"))) PPC_WEAK_FUNC(sub_822973B4);
PPC_FUNC_IMPL(__imp__sub_822973B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822973B8"))) PPC_WEAK_FUNC(sub_822973B8);
PPC_FUNC_IMPL(__imp__sub_822973B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	// rlwinm r11,r4,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// li r8,-1
	ctx.r8.s64 = -1;
	// add r4,r11,r5
	ctx.r4.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lbzx r9,r4,r3
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + ctx.r3.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// subfic r10,r10,15
	xer.ca = ctx.r10.u32 <= 15;
	ctx.r10.s64 = 15 - ctx.r10.s64;
	// subfze r10,r8
	temp.u8 = ~ctx.r8.u32 + xer.ca < xer.ca;
	ctx.r10.u64 = ~ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82297404
	if (!cr0.eq) goto loc_82297404;
	// add r10,r11,r6
	ctx.r10.u64 = ctx.r11.u64 + ctx.r6.u64;
	// lbzx r11,r10,r3
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r3.u32);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// subfic r7,r7,15
	xer.ca = ctx.r7.u32 <= 15;
	ctx.r7.s64 = 15 - ctx.r7.s64;
	// subfze r8,r8
	temp.u8 = ~ctx.r8.u32 + xer.ca < xer.ca;
	ctx.r8.u64 = ~ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82297404
	if (!cr0.eq) goto loc_82297404;
	// stbx r11,r4,r3
	PPC_STORE_U8(ctx.r4.u32 + ctx.r3.u32, ctx.r11.u8);
	// stbx r9,r10,r3
	PPC_STORE_U8(ctx.r10.u32 + ctx.r3.u32, ctx.r9.u8);
	// blr 
	return;
loc_82297404:
	// lbzx r9,r6,r3
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r3.u32);
	// add r11,r5,r3
	ctx.r11.u64 = ctx.r5.u64 + ctx.r3.u64;
	// lbzx r8,r5,r3
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r5.u32 + ctx.r3.u32);
	// add r10,r6,r3
	ctx.r10.u64 = ctx.r6.u64 + ctx.r3.u64;
	// stbx r9,r5,r3
	PPC_STORE_U8(ctx.r5.u32 + ctx.r3.u32, ctx.r9.u8);
	// stbx r8,r6,r3
	PPC_STORE_U8(ctx.r6.u32 + ctx.r3.u32, ctx.r8.u8);
	// lbz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// lbz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 8);
	// stb r8,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r8.u8);
	// stb r9,8(r10)
	PPC_STORE_U8(ctx.r10.u32 + 8, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297430"))) PPC_WEAK_FUNC(sub_82297430);
PPC_FUNC_IMPL(__imp__sub_82297430) {
	PPC_FUNC_PROLOGUE();
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// li r5,9
	ctx.r5.s64 = 9;
	// li r31,11
	ctx.r31.s64 = 11;
	// stw r5,-144(r1)
	PPC_STORE_U32(ctx.r1.u32 + -144, ctx.r5.u32);
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r31,-136(r1)
	PPC_STORE_U32(ctx.r1.u32 + -136, ctx.r31.u32);
	// li r31,14
	ctx.r31.s64 = 14;
	// stw r5,-132(r1)
	PPC_STORE_U32(ctx.r1.u32 + -132, ctx.r5.u32);
	// rlwinm r5,r3,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,13
	ctx.r3.s64 = 13;
	// stw r31,-120(r1)
	PPC_STORE_U32(ctx.r1.u32 + -120, ctx.r31.u32);
	// li r30,15
	ctx.r30.s64 = 15;
	// stw r3,-124(r1)
	PPC_STORE_U32(ctx.r1.u32 + -124, ctx.r3.u32);
	// li r3,20
	ctx.r3.s64 = 20;
	// li r31,23
	ctx.r31.s64 = 23;
	// stw r30,-116(r1)
	PPC_STORE_U32(ctx.r1.u32 + -116, ctx.r30.u32);
	// stw r3,-112(r1)
	PPC_STORE_U32(ctx.r1.u32 + -112, ctx.r3.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r31,-108(r1)
	PPC_STORE_U32(ctx.r1.u32 + -108, ctx.r31.u32);
	// li r4,10
	ctx.r4.s64 = 10;
	// li r30,21
	ctx.r30.s64 = 21;
	// stw r8,-64(r1)
	PPC_STORE_U32(ctx.r1.u32 + -64, ctx.r8.u32);
	// li r3,22
	ctx.r3.s64 = 22;
	// stw r4,-140(r1)
	PPC_STORE_U32(ctx.r1.u32 + -140, ctx.r4.u32);
	// li r31,4
	ctx.r31.s64 = 4;
	// stw r30,-104(r1)
	PPC_STORE_U32(ctx.r1.u32 + -104, ctx.r30.u32);
	// stw r3,-100(r1)
	PPC_STORE_U32(ctx.r1.u32 + -100, ctx.r3.u32);
	// li r4,12
	ctx.r4.s64 = 12;
	// stw r31,-96(r1)
	PPC_STORE_U32(ctx.r1.u32 + -96, ctx.r31.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r4,-128(r1)
	PPC_STORE_U32(ctx.r1.u32 + -128, ctx.r4.u32);
	// addi r4,r1,-144
	ctx.r4.s64 = ctx.r1.s64 + -144;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r9,-60(r1)
	PPC_STORE_U32(ctx.r1.u32 + -60, ctx.r9.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r8,-80(r1)
	PPC_STORE_U32(ctx.r1.u32 + -80, ctx.r8.u32);
	// li r6,5
	ctx.r6.s64 = 5;
	// stw r9,-76(r1)
	PPC_STORE_U32(ctx.r1.u32 + -76, ctx.r9.u32);
	// li r7,7
	ctx.r7.s64 = 7;
	// stw r10,-72(r1)
	PPC_STORE_U32(ctx.r1.u32 + -72, ctx.r10.u32);
	// li r3,24
	ctx.r3.s64 = 24;
	// stw r11,-68(r1)
	PPC_STORE_U32(ctx.r1.u32 + -68, ctx.r11.u32);
	// li r30,6
	ctx.r30.s64 = 6;
	// stw r6,-92(r1)
	PPC_STORE_U32(ctx.r1.u32 + -92, ctx.r6.u32);
	// li r31,25
	ctx.r31.s64 = 25;
	// stw r7,-84(r1)
	PPC_STORE_U32(ctx.r1.u32 + -84, ctx.r7.u32);
	// stw r10,-56(r1)
	PPC_STORE_U32(ctx.r1.u32 + -56, ctx.r10.u32);
	// stw r11,-52(r1)
	PPC_STORE_U32(ctx.r1.u32 + -52, ctx.r11.u32);
	// stw r30,-88(r1)
	PPC_STORE_U32(ctx.r1.u32 + -88, ctx.r30.u32);
	// stw r9,-48(r1)
	PPC_STORE_U32(ctx.r1.u32 + -48, ctx.r9.u32);
	// stw r10,-44(r1)
	PPC_STORE_U32(ctx.r1.u32 + -44, ctx.r10.u32);
	// stw r11,-40(r1)
	PPC_STORE_U32(ctx.r1.u32 + -40, ctx.r11.u32);
	// stw r8,-36(r1)
	PPC_STORE_U32(ctx.r1.u32 + -36, ctx.r8.u32);
	// stw r7,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r7.u32);
	// stw r6,-28(r1)
	PPC_STORE_U32(ctx.r1.u32 + -28, ctx.r6.u32);
	// stw r3,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r3.u32);
	// stw r31,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r31.u32);
	// lwzx r3,r5,r4
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r4.u32);
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297528"))) PPC_WEAK_FUNC(sub_82297528);
PPC_FUNC_IMPL(__imp__sub_82297528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,12
	cr6.compare<int32_t>(ctx.r4.s32, 12, xer);
	// blt cr6,0x82297574
	if (cr6.lt) goto loc_82297574;
	// cmpwi cr6,r4,19
	cr6.compare<int32_t>(ctx.r4.s32, 19, xer);
	// ble cr6,0x8229754c
	if (!cr6.gt) goto loc_8229754C;
	// cmpwi cr6,r4,23
	cr6.compare<int32_t>(ctx.r4.s32, 23, xer);
	// bgt cr6,0x82297574
	if (cr6.gt) goto loc_82297574;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82297550
	goto loc_82297550;
loc_8229754C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82297550:
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// li r11,0
	ctx.r11.s64 = 0;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
loc_8229755C:
	// lbzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// cmpw cr6,r8,r4
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r4.s32, xer);
	// beq cr6,0x8229757c
	if (cr6.eq) goto loc_8229757C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// blt cr6,0x8229755c
	if (cr6.lt) goto loc_8229755C;
loc_82297574:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// blr 
	return;
loc_8229757C:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,24712
	ctx.r10.s64 = ctx.r10.s64 + 24712;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297594"))) PPC_WEAK_FUNC(sub_82297594);
PPC_FUNC_IMPL(__imp__sub_82297594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82297598"))) PPC_WEAK_FUNC(sub_82297598);
PPC_FUNC_IMPL(__imp__sub_82297598) {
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
	// li r31,255
	ctx.r31.s64 = 255;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_822975B8:
	// cmplwi cr6,r6,4
	cr6.compare<uint32_t>(ctx.r6.u32, 4, xer);
	// bge cr6,0x822975e4
	if (!cr6.lt) goto loc_822975E4;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82307580
	ctx.lr = 0x822975C8;
	sub_82307580(ctx, base);
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r11,r11,0,24,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xF0;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x822975e4
	if (!cr6.eq) goto loc_822975E4;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// b 0x822975e8
	goto loc_822975E8;
loc_822975E4:
	// li r11,2
	ctx.r11.s64 = 2;
loc_822975E8:
	// stbx r11,r6,r5
	PPC_STORE_U8(ctx.r6.u32 + ctx.r5.u32, ctx.r11.u8);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmplwi cr6,r6,8
	cr6.compare<uint32_t>(ctx.r6.u32, 8, xer);
	// blt cr6,0x822975b8
	if (cr6.lt) goto loc_822975B8;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r5,8
	ctx.r9.s64 = ctx.r5.s64 + 8;
	// addi r10,r5,10
	ctx.r10.s64 = ctx.r5.s64 + 10;
loc_82297604:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stbx r31,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r31.u8);
	// bne cr6,0x8229761c
	if (!cr6.eq) goto loc_8229761C;
	// clrlwi r8,r4,24
	ctx.r8.u64 = ctx.r4.u32 & 0xFF;
	// stb r8,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r8.u8);
	// b 0x82297620
	goto loc_82297620;
loc_8229761C:
	// stbx r31,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r31.u8);
loc_82297620:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82297604
	if (cr6.lt) goto loc_82297604;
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

__attribute__((alias("__imp__sub_82297640"))) PPC_WEAK_FUNC(sub_82297640);
PPC_FUNC_IMPL(__imp__sub_82297640) {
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
	// li r11,255
	ctx.r11.s64 = 255;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r3,10
	ctx.r4.s64 = ctx.r3.s64 + 10;
	// stb r11,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r11.u8);
	// li r6,0
	ctx.r6.s64 = 0;
	// stb r11,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r11.u8);
loc_82297668:
	// lbzx r5,r6,r31
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r31.u32);
	// cmplwi cr6,r5,2
	cr6.compare<uint32_t>(ctx.r5.u32, 2, xer);
	// beq cr6,0x822976b0
	if (cr6.eq) goto loc_822976B0;
	// lbzx r11,r4,r5
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + ctx.r5.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x8229768c
	if (!cr6.eq) goto loc_8229768C;
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// stbx r11,r4,r5
	PPC_STORE_U8(ctx.r4.u32 + ctx.r5.u32, ctx.r11.u8);
	// b 0x822976b0
	goto loc_822976B0;
loc_8229768C:
	// cmplwi cr6,r6,4
	cr6.compare<uint32_t>(ctx.r6.u32, 4, xer);
	// bge cr6,0x822976b0
	if (!cr6.lt) goto loc_822976B0;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82307580
	ctx.lr = 0x8229769C;
	sub_82307580(ctx, base);
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r11,r11,0,24,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xF0;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x822976b0
	if (!cr6.eq) goto loc_822976B0;
	// stbx r6,r4,r5
	PPC_STORE_U8(ctx.r4.u32 + ctx.r5.u32, ctx.r6.u8);
loc_822976B0:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmplwi cr6,r6,8
	cr6.compare<uint32_t>(ctx.r6.u32, 8, xer);
	// blt cr6,0x82297668
	if (cr6.lt) goto loc_82297668;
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

__attribute__((alias("__imp__sub_822976D0"))) PPC_WEAK_FUNC(sub_822976D0);
PPC_FUNC_IMPL(__imp__sub_822976D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r5,228
	ctx.r5.s64 = 228;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addi r4,r11,24668
	ctx.r4.s64 = ctx.r11.s64 + 24668;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822976E4"))) PPC_WEAK_FUNC(sub_822976E4);
PPC_FUNC_IMPL(__imp__sub_822976E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822976E8"))) PPC_WEAK_FUNC(sub_822976E8);
PPC_FUNC_IMPL(__imp__sub_822976E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r8,0(r5)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// blt cr6,0x82297728
	if (cr6.lt) goto loc_82297728;
	// li r11,0
	ctx.r11.s64 = 0;
loc_822976FC:
	// rlwinm r10,r11,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// addi r10,r10,19
	ctx.r10.s64 = ctx.r10.s64 + 19;
	// li r9,1
	ctx.r9.s64 = 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// lwzx r10,r10,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
loc_82297728:
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// mulli r9,r11,12
	ctx.r9.s64 = ctx.r11.s64 * 12;
	// addi r10,r10,-10496
	ctx.r10.s64 = ctx.r10.s64 + -10496;
	// addi r11,r10,8
	ctx.r11.s64 = ctx.r10.s64 + 8;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x82297748
	if (cr6.lt) goto loc_82297748;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
loc_82297748:
	// lwzx r11,r9,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// cmplwi cr6,r11,576
	cr6.compare<uint32_t>(ctx.r11.u32, 576, xer);
	// blt cr6,0x822976fc
	if (cr6.lt) goto loc_822976FC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297760"))) PPC_WEAK_FUNC(sub_82297760);
PPC_FUNC_IMPL(__imp__sub_82297760) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82297768;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r31,r11,-32664
	ctx.r31.s64 = ctx.r11.s64 + -32664;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r11,-31672(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31672);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x822977b4
	if (!cr0.eq) goto loc_822977B4;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,228
	ctx.r5.s64 = 228;
	// stw r11,-31672(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31672, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822977A8;
	sub_82A12C20(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,23080
	ctx.r3.s64 = ctx.r11.s64 + 23080;
	// bl 0x82a10528
	ctx.lr = 0x822977B4;
	sub_82A10528(ctx, base);
loc_822977B4:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r7,1
	ctx.r7.s64 = 1;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bge cr6,0x822978e8
	if (!cr6.lt) goto loc_822978E8;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// addi r6,r10,-10496
	ctx.r6.s64 = ctx.r10.s64 + -10496;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r10,r6,4
	ctx.r10.s64 = ctx.r6.s64 + 4;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82297a1c
	if (cr6.eq) goto loc_82297A1C;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_822977E8:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// blt cr6,0x82297800
	if (cr6.lt) goto loc_82297800;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82297820
	goto loc_82297820;
loc_82297800:
	// mulli r10,r11,12
	ctx.r10.s64 = ctx.r11.s64 * 12;
	// addi r11,r6,8
	ctx.r11.s64 = ctx.r6.s64 + 8;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// blt cr6,0x82297818
	if (cr6.lt) goto loc_82297818;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
loc_82297818:
	// lwzx r11,r10,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_82297820:
	// lbz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,576
	cr6.compare<uint32_t>(ctx.r11.u32, 576, xer);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82297878
	if (cr0.eq) goto loc_82297878;
	// rlwinm r8,r11,27,5,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// bge cr6,0x82297854
	if (!cr6.lt) goto loc_82297854;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r31,4
	ctx.r9.s64 = ctx.r31.s64 + 4;
	// clrlwi r4,r11,27
	ctx.r4.u64 = ctx.r11.u32 & 0x1F;
	// slw r4,r7,r4
	ctx.r4.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r4.u8 & 0x3F));
	// lwzx r3,r10,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// or r4,r4,r3
	ctx.r4.u64 = ctx.r4.u64 | ctx.r3.u64;
	// stwx r4,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r4.u32);
loc_82297854:
	// cmplwi cr6,r11,576
	cr6.compare<uint32_t>(ctx.r11.u32, 576, xer);
	// bge cr6,0x822978dc
	if (!cr6.lt) goto loc_822978DC;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r31,148
	ctx.r9.s64 = ctx.r31.s64 + 148;
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// slw r11,r7,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r11.u8 & 0x3F));
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// andc r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 & ~ctx.r11.u64;
	// b 0x822978d8
	goto loc_822978D8;
loc_82297878:
	// rlwinm r10,r11,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// bge cr6,0x8229789c
	if (!cr6.lt) goto loc_8229789C;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r31,4
	ctx.r8.s64 = ctx.r31.s64 + 4;
	// clrlwi r4,r11,27
	ctx.r4.u64 = ctx.r11.u32 & 0x1F;
	// slw r4,r7,r4
	ctx.r4.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r4.u8 & 0x3F));
	// lwzx r3,r9,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// andc r4,r3,r4
	ctx.r4.u64 = ctx.r3.u64 & ~ctx.r4.u64;
	// stwx r4,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r4.u32);
loc_8229789C:
	// cmplwi cr6,r11,576
	cr6.compare<uint32_t>(ctx.r11.u32, 576, xer);
	// bge cr6,0x822978dc
	if (!cr6.lt) goto loc_822978DC;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r31,148
	ctx.r8.s64 = ctx.r31.s64 + 148;
	// clrlwi r4,r11,27
	ctx.r4.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r4,r7,r4
	ctx.r4.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r4.u8 & 0x3F));
	// lwzx r3,r9,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// andc r4,r3,r4
	ctx.r4.u64 = ctx.r3.u64 & ~ctx.r4.u64;
	// stwx r4,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r4.u32);
	// addi r9,r31,76
	ctx.r9.s64 = ctx.r31.s64 + 76;
	// slw r11,r7,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r11.u8 & 0x3F));
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// or r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 | ctx.r8.u64;
loc_822978D8:
	// stwx r11,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u32);
loc_822978DC:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// bdnz 0x822977e8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822977E8;
	// b 0x82297a1c
	goto loc_82297A1C;
loc_822978E8:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r11,r11,-10496
	ctx.r11.s64 = ctx.r11.s64 + -10496;
	// li r3,13
	ctx.r3.s64 = 13;
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
loc_822978FC:
	// cmpwi cr6,r4,13
	cr6.compare<int32_t>(ctx.r4.s32, 13, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bge cr6,0x8229790c
	if (!cr6.lt) goto loc_8229790C;
	// lwz r11,-4(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + -4);
loc_8229790C:
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82297a0c
	if (cr6.eq) goto loc_82297A0C;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8229791C:
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// cmpwi cr6,r4,13
	cr6.compare<int32_t>(ctx.r4.s32, 13, xer);
	// blt cr6,0x82297930
	if (cr6.lt) goto loc_82297930;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82297948
	goto loc_82297948;
loc_82297930:
	// lwz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// blt cr6,0x82297940
	if (cr6.lt) goto loc_82297940;
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
loc_82297940:
	// lwz r11,-8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + -8);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82297948:
	// lbz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,576
	cr6.compare<uint32_t>(ctx.r11.u32, 576, xer);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x822979a0
	if (cr0.eq) goto loc_822979A0;
	// rlwinm r8,r11,27,5,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// bge cr6,0x8229797c
	if (!cr6.lt) goto loc_8229797C;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r31,4
	ctx.r9.s64 = ctx.r31.s64 + 4;
	// clrlwi r30,r11,27
	ctx.r30.u64 = ctx.r11.u32 & 0x1F;
	// slw r30,r7,r30
	ctx.r30.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r30.u8 & 0x3F));
	// lwzx r28,r10,r9
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// or r30,r30,r28
	ctx.r30.u64 = ctx.r30.u64 | ctx.r28.u64;
	// stwx r30,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r30.u32);
loc_8229797C:
	// cmplwi cr6,r11,576
	cr6.compare<uint32_t>(ctx.r11.u32, 576, xer);
	// bge cr6,0x82297a04
	if (!cr6.lt) goto loc_82297A04;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r31,148
	ctx.r9.s64 = ctx.r31.s64 + 148;
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// slw r11,r7,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r11.u8 & 0x3F));
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// andc r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 & ~ctx.r11.u64;
	// b 0x82297a00
	goto loc_82297A00;
loc_822979A0:
	// rlwinm r10,r11,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// bge cr6,0x822979c4
	if (!cr6.lt) goto loc_822979C4;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r31,4
	ctx.r8.s64 = ctx.r31.s64 + 4;
	// clrlwi r30,r11,27
	ctx.r30.u64 = ctx.r11.u32 & 0x1F;
	// slw r30,r7,r30
	ctx.r30.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r30.u8 & 0x3F));
	// lwzx r28,r9,r8
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// andc r30,r28,r30
	ctx.r30.u64 = ctx.r28.u64 & ~ctx.r30.u64;
	// stwx r30,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r30.u32);
loc_822979C4:
	// cmplwi cr6,r11,576
	cr6.compare<uint32_t>(ctx.r11.u32, 576, xer);
	// bge cr6,0x82297a04
	if (!cr6.lt) goto loc_82297A04;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r31,148
	ctx.r8.s64 = ctx.r31.s64 + 148;
	// clrlwi r30,r11,27
	ctx.r30.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r30,r7,r30
	ctx.r30.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r30.u8 & 0x3F));
	// lwzx r28,r9,r8
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// andc r30,r28,r30
	ctx.r30.u64 = ctx.r28.u64 & ~ctx.r30.u64;
	// stwx r30,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r30.u32);
	// addi r9,r31,76
	ctx.r9.s64 = ctx.r31.s64 + 76;
	// slw r11,r7,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r11.u8 & 0x3F));
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// or r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 | ctx.r8.u64;
loc_82297A00:
	// stwx r11,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u32);
loc_82297A04:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// bdnz 0x8229791c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8229791C;
loc_82297A0C:
	// addic. r3,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r3.s64 = ctx.r3.s64 + -1;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r6,r6,12
	ctx.r6.s64 = ctx.r6.s64 + 12;
	// bne 0x822978fc
	if (!cr0.eq) goto loc_822978FC;
loc_82297A1C:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// stb r7,226(r31)
	PPC_STORE_U8(ctx.r31.u32 + 226, ctx.r7.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82297A30"))) PPC_WEAK_FUNC(sub_82297A30);
PPC_FUNC_IMPL(__imp__sub_82297A30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r6,0(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// blt cr6,0x82297aa8
	if (cr6.lt) goto loc_82297AA8;
	// beq cr6,0x82297a98
	if (cr6.eq) goto loc_82297A98;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// blt cr6,0x82297a88
	if (cr6.lt) goto loc_82297A88;
	// beq cr6,0x82297a78
	if (cr6.eq) goto loc_82297A78;
	// cmplwi cr6,r6,5
	cr6.compare<uint32_t>(ctx.r6.u32, 5, xer);
	// blt cr6,0x82297b00
	if (cr6.lt) goto loc_82297B00;
	// bne cr6,0x82297ab8
	if (!cr6.eq) goto loc_82297AB8;
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// li r9,9
	ctx.r9.s64 = 9;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// addi r10,r11,32
	ctx.r10.s64 = ctx.r11.s64 + 32;
	// b 0x82297ab8
	goto loc_82297AB8;
loc_82297A78:
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// addi r11,r11,-20
	ctx.r11.s64 = ctx.r11.s64 + -20;
	// addi r10,r11,24
	ctx.r10.s64 = ctx.r11.s64 + 24;
	// b 0x82297ab4
	goto loc_82297AB4;
loc_82297A88:
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// addi r11,r11,-20
	ctx.r11.s64 = ctx.r11.s64 + -20;
	// addi r10,r11,16
	ctx.r10.s64 = ctx.r11.s64 + 16;
	// b 0x82297ab4
	goto loc_82297AB4;
loc_82297A98:
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// addi r11,r11,-20
	ctx.r11.s64 = ctx.r11.s64 + -20;
	// addi r10,r11,8
	ctx.r10.s64 = ctx.r11.s64 + 8;
	// b 0x82297ab4
	goto loc_82297AB4;
loc_82297AA8:
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// addi r11,r11,-20
	ctx.r11.s64 = ctx.r11.s64 + -20;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82297AB4:
	// li r9,28
	ctx.r9.s64 = 28;
loc_82297AB8:
	// lis r8,-31947
	ctx.r8.s64 = -2093678592;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r8,r8,-22664
	ctx.r8.s64 = ctx.r8.s64 + -22664;
loc_82297AC4:
	// lhz r4,0(r8)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// cmpw cr6,r10,r4
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r4.s32, xer);
	// beq cr6,0x82297b08
	if (cr6.eq) goto loc_82297B08;
	// addi r7,r7,2
	ctx.r7.s64 = ctx.r7.s64 + 2;
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// cmplwi cr6,r7,36
	cr6.compare<uint32_t>(ctx.r7.u32, 36, xer);
	// blt cr6,0x82297ac4
	if (cr6.lt) goto loc_82297AC4;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82297b00
	if (cr6.lt) goto loc_82297B00;
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// ble cr6,0x82297b08
	if (!cr6.gt) goto loc_82297B08;
	// cmpwi cr6,r6,4
	cr6.compare<int32_t>(ctx.r6.s32, 4, xer);
	// bne cr6,0x82297b00
	if (!cr6.eq) goto loc_82297B00;
	// addi r10,r9,-6
	ctx.r10.s64 = ctx.r9.s64 + -6;
loc_82297B00:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82297B08:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297B10"))) PPC_WEAK_FUNC(sub_82297B10);
PPC_FUNC_IMPL(__imp__sub_82297B10) {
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
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82297B30;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82297B4C"))) PPC_WEAK_FUNC(sub_82297B4C);
PPC_FUNC_IMPL(__imp__sub_82297B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82297B50"))) PPC_WEAK_FUNC(sub_82297B50);
PPC_FUNC_IMPL(__imp__sub_82297B50) {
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
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82297B6C;
	sub_82A12C20(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82297B88"))) PPC_WEAK_FUNC(sub_82297B88);
PPC_FUNC_IMPL(__imp__sub_82297B88) {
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
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82297B9C:
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82297e10
	ctx.lr = 0x82297BA4;
	sub_82297E10(ctx, base);
	// cmplwi cr6,r4,9
	cr6.compare<uint32_t>(ctx.r4.u32, 9, xer);
	// bgt cr6,0x82297c0c
	if (cr6.gt) goto loc_82297C0C;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,32592
	ctx.r12.s64 = ctx.r12.s64 + 32592;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// lis r12,-32215
	ctx.r12.s64 = -2111242240;
	// nop 
	// addi r12,r12,31700
	ctx.r12.s64 = ctx.r12.s64 + 31700;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82297BD4;
	case 1:
		goto loc_82297BD4;
	case 2:
		goto loc_82297BD4;
	case 3:
		goto loc_82297BDC;
	case 4:
		goto loc_82297BD4;
	case 5:
		goto loc_82297BE4;
	case 6:
		goto loc_82297BDC;
	case 7:
		goto loc_82297BDC;
	case 8:
		goto loc_82297BD4;
	case 9:
		goto loc_82297BEC;
	default:
		return;
	}
loc_82297BD4:
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82297bf0
	goto loc_82297BF0;
loc_82297BDC:
	// li r11,18
	ctx.r11.s64 = 18;
	// b 0x82297bf0
	goto loc_82297BF0;
loc_82297BE4:
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82297bf0
	goto loc_82297BF0;
loc_82297BEC:
	// li r11,40
	ctx.r11.s64 = 40;
loc_82297BF0:
	// addi r10,r3,-2
	ctx.r10.s64 = ctx.r3.s64 + -2;
	// li r9,-1
	ctx.r9.s64 = -1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82297c0c
	if (cr0.eq) goto loc_82297C0C;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82297C04:
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82297c04
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82297C04;
loc_82297C0C:
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmplwi cr6,r4,10
	cr6.compare<uint32_t>(ctx.r4.u32, 10, xer);
	// blt cr6,0x82297b9c
	if (cr6.lt) goto loc_82297B9C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,420(r8)
	PPC_STORE_U8(ctx.r8.u32 + 420, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297C30"))) PPC_WEAK_FUNC(sub_82297C30);
PPC_FUNC_IMPL(__imp__sub_82297C30) {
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
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r4,9
	cr6.compare<uint32_t>(ctx.r4.u32, 9, xer);
	// bgt cr6,0x82297c8c
	if (cr6.gt) goto loc_82297C8C;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,32576
	ctx.r12.s64 = ctx.r12.s64 + 32576;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// lis r12,-32215
	ctx.r12.s64 = -2111242240;
	// nop 
	// addi r12,r12,31856
	ctx.r12.s64 = ctx.r12.s64 + 31856;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82297C70;
	case 1:
		goto loc_82297C70;
	case 2:
		goto loc_82297C70;
	case 3:
		goto loc_82297C78;
	case 4:
		goto loc_82297C70;
	case 5:
		goto loc_82297C80;
	case 6:
		goto loc_82297C78;
	case 7:
		goto loc_82297C78;
	case 8:
		goto loc_82297C70;
	case 9:
		goto loc_82297C88;
	default:
		return;
	}
loc_82297C70:
	// li r10,20
	ctx.r10.s64 = 20;
	// b 0x82297c8c
	goto loc_82297C8C;
loc_82297C78:
	// li r10,18
	ctx.r10.s64 = 18;
	// b 0x82297c8c
	goto loc_82297C8C;
loc_82297C80:
	// li r10,16
	ctx.r10.s64 = 16;
	// b 0x82297c8c
	goto loc_82297C8C;
loc_82297C88:
	// li r10,40
	ctx.r10.s64 = 40;
loc_82297C8C:
	// bl 0x82297e10
	ctx.lr = 0x82297C90;
	sub_82297E10(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82297cd4
	if (cr6.eq) goto loc_82297CD4;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// subf r8,r3,r6
	ctx.r8.s64 = ctx.r6.s64 - ctx.r3.s64;
loc_82297CA8:
	// cmplw cr6,r9,r5
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r5.u32, xer);
	// bge cr6,0x82297cb8
	if (!cr6.lt) goto loc_82297CB8;
	// lhzx r10,r8,r11
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r11.u32);
	// b 0x82297cc0
	goto loc_82297CC0;
loc_82297CB8:
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
loc_82297CC0:
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82297ca8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82297CA8;
loc_82297CD4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297CE4"))) PPC_WEAK_FUNC(sub_82297CE4);
PPC_FUNC_IMPL(__imp__sub_82297CE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82297CE8"))) PPC_WEAK_FUNC(sub_82297CE8);
PPC_FUNC_IMPL(__imp__sub_82297CE8) {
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
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x82297e10
	ctx.lr = 0x82297CFC;
	sub_82297E10(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,9
	cr6.compare<uint32_t>(ctx.r4.u32, 9, xer);
	// bgt cr6,0x82297d50
	if (cr6.gt) goto loc_82297D50;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,32560
	ctx.r12.s64 = ctx.r12.s64 + 32560;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// lis r12,-32215
	ctx.r12.s64 = -2111242240;
	// nop 
	// addi r12,r12,32052
	ctx.r12.s64 = ctx.r12.s64 + 32052;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82297D34;
	case 1:
		goto loc_82297D34;
	case 2:
		goto loc_82297D34;
	case 3:
		goto loc_82297D3C;
	case 4:
		goto loc_82297D34;
	case 5:
		goto loc_82297D44;
	case 6:
		goto loc_82297D3C;
	case 7:
		goto loc_82297D3C;
	case 8:
		goto loc_82297D34;
	case 9:
		goto loc_82297D4C;
	default:
		return;
	}
loc_82297D34:
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82297d50
	goto loc_82297D50;
loc_82297D3C:
	// li r11,18
	ctx.r11.s64 = 18;
	// b 0x82297d50
	goto loc_82297D50;
loc_82297D44:
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82297d50
	goto loc_82297D50;
loc_82297D4C:
	// li r11,40
	ctx.r11.s64 = 40;
loc_82297D50:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82297d7c
	if (cr6.eq) goto loc_82297D7C;
loc_82297D5C:
	// lhz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// cmplwi cr6,r7,65535
	cr6.compare<uint32_t>(ctx.r7.u32, 65535, xer);
	// beq cr6,0x82297d7c
	if (cr6.eq) goto loc_82297D7C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blt cr6,0x82297d5c
	if (cr6.lt) goto loc_82297D5C;
loc_82297D7C:
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297D90"))) PPC_WEAK_FUNC(sub_82297D90);
PPC_FUNC_IMPL(__imp__sub_82297D90) {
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
	// bl 0x82297e10
	ctx.lr = 0x82297DA0;
	sub_82297E10(ctx, base);
	// rlwinm r11,r5,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r3,r11
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297DB8"))) PPC_WEAK_FUNC(sub_82297DB8);
PPC_FUNC_IMPL(__imp__sub_82297DB8) {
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
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// bl 0x82297e10
	ctx.lr = 0x82297DCC;
	sub_82297E10(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82297e10
	ctx.lr = 0x82297DDC;
	sub_82297E10(ctx, base);
	// rlwinm r11,r7,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r5,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// li r7,1
	ctx.r7.s64 = 1;
	// lhzx r6,r11,r3
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// lhzx r5,r9,r10
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r10.u32);
	// sthx r6,r9,r10
	PPC_STORE_U16(ctx.r9.u32 + ctx.r10.u32, ctx.r6.u16);
	// sthx r5,r11,r3
	PPC_STORE_U16(ctx.r11.u32 + ctx.r3.u32, ctx.r5.u16);
	// stb r7,420(r8)
	PPC_STORE_U8(ctx.r8.u32 + 420, ctx.r7.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297E0C"))) PPC_WEAK_FUNC(sub_82297E0C);
PPC_FUNC_IMPL(__imp__sub_82297E0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82297E10"))) PPC_WEAK_FUNC(sub_82297E10);
PPC_FUNC_IMPL(__imp__sub_82297E10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,9
	cr6.compare<uint32_t>(ctx.r4.u32, 9, xer);
	// bgt cr6,0x82297e90
	if (cr6.gt) goto loc_82297E90;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,32544
	ctx.r12.s64 = ctx.r12.s64 + 32544;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// lis r12,-32215
	ctx.r12.s64 = -2111242240;
	// nop 
	// addi r12,r12,32324
	ctx.r12.s64 = ctx.r12.s64 + 32324;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82297E44;
	case 1:
		goto loc_82297E4C;
	case 2:
		goto loc_82297E54;
	case 3:
		goto loc_82297E5C;
	case 4:
		goto loc_82297E64;
	case 5:
		goto loc_82297E6C;
	case 6:
		goto loc_82297E74;
	case 7:
		goto loc_82297E7C;
	case 8:
		goto loc_82297E84;
	case 9:
		goto loc_82297E8C;
	default:
		return;
	}
loc_82297E44:
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// b 0x82297e90
	goto loc_82297E90;
loc_82297E4C:
	// addi r11,r3,40
	ctx.r11.s64 = ctx.r3.s64 + 40;
	// b 0x82297e90
	goto loc_82297E90;
loc_82297E54:
	// addi r11,r3,80
	ctx.r11.s64 = ctx.r3.s64 + 80;
	// b 0x82297e90
	goto loc_82297E90;
loc_82297E5C:
	// addi r11,r3,120
	ctx.r11.s64 = ctx.r3.s64 + 120;
	// b 0x82297e90
	goto loc_82297E90;
loc_82297E64:
	// addi r11,r3,156
	ctx.r11.s64 = ctx.r3.s64 + 156;
	// b 0x82297e90
	goto loc_82297E90;
loc_82297E6C:
	// addi r11,r3,196
	ctx.r11.s64 = ctx.r3.s64 + 196;
	// b 0x82297e90
	goto loc_82297E90;
loc_82297E74:
	// addi r11,r3,268
	ctx.r11.s64 = ctx.r3.s64 + 268;
	// b 0x82297e90
	goto loc_82297E90;
loc_82297E7C:
	// addi r11,r3,384
	ctx.r11.s64 = ctx.r3.s64 + 384;
	// b 0x82297e90
	goto loc_82297E90;
loc_82297E84:
	// addi r11,r3,228
	ctx.r11.s64 = ctx.r3.s64 + 228;
	// b 0x82297e90
	goto loc_82297E90;
loc_82297E8C:
	// addi r11,r3,304
	ctx.r11.s64 = ctx.r3.s64 + 304;
loc_82297E90:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297E98"))) PPC_WEAK_FUNC(sub_82297E98);
PPC_FUNC_IMPL(__imp__sub_82297E98) {
	PPC_FUNC_PROLOGUE();
	// li r5,96
	ctx.r5.s64 = 96;
	// addi r3,r3,97
	ctx.r3.s64 = ctx.r3.s64 + 97;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82297EA4"))) PPC_WEAK_FUNC(sub_82297EA4);
PPC_FUNC_IMPL(__imp__sub_82297EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82297EA8"))) PPC_WEAK_FUNC(sub_82297EA8);
PPC_FUNC_IMPL(__imp__sub_82297EA8) {
	PPC_FUNC_PROLOGUE();
	// li r5,96
	ctx.r5.s64 = 96;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82297EB0"))) PPC_WEAK_FUNC(sub_82297EB0);
PPC_FUNC_IMPL(__imp__sub_82297EB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,32
	ctx.r10.s64 = 32;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r8,0
	ctx.r8.s64 = 0;
	// sth r11,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r11.u16);
	// addi r9,r3,132
	ctx.r9.s64 = ctx.r3.s64 + 132;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82297ECC:
	// stwu r8,4(r3)
	ea = 4 + ctx.r3.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r3.u32 = ea;
	// stbx r8,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82297ecc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82297ECC;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82297EE0"))) PPC_WEAK_FUNC(sub_82297EE0);
PPC_FUNC_IMPL(__imp__sub_82297EE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82297EE8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// stw r11,72(r3)
	PPC_STORE_U32(ctx.r3.u32 + 72, ctx.r11.u32);
	// bl 0x82298160
	ctx.lr = 0x82297F04;
	sub_82298160(ctx, base);
	// lwz r11,72(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 72);
	// lbz r10,2(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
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
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x82297f48
	if (!cr6.gt) goto loc_82297F48;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
loc_82297F48:
	// li r28,0
	ctx.r28.s64 = 0;
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// stw r28,72(r29)
	PPC_STORE_U32(ctx.r29.u32 + 72, ctx.r28.u32);
	// lbz r8,3(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// stb r11,1(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1, ctx.r11.u8);
	// cmplwi cr6,r8,255
	cr6.compare<uint32_t>(ctx.r8.u32, 255, xer);
	// lwz r11,-32688(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32688);
	// stb r9,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r9.u8);
	// lwz r29,0(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bne cr6,0x82297fa4
	if (!cr6.eq) goto loc_82297FA4;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82297F8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,12
	ctx.r11.s64 = 12;
	// divwu r11,r3,r11
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r11.u32);
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r11.u8);
loc_82297FA4:
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82297fdc
	if (!cr6.eq) goto loc_82297FDC;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82297FC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,24
	ctx.r11.s64 = 24;
	// divwu r11,r3,r11
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r11.u32);
	// mulli r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 * 24;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
loc_82297FDC:
	// lbz r11,3(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// li r3,1
	ctx.r3.s64 = 1;
	// lbz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lbz r8,12(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// stb r28,8(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8, ctx.r28.u8);
	// stb r11,2(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2, ctx.r11.u8);
	// stb r10,3(r30)
	PPC_STORE_U8(ctx.r30.u32 + 3, ctx.r10.u8);
	// stw r9,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r9.u32);
	// stb r8,9(r30)
	PPC_STORE_U8(ctx.r30.u32 + 9, ctx.r8.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82298010"))) PPC_WEAK_FUNC(sub_82298010);
PPC_FUNC_IMPL(__imp__sub_82298010) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82298018;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r9,4(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// addi r10,r10,-14912
	ctx.r10.s64 = ctx.r10.s64 + -14912;
	// rotlwi r11,r11,3
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// ldx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r10.u32);
	// stw r9,72(r3)
	PPC_STORE_U32(ctx.r3.u32 + 72, ctx.r9.u32);
	// lbz r10,3(r5)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r5.u32 + 3);
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// extsw r11,r10
	ctx.r11.s64 = ctx.r10.s32;
	// lbz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,64(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// cmplwi cr6,r4,17
	cr6.compare<uint32_t>(ctx.r4.u32, 17, xer);
	// bgt cr6,0x82298078
	if (cr6.gt) goto loc_82298078;
	// bl 0x822981f8
	ctx.lr = 0x82298078;
	sub_822981F8(ctx, base);
loc_82298078:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82298428
	ctx.lr = 0x8229808C;
	sub_82298428(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82298578
	ctx.lr = 0x8229809C;
	sub_82298578(ctx, base);
	// lbz r11,81(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// li r10,10
	ctx.r10.s64 = 10;
	// mulli r11,r11,50
	ctx.r11.s64 = ctx.r11.s64 * 50;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// subfic r11,r11,1000
	xer.ca = ctx.r11.u32 <= 1000;
	ctx.r11.s64 = 1000 - ctx.r11.s64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// sth r11,10(r29)
	PPC_STORE_U16(ctx.r29.u32 + 10, ctx.r11.u16);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82298718
	ctx.lr = 0x822980C8;
	sub_82298718(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82298888
	ctx.lr = 0x822980DC;
	sub_82298888(ctx, base);
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// lbz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne 0x82298108
	if (!cr0.eq) goto loc_82298108;
	// ble cr6,0x82298100
	if (!cr6.gt) goto loc_82298100;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// blt cr6,0x82298134
	if (cr6.lt) goto loc_82298134;
loc_82298100:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82298138
	goto loc_82298138;
loc_82298108:
	// ble cr6,0x82298124
	if (!cr6.gt) goto loc_82298124;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bge cr6,0x82298124
	if (!cr6.lt) goto loc_82298124;
	// lbz r11,59(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 59);
	// extsb. r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt 0x82298134
	if (cr0.gt) goto loc_82298134;
	// b 0x82298100
	goto loc_82298100;
loc_82298124:
	// lbz r11,59(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 59);
	// extsb. r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bgt 0x82298138
	if (cr0.gt) goto loc_82298138;
loc_82298134:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82298138:
	// stb r11,24(r29)
	PPC_STORE_U8(ctx.r29.u32 + 24, ctx.r11.u8);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82298a38
	ctx.lr = 0x82298150;
	sub_82298A38(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8229815C"))) PPC_WEAK_FUNC(sub_8229815C);
PPC_FUNC_IMPL(__imp__sub_8229815C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82298160"))) PPC_WEAK_FUNC(sub_82298160);
PPC_FUNC_IMPL(__imp__sub_82298160) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r30,72(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-32688(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82298198;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// divwu r10,r3,r30
	ctx.r10.u32 = PPCDivide(ctx.r3.u32, ctx.r30.u32);
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// twllei r30,0
	// mullw r10,r10,r30
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r30.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r10,r10,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r10.s64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fdivs f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822981F4"))) PPC_WEAK_FUNC(sub_822981F4);
PPC_FUNC_IMPL(__imp__sub_822981F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822981F8"))) PPC_WEAK_FUNC(sub_822981F8);
PPC_FUNC_IMPL(__imp__sub_822981F8) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-29160
	ctx.r12.s64 = ctx.r12.s64 + -29160;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32214
	ctx.r12.s64 = -2111176704;
	// nop 
	// addi r12,r12,-32204
	ctx.r12.s64 = ctx.r12.s64 + -32204;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82298234;
	case 1:
		goto loc_82298254;
	case 2:
		goto loc_8229827C;
	case 3:
		goto loc_82298294;
	case 4:
		goto loc_822982A4;
	case 5:
		goto loc_822982C4;
	case 6:
		goto loc_822982D8;
	case 7:
		goto loc_822982EC;
	case 8:
		goto loc_82298304;
	case 9:
		goto loc_8229831C;
	case 10:
		goto loc_82298330;
	case 11:
		goto loc_82298348;
	case 12:
		goto loc_82298358;
	case 13:
		goto loc_8229836C;
	case 14:
		goto loc_8229837C;
	case 15:
		goto loc_82298394;
	case 16:
		goto loc_822983DC;
	case 17:
		goto loc_822983EC;
	default:
		return;
	}
loc_82298234:
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,6
	ctx.r10.s64 = 6;
	// stb r11,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r11.u8);
	// li r11,70
	ctx.r11.s64 = 70;
loc_82298244:
	// li r9,3
	ctx.r9.s64 = 3;
loc_82298248:
	// stb r10,57(r31)
	PPC_STORE_U8(ctx.r31.u32 + 57, ctx.r10.u8);
	// li r10,-1
	ctx.r10.s64 = -1;
	// b 0x82298408
	goto loc_82298408;
loc_82298254:
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,15
	ctx.r10.s64 = 15;
	// li r9,60
	ctx.r9.s64 = 60;
	// li r8,-1
	ctx.r8.s64 = -1;
loc_82298264:
	// stb r11,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r11.u8);
	// stb r11,57(r31)
	PPC_STORE_U8(ctx.r31.u32 + 57, ctx.r11.u8);
	// stb r10,58(r31)
	PPC_STORE_U8(ctx.r31.u32 + 58, ctx.r10.u8);
loc_82298270:
	// stw r9,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r9.u32);
	// stb r8,59(r31)
	PPC_STORE_U8(ctx.r31.u32 + 59, ctx.r8.u8);
	// b 0x82298414
	goto loc_82298414;
loc_8229827C:
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,3
	ctx.r10.s64 = 3;
	// stb r11,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r11.u8);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,50
	ctx.r11.s64 = 50;
	// b 0x82298400
	goto loc_82298400;
loc_82298294:
	// li r11,9
	ctx.r11.s64 = 9;
	// stb r11,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r11.u8);
	// li r11,60
	ctx.r11.s64 = 60;
	// b 0x822983f8
	goto loc_822983F8;
loc_822982A4:
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,60
	ctx.r9.s64 = 60;
	// stb r11,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r11.u8);
	// stb r10,57(r31)
	PPC_STORE_U8(ctx.r31.u32 + 57, ctx.r10.u8);
loc_822982B8:
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,58(r31)
	PPC_STORE_U8(ctx.r31.u32 + 58, ctx.r11.u8);
	// b 0x82298270
	goto loc_82298270;
loc_822982C4:
	// li r11,8
	ctx.r11.s64 = 8;
	// li r9,3
	ctx.r9.s64 = 3;
	// stb r11,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r11.u8);
	// li r11,65
	ctx.r11.s64 = 65;
	// b 0x822983fc
	goto loc_822983FC;
loc_822982D8:
	// li r11,6
	ctx.r11.s64 = 6;
	// li r9,15
	ctx.r9.s64 = 15;
	// stb r11,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r11.u8);
	// li r11,55
	ctx.r11.s64 = 55;
	// b 0x822983fc
	goto loc_822983FC;
loc_822982EC:
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,7
	ctx.r10.s64 = 7;
	// li r9,65
	ctx.r9.s64 = 65;
	// stb r11,57(r31)
	PPC_STORE_U8(ctx.r31.u32 + 57, ctx.r11.u8);
	// stb r10,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r10.u8);
	// b 0x822982b8
	goto loc_822982B8;
loc_82298304:
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,5
	ctx.r10.s64 = 5;
	// stb r11,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r11.u8);
	// li r9,18
	ctx.r9.s64 = 18;
	// li r11,65
	ctx.r11.s64 = 65;
	// b 0x82298400
	goto loc_82298400;
loc_8229831C:
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,13
	ctx.r10.s64 = 13;
	// li r9,35
	ctx.r9.s64 = 35;
	// li r8,1
	ctx.r8.s64 = 1;
	// b 0x82298264
	goto loc_82298264;
loc_82298330:
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,12
	ctx.r9.s64 = 12;
loc_8229833C:
	// stb r11,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r11.u8);
	// li r11,60
	ctx.r11.s64 = 60;
	// b 0x82298248
	goto loc_82298248;
loc_82298348:
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,5
	ctx.r9.s64 = 5;
	// b 0x8229833c
	goto loc_8229833C;
loc_82298358:
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r11,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r11.u8);
	// li r11,65
	ctx.r11.s64 = 65;
	// b 0x82298244
	goto loc_82298244;
loc_8229836C:
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,15
	ctx.r9.s64 = 15;
	// b 0x8229833c
	goto loc_8229833C;
loc_8229837C:
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,10
	ctx.r10.s64 = 10;
	// stb r11,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r11.u8);
	// li r9,13
	ctx.r9.s64 = 13;
	// li r11,34
	ctx.r11.s64 = 34;
	// b 0x82298248
	goto loc_82298248;
loc_82298394:
	// li r11,15
	ctx.r11.s64 = 15;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r11.u8);
	// bl 0x82298160
	ctx.lr = 0x822983A4;
	sub_82298160(ctx, base);
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r10,25
	ctx.r10.s64 = 25;
	// li r9,50
	ctx.r9.s64 = 50;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,58(r31)
	PPC_STORE_U8(ctx.r31.u32 + 58, ctx.r10.u8);
	// stw r9,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r9.u32);
	// lfs f0,-18988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -18988);
	ctx.f0.f64 = double(temp.f32);
	// stb r8,59(r31)
	PPC_STORE_U8(ctx.r31.u32 + 59, ctx.r8.u8);
	// fmuls f0,f1,f0
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lbz r11,87(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 87);
	// stb r11,57(r31)
	PPC_STORE_U8(ctx.r31.u32 + 57, ctx.r11.u8);
	// b 0x82298414
	goto loc_82298414;
loc_822983DC:
	// li r11,13
	ctx.r11.s64 = 13;
	// stb r11,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r11.u8);
	// li r11,65
	ctx.r11.s64 = 65;
	// b 0x822983f8
	goto loc_822983F8;
loc_822983EC:
	// li r11,9
	ctx.r11.s64 = 9;
	// stb r11,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r11.u8);
	// li r11,55
	ctx.r11.s64 = 55;
loc_822983F8:
	// li r9,12
	ctx.r9.s64 = 12;
loc_822983FC:
	// li r10,2
	ctx.r10.s64 = 2;
loc_82298400:
	// stb r10,57(r31)
	PPC_STORE_U8(ctx.r31.u32 + 57, ctx.r10.u8);
	// li r10,1
	ctx.r10.s64 = 1;
loc_82298408:
	// stb r9,58(r31)
	PPC_STORE_U8(ctx.r31.u32 + 58, ctx.r9.u8);
	// stw r11,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r11.u32);
	// stb r10,59(r31)
	PPC_STORE_U8(ctx.r31.u32 + 59, ctx.r10.u8);
loc_82298414:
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

__attribute__((alias("__imp__sub_82298428"))) PPC_WEAK_FUNC(sub_82298428);
PPC_FUNC_IMPL(__imp__sub_82298428) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82298430;
	__savegprlr_28(ctx, base);
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82a158c8
	ctx.lr = 0x82298438;
	__savefpr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,2(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 2);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// mr. r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x82298460
	if (cr0.gt) goto loc_82298460;
	// addi r11,r10,12
	ctx.r11.s64 = ctx.r10.s64 + 12;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
loc_82298460:
	// lbz r9,57(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 57);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lbz r8,56(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 56);
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// lha r7,2(r6)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r6.u32 + 2));
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// extsb r8,r8
	ctx.r8.s64 = ctx.r8.s8;
	// addi r29,r10,-6068
	ctx.r29.s64 = ctx.r10.s64 + -6068;
	// lbz r6,59(r30)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r30.u32 + 59);
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// extsb. r9,r6
	ctx.r9.s64 = ctx.r6.s8;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// fcfid f11,f0
	ctx.f11.f64 = double(ctx.f0.s64);
	// lfs f0,-31172(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + -31172);
	ctx.f0.f64 = double(temp.f32);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f28,f11
	ctx.f28.f64 = double(float(ctx.f11.f64));
	// frsp f30,f13
	ctx.f30.f64 = double(float(ctx.f13.f64));
	// fmuls f29,f12,f0
	ctx.f29.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// bgt 0x82298500
	if (cr0.gt) goto loc_82298500;
	// lbz r10,8(r5)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r5.u32 + 8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82298500
	if (cr0.eq) goto loc_82298500;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// addi r31,r11,-5728
	ctx.r31.s64 = ctx.r11.s64 + -5728;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,3208(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3208);
	ctx.f0.f64 = double(temp.f32);
	// lfs f31,436(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	ctx.f31.f64 = double(temp.f32);
	// fmadds f1,f13,f0,f31
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64 + ctx.f31.f64));
	// b 0x8229852c
	goto loc_8229852C;
loc_82298500:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// addi r31,r11,-5728
	ctx.r31.s64 = ctx.r11.s64 + -5728;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfs f31,436(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	ctx.f31.f64 = double(temp.f32);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,3208(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3208);
	ctx.f0.f64 = double(temp.f32);
	// fmsubs f1,f13,f0,f31
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64 - ctx.f31.f64));
loc_8229852C:
	// bl 0x82a116a8
	ctx.lr = 0x82298530;
	sub_82A116A8(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// lfs f13,64(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f30,f0,f30,f29
	ctx.f30.f64 = double(float(ctx.f0.f64 * ctx.f30.f64 + ctx.f29.f64));
	// lfs f0,500(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	ctx.f0.f64 = double(temp.f32);
	// fmsubs f1,f13,f0,f31
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64 - ctx.f31.f64));
	// bl 0x82a116a8
	ctx.lr = 0x82298548;
	sub_82A116A8(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmadds f31,f0,f28,f30
	ctx.f31.f64 = double(float(ctx.f0.f64 * ctx.f28.f64 + ctx.f30.f64));
	// bl 0x82298160
	ctx.lr = 0x82298558;
	sub_82298160(ctx, base);
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f0,f1,f0,f31
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64 + ctx.f31.f64));
	// stfs f0,0(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82a15914
	ctx.lr = 0x82298570;
	__restfpr_28(ctx, base);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82298574"))) PPC_WEAK_FUNC(sub_82298574);
PPC_FUNC_IMPL(__imp__sub_82298574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82298578"))) PPC_WEAK_FUNC(sub_82298578);
PPC_FUNC_IMPL(__imp__sub_82298578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82298580;
	__savegprlr_29(ctx, base);
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x82a158c8
	ctx.lr = 0x82298588;
	__savefpr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,2(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 2);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// mr. r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x822985b0
	if (cr0.gt) goto loc_822985B0;
	// addi r11,r10,12
	ctx.r11.s64 = ctx.r10.s64 + 12;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
loc_822985B0:
	// lbz r8,57(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 57);
	// lbz r9,58(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 58);
	// extsb r8,r8
	ctx.r8.s64 = ctx.r8.s8;
	// lwz r7,60(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// lbz r10,1(r5)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r5.u32 + 1);
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f30,f12
	ctx.f30.f64 = double(float(ctx.f12.f64));
	// frsp f29,f13
	ctx.f29.f64 = double(float(ctx.f13.f64));
	// frsp f28,f0
	ctx.f28.f64 = double(float(ctx.f0.f64));
	// beq cr6,0x82298634
	if (cr6.eq) goto loc_82298634;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82298634
	if (cr6.eq) goto loc_82298634;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82298700
	if (!cr6.eq) goto loc_82298700;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82298160
	ctx.lr = 0x8229861C;
	sub_82298160(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,448(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 448);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,3116(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3116);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f30,f1,f0,f13
	ctx.f30.f64 = double(float(ctx.f1.f64 * ctx.f0.f64 + ctx.f13.f64));
	// b 0x82298700
	goto loc_82298700;
loc_82298634:
	// lbz r10,59(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 59);
	// extsb. r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8229867c
	if (cr0.gt) goto loc_8229867C;
	// lbz r10,8(r5)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r5.u32 + 8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8229867c
	if (cr0.eq) goto loc_8229867C;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// addi r31,r11,-5728
	ctx.r31.s64 = ctx.r11.s64 + -5728;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,3208(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3208);
	ctx.f0.f64 = double(temp.f32);
	// lfs f31,436(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	ctx.f31.f64 = double(temp.f32);
	// fmsubs f1,f13,f0,f31
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64 - ctx.f31.f64));
	// b 0x822986a8
	goto loc_822986A8;
loc_8229867C:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// addi r31,r11,-5728
	ctx.r31.s64 = ctx.r11.s64 + -5728;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfs f31,436(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	ctx.f31.f64 = double(temp.f32);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,3208(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3208);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f1,f13,f0,f31
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64 + ctx.f31.f64));
loc_822986A8:
	// bl 0x82a116a8
	ctx.lr = 0x822986AC;
	sub_82A116A8(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmadds f30,f0,f29,f30
	ctx.f30.f64 = double(float(ctx.f0.f64 * ctx.f29.f64 + ctx.f30.f64));
	// bl 0x82298160
	ctx.lr = 0x822986BC;
	sub_82298160(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f11,64(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,500(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	ctx.f12.f64 = double(temp.f32);
	// addi r10,r11,-14348
	ctx.r10.s64 = ctx.r11.s64 + -14348;
	// lfs f13,-14348(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,1368(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1368);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f0,f1,f0,f13
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64 + ctx.f13.f64));
	// fmsubs f1,f11,f12,f31
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f12.f64 - ctx.f31.f64));
	// fmuls f31,f0,f30
	ctx.f31.f64 = double(float(ctx.f0.f64 * ctx.f30.f64));
	// bl 0x82a116a8
	ctx.lr = 0x822986E4;
	sub_82A116A8(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmadds f31,f0,f28,f31
	ctx.f31.f64 = double(float(ctx.f0.f64 * ctx.f28.f64 + ctx.f31.f64));
	// bl 0x82298160
	ctx.lr = 0x822986F4;
	sub_82298160(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,30504(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 30504);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f30,f1,f0,f31
	ctx.f30.f64 = double(float(ctx.f1.f64 * ctx.f0.f64 + ctx.f31.f64));
loc_82298700:
	// stfs f30,4(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4, temp.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x82a15914
	ctx.lr = 0x82298710;
	__restfpr_28(ctx, base);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82298714"))) PPC_WEAK_FUNC(sub_82298714);
PPC_FUNC_IMPL(__imp__sub_82298714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82298718"))) PPC_WEAK_FUNC(sub_82298718);
PPC_FUNC_IMPL(__imp__sub_82298718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82298720;
	__savegprlr_27(ctx, base);
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r10,0(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 0);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// addi r29,r11,-5728
	ctx.r29.s64 = ctx.r11.s64 + -5728;
	// bne cr6,0x82298754
	if (!cr6.eq) goto loc_82298754;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x822987dc
	goto loc_822987DC;
loc_82298754:
	// lhz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x822987a8
	if (!cr6.eq) goto loc_822987A8;
	// bl 0x82298160
	ctx.lr = 0x82298768;
	sub_82298160(ctx, base);
	// lhz r11,10(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 10);
	// lfs f0,3204(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 3204);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// fmuls f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,30504(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 30504);
	ctx.f0.f64 = double(temp.f32);
	// fdivs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 / ctx.f12.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lbz r11,87(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 87);
	// b 0x822987dc
	goto loc_822987DC;
loc_822987A8:
	// bl 0x82298160
	ctx.lr = 0x822987AC;
	sub_82298160(ctx, base);
	// lhz r11,10(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 10);
	// lfs f0,3204(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 3204);
	ctx.f0.f64 = double(temp.f32);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// fmuls f0,f1,f0
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lbz r11,87(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 87);
loc_822987DC:
	// stb r11,12(r30)
	PPC_STORE_U8(ctx.r30.u32 + 12, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82298160
	ctx.lr = 0x822987E8;
	sub_82298160(ctx, base);
	// lhz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 4);
	// lfs f0,332(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 332);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f31,f1,f0
	ctx.f31.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82298808
	if (!cr6.eq) goto loc_82298808;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82298160
	ctx.lr = 0x82298804;
	sub_82298160(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_82298808:
	// lhz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 4);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82298858
	if (!cr6.eq) goto loc_82298858;
	// lbz r11,2(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 2);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// ble cr6,0x82298840
	if (!cr6.gt) goto loc_82298840;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bge cr6,0x82298840
	if (!cr6.lt) goto loc_82298840;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82298160
	ctx.lr = 0x82298830;
	sub_82298160(ctx, base);
	// lis r11,-31956
	ctx.r11.s64 = -2094268416;
	// lfs f0,3060(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3060);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f31,f1,f0
	ctx.f31.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// b 0x82298858
	goto loc_82298858;
loc_82298840:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82298160
	ctx.lr = 0x82298848;
	sub_82298160(ctx, base);
	// lis r11,-31956
	ctx.r11.s64 = -2094268416;
	// lfs f13,32(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,3060(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3060);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f31,f1,f0,f13
	ctx.f31.f64 = double(float(ctx.f1.f64 * ctx.f0.f64 + ctx.f13.f64));
loc_82298858:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a116a8
	ctx.lr = 0x82298860;
	sub_82A116A8(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// stfs f0,16(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 16, temp.u32);
	// lfs f0,436(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 436);
	ctx.f0.f64 = double(temp.f32);
	// fadds f1,f31,f0
	ctx.f1.f64 = double(float(ctx.f31.f64 + ctx.f0.f64));
	// bl 0x82a116a8
	ctx.lr = 0x82298874;
	sub_82A116A8(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// stfs f0,20(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 20, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82298888"))) PPC_WEAK_FUNC(sub_82298888);
PPC_FUNC_IMPL(__imp__sub_82298888) {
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
	// lbz r11,1(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 1);
	// lfs f0,4(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82298a1c
	if (!cr6.eq) goto loc_82298A1C;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f13,752(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 752);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x822988d4
	if (!cr6.lt) goto loc_822988D4;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lfs f12,28236(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28236);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,68(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 68, temp.u32);
loc_822988D4:
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// lfs f13,30496(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 30496);
	ctx.f13.f64 = double(temp.f32);
	// blt cr6,0x822988f4
	if (cr6.lt) goto loc_822988F4;
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x822988f4
	if (!cr6.lt) goto loc_822988F4;
	// lfs f12,3184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3184);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,68(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
loc_822988F4:
	// lfs f12,1116(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1116);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x82298914
	if (cr6.lt) goto loc_82298914;
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x82298914
	if (!cr6.lt) goto loc_82298914;
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// lfs f13,-15176(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -15176);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,68(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
loc_82298914:
	// lfs f13,80(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x82298930
	if (cr6.lt) goto loc_82298930;
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82298930
	if (!cr6.lt) goto loc_82298930;
	// lfs f12,3188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3188);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,68(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
loc_82298930:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// lfs f12,11116(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11116);
	ctx.f12.f64 = double(temp.f32);
	// blt cr6,0x82298950
	if (cr6.lt) goto loc_82298950;
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x82298950
	if (!cr6.lt) goto loc_82298950;
	// lfs f13,608(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 608);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,68(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
loc_82298950:
	// lfs f13,940(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 940);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x82298970
	if (cr6.lt) goto loc_82298970;
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82298970
	if (!cr6.lt) goto loc_82298970;
	// lis r10,-31956
	ctx.r10.s64 = -2094268416;
	// lfs f12,3060(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 3060);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,68(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
loc_82298970:
	// lfs f12,548(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 548);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x8229898c
	if (cr6.lt) goto loc_8229898C;
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x8229898c
	if (!cr6.lt) goto loc_8229898C;
	// lfs f13,3192(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3192);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,68(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
loc_8229898C:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x8229899c
	if (cr6.lt) goto loc_8229899C;
	// lfs f13,3196(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3196);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,68(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
loc_8229899C:
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// lfs f13,-18700(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -18700);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x822989b4
	if (cr6.lt) goto loc_822989B4;
	// lfs f0,364(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 364);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,68(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
loc_822989B4:
	// lha r10,6(r6)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r6.u32 + 6));
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x822989c8
	if (!cr6.eq) goto loc_822989C8;
	// lfs f0,3200(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3200);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,68(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
loc_822989C8:
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x822989dc
	if (!cr6.eq) goto loc_822989DC;
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// lfs f0,-15196(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -15196);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,68(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
loc_822989DC:
	// lbz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 0);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x822989f4
	if (!cr6.eq) goto loc_822989F4;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,68(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
loc_822989F4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82298160
	ctx.lr = 0x822989FC;
	sub_82298160(ctx, base);
	// lfs f0,68(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,28416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f0.f64 = double(temp.f32);
	// li r11,0
	ctx.r11.s64 = 0;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82298a1c
	if (cr6.lt) goto loc_82298A1C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82298A1C:
	// stb r11,8(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82298A38"))) PPC_WEAK_FUNC(sub_82298A38);
PPC_FUNC_IMPL(__imp__sub_82298A38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82298A40;
	__savegprlr_28(ctx, base);
	// stfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f29.u64);
	// stfd f30,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r9,9(r5)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r5.u32 + 9);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lbz r8,2(r5)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r5.u32 + 2);
	// addi r28,r11,-5728
	ctx.r28.s64 = ctx.r11.s64 + -5728;
	// addi r29,r10,-14348
	ctx.r29.s64 = ctx.r10.s64 + -14348;
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,596(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 596);
	ctx.f0.f64 = double(temp.f32);
	// lfs f30,8280(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8280);
	ctx.f30.f64 = double(temp.f32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lfs f29,-18988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -18988);
	ctx.f29.f64 = double(temp.f32);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmplwi cr6,r8,3
	cr6.compare<uint32_t>(ctx.r8.u32, 3, xer);
	// fmuls f31,f13,f0
	ctx.f31.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// ble cr6,0x82298ad8
	if (!cr6.gt) goto loc_82298AD8;
	// cmplwi cr6,r8,11
	cr6.compare<uint32_t>(ctx.r8.u32, 11, xer);
	// bge cr6,0x82298ad8
	if (!cr6.lt) goto loc_82298AD8;
	// lbz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 0);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82298ac4
	if (!cr6.eq) goto loc_82298AC4;
	// bl 0x82298160
	ctx.lr = 0x82298AB8;
	sub_82298160(ctx, base);
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// lfs f0,-14592(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14592);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82298af0
	goto loc_82298AF0;
loc_82298AC4:
	// bl 0x82298160
	ctx.lr = 0x82298AC8;
	sub_82298160(ctx, base);
	// lfs f0,6632(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 6632);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,752(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 752);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f0,f1,f0,f13
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64 + ctx.f13.f64));
	// b 0x82298b00
	goto loc_82298B00;
loc_82298AD8:
	// lbz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82298af8
	if (!cr6.eq) goto loc_82298AF8;
	// bl 0x82298160
	ctx.lr = 0x82298AEC;
	sub_82298160(ctx, base);
	// lfs f0,22468(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 22468);
	ctx.f0.f64 = double(temp.f32);
loc_82298AF0:
	// fmadds f0,f1,f30,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f30.f64 + ctx.f0.f64));
	// b 0x82298b00
	goto loc_82298B00;
loc_82298AF8:
	// bl 0x82298160
	ctx.lr = 0x82298AFC;
	sub_82298160(ctx, base);
	// fmuls f0,f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f29.f64));
loc_82298B00:
	// lfs f13,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// fsubs f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f31.f64));
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f12,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lbz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lfs f31,30504(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 30504);
	ctx.f31.f64 = double(temp.f32);
	// fmadds f0,f13,f12,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f12.f64 + ctx.f0.f64));
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// bne 0x82298b5c
	if (!cr0.eq) goto loc_82298B5C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82298160
	ctx.lr = 0x82298B34;
	sub_82298160(ctx, base);
	// fnmsubs f0,f1,f31,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(-(ctx.f1.f64 * ctx.f31.f64 - ctx.f29.f64)));
	// lfs f13,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// bl 0x82298160
	ctx.lr = 0x82298B4C;
	sub_82298160(ctx, base);
	// fnmsubs f0,f1,f30,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(-(ctx.f1.f64 * ctx.f30.f64 - ctx.f29.f64)));
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
loc_82298B5C:
	// lbz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82298b98
	if (!cr6.eq) goto loc_82298B98;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82298160
	ctx.lr = 0x82298B70;
	sub_82298160(ctx, base);
	// fnmsubs f0,f1,f31,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(-(ctx.f1.f64 * ctx.f31.f64 - ctx.f29.f64)));
	// lfs f13,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// bl 0x82298160
	ctx.lr = 0x82298B88;
	sub_82298160(ctx, base);
	// lfs f0,448(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 448);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,3116(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 3116);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f0,f1,f0,f13
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
loc_82298B98:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f30,-56(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

